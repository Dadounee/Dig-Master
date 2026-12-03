NAME		= DigMaster
DEBUGNAME	= DebugMaster

OBJ_DIR		= obj
RAYLIB_DIR	= libs/raylib/src

SRCS		= srcs/main.cpp

OBJS		= $(SRCS:%.cpp=$(OBJ_DIR)/%.o)
RAYLIB		= libs/raylib/src/libraylib.a

OBJLIBS		= -L./libs/raylib/src
# 			-I./includes/funcs \
# 			-I./includes/structs
LIBS		= -L./libs/raylib/src \
			-I./includes/funcs \
			-I./includes/structs \
			-lraylib \
			-lGL \
			-lm \
			-lpthread \
			-ldl \
			-lrt \
			-lX11

CC			= c++
CFLAGS		= -Wall -Wextra -Werror -I./includes -I$(RAYLIB_DIR) -O2
CFLAGSDEBUG	= -Wall -Wextra -Werror -g -I./includes -I$(RAYLIB_DIR) -O1

all: $(RAYLIB) $(NAME)

run: all
	@echo "Executing DigMaster"
	./$(NAME)

debug: clean $(RAYLIB) $(NAMEDEBUG)
	@echo "Executing debug"
	./$(NAMEDEBUG)

$(RAYLIB):
	make -C $(RAYLIB_DIR)

$(OBJ_DIR)/%.o: %.cpp
	@echo "Checking directory"
	mkdir -p $(dir $@)
	@echo "Making object files"
	$(CC) $(CFLAGS) $(OBJLIBS) -c $< -o $@

$(NAME): $(OBJS)
	@echo "Compiling main executable"
	$(CC) $(CFLAGS) $(OBJS) $(LIBS) -o $(NAME)

$(DEBUGNAME): $(OBJS)
	@echo "Compiling debug executable"
	$(CC) $(CFLAGSDEBUG) $(OBJS) $(LIBS) -o $(NAME)

clean:
	@echo "Removing obj files"
	rm -rf $(OBJ_DIR)/*

fclean: clean
	@echo "Removing executable"
	rm -f $(NAME) $(NAMEDEBUG)
	@echo "Cleaning raylib"
	make -C $(RAYLIB_DIR) clean

re: fclean all

.PHONY: all run debug clean fclean re

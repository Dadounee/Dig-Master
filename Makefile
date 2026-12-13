NAME		= DigMaster
DEBUGNAME	= DebugMaster

OBJ_DIR		= obj
RAYLIB_DIR	= libs/raylib/src

# ameliorer makefile pour install en auto les trucs g++
ifeq ($(OS),Windows_NT)

	CC = g++
	RMCMD = del /q /s /f obj
	DIRMAKE = if not exist "$(dir $@)" mkdir "$(dir $@)"
	RMCOMP = if exist "$(NAME).exe" del /q "$(NAME).exe" && if exist "$(DEBUGNAME).exe" del /q "$(DEBUGNAME).exe"
	PLATFORM_LIBS = -lopengl32 -lgdi32 -lwinmm

else

	CC = c++
	RMCMD = rm -rf *.o
	DIRMAKE = mkdir -p $(dir $@)
	RMCOMP = rm -rf $(NAME) $(DEBUGNAME)
	PLATFORM_LIBS = -lGL -lm -lpthread -ldl -lrt -lX11

endif

SRCS		= srcs/main.cpp \
			srcs/Buttons/Button.cpp

OBJS		= $(SRCS:%.cpp=$(OBJ_DIR)/%.o)
RAYLIB		= libs/raylib/src/libraylib.a

OBJLIBS		= -L./libs/raylib/src \
			-I./libs/raygui/src \
			-I./srcs/Buttons
# 			-I./includes/structs
LIBS		= -L./libs/raylib/src \
			-I./libs/raygui/src \
			-I./includes/funcs \
			-I./includes/structs \
			-lraylib

CFLAGS		= -Wall -Wextra -Werror -I./includes -I$(RAYLIB_DIR) -O2
CFLAGSDEBUG	= -Wall -Wextra -Werror -g -I./includes -I$(RAYLIB_DIR) -O1

all: $(RAYLIB) $(NAME)

run: all
	@echo "Executing DigMaster"
	./$(NAME)

debug: clean $(RAYLIB) $(DEBUGNAME)
	@echo "Executing debug"
	./$(DEBUGNAME)

$(RAYLIB):
	@echo "Checking for raylib and raygui"
	if not exist "./libs/raylib/" cd ./libs && git clone git@github.com:raysan5/raylib.git
	if not exist "./libs/raygui/" cd ./libs && git clone git@github.com:raysan5/raygui.git
	@echo "Making raylib"
	cd $(RAYLIB_DIR) && \
	make RAYLIB_MODULE_RAYGUI=TRUE

$(OBJ_DIR)/%.o: %.cpp
	@echo "Checking directory"
	$(DIRMAKE)
	@echo "Making object files"
	$(CC) $(CFLAGS) $(OBJLIBS) -c $< -o $@

$(NAME): $(OBJS)
	@echo "Compiling main executable"
	$(CC) $(CFLAGS) $(OBJS) $(LIBS) $(PLATFORM_LIBS) -o $(NAME)

$(DEBUGNAME): $(OBJS)
	@echo "Compiling debug executable"
	$(CC) $(CFLAGSDEBUG) $(OBJS) $(LIBS) $(PLATFORM_LIBS) -o $(DEBUGNAME)

clean:
	@echo "Removing obj files"
	$(RMCMD)

fclean: clean
	@echo "Removing executable"
	$(RMCOMP)
	@echo "Cleaning raylib"
	make -C $(RAYLIB_DIR) clean

re: fclean all

.PHONY: all run debug clean fclean re

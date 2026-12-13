#include <iostream>
#include "raylib.h"
#include "Button.hpp"
#include "raygui.h"

int	main(void)
{
	Button button1(100, 100, 200, 50, "Click me!", RED, MAROON);
	InitWindow(800, 600, "Template");
    while (!WindowShouldClose())
    {
		button1.checkActions();
		BeginDrawing();
			button1.display();
        EndDrawing();
    }
	CloseWindow();
	return (0);
}
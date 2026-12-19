#include "raylib.h"

int main(){
    InitWindow(400,400,"calculator");
    SetTargetFPS(60);
    while(!WindowShouldClose()){
        BeginDrawing();
        ClearBackground(RAYWHITE);
        DrawText("0",20,30,40,BLACK);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
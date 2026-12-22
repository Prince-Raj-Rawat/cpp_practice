#include <raylib.h>

int main(){
    InitWindow(500,500,"calculator");
    SetTargetFPS(60);
    while(!WindowShouldClose()){

        
        BeginDrawing();
        ClearBackground(BLACK);
        DrawRectangle(0,0,500,100,WHITE);
        DrawRectangle(0,100,500,400,BLUE);
        
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
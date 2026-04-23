#include "raylib.h"
#include <math.h>

int main() {
    int screenWidth = 800;
    int screenHeight = 600;
    
    InitWindow(screenWidth, screenHeight, "Raylib Emscripten Demo");
    SetTargetFPS(60);
    
    float rotation = 0.0f;
    float time = 0.0f;
    
    while (!WindowShouldClose()) {
        time += GetFrameTime();
        rotation += 2.0f;
        
        BeginDrawing();
        ClearBackground(DARKBLUE);
        
        // Rotating square in center
        float centerX = screenWidth / 2.0f;
        float centerY = screenHeight / 2.0f;
        DrawRectanglePro(
            (Rectangle){ centerX, centerY, 80, 80 },
            (Vector2){ 40, 40 },
            rotation,
            RED
        );
        
        // Bouncing circle
        float circleX = centerX + 150.0f * cosf(time);
        float circleY = centerY + 100.0f * sinf(time);
        DrawCircle((int)circleX, (int)circleY, 30, GREEN);
        
        // Animated rectangles
        for (int i = 0; i < 5; i++) {
            float offset = sinf(time + i) * 50.0f;
            DrawRectangle(50 + i * 140, (int)(150 + offset), 120, 40, YELLOW);
        }
        
        // Text
        DrawText("Raylib + Emscripten", 10, 10, 20, WHITE);
        DrawText(TextFormat("FPS: %i", GetFPS()), 10, 40, 20, WHITE);
        DrawText("Compiled to WebAssembly", 10, 70, 20, LIGHTGRAY);
        
        EndDrawing();
    }
    
    CloseWindow();
    return 0;
}

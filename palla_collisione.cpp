#include "raylib.h"

int main(void)
{
    InitWindow(800, 600, "Palla con collisione");
    SetTargetFPS(60);

    float pallaX = 400;
    float pallaY = 300;
    float raggioPalla = 20;
    float velocitaX = 4;
    float velocitaY = 4;

    float racchettaX = 350;
    float racchettaY = 550;
    float larghezzaRacchetta = 150;
    float altezzaRacchetta = 20;
    float velocitaRacchetta = 6;

    while (!WindowShouldClose())
    {
        pallaX += velocitaX;
        pallaY += velocitaY;

        if (pallaX + raggioPalla > GetScreenWidth() || pallaX - raggioPalla < 0)
            velocitaX = -velocitaX;

        if (pallaY + raggioPalla > GetScreenHeight() || pallaY - raggioPalla < 0)
            velocitaY = -velocitaY;

        if (IsKeyDown(KEY_A)) racchettaX -= velocitaRacchetta;
        if (IsKeyDown(KEY_D)) racchettaX += velocitaRacchetta;

        if (pallaX > racchettaX && pallaX < racchettaX + larghezzaRacchetta &&
            pallaY + raggioPalla > racchettaY && pallaY - raggioPalla < racchettaY + altezzaRacchetta)
        {
            velocitaY = -velocitaY;
        }

        BeginDrawing();
        ClearBackground(RAYWHITE);

        DrawCircle(pallaX, pallaY, raggioPalla, BLUE);
        DrawRectangle(racchettaX, racchettaY, larghezzaRacchetta, altezzaRacchetta, GREEN);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}

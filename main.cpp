#include <iostream>
#include <stdio.h>
#include <conio.h>
#include <windows.h>
using namespace std;

void draw_frame_hidden(unsigned char frame[][1200])
{
    // Clear
    for (int r = 0; r < 60; r++)
    {
        for (int c = 0; c < 1200; c++)
        {
            frame[r][c] = ' ';
        }
    }

    // Border top/bottom
    for (int c = 0; c < 1200; c++)
    {
        frame[0][c] = 205;
        frame[59][c] = 205;
    }
    // Border left/right
    for (int r = 0; r < 60; r++)
    {
        frame[r][0] = 186;
        frame[r][1199] = 186;
    }
    // Corners
    frame[0][0] = 201;
    frame[0][1199] = 187;
    frame[59][0] = 200;
    frame[59][1199] = 188;

    // Ground floor
    for (int c = 1; c < 1199; c++)
    {
        frame[58][c] = 219;
        if (c % 6 == 0)
        {
            frame[58][c] = 186;
        }
    }

    // ===== STEP 1 ó row 26, cols 20-29 =====
    frame[57][20] = 186;
    frame[56][20] = 201;
    for (int c = 21; c <= 28; c++)
    {
        frame[56][c] = 205;
        frame[56][29] = 188;
    }

    // ===== STEP 2 ó row 22, cols 29-38 =====
    for (int r = 53; r <= 55; r++)
    {
        frame[r][29] = 186;
        frame[52][29] = 201;
    }
    for (int c = 30; c <= 37; c++)
    {
        frame[52][c] = 205;
        frame[52][38] = 188;
    }

    // ===== STEP 3 ó row 18, cols 38-70 =====
    for (int r = 49; r <= 51; r++)
    {
        frame[r][38] = 186;
        frame[48][38] = 201;
    }
    for (int c = 39; c <= 69; c++)
    {
        frame[48][c] = 205;
        frame[48][70] = 187;
    }
    for (int r = 49; r <= 50; r++)
    {
        frame[r][70] = 186;
        frame[51][70] = 200;
    }
    for (int c = 71; c <= 77; c++)
    {
        frame[51][c] = 205;
        frame[51][78] = 187;
    }
    for (int r = 52; r <= 54; r++)
    {
        frame[r][78] = 186;
        frame[55][78] = 200;
    }
    for (int c = 79; c <= 85; c++)
    {
        frame[55][c] = 205;
        frame[55][86] = 187;
    }
    for (int r = 56; r <= 57; r++)
    {
        frame[r][86] = 186;
    }

    // ===== LADDER ó col 44, rows 13-17 =====
    for (int r = 43; r <= 47; r++)
    {
        frame[r][44] = 186;
        frame[45][44] = 204;
        frame[43][44] = 204;
    }
    for (int c = 45; c <= 51; c++)
    {
        frame[45][c] = 205;
        frame[45][52] = 185;
    }
    for (int c = 45; c <= 51; c++)
    {
        frame[43][c] = 205;
        frame[43][52] = 185;
    }
    for (int r = 44; r <= 47; r++)
    {
        frame[r][52] = 186;
        frame[47][52] = 186;
    }
    frame[42][44] = 186;
    frame[42][52] = 186;
    frame[41][44] = 204;
    frame[41][52] = 185;
    frame[40][44] = 186;
    frame[40][52] = 186;
    frame[40][44] = 186;
    frame[40][52] = 186;
    frame[41][45] = 205;
    frame[41][46] = 205;
    frame[41][47] = 205;
    frame[41][48] = 205;
    frame[41][49] = 205;
    frame[41][50] = 205;
    frame[41][51] = 205;
    frame[39][44] = 204;
    frame[39][52] = 185;
    frame[39][45] = 205;
    frame[39][46] = 205;
    frame[39][47] = 205;
    frame[39][48] = 205;
    frame[39][49] = 205;
    frame[39][50] = 205;
    frame[39][51] = 205;
    frame[38][44] = 186;
    frame[38][52] = 186;

    //
    for (int c = 21; c <= 85; c++)
    {
        frame[57][c] = 178;
    }
    //
    for (int c = 30; c <= 85; c++)
    {
        frame[56][c] = 178;
    }
    //
    for (int c = 30; c <= 77; c++)
    {
        frame[55][c] = 178;
    }
    //
    for (int c = 30; c <= 77; c++)
    {
        frame[54][c] = 178;
    }
    for (int c = 30; c <= 77; c++)
    {
        frame[53][c] = 178;
    }
    for (int c = 39; c <= 77; c++)
    {
        frame[52][c] = 178;
    }
    for (int c = 39; c <= 69; c++)
    {
        frame[51][c] = 178;
    }
    for (int c = 39; c <= 69; c++)
    {
        frame[50][c] = 178;
    }
    for (int c = 39; c <= 69; c++)
    {
        frame[49][c] = 178;
    }
    //=============================================================
    for (int c = 44; c <= 85; c++)
    {
        frame[37][c] = 178;
    }
    for (int r = 37; r >= 10; r--)
    {
        frame[r][85] = 178;
    }
    //level 2
    //================Leser Room Walls=================//
    for (int c = 133; c <= 240; c++)
    {
        frame[40][c] = 178;
    }
    for (int r = 11; r <= 39; r++)
    {
        frame[r][181] = 178;
    }

    for (int r = 11; r <= 40; r++)
    {
        frame[r][240] = 178;
    }



    // ===== CUBE =====
    for (int c = 235; c <= 265; c++)
    {
        frame[55][c] = 178;
    }
    for (int c = 235; c <= 265; c++)
    {
        frame[56][c] = 219;
    }
    for (int c = 235; c <= 265; c++)
    {
        frame[57][c] = 219;
    }

    ////// «·‘Êﬂ//////
    frame[57][88] = '/';
    frame[57][89] = '\\';
    frame[57][90] = '/';
    frame[57][91] = '\\';
    frame[57][92] = '/';
    frame[57][93] = '\\';
    frame[57][94] = '/';
    frame[57][95] = '\\';
    frame[57][96] = '/';
    frame[57][97] = '\\';
    frame[57][98] = '/';
    frame[57][99] = '\\';
    frame[57][100] = '/';
    frame[57][101] = '\\';
    frame[57][102] = '/';
    frame[57][103] = '\\';
    frame[57][104] = '/';
    frame[57][105] = '\\';
    frame[57][106] = '/';
    frame[57][107] = '\\';
    frame[57][108] = '/';
    frame[57][109] = '\\';
    frame[57][110] = '/';
    frame[57][111] = '\\';
    frame[57][112] = '/';
    frame[57][113] = '\\';
    frame[57][114] = '/';
    frame[57][115] = '\\';
    frame[57][116] = '/';
    frame[57][117] = '\\';
    frame[57][118] = '/';
    frame[57][119] = '\\';
    frame[57][120] = '/';
    frame[57][121] = '\\';
    frame[57][122] = '/';
    frame[57][123] = '\\';
    frame[57][124] = '/';
    frame[57][125] = '\\';
    frame[57][126] = '/';
    frame[57][127] = '\\';
    frame[57][128] = '/';
    frame[57][129] = '\\';
    frame[57][130] = '/';
    frame[57][131] = '\\';
}

int onladder(int rH, int cH)
{
    if (cH + 3 >= 44 && cH <= 52 && rH + 5 >= 36 && rH <= 42)
    {
        return 1;
    }
    return 0;
}

//level 2
// ===================== ASANSAR =====================
void asansar1(unsigned char frame[][1200], int ra, int ca)
{
    for (int i = 0; i < 12; i++)
    {
        frame[ra][ca + i] = 176;
    }
}
void move_asansar1(int& ca, int& asansarDir1)
{
    if (asansarDir1 == 1)
    {
        ca++;
        if (ca >= 108)
        {
            asansarDir1 = 0;
        }
    }
    if (asansarDir1 == 0)
    {
        ca--;
        if (ca <= 88)
        {
            asansarDir1 = 1;
        }
    }
}
void asansar2(unsigned char frame[][1200], int ra, int ca)
{
    for (int i = 0; i < 12; i++)
    {
        frame[ra][ca + i] = 176;
    }
}
void move_asansar2(int& ra, int& asansarDir2)
{
    if (asansarDir2 == 1)
    {
        ra++;
        if (ra >= 55)
        {
            asansarDir2 = 0;
        }
    }
    if (asansarDir2 == 0)
    {
        ra--;
        if (ra <= 40)
        {
            asansarDir2 = 1;
        }
    }
}
// ===================== PRINT FRAME =====================
void print_frame(unsigned char frame[][1200], int camX, int camY, int& health, int& keyFlag)
{
    system("cls");
    char helthimage = '#';
    cout << "hp:";
    for (int i = 0; i < health; i++)
    {
        cout << helthimage;
    }
    if (keyFlag == 0)
    {
        cout << "  Key: 0/1";
    }
    else
    {
        cout << "  Key: 1/1";
    }
    cout << endl;
    for (int r = camY; r < camY + 30; r++)
    {
        for (int c = camX; c < camX + 120; c++)
        {
            cout << frame[r][c];
        }
        cout << endl;
    }

}
// ===================== FACE HERO =====================
void draw_hero_face(unsigned char frame[][1200], int rh, int ch)
{
    frame[rh][ch] = '[';
    frame[rh][ch + 1] = '|';
    frame[rh][ch + 2] = '|';
    frame[rh][ch + 3] = ']';
    frame[rh + 1][ch] = '(';
    frame[rh + 1][ch + 1] = 'o';
    frame[rh + 1][ch + 2] = '_';
    frame[rh + 1][ch + 3] = 'o';
    frame[rh + 1][ch + 4] = ')';
    frame[rh + 2][ch] = '[';
    frame[rh + 2][ch + 1] = '=';
    frame[rh + 2][ch + 2] = '=';
    frame[rh + 2][ch + 3] = '=';
    frame[rh + 2][ch + 4] = ']';
    frame[rh + 3][ch] = '/';
    frame[rh + 3][ch + 1] = '|';
    frame[rh + 3][ch + 2] = '|';
    frame[rh + 3][ch + 3] = '|';
    frame[rh + 3][ch + 4] = '|';
    frame[rh + 3][ch + 5] = '\\';
    frame[rh + 4][ch + 1] = '|';
    frame[rh + 4][ch + 3] = '|';
    frame[rh + 5][ch] = '[';
    frame[rh + 5][ch + 1] = '=';
    frame[rh + 5][ch + 2] = ']';
    frame[rh + 5][ch + 3] = '[';
    frame[rh + 5][ch + 4] = '=';
    frame[rh + 5][ch + 5] = ']';
}
void draw_hero_back(unsigned char frame[][1200], int rh, int ch)
{

    frame[rh][ch] = '[';
    frame[rh][ch + 1] = '|';
    frame[rh][ch + 2] = '|';
    frame[rh][ch + 3] = ']';

    frame[rh + 1][ch] = '(';
    frame[rh + 1][ch + 1] = ' ';
    frame[rh + 1][ch + 2] = '_';
    frame[rh + 1][ch + 3] = ' ';
    frame[rh + 1][ch + 4] = ')';

    frame[rh + 2][ch] = '[';
    frame[rh + 2][ch + 1] = '=';
    frame[rh + 2][ch + 2] = '=';
    frame[rh + 2][ch + 3] = '=';
    frame[rh + 2][ch + 4] = ']';

    frame[rh + 3][ch] = '\\';
    frame[rh + 3][ch + 1] = '|';
    frame[rh + 3][ch + 2] = '|';
    frame[rh + 3][ch + 3] = '|';
    frame[rh + 3][ch + 4] = '|';
    frame[rh + 3][ch + 5] = '/';

    frame[rh + 4][ch + 1] = '|';
    frame[rh + 4][ch + 3] = '|';

    frame[rh + 5][ch] = '[';
    frame[rh + 5][ch + 1] = '=';
    frame[rh + 5][ch + 2] = ']';
    frame[rh + 5][ch + 3] = '[';
    frame[rh + 5][ch + 4] = '=';
    frame[rh + 5][ch + 5] = ']';
}
// ===================== JUMP HERO =====================
void draw_hero_jump1(unsigned char frame[][1200], int rh, int ch)
{
    frame[rh][ch + 1] = '[';
    frame[rh][ch + 2] = '|';
    frame[rh][ch + 3] = '|';
    frame[rh][ch + 4] = ']';
    frame[rh + 1][ch] = '(';
    frame[rh + 1][ch + 1] = '^';
    frame[rh + 1][ch + 2] = 'o';
    frame[rh + 1][ch + 3] = '^';
    frame[rh + 1][ch + 4] = ')';
    frame[rh + 2][ch] = '[';
    frame[rh + 2][ch + 1] = '=';
    frame[rh + 2][ch + 2] = '=';
    frame[rh + 2][ch + 3] = '=';
    frame[rh + 2][ch + 4] = ']';
    frame[rh + 3][ch + 1] = '/';
    frame[rh + 3][ch + 2] = '\\';
    frame[rh + 4][ch] = '/';
    frame[rh + 4][ch + 3] = '\\';
}
void draw_hero_jump2(unsigned char frame[][1200], int rh, int ch)
{
    frame[rh][ch + 1] = '[';
    frame[rh][ch + 2] = '|';
    frame[rh][ch + 3] = '|';
    frame[rh][ch + 4] = ']';
    frame[rh + 1][ch] = '(';
    frame[rh + 1][ch + 1] = '^';
    frame[rh + 1][ch + 2] = '_';
    frame[rh + 1][ch + 3] = '^';
    frame[rh + 1][ch + 4] = ')';
    frame[rh + 2][ch] = '[';
    frame[rh + 2][ch + 1] = '=';
    frame[rh + 2][ch + 2] = '=';
    frame[rh + 2][ch + 3] = '=';
    frame[rh + 2][ch + 4] = ']';
    frame[rh + 3][ch + 1] = '|';
    frame[rh + 3][ch + 2] = '|';
    frame[rh + 4][ch + 1] = '|';
    frame[rh + 4][ch + 2] = '|';
}
// ====================== MOVE HERO ======================
void MoveHero(int& rH, int& cH, char dir, float& jumpheight, int& jumpct, int isclim)
{
    if (dir == 'd')
    {
        cH += 1;
    }
    if (dir == 'a')
    {
        cH -= 1;
    }
    if (dir == 'w' && isclim == 1)
    {
        rH -= 2;
        jumpheight = 0;
    }
    if (dir == 's' && isclim == 1)
    {
        rH += 2;
        jumpheight = 0;
    }
    if (dir == ' ' && jumpct < 2 && isclim == 0)
    {
        if (jumpct == 0)
        {
            jumpheight = -3;
        }
        else
        {
            jumpheight = -2;
        }
        jumpct++;
    }
}
// ===================== ENEMY =====================
void draw_enemy(unsigned char frame[][1200], int re, int ce)
{
    frame[re][ce + 1] = '>';
    frame[re][ce + 2] = 'O';
    frame[re][ce + 3] = 'O';
    frame[re][ce + 4] = '<';
    frame[re + 1][ce] = '/';
    frame[re + 1][ce + 1] = '|';
    frame[re + 1][ce + 2] = '|';
    frame[re + 1][ce + 3] = '|';
    frame[re + 1][ce + 4] = '|';
    frame[re + 1][ce + 5] = '\\';
    frame[re + 2][ce + 1] = '|';
    frame[re + 2][ce + 2] = '|';
    frame[re + 2][ce + 3] = '|';
    frame[re + 2][ce + 4] = '|';
    frame[re + 3][ce] = '[';
    frame[re + 3][ce + 1] = '=';
    frame[re + 3][ce + 2] = '=';
    frame[re + 3][ce + 3] = '=';
    frame[re + 3][ce + 4] = '=';
    frame[re + 3][ce + 5] = ']';
    frame[re + 4][ce + 1] = '|';
    frame[re + 4][ce + 3] = '|';
    frame[re + 4][ce + 5] = '|';
}
void MoveEnemy(int& ce, int& enemyDir)
{
    ce += enemyDir;
    if (ce <= 44)
    {
        ce = 44;
        enemyDir = 1;
    }
    if (ce >= 79)
    {
        ce = 79;
        enemyDir = -1;
    }
}
void draw_jump_enemy(unsigned char frame[][1200], int re2, int ce2)
{
    // head
    frame[re2][ce2 + 1] = '/';
    frame[re2][ce2 + 2] = 'M';
    frame[re2][ce2 + 3] = 'M';
    frame[re2][ce2 + 4] = '\\';

    // face
    frame[re2 + 1][ce2] = '(';
    frame[re2 + 1][ce2 + 1] = '|';
    frame[re2 + 1][ce2 + 2] = '#';
    frame[re2 + 1][ce2 + 3] = '#';
    frame[re2 + 1][ce2 + 4] = '|';
    frame[re2 + 1][ce2 + 5] = ')';
    // body
    frame[re2 + 2][ce2 + 1] = '/';
    frame[re2 + 2][ce2 + 2] = '|';
    frame[re2 + 2][ce2 + 3] = '|';
    frame[re2 + 2][ce2 + 4] = '\\';

    // legs
    frame[re2 + 3][ce2 + 2] = '/';
    frame[re2 + 3][ce2 + 3] = '\\';
}
void move_jump_enemy(int& re2, int& ce2, float& jumpheightenemy2, int& dire2, int& jumpTimer)
{
    ce2 += dire2;

    if (ce2 <= 210)
    {
        dire2 = 1;
    }

    if (ce2 >= 330)
    {
        dire2 = -1;
    }

    jumpheightenemy2 += 1;
    re2 += jumpheightenemy2;

    if (re2 + 4 >= 57)
    {
        re2 = 57 - 4;

        jumpheightenemy2 = 0;
    }
    // ===== CUBE COLLISION =====
    if (re2 + 4 >= 55 && re2 + 4 <= 58 &&
        ce2 + 4 >= 235 && ce2 <= 265 &&
        jumpheightenemy2 >= 0)
    {
        re2 = 55 - 4;
        jumpheightenemy2 = 0;
    }
    jumpTimer++;
    if (jumpTimer >= 30)
    {
        jumpTimer = 0;

        if (jumpheightenemy2 == 0)
        {
            jumpheightenemy2 = -4;
        }
    }
}
void draw_shooting_enemy(unsigned char frame[][1200], int re3, int ce3)
{
    // head
    frame[re3][ce3 + 1] = '[';
    frame[re3][ce3 + 2] = 'X';
    frame[re3][ce3 + 3] = 'X';
    frame[re3][ce3 + 4] = ']';

    // body
    frame[re3 + 1][ce3] = '/';
    frame[re3 + 1][ce3 + 1] = '|';
    frame[re3 + 1][ce3 + 2] = '|';
    frame[re3 + 1][ce3 + 3] = '|';
    frame[re3 + 1][ce3 + 4] = '|';
    frame[re3 + 1][ce3 + 5] = '\\';

    // gun arm
    frame[re3 + 2][ce3] = '-';
    frame[re3 + 2][ce3 + 1] = '-';
    frame[re3 + 2][ce3 + 2] = '=';
    frame[re3 + 2][ce3 + 3] = '>';

    // legs
    frame[re3 + 3][ce3 + 1] = '/';
    frame[re3 + 3][ce3 + 4] = '\\';
}
void move_shooting_enemy(int& ce3, int& dire3)
{
    ce3 += dire3;

    if (ce3 <= 150)
    {
        dire3 = 1;
    }

    if (ce3 >= 220)
    {
        dire3 = -1;
    }
}
void move_enemy_bullet(int& bulletR, int& bulletC, int& bulletActive, int bulletDir, unsigned char frame[][1200])
{
    if (bulletActive == 1)
    {
        int nextC = bulletC + bulletDir * 2;

        if (frame[bulletR][nextC] != ' ')
        {
            bulletActive = 0;
        }
        else
        {
            bulletC = nextC;
        }
    }
}
void draw_bird(unsigned char frame[][1200], int rb, int cb)
{
    frame[rb][cb] = '(';
    frame[rb][cb + 1] = 'v';
    frame[rb][cb + 2] = ')';
    frame[rb + 1][cb] = '/';
    frame[rb + 1][cb + 1] = 'W';
    frame[rb + 1][cb + 2] = '\\';
}
void move_bird1(int& cb1, int& birdDir1)
{
    cb1 += birdDir1;
    if (cb1 <= 20)
    {
        birdDir1 = 1;
    }
    if (cb1 >= 80)
    {
        birdDir1 = -1;
    }
}
void move_bird2(int& cb2, int& birdDir2)
{
    cb2 += birdDir2;
    if (cb2 <= 133)
    {
        birdDir2 = 1;
    }
    if (cb2 >= 178)
    {
        birdDir2 = -1;
    }
}
struct Bomb
{
    int r, c;
    int active;
};
void draw_bomb(unsigned char frame[][1200], Bomb& b)
{
    if (b.active == 1)
    {
        frame[b.r][b.c] = '*';
    }
}
void move_bomb(Bomb& b, unsigned char frame[][1200])
{
    if (b.active == 1)
    {
        if (frame[b.r + 1][b.c] != ' ')
        {
            b.active = 0;
        }
        else
        {
            b.r += 1;

            if (b.r >= 57)
            {
                b.active = 0;
            }
        }
    }
}
void draw_tracker(unsigned char frame[][1200], int rTracker, int cTracker)
{
    frame[rTracker][cTracker + 1] = '/';
    frame[rTracker][cTracker + 2] = 'A';
    frame[rTracker][cTracker + 3] = '\\';
    frame[rTracker + 1][cTracker] = '(';
    frame[rTracker + 1][cTracker + 1] = '>';
    frame[rTracker + 1][cTracker + 2] = '@';
    frame[rTracker + 1][cTracker + 3] = '<';
    frame[rTracker + 1][cTracker + 4] = ')';
    frame[rTracker + 2][cTracker + 1] = '/';
    frame[rTracker + 2][cTracker + 2] = '|';
    frame[rTracker + 2][cTracker + 3] = '\\';
    frame[rTracker + 3][cTracker + 1] = '/';
    frame[rTracker + 3][cTracker + 3] = '\\';
}
void move_tracker(int& cTracker, int cH)
{
    if (cH > cTracker && cTracker < 240)
    {
        cTracker++;
    }
    else if (cH < cTracker && cTracker > 140)
    {
        cTracker--;
    }
}
// ===================== DOOR =====================
void draw_door(unsigned char frame[][1200], int stageOpen)
{

    for (int r = 30; r <= 39; r++)
    {

        frame[r][181] = ' ';
    }

    for (int r = 30; r <= 39; r++)
    {
        for (int c = 175; c <= 183; c++)
        {

            frame[r][c] = ' ';
        }
    }

    for (int r = 30; r <= 39; r++)
    {
        frame[r][181] = 186;
    }

    if (stageOpen == 0)
    {
        for (int c = 175; c <= 181; c++)
        {
            frame[30][c] = 205;
            frame[39][c] = 205;
        }

        frame[30][175] = 201;
        frame[30][181] = 187;
        frame[39][175] = 200;
        frame[39][181] = 188;

        for (int r = 31; r <= 38; r++)
        {
            frame[r][175] = 186;
            frame[35][180] = 'o';
        }
    }
    else if (stageOpen == 1)
    {
        for (int c = 175; c <= 180; c++)
        {
            frame[30][c] = 205;
            frame[39][c] = 205;
        }
        frame[30][175] = 201;
        frame[30][181] = '/';
        frame[39][175] = 200;
        frame[39][181] = '/';
        for (int r = 31; r <= 38; r++)
        {
            frame[r][181] = 186;
            frame[35][181] = 'o';
        }
    }
    else if (stageOpen == 2)
    {
        for (int c = 175; c <= 178; c++)
        {
            frame[30][c] = 205;
            frame[39][c] = 205;
        }
        frame[30][175] = 201;
        frame[30][179] = '/';
        frame[39][175] = 200;
        frame[39][179] = '/';
        for (int r = 31; r <= 38; r++)
        {
            frame[r][179] = 186;
            frame[35][179] = 'o';
        }
    }
    else if (stageOpen == 3)
    {
        frame[30][182] = '/';
        frame[39][182] = '/';
        for (int r = 31; r <= 38; r++)
        {

            frame[r][182] = 186;
            frame[35][182] = 'o';
        }
    }
}
// ===================== LASER =====================
void draw_laser(unsigned char frame[][1200], int laserRow, int laserUpDown, int laserActive)
{
    // cleanlaser area
    for (int r = 30; r <= 39; r++)
    {
        for (int c = 165; c <= 174; c++)
        {
            frame[r][c] = ' ';
        }
    }
    for (int pl = 165; pl <= 174; pl++)
    {
        frame[29][pl] = 220;
    }

    int startCol;
    if (laserActive == 1)
    {

        startCol = 165;
    }
    else {

        startCol = 170;

    }
    int endCol = startCol + 4;

    if (laserUpDown == 1)
    {
        for (int r = 30; r <= laserRow; r++)
        {
            for (int c = startCol; c <= endCol; c++)
            {
                frame[r][c] = '|';
            }
        }
    }
    else
    {
        for (int r = laserRow; r <= 39; r++)
        {
            for (int c = startCol; c <= endCol; c++)
            {
                frame[r][c] = '|';
            }
        }
    }
}
struct Bullet
{
    int r, c;
    int dir;
    int active;
};
// ===================== KEY =====================
void draw_key(unsigned char frame[][1200], int rk, int ck)
{
    //  
    frame[rk][ck + 2] = '_';
    frame[rk][ck + 3] = '_';


    frame[rk + 1][ck + 1] = '/';
    frame[rk + 1][ck + 4] = '\\';

    //
    frame[rk + 2][ck] = '|';
    frame[rk + 2][ck + 2] = '(';
    frame[rk + 2][ck + 3] = ')';
    frame[rk + 2][ck + 4] = '|';
    frame[rk + 2][ck + 5] = '=';
    frame[rk + 2][ck + 6] = '=';
    frame[rk + 2][ck + 7] = '=';
    frame[rk + 2][ck + 8] = '-';
    frame[rk + 2][ck + 9] = '-';
    frame[rk + 2][ck + 10] = '+';

    //
    frame[rk + 3][ck + 1] = '\\';
    frame[rk + 3][ck + 2] = '_';
    frame[rk + 3][ck + 3] = '_';
    frame[rk + 3][ck + 4] = '/';
    frame[rk + 3][ck + 10] = '|';
    frame[rk + 3][ck + 11] = '_';
    frame[rk + 3][ck + 12] = '|';
}
void draw_bug(unsigned char frame[][1200], int rb, int cb, int bugAnim)
{
    frame[rb][cb] = '/';
    frame[rb][cb + 1] = '^';
    frame[rb][cb + 2] = '^';
    frame[rb][cb + 3] = '\\';
    frame[rb + 1][cb] = '(';
    frame[rb + 1][cb + 1] = 'o';
    frame[rb + 1][cb + 2] = 'o';
    frame[rb + 1][cb + 3] = ')';

    if (bugAnim == 0)
    {
        frame[rb + 2][cb] = '/';
        frame[rb + 2][cb + 1] = '|';
        frame[rb + 2][cb + 2] = '|';
        frame[rb + 2][cb + 3] = '\\';
    }
    else
    {
        frame[rb + 2][cb] = '|';
        frame[rb + 2][cb + 1] = '/';
        frame[rb + 2][cb + 2] = '\\';
        frame[rb + 2][cb + 3] = '|';
    }
}

void move_bug(int& cb, int& bugDir, int& bugAnim)
{
    cb += bugDir;
    if (cb <= 229)
    {
        bugDir = 1;
    }
    if (cb >= 265)
    {
        bugDir = -1;
    }
    if (bugAnim == 0)
    {
        bugAnim = 1;
    }
    else
    {
        bugAnim = 0;
    }
}
void draw_boss(unsigned char frame[][1200], int rBoss, int cBoss)
{


    // row -1
    frame[rBoss - 1][cBoss + 14] = 178;
    frame[rBoss - 1][cBoss + 13] = 178;
    frame[rBoss - 1][cBoss + 12] = 178;
    frame[rBoss - 1][cBoss + 11] = 178;
    frame[rBoss - 1][cBoss + 10] = 178;
    frame[rBoss - 1][cBoss + 9] = 178;
    frame[rBoss - 1][cBoss + 8] = 178;
    frame[rBoss - 1][cBoss + 7] = 178;

    frame[rBoss - 4][cBoss + 29] = 178;
    frame[rBoss - 4][cBoss + 30] = 178;
    frame[rBoss - 4][cBoss + 31] = 178;
    frame[rBoss - 4][cBoss + 32] = 178;
    //
    frame[rBoss - 4][cBoss + 28] = 178;
    frame[rBoss - 4][cBoss + 27] = 178;
    frame[rBoss - 4][cBoss + 26] = 178;
    //
    frame[rBoss - 3][cBoss + 31] = 178;
    frame[rBoss - 3][cBoss + 32] = 178;
    frame[rBoss - 3][cBoss + 30] = 178;
    frame[rBoss - 3][cBoss + 29] = 178;
    frame[rBoss - 3][cBoss + 28] = 178;
    frame[rBoss - 3][cBoss + 27] = 178;
    frame[rBoss - 3][cBoss + 26] = 178;
    frame[rBoss - 3][cBoss + 25] = 178;
    frame[rBoss - 3][cBoss + 24] = 178;
    frame[rBoss - 3][cBoss + 23] = 178;
    frame[rBoss - 3][cBoss + 22] = 178;
    frame[rBoss - 3][cBoss + 21] = 178;
    frame[rBoss - 3][cBoss + 20] = 178;
    frame[rBoss - 3][cBoss + 19] = 178;
    frame[rBoss - 3][cBoss + 18] = 178;
    frame[rBoss - 3][cBoss + 17] = 178;
    frame[rBoss - 3][cBoss + 16] = 178;
    frame[rBoss - 3][cBoss + 15] = 178;
    frame[rBoss - 3][cBoss + 14] = 178;
    frame[rBoss - 3][cBoss + 13] = 178;
    //
    frame[rBoss - 2][cBoss + 14] = 220;
    frame[rBoss - 2][cBoss + 13] = 220;
    frame[rBoss - 2][cBoss + 12] = 219;
    frame[rBoss - 2][cBoss + 11] = 220;
    frame[rBoss - 2][cBoss + 10] = 220;
    frame[rBoss - 2][cBoss + 9] = 219;
    //
    frame[rBoss - 2][cBoss + 25] = 178;
    frame[rBoss - 2][cBoss + 26] = 178;
    frame[rBoss - 2][cBoss + 27] = 178;
    frame[rBoss - 2][cBoss + 28] = 178;
    frame[rBoss - 2][cBoss + 29] = 178;
    frame[rBoss - 2][cBoss + 30] = 178;
    frame[rBoss - 2][cBoss + 31] = 178;
    frame[rBoss - 2][cBoss + 32] = 178;
    //
    frame[rBoss - 1][cBoss + 29] = 178;
    frame[rBoss - 1][cBoss + 30] = 178;
    frame[rBoss - 1][cBoss + 31] = 178;
    frame[rBoss - 1][cBoss + 32] = 178;
    //row 0    
    frame[rBoss][cBoss + 4] = 177;
    frame[rBoss][cBoss + 5] = 177;
    frame[rBoss][cBoss + 6] = 177;
    frame[rBoss][cBoss + 7] = 177;
    frame[rBoss][cBoss + 8] = 177;
    frame[rBoss][cBoss + 9] = 177;
    frame[rBoss][cBoss + 10] = 177;
    frame[rBoss][cBoss + 11] = 177;
    frame[rBoss][cBoss + 12] = 177;
    frame[rBoss][cBoss + 13] = 177;

    frame[rBoss][cBoss + 29] = 177;
    frame[rBoss][cBoss + 30] = 177;
    frame[rBoss][cBoss + 31] = 177;
    frame[rBoss][cBoss + 32] = 177;

    // row 1
    frame[rBoss + 1][cBoss] = 177;
    frame[rBoss + 1][cBoss + 1] = 177;
    frame[rBoss + 1][cBoss + 2] = 177;
    frame[rBoss + 1][cBoss + 3] = 177;
    frame[rBoss + 1][cBoss + 4] = 177;
    frame[rBoss + 1][cBoss + 5] = 177;
    frame[rBoss + 1][cBoss + 6] = 177;
    frame[rBoss + 1][cBoss + 7] = 177;
    frame[rBoss + 1][cBoss + 8] = 177;
    frame[rBoss + 1][cBoss + 9] = 177;
    frame[rBoss + 1][cBoss + 10] = 177;
    frame[rBoss + 1][cBoss + 11] = 220;
    frame[rBoss + 1][cBoss + 12] = 220;
    frame[rBoss + 1][cBoss + 13] = 178;
    frame[rBoss + 1][cBoss + 14] = 178;
    frame[rBoss + 1][cBoss + 15] = 178;
    frame[rBoss + 1][cBoss + 16] = 178;
    frame[rBoss + 1][cBoss + 17] = 178;
    frame[rBoss + 1][cBoss + 18] = 178;
    frame[rBoss + 1][cBoss + 19] = 178;
    frame[rBoss + 1][cBoss + 20] = 178;
    frame[rBoss + 1][cBoss + 21] = 178;
    frame[rBoss + 1][cBoss + 22] = 178;
    frame[rBoss + 1][cBoss + 23] = 178;
    frame[rBoss + 1][cBoss + 24] = 178;
    frame[rBoss + 1][cBoss + 25] = 178;
    frame[rBoss + 1][cBoss + 26] = 178;
    frame[rBoss + 1][cBoss + 27] = 178;
    frame[rBoss + 1][cBoss + 28] = 178;
    frame[rBoss + 1][cBoss + 29] = 178;
    frame[rBoss + 1][cBoss + 30] = 220;
    frame[rBoss + 1][cBoss + 31] = 178;
    frame[rBoss + 1][cBoss + 32] = 178;


    // row 2

    frame[rBoss + 2][cBoss + 15] = 219;
    frame[rBoss + 2][cBoss + 16] = 219;
    frame[rBoss + 2][cBoss + 17] = 219;
    frame[rBoss + 2][cBoss + 18] = 219;
    frame[rBoss + 2][cBoss + 19] = 219;
    frame[rBoss + 2][cBoss + 20] = 219;
    frame[rBoss + 2][cBoss + 21] = 219;
    frame[rBoss + 2][cBoss + 22] = 219;
    frame[rBoss + 2][cBoss + 23] = 219;
    frame[rBoss + 2][cBoss + 24] = 219;
    frame[rBoss + 2][cBoss + 25] = 219;
    frame[rBoss + 2][cBoss + 26] = 219;
    frame[rBoss + 2][cBoss + 27] = 219;
    frame[rBoss + 2][cBoss + 28] = 219;
    frame[rBoss + 2][cBoss + 29] = 219;


    // row 3
    frame[rBoss + 3][cBoss + 15] = 178;
    frame[rBoss + 3][cBoss + 16] = 178;
    frame[rBoss + 3][cBoss + 17] = 178;
    frame[rBoss + 3][cBoss + 18] = 178;
    frame[rBoss + 3][cBoss + 19] = 178;
    frame[rBoss + 3][cBoss + 20] = 178;
    frame[rBoss + 3][cBoss + 21] = 178;
    frame[rBoss + 3][cBoss + 22] = 178;
    frame[rBoss + 3][cBoss + 23] = 178;
    frame[rBoss + 3][cBoss + 24] = 178;
    frame[rBoss + 3][cBoss + 25] = 178;
    frame[rBoss + 3][cBoss + 26] = 178;
    frame[rBoss + 3][cBoss + 27] = 178;
    frame[rBoss + 3][cBoss + 28] = 178;
    frame[rBoss + 3][cBoss + 29] = 178;

    // row 4
    frame[rBoss + 4][cBoss + 15] = 178;
    frame[rBoss + 4][cBoss + 16] = 178;
    frame[rBoss + 4][cBoss + 17] = 178;
    frame[rBoss + 4][cBoss + 18] = 178;
    frame[rBoss + 4][cBoss + 19] = 178;
    frame[rBoss + 4][cBoss + 20] = 178;
    frame[rBoss + 4][cBoss + 21] = 178;
    frame[rBoss + 4][cBoss + 22] = 178;
    frame[rBoss + 4][cBoss + 23] = 178;
    frame[rBoss + 4][cBoss + 24] = 178;
    frame[rBoss + 4][cBoss + 25] = 178;
    frame[rBoss + 4][cBoss + 26] = 178;
    frame[rBoss + 4][cBoss + 27] = 178;
    frame[rBoss + 4][cBoss + 28] = 178;
    frame[rBoss + 4][cBoss + 29] = 178;
    frame[rBoss + 4][cBoss + 30] = 219;
    frame[rBoss + 4][cBoss + 31] = 219;
    frame[rBoss + 4][cBoss + 32] = 219;

    // row 5
    frame[rBoss + 5][cBoss + 12] = 219;
    frame[rBoss + 5][cBoss + 13] = 219;
    frame[rBoss + 5][cBoss + 14] = 219;
    frame[rBoss + 5][cBoss + 15] = 176;
    frame[rBoss + 5][cBoss + 16] = 176;
    frame[rBoss + 5][cBoss + 17] = 176;
    frame[rBoss + 5][cBoss + 18] = 219;
    frame[rBoss + 5][cBoss + 19] = 219;
    frame[rBoss + 5][cBoss + 20] = 219;
    frame[rBoss + 5][cBoss + 21] = 219;
    frame[rBoss + 5][cBoss + 22] = 219;
    frame[rBoss + 5][cBoss + 23] = 219;
    frame[rBoss + 5][cBoss + 24] = 219;
    frame[rBoss + 5][cBoss + 25] = 219;
    frame[rBoss + 5][cBoss + 26] = 219;
    frame[rBoss + 5][cBoss + 27] = 219;
    frame[rBoss + 5][cBoss + 28] = 219;
    frame[rBoss + 5][cBoss + 29] = 219;
    frame[rBoss + 5][cBoss + 30] = 176;
    frame[rBoss + 5][cBoss + 31] = 176;
    frame[rBoss + 5][cBoss + 32] = 176;
    frame[rBoss + 5][cBoss + 33] = 219;
    frame[rBoss + 5][cBoss + 34] = 219;
    frame[rBoss + 5][cBoss + 35] = 219;
    frame[rBoss + 5][cBoss + 36] = 219;

    // row 6
    frame[rBoss + 6][cBoss + 11] = 219;
    frame[rBoss + 6][cBoss + 12] = 219;
    frame[rBoss + 6][cBoss + 13] = 219;
    frame[rBoss + 6][cBoss + 14] = 219;
    frame[rBoss + 6][cBoss + 15] = 176;
    frame[rBoss + 6][cBoss + 16] = 176;
    frame[rBoss + 6][cBoss + 17] = 176;
    frame[rBoss + 6][cBoss + 18] = 219;
    frame[rBoss + 6][cBoss + 19] = 219;
    frame[rBoss + 6][cBoss + 20] = 219;
    frame[rBoss + 6][cBoss + 21] = 219;
    frame[rBoss + 6][cBoss + 22] = 219;
    frame[rBoss + 6][cBoss + 23] = 219;
    frame[rBoss + 6][cBoss + 24] = 219;
    frame[rBoss + 6][cBoss + 25] = 219;
    frame[rBoss + 6][cBoss + 26] = 219;
    frame[rBoss + 6][cBoss + 27] = 219;
    frame[rBoss + 6][cBoss + 28] = 219;
    frame[rBoss + 6][cBoss + 29] = 219;
    frame[rBoss + 6][cBoss + 30] = 176;
    frame[rBoss + 6][cBoss + 31] = 176;
    frame[rBoss + 6][cBoss + 32] = 176;
    frame[rBoss + 6][cBoss + 33] = 219;
    frame[rBoss + 6][cBoss + 34] = 219;
    frame[rBoss + 6][cBoss + 35] = 219;
    frame[rBoss + 6][cBoss + 36] = 219;
    frame[rBoss + 6][cBoss + 37] = 219;

    // row 7
    frame[rBoss + 7][cBoss + 9] = 219;
    frame[rBoss + 7][cBoss + 10] = 219;
    frame[rBoss + 7][cBoss + 11] = 219;
    frame[rBoss + 7][cBoss + 12] = 219;
    frame[rBoss + 7][cBoss + 13] = 219;
    frame[rBoss + 7][cBoss + 14] = 176;
    frame[rBoss + 7][cBoss + 15] = 176;
    frame[rBoss + 7][cBoss + 16] = 176;
    frame[rBoss + 7][cBoss + 17] = 176;
    frame[rBoss + 7][cBoss + 18] = 219;
    frame[rBoss + 7][cBoss + 19] = 219;
    frame[rBoss + 7][cBoss + 20] = 219;
    frame[rBoss + 7][cBoss + 21] = 219;
    frame[rBoss + 7][cBoss + 22] = 219;
    frame[rBoss + 7][cBoss + 23] = 219;
    frame[rBoss + 7][cBoss + 24] = 219;
    frame[rBoss + 7][cBoss + 25] = 219;
    frame[rBoss + 7][cBoss + 26] = 219;
    frame[rBoss + 7][cBoss + 27] = 219;
    frame[rBoss + 7][cBoss + 28] = 219;
    frame[rBoss + 7][cBoss + 29] = 219;
    frame[rBoss + 7][cBoss + 30] = 176;
    frame[rBoss + 7][cBoss + 31] = 176;
    frame[rBoss + 7][cBoss + 32] = 176;
    frame[rBoss + 7][cBoss + 33] = 176;
    frame[rBoss + 7][cBoss + 34] = 219;
    frame[rBoss + 7][cBoss + 35] = 219;
    frame[rBoss + 7][cBoss + 36] = 219;
    frame[rBoss + 7][cBoss + 37] = 219;
    frame[rBoss + 7][cBoss + 38] = 219;
    frame[rBoss + 7][cBoss + 39] = 219;

    // row 8
    frame[rBoss + 8][cBoss + 7] = 219;
    frame[rBoss + 8][cBoss + 8] = 219;
    frame[rBoss + 8][cBoss + 9] = 219;
    frame[rBoss + 8][cBoss + 10] = 219;
    frame[rBoss + 8][cBoss + 11] = 219;
    frame[rBoss + 8][cBoss + 12] = 219;
    frame[rBoss + 8][cBoss + 13] = 219;
    frame[rBoss + 8][cBoss + 14] = 176;
    //
    frame[rBoss + 8][cBoss + 15] = 254;
    frame[rBoss + 8][cBoss + 16] = 254;
    frame[rBoss + 8][cBoss + 17] = 254;

    frame[rBoss + 8][cBoss + 18] = 176;
    frame[rBoss + 8][cBoss + 19] = 176;
    frame[rBoss + 8][cBoss + 20] = 176;
    frame[rBoss + 8][cBoss + 21] = 176;
    frame[rBoss + 8][cBoss + 22] = 176;
    frame[rBoss + 8][cBoss + 23] = 176;
    frame[rBoss + 8][cBoss + 24] = 176;
    frame[rBoss + 8][cBoss + 25] = 176;
    frame[rBoss + 8][cBoss + 26] = 176;
    frame[rBoss + 8][cBoss + 27] = 176;
    frame[rBoss + 8][cBoss + 28] = 176;
    frame[rBoss + 8][cBoss + 29] = 176;

    frame[rBoss + 8][cBoss + 30] = 254;
    frame[rBoss + 8][cBoss + 31] = 254;
    frame[rBoss + 8][cBoss + 32] = 254;
    frame[rBoss + 8][cBoss + 33] = 176;

    frame[rBoss + 8][cBoss + 34] = 176;
    frame[rBoss + 8][cBoss + 35] = 176;
    //
    frame[rBoss + 8][cBoss + 37] = 219;
    frame[rBoss + 8][cBoss + 38] = 219;
    frame[rBoss + 8][cBoss + 39] = 219;
    frame[rBoss + 8][cBoss + 40] = 219;
    frame[rBoss + 8][cBoss + 41] = 219;

    // row 9
    frame[rBoss + 9][cBoss + 5] = 219;
    frame[rBoss + 9][cBoss + 6] = 219;
    frame[rBoss + 9][cBoss + 7] = 219;
    frame[rBoss + 9][cBoss + 8] = 219;
    frame[rBoss + 9][cBoss + 9] = 219;
    frame[rBoss + 9][cBoss + 10] = 219;
    frame[rBoss + 9][cBoss + 11] = 219;
    frame[rBoss + 9][cBoss + 12] = 176;
    frame[rBoss + 9][cBoss + 13] = 176;
    frame[rBoss + 9][cBoss + 14] = 176;
    //
    frame[rBoss + 9][cBoss + 18] = 176;
    frame[rBoss + 9][cBoss + 19] = 176;
    frame[rBoss + 9][cBoss + 20] = 176;
    frame[rBoss + 9][cBoss + 21] = 176;
    frame[rBoss + 9][cBoss + 22] = 176;
    frame[rBoss + 9][cBoss + 23] = 176;
    frame[rBoss + 9][cBoss + 24] = 176;
    frame[rBoss + 9][cBoss + 25] = 176;
    frame[rBoss + 9][cBoss + 26] = 176;
    frame[rBoss + 9][cBoss + 27] = 176;
    frame[rBoss + 9][cBoss + 28] = 176;
    frame[rBoss + 9][cBoss + 29] = 176;
    //
    frame[rBoss + 9][cBoss + 33] = 176;
    frame[rBoss + 9][cBoss + 34] = 176;
    frame[rBoss + 9][cBoss + 35] = 176;

    frame[rBoss + 9][cBoss + 36] = 219;
    frame[rBoss + 9][cBoss + 37] = 219;
    frame[rBoss + 9][cBoss + 38] = 219;
    frame[rBoss + 9][cBoss + 39] = 219;
    frame[rBoss + 9][cBoss + 40] = 219;
    frame[rBoss + 9][cBoss + 41] = 219;
    frame[rBoss + 9][cBoss + 42] = 219;
    //



    // row 10
    frame[rBoss + 10][cBoss + 5] = 178;
    frame[rBoss + 10][cBoss + 6] = 178;
    frame[rBoss + 10][cBoss + 7] = 178;
    frame[rBoss + 10][cBoss + 8] = 178;
    frame[rBoss + 10][cBoss + 9] = 178;
    frame[rBoss + 10][cBoss + 10] = 178;
    frame[rBoss + 10][cBoss + 11] = 176;
    frame[rBoss + 10][cBoss + 12] = 176;
    frame[rBoss + 10][cBoss + 13] = 176;
    frame[rBoss + 10][cBoss + 14] = 176;
    frame[rBoss + 10][cBoss + 15] = 176;
    frame[rBoss + 10][cBoss + 16] = 176;
    frame[rBoss + 10][cBoss + 17] = 176;
    frame[rBoss + 10][cBoss + 18] = 176;
    frame[rBoss + 10][cBoss + 19] = 176;
    frame[rBoss + 10][cBoss + 20] = 176;
    frame[rBoss + 10][cBoss + 21] = 176;
    frame[rBoss + 10][cBoss + 22] = 176;
    frame[rBoss + 10][cBoss + 23] = 176;
    frame[rBoss + 10][cBoss + 24] = 176;
    frame[rBoss + 10][cBoss + 25] = 176;
    frame[rBoss + 10][cBoss + 26] = 176;
    frame[rBoss + 10][cBoss + 27] = 176;
    frame[rBoss + 10][cBoss + 28] = 176;
    frame[rBoss + 10][cBoss + 29] = 176;
    frame[rBoss + 10][cBoss + 30] = 176;
    frame[rBoss + 10][cBoss + 31] = 176;
    frame[rBoss + 10][cBoss + 32] = 176;

    frame[rBoss + 10][cBoss + 33] = 176;

    frame[rBoss + 10][cBoss + 34] = 176;
    frame[rBoss + 10][cBoss + 35] = 176;


    frame[rBoss + 10][cBoss + 36] = 178;
    frame[rBoss + 10][cBoss + 37] = 178;
    frame[rBoss + 10][cBoss + 38] = 178;
    frame[rBoss + 10][cBoss + 39] = 178;
    frame[rBoss + 10][cBoss + 40] = 178;
    frame[rBoss + 10][cBoss + 41] = 178;
    frame[rBoss + 10][cBoss + 42] = 178;

    // row 11
    frame[rBoss + 11][cBoss + 7] = 178;
    frame[rBoss + 11][cBoss + 8] = 178;
    frame[rBoss + 11][cBoss + 9] = 178;
    frame[rBoss + 11][cBoss + 12] = 176;
    frame[rBoss + 11][cBoss + 13] = 176;
    frame[rBoss + 11][cBoss + 14] = 176;
    frame[rBoss + 11][cBoss + 15] = 176;
    frame[rBoss + 11][cBoss + 16] = 176;
    frame[rBoss + 11][cBoss + 17] = 176;
    frame[rBoss + 11][cBoss + 18] = 176;
    frame[rBoss + 11][cBoss + 19] = 176;
    frame[rBoss + 11][cBoss + 20] = 219;
    frame[rBoss + 11][cBoss + 21] = 219;
    frame[rBoss + 11][cBoss + 22] = 219;
    frame[rBoss + 11][cBoss + 23] = 219;
    frame[rBoss + 11][cBoss + 24] = 219;
    frame[rBoss + 11][cBoss + 25] = 219;
    frame[rBoss + 11][cBoss + 26] = 219;
    frame[rBoss + 11][cBoss + 27] = 219;
    frame[rBoss + 11][cBoss + 28] = 176;
    frame[rBoss + 11][cBoss + 29] = 176;
    frame[rBoss + 11][cBoss + 30] = 176;
    frame[rBoss + 11][cBoss + 31] = 176;
    frame[rBoss + 11][cBoss + 32] = 176;
    frame[rBoss + 11][cBoss + 33] = 176;
    frame[rBoss + 11][cBoss + 34] = 176;
    frame[rBoss + 11][cBoss + 35] = 176;
    frame[rBoss + 11][cBoss + 38] = 178;
    frame[rBoss + 11][cBoss + 39] = 178;
    frame[rBoss + 11][cBoss + 40] = 178;

    // row 12
    frame[rBoss + 12][cBoss + 7] = 178;
    frame[rBoss + 12][cBoss + 8] = 178;
    frame[rBoss + 12][cBoss + 9] = 178;
    frame[rBoss + 12][cBoss + 10] = 176;
    frame[rBoss + 12][cBoss + 11] = 176;
    frame[rBoss + 12][cBoss + 12] = 176;
    frame[rBoss + 12][cBoss + 13] = 176;
    frame[rBoss + 12][cBoss + 14] = 176;
    frame[rBoss + 12][cBoss + 15] = 176;
    frame[rBoss + 12][cBoss + 16] = 176;
    frame[rBoss + 12][cBoss + 17] = 176;
    frame[rBoss + 12][cBoss + 18] = 176;
    frame[rBoss + 12][cBoss + 19] = 176;
    frame[rBoss + 12][cBoss + 28] = 176;
    frame[rBoss + 12][cBoss + 29] = 176;
    frame[rBoss + 12][cBoss + 30] = 176;
    frame[rBoss + 12][cBoss + 31] = 176;
    frame[rBoss + 12][cBoss + 32] = 176;
    frame[rBoss + 12][cBoss + 33] = 176;
    frame[rBoss + 12][cBoss + 34] = 176;
    frame[rBoss + 12][cBoss + 35] = 176;
    frame[rBoss + 12][cBoss + 36] = 176;
    frame[rBoss + 12][cBoss + 37] = 176;
    frame[rBoss + 12][cBoss + 38] = 178;
    frame[rBoss + 12][cBoss + 39] = 178;
    frame[rBoss + 12][cBoss + 40] = 178;

    // row 13
    frame[rBoss + 13][cBoss + 9] = 176;
    frame[rBoss + 13][cBoss + 10] = 176;
    frame[rBoss + 13][cBoss + 11] = 176;
    frame[rBoss + 13][cBoss + 12] = 176;
    frame[rBoss + 13][cBoss + 13] = 176;
    frame[rBoss + 13][cBoss + 14] = 176;
    frame[rBoss + 13][cBoss + 15] = 176;
    frame[rBoss + 13][cBoss + 16] = 176;
    frame[rBoss + 13][cBoss + 17] = 176;
    frame[rBoss + 13][cBoss + 18] = 176;
    frame[rBoss + 13][cBoss + 19] = 176;
    frame[rBoss + 13][cBoss + 28] = 176;
    frame[rBoss + 13][cBoss + 29] = 176;
    frame[rBoss + 13][cBoss + 30] = 176;
    frame[rBoss + 13][cBoss + 31] = 176;
    frame[rBoss + 13][cBoss + 32] = 176;
    frame[rBoss + 13][cBoss + 33] = 176;
    frame[rBoss + 13][cBoss + 34] = 176;
    frame[rBoss + 13][cBoss + 35] = 176;
    frame[rBoss + 13][cBoss + 36] = 176;
    frame[rBoss + 13][cBoss + 37] = 176;
    frame[rBoss + 13][cBoss + 38] = 176;
    ///
    frame[rBoss + 13][cBoss + 38] = 176;
    frame[rBoss + 13][cBoss + 38] = 176;
    frame[rBoss + 13][cBoss + 38] = 176;

    // row 14
    frame[rBoss + 14][cBoss + 7] = 176;
    frame[rBoss + 14][cBoss + 8] = 176;
    frame[rBoss + 14][cBoss + 9] = 176;
    frame[rBoss + 14][cBoss + 10] = 176;
    frame[rBoss + 14][cBoss + 11] = 176;
    frame[rBoss + 14][cBoss + 12] = 176;
    frame[rBoss + 14][cBoss + 13] = 176;
    frame[rBoss + 14][cBoss + 14] = 176;
    frame[rBoss + 14][cBoss + 15] = 176;
    frame[rBoss + 14][cBoss + 32] = 176;
    frame[rBoss + 14][cBoss + 33] = 176;
    frame[rBoss + 14][cBoss + 34] = 176;
    frame[rBoss + 14][cBoss + 35] = 176;
    frame[rBoss + 14][cBoss + 36] = 176;
    frame[rBoss + 14][cBoss + 37] = 176;
    frame[rBoss + 14][cBoss + 38] = 176;
    frame[rBoss + 14][cBoss + 39] = 176;
    frame[rBoss + 14][cBoss + 40] = 176;

    // row 15
    frame[rBoss + 15][cBoss + 9] = 219;
    frame[rBoss + 15][cBoss + 10] = 219;
    frame[rBoss + 15][cBoss + 11] = 219;
    frame[rBoss + 15][cBoss + 12] = 219;
    frame[rBoss + 15][cBoss + 13] = 219;
    frame[rBoss + 15][cBoss + 14] = 219;
    frame[rBoss + 15][cBoss + 15] = 219;
    frame[rBoss + 15][cBoss + 32] = 219;
    frame[rBoss + 15][cBoss + 33] = 219;
    frame[rBoss + 15][cBoss + 34] = 219;
    frame[rBoss + 15][cBoss + 35] = 219;
    frame[rBoss + 15][cBoss + 36] = 219;
    frame[rBoss + 15][cBoss + 37] = 219;
    frame[rBoss + 15][cBoss + 38] = 219;

    // row 16 - «·—Ã·Ì‰
    frame[rBoss + 16][cBoss + 5] = 219;
    frame[rBoss + 16][cBoss + 6] = 219;
    frame[rBoss + 16][cBoss + 7] = 219;
    frame[rBoss + 16][cBoss + 8] = 219;
    frame[rBoss + 16][cBoss + 9] = 219;
    frame[rBoss + 16][cBoss + 10] = 219;
    frame[rBoss + 16][cBoss + 11] = 219;
    frame[rBoss + 16][cBoss + 12] = 219;
    frame[rBoss + 16][cBoss + 13] = 219;
    frame[rBoss + 16][cBoss + 14] = 219;
    frame[rBoss + 16][cBoss + 15] = 219;
    frame[rBoss + 16][cBoss + 32] = 219;
    frame[rBoss + 16][cBoss + 33] = 219;
    frame[rBoss + 16][cBoss + 34] = 219;
    frame[rBoss + 16][cBoss + 35] = 219;
    frame[rBoss + 16][cBoss + 36] = 219;
    frame[rBoss + 16][cBoss + 37] = 219;
    frame[rBoss + 16][cBoss + 38] = 219;
    frame[rBoss + 16][cBoss + 39] = 219;
    frame[rBoss + 16][cBoss + 40] = 219;
    frame[rBoss + 16][cBoss + 41] = 219;
    frame[rBoss + 16][cBoss + 42] = 219;


}
void draw_fire(unsigned char frame[][1200], int fr, int fc)
{
    frame[fr - 5][fc + 3] = '/';
    frame[fr - 5][fc + 4] = '\\';

    frame[fr - 4][fc + 2] = '/';
    frame[fr - 4][fc + 5] = '\\';

    frame[fr - 3][fc + 1] = '/';
    frame[fr - 3][fc + 6] = '\\';

    frame[fr - 2][fc] = '/';
    frame[fr - 2][fc + 7] = '\\';

    frame[fr - 1][fc] = '/';
    frame[fr - 1][fc + 3] = '/';
    frame[fr - 1][fc + 4] = '\\';
    frame[fr - 1][fc + 7] = '\\';

    frame[fr][fc] = '/';
    frame[fr][fc + 1] = '_';
    frame[fr][fc + 2] = '_';
    frame[fr][fc + 3] = '_';
    frame[fr][fc + 4] = '/';
    frame[fr][fc + 5] = '_';
    frame[fr][fc + 6] = '_';
    frame[fr][fc + 7] = '\\';
    frame[fr][fc + 8] = '_';
    frame[fr][fc + 9] = '_';
    frame[fr][fc + 10] = '_';
    frame[fr][fc + 11] = '\\';
}
void draw_box_closed(unsigned char frame[][1200], int rBox, int cBox)
{
    frame[rBox][cBox] = 201;
    frame[rBox][cBox + 1] = 205;
    frame[rBox][cBox + 2] = 205;
    frame[rBox][cBox + 3] = 205;
    frame[rBox][cBox + 4] = 205;
    frame[rBox][cBox + 5] = 205;
    frame[rBox][cBox + 6] = 205;
    frame[rBox][cBox + 7] = 205;
    frame[rBox][cBox + 8] = 187;

    frame[rBox + 1][cBox] = 186;
    frame[rBox + 1][cBox + 1] = 176;
    frame[rBox + 1][cBox + 2] = 176;
    frame[rBox + 1][cBox + 3] = 176;
    frame[rBox + 1][cBox + 4] = 176;
    frame[rBox + 1][cBox + 5] = 176;
    frame[rBox + 1][cBox + 6] = 176;
    frame[rBox + 1][cBox + 7] = 176;
    frame[rBox + 1][cBox + 8] = 186;

    frame[rBox + 2][cBox] = 204;
    frame[rBox + 2][cBox + 1] = 205;
    frame[rBox + 2][cBox + 2] = 205;
    frame[rBox + 2][cBox + 3] = 219;
    frame[rBox + 2][cBox + 4] = 177;
    frame[rBox + 2][cBox + 5] = 219;
    frame[rBox + 2][cBox + 6] = 205;
    frame[rBox + 2][cBox + 7] = 205;
    frame[rBox + 2][cBox + 8] = 185;

    frame[rBox + 3][cBox] = 186;
    frame[rBox + 3][cBox + 1] = 176;
    frame[rBox + 3][cBox + 2] = 176;
    frame[rBox + 3][cBox + 3] = 176;
    frame[rBox + 3][cBox + 4] = 176;
    frame[rBox + 3][cBox + 5] = 176;
    frame[rBox + 3][cBox + 6] = 176;
    frame[rBox + 3][cBox + 7] = 176;
    frame[rBox + 3][cBox + 8] = 186;

    frame[rBox + 4][cBox] = 200;
    frame[rBox + 4][cBox + 1] = 205;
    frame[rBox + 4][cBox + 2] = 205;
    frame[rBox + 4][cBox + 3] = 205;
    frame[rBox + 4][cBox + 4] = 205;
    frame[rBox + 4][cBox + 5] = 205;
    frame[rBox + 4][cBox + 6] = 205;
    frame[rBox + 4][cBox + 7] = 205;
    frame[rBox + 4][cBox + 8] = 188;
}

void draw_box_half(unsigned char frame[][1200], int rBox, int cBox)
{
    frame[rBox - 1][cBox] = 201;
    frame[rBox - 1][cBox + 1] = 205;
    frame[rBox - 1][cBox + 2] = 205;
    frame[rBox - 1][cBox + 3] = 205;
    frame[rBox - 1][cBox + 4] = 205;
    frame[rBox - 1][cBox + 5] = 205;
    frame[rBox - 1][cBox + 6] = 205;
    frame[rBox - 1][cBox + 7] = 205;
    frame[rBox - 1][cBox + 8] = 187;

    frame[rBox][cBox] = 186;
    frame[rBox][cBox + 1] = 176;
    frame[rBox][cBox + 2] = 176;
    frame[rBox][cBox + 3] = 176;
    frame[rBox][cBox + 4] = 176;
    frame[rBox][cBox + 5] = 176;
    frame[rBox][cBox + 6] = 176;
    frame[rBox][cBox + 7] = 176;
    frame[rBox][cBox + 8] = 186;

    frame[rBox + 1][cBox] = 204;
    frame[rBox + 1][cBox + 1] = 205;
    frame[rBox + 1][cBox + 2] = 205;
    frame[rBox + 1][cBox + 3] = 205;
    frame[rBox + 1][cBox + 4] = 205;
    frame[rBox + 1][cBox + 5] = 205;
    frame[rBox + 1][cBox + 6] = 205;
    frame[rBox + 1][cBox + 7] = 205;
    frame[rBox + 1][cBox + 8] = 185;

    frame[rBox + 2][cBox] = 186;
    frame[rBox + 2][cBox + 1] = 176;
    frame[rBox + 2][cBox + 2] = 176;
    frame[rBox + 2][cBox + 3] = 176;
    frame[rBox + 2][cBox + 4] = 176;
    frame[rBox + 2][cBox + 5] = 176;
    frame[rBox + 2][cBox + 6] = 176;
    frame[rBox + 2][cBox + 7] = 176;
    frame[rBox + 2][cBox + 8] = 186;

    frame[rBox + 3][cBox] = 200;
    frame[rBox + 3][cBox + 1] = 205;
    frame[rBox + 3][cBox + 2] = 205;
    frame[rBox + 3][cBox + 3] = 205;
    frame[rBox + 3][cBox + 4] = 205;
    frame[rBox + 3][cBox + 5] = 205;
    frame[rBox + 3][cBox + 6] = 205;
    frame[rBox + 3][cBox + 7] = 205;
    frame[rBox + 3][cBox + 8] = 188;
}

void draw_box_open(unsigned char frame[][1200], int rBox, int cBox)
{
    frame[rBox - 2][cBox] = 201;
    frame[rBox - 2][cBox + 1] = 205;
    frame[rBox - 2][cBox + 2] = 205;
    frame[rBox - 2][cBox + 3] = 205;
    frame[rBox - 2][cBox + 4] = 205;
    frame[rBox - 2][cBox + 5] = 205;
    frame[rBox - 2][cBox + 6] = 205;
    frame[rBox - 2][cBox + 7] = 205;
    frame[rBox - 2][cBox + 8] = 187;

    frame[rBox - 1][cBox] = 186;
    frame[rBox - 1][cBox + 1] = '$';
    frame[rBox - 1][cBox + 2] = ' ';
    frame[rBox - 1][cBox + 3] = '$';
    frame[rBox - 1][cBox + 4] = ' ';
    frame[rBox - 1][cBox + 5] = '$';
    frame[rBox - 1][cBox + 6] = ' ';
    frame[rBox - 1][cBox + 7] = '$';
    frame[rBox - 1][cBox + 8] = 186;

    frame[rBox][cBox] = 204;
    frame[rBox][cBox + 1] = 205;
    frame[rBox][cBox + 2] = 205;
    frame[rBox][cBox + 3] = 205;
    frame[rBox][cBox + 4] = 205;
    frame[rBox][cBox + 5] = 205;
    frame[rBox][cBox + 6] = 205;
    frame[rBox][cBox + 7] = 205;
    frame[rBox][cBox + 8] = 185;

    frame[rBox + 1][cBox] = 186;
    frame[rBox + 1][cBox + 1] = 176;
    frame[rBox + 1][cBox + 2] = 176;
    frame[rBox + 1][cBox + 3] = 176;
    frame[rBox + 1][cBox + 4] = 176;
    frame[rBox + 1][cBox + 5] = 176;
    frame[rBox + 1][cBox + 6] = 176;
    frame[rBox + 1][cBox + 7] = 176;
    frame[rBox + 1][cBox + 8] = 186;

    frame[rBox + 2][cBox] = 200;
    frame[rBox + 2][cBox + 1] = 205;
    frame[rBox + 2][cBox + 2] = 205;
    frame[rBox + 2][cBox + 3] = 205;
    frame[rBox + 2][cBox + 4] = 205;
    frame[rBox + 2][cBox + 5] = 205;
    frame[rBox + 2][cBox + 6] = 205;
    frame[rBox + 2][cBox + 7] = 205;
    frame[rBox + 2][cBox + 8] = 188;
}

void main()
{
    unsigned char frame[60][1200];

    int health = 10;
    int damagect = 0;
    int gameover = 0;

    int rH = 52, cH = 2;
    float jumpheight = 0;
    float gravity = 0.9;
    int jumpct = 0;
    int camX = 0;
    int camY = 0;

    char heroDir = 0;
    int anim = 0;

    int rE = 32, cE = 50;
    int enemyDir = 1;
    int enemyHealth = 2;
    int enemyAlive = 1;
    //===========================enemy2=========//
    int re2 = 53;
    int ce2 = 210;
    int enemy2Health = 3;
    int enemy2Alive = 1;

    float jumpenemyheight = 0;

    int dire2 = 1;

    int jumpTimer = 0;
    // ================= SHOOTING ENEMY =================
    int re3 = 54;
    int ce3 = 150;

    int shootingEnemyDir = 1;


    int enemyBulletR = re3 + 2;
    int enemyBulletC = ce3 - 1;

    int enemyBulletActive = 0;
    int enemyBulletDir = -1;

    int heroFacing = 1;


    int shootTimer = 0;
    int enemy3Health = 3;
    int enemy3Alive = 1;

    //===========================BIRD=============================
    // bird 1
    int rb1 = 26, cb1 = 20;
    int birdDir1 = 1;
    int birdTimer1 = 0;
    Bomb bomb1;
    bomb1.active = 0;

    // bird 2
    int rb2 = 26, cb2 = 133;
    int birdDir2 = 1;
    int birdTimer2 = 0;
    Bomb bomb2;
    bomb2.active = 0;
    //===========================TRACKER=============================
    int rTracker = 53, cTracker = 130;
    int trackerHealth = 3;
    int trackerAlive = 1;
    int trackerAppear = 0;
    //===========================ASANSAR=============================
    int ra1 = 55, ca1 = 88;
    int asansarDir1 = 1;

    int ra2 = 55, ca2 = 120;
    int asansarDir2 = 1;
    //===========================SINGLEBULLET=============================
    Bullet singlebullet;
    singlebullet.active = 0;
    ////====bullet=================
    Bullet bullets[50];

    for (int i = 0; i < 50; i++)
    {
        bullets[i].active = 0;
    }



    // ===== DOOR VARIABLES =====
    int doorStage = 0;
    int doorAnim = 0;
    // ==========================

    // ===== LASER VARIABLES =====
    int laserRow = 30;
    int laserUpDown = 1;

    int laserActive = 1;
    int LaserCT = 0;

    // ===== KEY VARIABLES =====
    int keyFlag = 0;
    int rkKey = 36;
    int ckKey = 210;
    // =========================

    int isclim = 0;
    // ===== BUG =====
    int rBug = 52, cBug = 230;
    int bugDir = 1;
    int bugAlive = 1;
    int bugAnim = 0;
    ///////////
    ///======================Bigboss===
    int rBoss = 42, cBoss = 350;
    int bossAlive = 1;
    int bossHealth = 10;
    int bossDir = 1;
    ///fireee//////
    int fireR = 0;
    int fireC = 0;
    int fireActive = 0;
    int fireCT = 0;
    /////////box///
    int rBox = 53;
    int cBox = 380;
    int boxAnim = 0;
    int boxCT = 0;

    for (;;)
    {
        while (!_kbhit())
        {
            draw_frame_hidden(frame);

            isclim = onladder(rH, cH);
            if (isclim == 0)
            {
                jumpheight += gravity;
                rH += jumpheight;
            }
            else
            {
                jumpheight = 0;
                jumpct = 0;
            }

            if (rH + 5 >= 57)
            {
                rH = 57 - 5;
                jumpheight = 0;
                jumpct = 0;
            }

            if (cH + 5 >= 29 && cH + 5 <= 31 && rH + 5 >= 52 && rH >= 46)
            {
                cH = 23;
            }

            if (cH + 5 >= 38 && cH + 5 <= 40 && rH + 5 >= 48 && rH >= 42)
            {
                cH = 32;
            }

            if (rH + 6 >= 56 && rH + 6 <= 58 && cH + 5 >= 20 && cH <= 29 && jumpheight >= 0)
            {
                rH = 56 - 6;
                jumpheight = 0;
                jumpct = 0;
            }

            if (rH + 6 >= 52 && rH + 6 <= 55 && cH + 5 >= 29 && cH <= 38 && jumpheight >= 0)
            {
                rH = 52 - 6;
                jumpheight = 0;
                jumpct = 0;
            }

            if (rH + 6 >= 48 && rH + 6 <= 50 && cH + 5 >= 38 && cH <= 70 && jumpheight >= 0)
            {
                rH = 48 - 6;
                jumpheight = 0;
                jumpct = 0;
            }

            if (rH + 6 >= 48 && rH + 6 <= 50 && cH + 4 >= 38 && cH <= 70 && jumpheight >= 0)
            {
                rH = 48 - 6;
                jumpheight = 0;
                jumpct = 0;
            }

            if (rH + 6 >= 51 && rH + 6 <= 53 && cH + 4 >= 70 && cH <= 78 && jumpheight >= 0)
            {
                rH = 51 - 6;
                jumpheight = 0;
                jumpct = 0;
            }

            if (rH + 6 >= 55 && rH + 6 <= 57 && cH + 4 >= 78 && cH <= 86 && jumpheight >= 0)
            {
                rH = 55 - 6;
                jumpheight = 0;
                jumpct = 0;
            }

            if (rH + 6 >= 37 && rH + 6 <= 37 && cH + 4 >= 44 && cH <= 85 && jumpheight >= 0 && isclim == 0)
            {
                rH = 37 - 6;
                jumpheight = 0;
                jumpct = 0;
            }

            if (rH + 6 >= 40 && rH + 6 <= 42 && cH + 4 >= 133 && cH <= 240 && jumpheight >= 0)
            {
                rH = 40 - 6;
                jumpheight = 0;
                jumpct = 0;
            }

            // ========================================= DOOR =========================================
            if (doorStage == 0 && cH >= 170 && cH <= 180 && rH >= 28 && rH <= 42)
            {
                doorStage = 1;
            }
            if (doorStage > 0 && doorStage < 3)
            {
                doorAnim++;
                if (doorAnim >= 5)
                {
                    doorStage++;
                    doorAnim = 0;
                }
            }

            draw_door(frame, doorStage);
            if (doorStage == 0)
            {
                if (cH + 5 >= 175 && cH + 5 <= 183 && rH + 5 >= 30 && rH <= 39)
                {
                    cH = 174;
                }
            }
            // ========================================================================================

            if (cH + 5 >= 181 && cH + 5 <= 183 && rH + 5 >= 11 && rH <= 29)
            {
                cH = 181 - 6;
            }


            if (cH + 5 >= 238 && cH + 5 <= 242 && rH + 5 >= 11 && rH <= 40)
            {
                cH = 232;
            }


            if (cH >= 238 && cH <= 240 && rH + 5 >= 11 && rH <= 40)
            {
                cH = 237;
            }
            // ========================================= LASER =========================================
            LaserCT++;
            if (LaserCT >= 5)
            {
                LaserCT = 0;

                if (laserUpDown == 1)
                {
                    laserRow++;
                    if (laserRow >= 39)
                    {
                        laserUpDown = 0;
                    }
                }
                else
                {
                    laserRow--;
                    if (laserRow <= 30)
                    {
                        laserUpDown = 1;
                        laserRow = 30;
                        if (laserActive == 1)
                        {
                            laserActive = 2;
                        }
                        else
                        {
                            laserActive = 1;
                        }
                    }
                }
            }
            //////////
            //
            // ===== BUG =====
            if (bugAlive == 1)
            {
                move_bug(cBug, bugDir, bugAnim);
                draw_bug(frame, rBug, cBug, bugAnim);


                if (rH + 6 >= rBug && rH + 6 <= rBug + 1 &&
                    cH + 4 >= cBug && cH <= cBug + 3 &&
                    jumpheight > 0)
                {
                    bugAlive = 0;
                    jumpheight = -2;
                    jumpct = 1;
                }

                else if (damagect == 0 && cH + 5 >= cBug && cH <= cBug + 3 && rH + 5 >= rBug && rH <= rBug + 2)
                {
                    health--;
                    damagect = 4;
                }
            }

            // ===== CUBE COLLISION =====

            if (rH + 6 >= 55 && rH + 6 <= 57 && cH + 4 >= 235 && cH <= 265 && jumpheight >= 0)
            {
                rH = 55 - 6;
                jumpheight = 0;
                jumpct = 0;
            }
            //
            if (cH + 5 >= 235 && cH + 5 <= 238 && rH + 5 >= 55 && rH <= 57)
            {
                cH = 229;
            }
            //
            if (cH >= 265 && cH <= 268 && rH + 5 >= 55 && rH <= 57)
            {
                cH = 266;
            }
            //=========================== // —”„ «··Ì“—===========================================
            draw_laser(frame, laserRow, laserUpDown, laserActive);

            if (damagect == 0)
            {
                for (int r = rH; r <= rH + 5; r++)
                {
                    for (int c = cH; c <= cH + 5; c++)
                    {
                        if (frame[r][c] == '|')
                        {
                            health -= 2;
                            damagect = 4;
                            break;
                        }
                    }
                }
            }
            // ========================================================================================
            // ========================================= KEY ====================================

            if (keyFlag == 0)
            {
                draw_key(frame, rkKey, ckKey);
            }

            if (keyFlag == 0 && cH + 5 >= ckKey && cH <= ckKey + 12 && rH + 5 >= rkKey && rH <= rkKey + 3)
            {
                keyFlag = 1;
            }
            // ========================================BOX================================================

            if (cH + 5 >= cBox && cH <= cBox + 8 && rH + 5 >= rBox && rH <= rBox + 4 && keyFlag == 1)
            {
                boxCT++;
                if (boxCT >= 10 && boxAnim < 2)
                {
                    boxCT = 0;
                    boxAnim++;
                }
            }

            if (boxAnim == 0)
            {
                draw_box_closed(frame, rBox, cBox);
            }
            if (boxAnim == 1)
            {
                draw_box_half(frame, rBox, cBox);
            }
            if (boxAnim == 2)
            {
                draw_box_open(frame, rBox, cBox);
                print_frame(frame, camX, camY, health, keyFlag);
                Sleep(500);

                for (int r = 0; r < 60; r++)
                {
                    for (int c = 0; c < 1200; c++)
                    {
                        frame[r][c] = ' ';
                    }

                }


                frame[10][40] = 201;
                frame[10][41] = 205;
                frame[10][42] = 205;
                frame[10][43] = 205;
                frame[10][44] = 205;
                frame[10][45] = 205;
                frame[10][46] = 205;
                frame[10][47] = 205;
                frame[10][48] = 205;
                frame[10][49] = 205;
                frame[10][50] = 205;
                frame[10][51] = 205;
                frame[10][52] = 205;
                frame[10][53] = 205;
                frame[10][54] = 205;
                frame[10][55] = 205;
                frame[10][56] = 205;
                frame[10][57] = 205;
                frame[10][58] = 205;
                frame[10][59] = 205;
                frame[10][60] = 205;
                frame[10][61] = 205;
                frame[10][62] = 205;
                frame[10][63] = 205;
                frame[10][64] = 205;
                frame[10][65] = 205;
                frame[10][66] = 205;
                frame[10][67] = 205;
                frame[10][68] = 205;
                frame[10][69] = 205;
                frame[10][70] = 205;
                frame[10][71] = 205;
                frame[10][72] = 205;
                frame[10][73] = 205;
                frame[10][74] = 205;
                frame[10][75] = 205;
                frame[10][76] = 205;
                frame[10][77] = 205;
                frame[10][78] = 205;
                frame[10][79] = 205;
                frame[10][80] = 187;

                frame[11][40] = 186;
                frame[11][80] = 186;

                frame[12][40] = 186;
                frame[12][80] = 186;

                frame[13][40] = 186;
                frame[13][53] = 219;
                frame[13][54] = 219;
                frame[13][55] = 219;
                frame[13][56] = 219;
                frame[13][57] = 219;
                frame[13][58] = 219;
                frame[13][59] = 219;
                frame[13][60] = 219;
                frame[13][61] = 219;
                frame[13][62] = 219;
                frame[13][63] = 219;
                frame[13][64] = 219;
                frame[13][65] = 219;
                frame[13][66] = 219;
                frame[13][67] = 219;
                frame[13][68] = 219;
                frame[13][80] = 186;

                frame[14][40] = 186;
                frame[14][53] = 'Y';
                frame[14][55] = 'O';
                frame[14][56] = 'U';
                frame[14][58] = 'W';
                frame[14][59] = 'I';
                frame[14][60] = 'N';
                frame[14][61] = '!';
                frame[14][80] = 186;

                frame[15][40] = 186;
                frame[15][53] = 219;
                frame[15][54] = 219;
                frame[15][55] = 219;
                frame[15][56] = 219;
                frame[15][57] = 219;
                frame[15][58] = 219;
                frame[15][59] = 219;
                frame[15][60] = 219;
                frame[15][61] = 219;
                frame[15][62] = 219;
                frame[15][63] = 219;
                frame[15][64] = 219;
                frame[15][65] = 219;
                frame[15][66] = 219;
                frame[15][67] = 219;
                frame[15][68] = 219;
                frame[15][80] = 186;

                frame[16][40] = 186;
                frame[16][80] = 186;

                frame[17][40] = 186;
                frame[17][80] = 186;

                frame[18][40] = 200;
                frame[18][41] = 205;
                frame[18][42] = 205;
                frame[18][43] = 205;
                frame[18][44] = 205;
                frame[18][45] = 205;
                frame[18][46] = 205;
                frame[18][47] = 205;
                frame[18][48] = 205;
                frame[18][49] = 205;
                frame[18][50] = 205;
                frame[18][51] = 205;
                frame[18][52] = 205;
                frame[18][53] = 205;
                frame[18][54] = 205;
                frame[18][55] = 205;
                frame[18][56] = 205;
                frame[18][57] = 205;
                frame[18][58] = 205;
                frame[18][59] = 205;
                frame[18][60] = 205;
                frame[18][61] = 205;
                frame[18][62] = 205;
                frame[18][63] = 205;
                frame[18][64] = 205;
                frame[18][65] = 205;
                frame[18][66] = 205;
                frame[18][67] = 205;
                frame[18][68] = 205;
                frame[18][69] = 205;
                frame[18][70] = 205;
                frame[18][71] = 205;
                frame[18][72] = 205;
                frame[18][73] = 205;
                frame[18][74] = 205;
                frame[18][75] = 205;
                frame[18][76] = 205;
                frame[18][77] = 205;
                frame[18][78] = 205;
                frame[18][79] = 205;
                frame[18][80] = 188;

                print_frame(frame, 0, 0, health, keyFlag);
                Sleep(3000);
                gameover = 1;
            }
            // ========================================= ÷—— «·‘Êﬂ ==========================================
            if (rH + 6 >= 57 && cH >= 88 && cH <= 131)
            {
                if (damagect == 0)
                {
                    health--;
                    damagect = 4;
                }
            }
            if (damagect > 0)
            {
                damagect--;
            }
            if (health <= 0)
            {
                gameover = 1;
            }


            // ========================================= ASANSAR =========================================
            //     «·√”«‰”Ì— «·«Ê·
            if (rH + 6 >= ra1 && rH + 6 <= ra1 + 2 && cH + 4 >= ca1 && cH <= ca1 + 12 && jumpheight >= 0)
            {
                rH = ra1 - 6;
                jumpheight = 0;
                jumpct = 0;
                if (asansarDir1 == 1)
                {
                    cH += 1;
                }
                else
                {
                    cH -= 1;
                }
            }
            //     «·√”«‰”Ì— «· «‰Ì
            if (rH + 6 >= ra2 && rH + 6 <= ra2 + 2 && cH + 4 >= ca2 && cH <= ca2 + 12 && jumpheight >= 0)
            {
                rH = ra2 - 6;
                jumpheight = 0;
                jumpct = 0;
                if (asansarDir2 == 1)
                {
                    rH += 1;
                }
                else
                {
                    rH -= 1;
                }
            }

            move_asansar1(ca1, asansarDir1);
            asansar1(frame, ra1, ca1);
            move_asansar2(ra2, asansarDir2);
            asansar2(frame, ra2, ca2);

            // =========================================== ENEMY ==========================================
            if (enemyAlive == 1)
            {
                MoveEnemy(cE, enemyDir);
                draw_enemy(frame, rE, cE);
            }
            if (enemy2Alive == 1)
            {
                move_jump_enemy(re2, ce2, jumpenemyheight, dire2, jumpTimer);
                draw_jump_enemy(frame, re2, ce2);
            }
            // ========================================= ÷—— «·«‰„Ì —ﬁ„ 1 ==========================================
            if (enemyAlive == 1 &&
                damagect == 0 &&
                cH + 5 >= cE && cH <= cE + 5 &&
                rH + 5 >= rE && rH <= rE + 4)
            {
                health--;
                damagect = 4;
            }
            //========================================= ÷—— «·«‰„Ì —ﬁ„ 2 ==========================================
            if (enemy2Alive == 1 &&
                damagect == 0 &&
                cH + 5 >= ce2 &&
                cH <= ce2 + 5 &&
                rH + 5 >= re2 &&
                rH <= re2 + 3)
            {
                health--;

                damagect = 4;
            }
            // ========================================= SHOOTING ENEMY ==========================================
            if (enemy3Alive == 1)
            {
                move_shooting_enemy(ce3, shootingEnemyDir);

                draw_shooting_enemy(frame, re3, ce3);
            }
            // ================= ENEMY SHOOT =================

            shootTimer++;

            if (shootTimer >= 25)
            {
                shootTimer = 0;

                if (enemyBulletActive == 0)
                {
                    enemyBulletActive = 1;

                    enemyBulletR = re3 + 2;


                    if (cH < ce3)
                    {
                        enemyBulletDir = -1;
                        enemyBulletC = ce3 - 1;
                    }
                    else
                    {
                        enemyBulletDir = 1;
                        enemyBulletC = ce3 + 6;
                    }
                }
            }
            // ================= ENEMY BULLET DAMAGE =================

            if (enemyBulletActive == 1)
            {
                if (enemyBulletC >= cH &&
                    enemyBulletC <= cH + 5 &&
                    enemyBulletR >= rH &&
                    enemyBulletR <= rH + 5)
                {
                    enemyBulletActive = 0;

                    if (damagect == 0)
                    {
                        health--;

                        damagect = 4;
                    }
                }
            }

            // =========================== BIRD 1 =======================
            move_bird1(cb1, birdDir1);
            draw_bird(frame, rb1, cb1);

            birdTimer1++;
            if (birdTimer1 >= 20 && bomb1.active == 0)
            {
                birdTimer1 = 0;
                bomb1.active = 1;
                bomb1.r = rb1 + 2;
                bomb1.c = cb1 + 1;
            }

            move_bomb(bomb1, frame);
            draw_bomb(frame, bomb1);

            // ÷—— «·ﬁ‰»·… ⁄·Ï «·ÂÌ—Ê
            if (bomb1.active == 1 &&
                bomb1.c >= cH && bomb1.c <= cH + 5 &&
                bomb1.r >= rH && bomb1.r <= rH + 5)
            {
                bomb1.active = 0;
                if (damagect == 0)
                {
                    health--;
                    damagect = 4;
                }
            }

            // =========================== BIRD 2 =======================
            move_bird2(cb2, birdDir2);
            draw_bird(frame, rb2, cb2);

            birdTimer2++;
            if (birdTimer2 >= 20 && bomb2.active == 0)
            {
                birdTimer2 = 0;
                bomb2.active = 1;
                bomb2.r = rb2 + 2;
                bomb2.c = cb2 + 1;
            }

            move_bomb(bomb2, frame);
            draw_bomb(frame, bomb2);

            // ÷—— «·ﬁ‰»·… ⁄·Ï «·ÂÌ—Ê
            if (bomb2.active == 1 &&
                bomb2.c >= cH && bomb2.c <= cH + 5 &&
                bomb2.r >= rH && bomb2.r <= rH + 5)
            {
                bomb2.active = 0;
                if (damagect == 0)
                {
                    health--;
                    damagect = 4;
                }
            }
            // ======================================= TRACKER =======================================
            if (cH >= 170 && rH <= 53)
            {
                trackerAppear = 1;
            }

            if (trackerAppear == 1 && trackerAlive == 1)
            {
                move_tracker(cTracker, cH);
                draw_tracker(frame, rTracker, cTracker);

                // damage
                if (damagect == 0 &&
                    cH + 5 >= cTracker && cH <= cTracker + 4 &&
                    rH + 5 >= rTracker && rH <= rTracker + 3)
                {
                    health--;

                    damagect = 4;
                }
            }
            //========================================= DRAW HERO ==========================================
            if (isclim == 1)
            {
                draw_hero_back(frame, rH, cH);
            }
            else
            {
                if (jumpheight < 0)
                {
                    draw_hero_jump1(frame, rH, cH);
                }
                else
                {
                    draw_hero_jump2(frame, rH, cH);
                }
            }
            if (isclim == 0 && jumpct == 0)
            {
                draw_hero_face(frame, rH, cH);
            }

            // ========================================= CAMERA CONTROL ==========================================
            camY = rH - 15;
            if (camY < 0)
            {
                camY = 0;
            }
            if (camY > 60 - 30)
            {
                camY = 60 - 30;
            }
            camX = cH - 60;
            if (camX < 0)
            {
                camX = 0;
            }
            if (camX > 1200 - 120)
            {
                camX = 1200 - 120;
            }
            //========================================= BULLETS ==========================================
            for (int i = 0; i < 50; i++)
            {
                if (bullets[i].active == 1)
                {
                    int nextC = bullets[i].c + bullets[i].dir * 2;
                    int r = bullets[i].r;

                    // hit enemy first
                    if (enemyAlive == 1 &&
                        nextC >= cE && nextC <= cE + 5 &&
                        r >= rE && r <= rE + 4)
                    {
                        bullets[i].active = 0;
                        enemyHealth--;

                        if (enemyHealth <= 0)
                        {
                            enemyAlive = 0;
                        }
                    }
                    else if (enemy2Alive == 1 &&
                        nextC >= ce2 && nextC <= ce2 + 5 &&
                        r >= re2 && r <= re2 + 3)
                    {
                        bullets[i].active = 0;

                        enemy2Health--;

                        if (enemy2Health <= 0)
                        {
                            enemy2Alive = 0;
                        }
                    }
                    else if (enemy3Alive == 1 &&
                        nextC >= ce3 && nextC <= ce3 + 5 &&
                        r >= re3 && r <= re3 + 3)
                    {
                        bullets[i].active = 0;

                        enemy3Health--;

                        if (enemy3Health <= 0)
                        {
                            enemy3Alive = 0;
                        }
                    }
                    else if (trackerAlive == 1 &&
                        nextC >= cTracker && nextC <= cTracker + 4 &&
                        r >= rTracker && r <= rTracker + 3)
                    {
                        bullets[i].active = 0;
                        trackerHealth--;

                        if (trackerHealth <= 0)
                        {
                            trackerAlive = 0;
                        }
                    }
                    ///
                    else if (bossAlive == 1 && nextC >= cBoss && nextC <= cBoss + 42 && r >= rBoss - 4 && r <= rBoss + 16)
                    {
                        bullets[i].active = 0;
                        bossHealth--;
                        if (bossHealth <= 0)
                        {
                            bossAlive = 0;

                        }
                    }
                    else if (frame[r][nextC] != ' ')
                    {
                        bullets[i].active = 0;
                    }
                    else
                    {
                        bullets[i].c = nextC;
                    }
                }
            }
            for (int i = 0; i < 50; i++)
            {
                if (bullets[i].active == 1)
                {
                    if (bullets[i].dir == 1)
                    {
                        frame[bullets[i].r][bullets[i].c] = '>';
                    }
                    else
                    {
                        frame[bullets[i].r][bullets[i].c] = '<';
                    }
                }
            }
            //=============enemy shoot========================
            if (enemy3Alive == 1)
            {
                move_enemy_bullet(enemyBulletR, enemyBulletC, enemyBulletActive, enemyBulletDir, frame);
                // draw bullet
                if (enemyBulletActive == 1)
                {
                    if (enemyBulletDir == 1)
                    {
                        frame[enemyBulletR][enemyBulletC] = '>';
                    }
                    else
                    {
                        frame[enemyBulletR][enemyBulletC] = '<';
                    }
                }
            }////biggggggggbossss//////////
           /////////////////////////
            if (bossAlive == 1)
            {
                cBoss += bossDir;
                if (cBoss <= 300)
                {
                    bossDir = 1;
                }
                if (cBoss >= 350)
                {
                    bossDir = -1;
                }

                draw_boss(frame, rBoss, cBoss);


                fireCT++;
                if (fireCT >= 20 && fireActive == 0)
                {
                    fireCT = 0;
                    fireActive = 1;
                    fireR = rBoss;
                    fireC = cBoss + 1;
                }
            }

            if (fireActive == 1)
            {
                fireR += 1;
                fireC -= 2;

                if (fireR >= 57)
                {
                    fireActive = 0;
                }

                if (fireActive == 1)
                {

                    draw_fire(frame, fireR, fireC);

                }
                if (fireActive == 1 && fireC >= cH && fireC <= cH + 11 && fireR >= rH && fireR <= rH + 5)
                {
                    fireActive = 0;
                    if (damagect == 0)
                    {
                        health -= 2;
                        damagect = 4;
                    }
                }
            }
            // ========================================= single bullet =========================================
            if (singlebullet.active == 1)
            {
                singlebullet.c += (singlebullet.dir * 2);


                if (singlebullet.c < 1 || singlebullet.c > 1190)
                {
                    singlebullet.active = 0;
                }


                else if (enemyAlive == 1 &&
                    singlebullet.c >= cE && singlebullet.c <= cE + 5 &&
                    singlebullet.r >= rE && singlebullet.r <= rE + 4)
                {
                    singlebullet.active = 0;
                    enemyHealth--;

                    if (enemyHealth <= 0)
                    {
                        enemyAlive = 0;
                    }
                }


                else if (enemy2Alive == 1 &&
                    singlebullet.c >= ce2 && singlebullet.c <= ce2 + 5 &&
                    singlebullet.r >= re2 && singlebullet.r <= re2 + 3)
                {
                    singlebullet.active = 0;
                    enemy2Health--;

                    if (enemy2Health <= 0)
                    {
                        enemy2Alive = 0;
                    }
                }


                else if (enemy3Alive == 1 &&
                    singlebullet.c >= ce3 && singlebullet.c <= ce3 + 5 &&
                    singlebullet.r >= re3 && singlebullet.r <= re3 + 3)
                {
                    singlebullet.active = 0;
                    enemy3Health--;

                    if (enemy3Health <= 0)
                    {
                        enemy3Alive = 0;
                    }
                }


                else if (trackerAlive == 1 &&
                    singlebullet.c >= cTracker && singlebullet.c <= cTracker + 4 &&
                    singlebullet.r >= rTracker && singlebullet.r <= rTracker + 3)
                {
                    singlebullet.active = 0;
                    trackerHealth--;
                    if (trackerHealth <= 0)
                    {
                        trackerAlive = 0;
                    }
                }


                else if (frame[singlebullet.r][singlebullet.c] != ' ')
                {
                    singlebullet.active = 0;
                }


                else
                {
                    frame[singlebullet.r][singlebullet.c] = '-';
                }
            }
            // ========================================= PRINT FRAME ==========================================
            print_frame(frame, camX, camY, health, keyFlag);
            Sleep(200);
        }

        if (gameover == 1)
        {
            cout << ' ' << "Game Over!" << endl;
            break;
        }



        heroDir = _getch();
        if (heroDir == 'd')
        {
            heroFacing = 1;
        }
        if (heroDir == 'a')
        {
            heroFacing = -1;
        }
        if (heroDir == 'f')
        {
            for (int i = 0; i < 50; i++)
            {
                if (bullets[i].active == 0)
                {
                    bullets[i].active = 1;
                    bullets[i].r = rH + 2;

                    bullets[i].dir = heroFacing;

                    if (heroFacing == 1)
                    {
                        bullets[i].c = cH + 6;
                    }
                    else
                    {
                        bullets[i].c = cH - 1;
                    }
                    break;
                }
            }
        }
        if (heroDir == 'r')
        {

            if (singlebullet.active == 0)
            {
                singlebullet.active = 1;
                singlebullet.r = rH + 3;
                singlebullet.dir = heroFacing;
                if (singlebullet.dir == 1)
                {
                    singlebullet.c = cH + 6;
                }
                else
                {
                    singlebullet.c = cH - 1;
                }
            }
        }
        isclim = onladder(rH, cH);

        MoveHero(rH, cH, heroDir, jumpheight, jumpct, isclim);

        if (cH >= 238 && cH <= 240 && rH + 5 >= 11 && rH <= 40)
        {
            cH = 237;
        }

        //selem
        if (cH + 5 >= 20 && cH <= 20 && rH + 5 >= 56 && rH <= 58)
        {
            cH = 20 - 5;
        }

        if (cH + 5 >= 29 && cH <= 29 && rH + 5 >= 52 && rH <= 56)
        {
            cH = 29 - 5;
        }

        if (cH + 5 >= 38 && cH <= 38 && rH + 5 >= 48 && rH <= 52)
        {
            cH = 38 - 5;
        }

        if (cH <= 70 && cH >= 68 && rH + 5 >= 48 && rH <= 51)
        {
            cH = 70;
        }

        if (cH <= 78 && cH >= 76 && rH + 5 >= 51 && rH <= 55)
        {
            cH = 78;
        }

        if (cH <= 86 && cH >= 84 && rH + 5 >= 55 && rH <= 58)
        {
            cH = 86;
        }

        if (cH + 5 >= 85 && cH + 5 <= 88 && rH >= 10 && rH <= 32)
        {
            cH = 79;
        }

        if (rH < 0)
        {
            rH = 0;
        }
        if (rH > 60 - 6)
        {
            rH = 60 - 6;
        }
        if (cH < 0)
        {
            cH = 0;
        }
        if (cH > 1200 - 12)
        {
            cH = 1200 - 12;
        }



    }
}
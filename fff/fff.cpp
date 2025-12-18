#include <iostream>
#include <windows.h>
using namespace std;

void gotoxy(int x, int y)
{
    if (x < 0 || y < 0)
    {
        cout << "Incorrect input" << endl;
        return;
    }

    COORD pos;
    pos.X = x;
    pos.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
}

struct Coord
{
    int x;
    int y;
};

class MyRectangle
{
private:
    int  width;
    int  height;
    char symbol;
    Coord pos;

public:
    MyRectangle()
    {
        width = 0;
        height = 0;
        symbol = '#';
        pos.x = 0;
        pos.y = 0;
    }

    MyRectangle(int size)
    {
        width = size;
        height = size;
        symbol = '*';
        pos.x = 0;
        pos.y = 0;
    }

    MyRectangle(int w, int h)
    {
        width = w;
        height = h;
        symbol = '*';
        pos.x = 0;
        pos.y = 0;
    }

    void PrintMyRectangle()
    {
        for (size_t i = 0; i < height; i++)
        {
            gotoxy(pos.x, pos.y + i);
            for (size_t j = 0; j < width; j++)
            {
                cout << symbol << " ";
            }
            cout << endl;
        }

    }

    void ChangeSize(int change_h, int change_w)
    {
        if (change_h < 0 || change_w < 0)
        {
            cout << "Incorrect input" << endl;
        }
        height = change_h;
        width = change_w;
    }
    void SetPosition(int x, int y)
    { 
		pos.x = x;
		pos.y = y;

    }
};

int main()
{
    MyRectangle mr;
    mr.ChangeSize(7, 9);
	mr.SetPosition(10, 10);
	mr.PrintMyRectangle();   

}
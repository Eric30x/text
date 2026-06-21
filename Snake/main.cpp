#include <iostream>
#include <vector>
#include <conio.h>
#include <windows.h>
#include <cstdlib>
#include <ctime>
using namespace std;

// 游戏区域大小
const int WIDTH = 20;
const int HEIGHT = 15;

// 方向
enum Direction { UP, DOWN, LEFT, RIGHT };

// 坐标
struct Point {
    int x, y;
};

// 游戏状态
vector<Point> snake;      // 蛇的身体
Point food;               // 食物位置
Direction dir = RIGHT;    // 当前方向
int score = 0;            // 分数
bool gameOver = false;    // 游戏是否结束

// 移动光标到指定位置
void gotoxy(int x, int y) {
    COORD coord = { (SHORT)x, (SHORT)y };
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

// 隐藏光标
void hideCursor() {
    CONSOLE_CURSOR_INFO info = { 1, FALSE };
    SetConsoleCursorInfo(GetStdHandle(STD_OUTPUT_HANDLE), &info);
}

// 生成食物
void generateFood() {
    while (true) {
        food = { rand() % WIDTH, rand() % HEIGHT };
        bool onSnake = false;
        for (auto& s : snake) {
            if (s.x == food.x && s.y == food.y) {
                onSnake = true;
                break;
            }
        }
        if (!onSnake) break;
    }
}

// 绘制游戏画面
void draw() {
    gotoxy(0, 0);

    for (int y = 0; y < HEIGHT; y++) {
        for (int x = 0; x < WIDTH; x++) {
            if (x == 0 || x == WIDTH - 1 || y == 0 || y == HEIGHT - 1) {
                cout << "#";
            } else if (x == food.x && y == food.y) {
                cout << "*";
            } else {
                bool isBody = false;
                for (auto& s : snake) {
                    if (s.x == x && s.y == y) {
                        isBody = true;
                        break;
                    }
                }
                if (isBody) {
                    cout << "O";
                } else {
                    cout << " ";
                }
            }
        }
        cout << endl;
    }
    cout << "Score: " << score << endl;
}

// 处理输入
void input() {
    if (_kbhit()) {
        switch (_getch()) {
            case 'w': case 'W': case 72: if (dir != DOWN) dir = UP; break;
            case 's': case 'S': case 80: if (dir != UP) dir = DOWN; break;
            case 'a': case 'A': case 75: if (dir != RIGHT) dir = LEFT; break;
            case 'd': case 'D': case 77: if (dir != LEFT) dir = RIGHT; break;
            case 27: gameOver = true; break;  // ESC 退出
        }
    }
}

// 游戏逻辑
void logic() {
    Point newHead = snake[0];

    switch (dir) {
        case UP:    newHead.y--; break;
        case DOWN:  newHead.y++; break;
        case LEFT:  newHead.x--; break;
        case RIGHT: newHead.x++; break;
    }

    // 撞墙检测
    if (newHead.x <= 0 || newHead.x >= WIDTH - 1 ||
        newHead.y <= 0 || newHead.y >= HEIGHT - 1) {
        gameOver = true;
        return;
    }

    // 撞自己检测
    for (auto& s : snake) {
        if (newHead.x == s.x && newHead.y == s.y) {
            gameOver = true;
            return;
        }
    }

    snake.insert(snake.begin(), newHead);

    // 吃食物
    if (newHead.x == food.x && newHead.y == food.y) {
        score += 10;
        generateFood();
    } else {
        snake.pop_back();
    }
}

// 初始化游戏
void init() {
    snake.clear();
    snake.push_back({ WIDTH / 2, HEIGHT / 2 });
    snake.push_back({ WIDTH / 2 - 1, HEIGHT / 2 });
    snake.push_back({ WIDTH / 2 - 2, HEIGHT / 2 });
    dir = RIGHT;
    score = 0;
    gameOver = false;
    generateFood();
}

int main() {
    srand((unsigned)time(0));
    hideCursor();

    while (true) {
        init();

        while (!gameOver) {
            draw();
            input();
            logic();
            Sleep(200);
        }

        // 游戏结束
        gotoxy(0, HEIGHT + 1);
        cout << "Game Over! Final Score: " << score << endl;
        cout << "Press R to restart, ESC to exit..." << endl;

        while (true) {
            if (_kbhit()) {
                char key = _getch();
                if (key == 'r' || key == 'R') break;      // 重新开始
                if (key == 27) return 0;                    // ESC 退出
            }
            Sleep(100);
        }
    }

    return 0;
}

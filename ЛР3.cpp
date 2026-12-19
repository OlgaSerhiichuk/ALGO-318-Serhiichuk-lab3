#include <iostream>
#include <cmath>
using namespace std;

// --- декларації ---
bool readReal(double& v);        // введення дійсного з перевіркою
bool inFigure(double x, double y); // належність точки фігурі (вар.27)
void task_if38();                // If38
void task_if31();                // If31
void task_if27();                // If27
void task_geom();                // геометрія

int main() {
    int menu = 0;
    do {                          // цикл з післяумовою - меню крутиться до -1
        cout << "\n1 - If38\n2 - If31\n3 - If27\n4 - geometry\n-1 - exit\n> ";
        if (!(cin >> menu)) {     // ввели не число
            cin.clear(); cin.ignore(10000, '\n');
            menu = 0; continue;
        }
        switch (menu) {           // інструкція вибору
        case 1: task_if38(); break;
        case 2: task_if31(); break;
        case 3: task_if27(); break;
        case 4: task_geom(); break;
        case -1: cout << "Exit..." << endl; break;
        default: cout << "Wrong task!" << endl;
        }
    } while (menu != -1);
    return 0;
}

// --- визначення ---
bool readReal(double& v) {
    cin >> v;
    if (cin.fail()) { cin.clear(); cin.ignore(10000, '\n'); return false; }
    if (v < -100 || v > 100) return false;   // обмеження з методички
    return true;
}

void task_if38() {
    cout << "If38: r = x^2-4 (x<-2); x (-2<=x<=2); 4 (x>2)" << endl;
    double x, r;
    cout << "x = ";
    if (!readReal(x)) { cout << "Некоректнi данi!" << endl; return; }
    if (x < -2)      r = x * x - 4;   // перша гілка
    else if (x <= 2) r = x;           // друга (тут уже x >= -2)
    else             r = 4;           // третя
    cout << "r(x) = " << r << endl;
}

void task_if31() {
    cout << "If31: g = x+1 (x<-1); x^2-1 (-1<=x<=1); 3 (x>1)" << endl;
    double x, g;
    cout << "x = ";
    if (!readReal(x)) { cout << "Некоректнi данi!" << endl; return; }
    if (x < -1)      g = x + 1;
    else if (x <= 1) g = x * x - 1;
    else             g = 3;
    cout << "g(x) = " << g << endl;
}

void task_if27() {
    cout << "If27: f = 0 (x<0); 1 ([0,1),[2,3)...); -1 ([1,2),[3,4)...)" << endl;
    double x;
    cout << "x = ";
    if (!readReal(x)) { cout << "Некоректнi данi!" << endl; return; }
    int f;
    if (x < 0) f = 0;
    else {
        int k = (int)floor(x);        // номер одиничного інтервалу
        f = (k % 2 == 0) ? 1 : -1;    // парний інтервал -> 1
    }
    cout << "f(x) = " << f << endl;
}

bool inFigure(double x, double y) {
    // !!! умова варіанта 27 - замінити на свою з табл.2
    double r2 = x * x + y * y;
    return (x >= 0 && y >= 0 && r2 >= 1 && r2 <= 4);
}

void task_geom() {
    cout << "Geometry (var.27)" << endl;
    double x, y;
    cout << "x, y = ";
    if (!(cin >> x >> y)) { cin.clear(); cin.ignore(10000, '\n');
        cout << "Не числовi данi!" << endl; return; }
    if (inFigure(x, y)) cout << "Точка належить темнiй областi." << endl;
    else                cout << "Точка НЕ належить областi." << endl;
}
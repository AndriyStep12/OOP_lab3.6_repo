#include <iostream>
#include <windows.h>
#include "B1.h"
#include "B2.h"
#include "D1.h"
#include "D2.h"
#include "D3.h"

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    B1 b1(10);
    cout << "B1 b1(10);" << endl;
    cout << "sizeof(B1) = " << sizeof(B1) << endl;
    cout << endl << "Ієрархія класу B1: " << endl;
    b1.show_B1();

    B2 b2(20);
    cout << "B2 b2(20);" << endl;
    cout << "sizeof(B2) = " << sizeof(B2) << endl;
    cout << endl << "Ієрархія класу B2: " << endl;
    b2.show_B2();

    D1 d1(100, 10);
    cout << "D1 d1(100, 10);" << endl;
    cout << "sizeof(D1) = " << sizeof(D1) << endl;
    cout << endl << "Ієрархія класу D1: " << endl;
    d1.show_D1();

    D2 d2(200, 20);
    cout << "D2 d2(200, 20);" << endl;
    cout << "sizeof(D2) = " << sizeof(D2) << endl;
    cout << endl << "Ієрархія класу D2: " << endl;
    d2.show_D2();

    D3 d3(300, 100, 10, 200, 20);
    cout << "D3 d3(300, 100, 10, 200, 20);" << endl;
    cout << "sizeof(D3) = " << sizeof(D3) << endl;
    cout << endl << "Ієрархія класу D3: " << endl;
    d3.show_D3();

    return 0;
}
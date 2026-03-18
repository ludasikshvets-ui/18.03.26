#include <iostream>
using namespace std;

void line(char symb, int count) {//порожня функція
    for (int i = 0; i < count; ++i) cout << symb;
    cout << endl;
}

int main()
{
    system("chcp 1251>null");
    cout << "\033[4mЗнайомство з функціями\033[0m\n";

    //Функція, яка малює лінію з символа - symb, довжиною count
    line('+', 10);
    line('#', 15);
    char symb = '@';
    int count = 5;
    line(symb, count);

    return 0;
}
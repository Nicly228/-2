#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    cout << "Завдання 1. Integer15" << endl;
    int number, hundreds, tens, units, result_num;
    cout << "number = ";
    cin >> number;
    hundreds = number / 100;
    tens = (number / 10) % 10;
    units = number % 10;
    result_num = tens * 100 + hundreds * 10 + units;
    cout << "result = " << result_num << endl;

    cout << "\nЗавдання 2. Boolean36" << endl;
    int x1, y1, x2, y2;
    cout << "x1 y1 = ";
    cin >> x1 >> y1;
    cout << "x2 y2 = ";
    cin >> x2 >> y2;
    bool can_king_move = (abs(x1 - x2) <= 1) && (abs(y1 - y2) <= 1) && !((x1 == x2) && (y1 == y2));
    cout << "can move: " << boolalpha << can_king_move << endl;

    cout << "\nЗавдання 3. Вираз 2" << endl;
    const double pi = 3.141592653589793;
    double x, num, denom, sin_val, log5_x, y;
    cout << "x = ";
    cin >> x;
    num = exp(x + 0.5) * sqrt(fabs(x - tan(x + 13.0 * pi / 180.0) + 25.0));
    sin_val = sin(pow(x, 3));
    log5_x = log(fabs(x)) / log(5.0);
    denom = cbrt(pow(sin_val, 2)) * log5_x;
    y = num / denom;
    cout << "y = " << y << endl;

    return 0;
}
#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main() {
    setlocale(LC_ALL, "RU");
    // Задание 1. Идентификация магического числа
    {
        cout << "Задание 1" << endl;
        cout << "Угадайте число.\nИспользуйте 'bol' (больше), 'men' (меньше), 'delit' (делится), 'eto' ('это', для ответа)" << endl;
        string q;
        while (getline(cin, q)) {
            int n = 0;
            for (int i = 0; i < (int)q.length(); i++) {
                if (q[i] >= '0' && q[i] <= '9') {
                    n = n * 10 + (q[i] - '0');
                }
            }

            // выход: "это 42", "Это 42", "eto 42"
            if (q.find("это 42") != string::npos ||
                q.find("Это 42") != string::npos ||
                q.find("eto 42") != string::npos) {
                cout << "Угадано!" << endl;
                break;
            }

            // делится?
            if (q.find("делится") != string::npos ||
                q.find("Делится") != string::npos ||
                q.find("делит") != string::npos ||
                q.find("delit") != string::npos ||
                q.find("div") != string::npos) {
                cout << (n != 0 && 42 % n == 0 ? "да" : "нет") << endl;
            }
            // больше?
            else if (q.find("больше") != string::npos ||
                q.find("Больше") != string::npos ||
                q.find("бол") != string::npos ||
                q.find("bol") != string::npos ||
                q.find("more") != string::npos) {
                cout << (42 > n ? "да" : "нет") << endl;
            }
            // меньше?
            else if (q.find("меньше") != string::npos ||
                q.find("Меньше") != string::npos ||
                q.find("мен") != string::npos ||
                q.find("men") != string::npos ||
                q.find("less") != string::npos) {
                cout << (42 < n ? "да" : "нет") << endl;
            }
            else {
                cout << "Не понимаю вопрос" << endl;
            }
        }
    }

    // Задание 2. Тернарный калькулятор флагов
    {
        cout << "Задание 2" << endl;
        int a, b, c;
        cin >> a >> b >> c;
        int maxv = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
        int sumPos = (a > 0 ? a : 0) + (b > 0 ? b : 0) + (c > 0 ? c : 0);
        int flag = (a == b && b == c && a > 0) ? 1 : 0;
        cout << "Максимум: " << maxv << endl;
        cout << "Сумма положительных: " << sumPos << endl;
        cout << "Флаг равностороннего треугольника: " << flag << endl;
    }

    // Задание 3. Битовая маска прав доступа
    {
        cout << "Задание 3" << endl;
        int n;
        cin >> n;
        cout << "Чтение: " << ((n & 4) ? "Да" : "Нет") << ", ";
        cout << "Запись: " << ((n & 2) ? "Да" : "Нет") << ", ";
        cout << "Исполнение: " << ((n & 1) ? "Да" : "Нет") << ", ";
        cout << "Удаление: " << ((n & 8) ? "Да" : "Нет") << endl;
    }

    // Задание 4. Определение типа шахматной клетки
    {
        cout << "Задание 4" << endl;
        string cell;
        cin >> cell;
        int col = cell[0] - 'a' + 1;
        int row = cell[1] - '0';
        bool isBlack = (col + row) % 2 == 0;
        cout << "Цвет: " << (isBlack ? "черная" : "белая") << endl;
        bool corner = (col == 1 || col == 8) && (row == 1 || row == 8);
        bool edge = (col == 1 || col == 8 || row == 1 || row == 8);
        if (corner) cout << "Тип: угловая" << endl;
        else if (edge) cout << "Тип: боковая" << endl;
        else cout << "Тип: центральная" << endl;
    }

    // Задание 5. Валидатор сложного пароля (без строковых функций)
    {
        cout << "Задание 5" << endl;
        string pass;
        cin >> pass;
        bool ok = true;
        if ((int)pass.length() < 8 || (int)pass.length() > 12) {
            cout << "Неверная длина" << endl;
            ok = false;
        }
        if (pass.find_first_of("0123456789") == string::npos) {
            cout << "Нет цифры" << endl;
            ok = false;
        }
        if (pass.find_first_of("ABCDEFGHIJKLMNOPQRSTUVWXYZ") == string::npos) {
            cout << "Нет заглавной буквы" << endl;
            ok = false;
        }
        if (pass.find_first_of("abcdefghijklmnopqrstuvwxyz") == string::npos) {
            cout << "Нет строчной буквы" << endl;
            ok = false;
        }
        if (ok) cout << "Пароль валиден" << endl;
    }

    // Задание 6. Принадлежность точки N-угольнику
    {
        cout << "Задание 6" << endl;
        double x, y, cx, cy, r;
        int type;
        cin >> x >> y >> type >> cx >> cy >> r;
        double dx = x - cx;
        double dy = y - cy;
        double dist = sqrt(dx * dx + dy * dy);
        bool inside = false;
        if (type == 1) {
            inside = dist <= r / 2.0;
        }
        else if (type == 2) {
            inside = dist <= r / 1.41421356;
        }
        else if (type == 3) {
            inside = dist <= r * 0.80901699;
        }
        else {
            cout << "Неверный тип фигуры" << endl;
        }
        if (type >= 1 && type <= 3) {
            cout << (inside ? "Точка внутри" : "Точка снаружи") << endl;
        }
    }

    // Задание 7. Анализатор даты без календаря
    {
        cout << "Задание 7" << endl;
        string date;
        cin >> date;
        int d = (date[0] - '0') * 10 + (date[1] - '0');
        int m = (date[3] - '0') * 10 + (date[4] - '0');
        int y = 0;
        for (int i = 6; i < 10; i++) y = y * 10 + (date[i] - '0');

        bool leap = (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
        int daysInMonth;
        switch (m) {
        case 2: daysInMonth = leap ? 29 : 28; break;
        case 4: case 6: case 9: case 11: daysInMonth = 30; break;
        default: daysInMonth = 31;
        }

        int dayOfYear = d;
        for (int i = 1; i < m; i++) {
            if (i == 2) dayOfYear += leap ? 29 : 28;
            else if (i == 4 || i == 6 || i == 9 || i == 11) dayOfYear += 30;
            else dayOfYear += 31;
        }

        string ymd = "";
        for (int i = 6; i < 10; i++) ymd += date[i];
        for (int i = 3; i < 5; i++) ymd += date[i];
        for (int i = 0; i < 2; i++) ymd += date[i];

        bool pal = true;
        for (int i = 0; i < 4; i++) {
            if (ymd[i] != ymd[7 - i]) { pal = false; break; }
        }

        cout << "Дней в месяце: " << daysInMonth << endl;
        cout << "День в году: " << dayOfYear << endl;
        cout << (pal ? "Палиндром" : "Не палиндром") << endl;
    }

    // Задание 8. Классификатор взаимного расположения прямых
    {
        cout << "Задание 8" << endl;
        double k1, b1, k2, b2;
        cin >> k1 >> b1 >> k2 >> b2;
        if (fabs(k1 - k2) < 1e-9) {
            if (fabs(b1 - b2) < 1e-9) {
                cout << "Совпадают" << endl;
            }
            else {
                cout << "Параллельны" << endl;
            }
        }
        else if (fabs(k1 * k2 + 1) < 1e-9) {
            cout << "Перпендикулярны" << endl;
        }
        else {
            double xi = (b2 - b1) / (k1 - k2);
            double yi = k1 * xi + b1;
            cout << "Пересекаются в (" << xi << ", " << yi << ")" << endl;
        }
    }

    // Задание 9. Тернарный FizzBuzz
    {
        cout << "Задание 9" << endl;
        int n;
        cin >> n;
        cout << (n % 15 == 0 ? "FizzBuzz" : n % 3 == 0 ? "Fizz" : n % 5 == 0 ? "Buzz" : to_string(n)) << endl;
    }

    // Задание 10. Оптимизатор тарифа связи
    {
        cout << "Задание 10" << endl;
        double mm, gb, sms;
        cin >> mm >> gb >> sms;

        double costA = 300;
        if (mm > 100) costA += (mm - 100) * 2;
        if (gb > 5) costA += (gb - 5) * 100;
        if (sms > 50) costA += (sms - 50) * 5;

        double costB = 500;
        if (mm > 200) costB += (mm - 200) * 1.5;
        if (gb > 10) costB += (gb - 10) * 80;
        if (sms > 100) costB += (sms - 100) * 3;

        double costC = 800;
        if (mm > 500) costC += (mm - 500) * 1;
        if (gb > 20) costC += (gb - 20) * 50;
        if (sms > 200) costC += (sms - 200) * 2;

        cout << "A: " << costA << ", B: " << costB << ", C: " << costC << endl;
        if (costA <= costB && costA <= costC) cout << "Самый дешевый: A" << endl;
        else if (costB <= costA && costB <= costC) cout << "Самый дешевый: B" << endl;
        else cout << "Самый дешевый: C" << endl;
    }

    // Задание 11. Детектор логических парадоксов
    {
        cout << "Задание 11" << endl;
        cout << "Цель: включить свет. Команды: 'включить', 'выключить', 'инвертировать логику', 'выход'" << endl;
        bool logic_inverted = false;
        cin.ignore(10000, '\n');
        string cmd;
        while (true) {
            getline(cin, cmd);
            if (cmd == "выход") break;
            if (cmd == "инвертировать логику") {
                logic_inverted = !logic_inverted;
                cout << "Логика инвертирована: " << (logic_inverted ? "да" : "нет") << endl;
            }
            else if (cmd == "включить") {
                if (logic_inverted) cout << "Выполняю: включить свет" << endl;
                else cout << "Ничего не делаю" << endl;
            }
            else if (cmd == "выключить") {
                if (!logic_inverted) cout << "Выполняю: включить свет" << endl;
                else cout << "Ничего не делаю" << endl;
            }
            else if (cmd == "") {
                continue;
            }
            else {
                cout << "Неизвестная команда" << endl;
            }
        }
    }

    // Задание 12. Конструктор булевой функции
    {
        cout << "Задание 12" << endl;
        int A, B, C, fn;
        cin >> A >> B >> C >> fn;
        int result = 0;
        switch (fn) {
        case 0: result = 0; break;
        case 1: result = A && B && C; break;
        case 2: result = A && B && !C; break;
        case 3: result = A && !B && C; break;
        case 4: result = A && !B && !C; break;
        case 5: result = !A && B && C; break;
        case 6: result = !A && B && !C; break;
        case 7: result = A || B || C; break;
        default: cout << "Неверный номер функции" << endl;
        }
        cout << result << endl;
    }

    return 0;
}
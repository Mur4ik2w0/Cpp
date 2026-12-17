#include <iostream>
#include <string>
using namespace std;

int main() {
    setlocale(LC_ALL, "RU");
    // Задание 1. «Робот-светофор»
    {
        cout << "Задание 1" << endl;
        string color;
        cin >> color;
        switch (color[0]) {
        case 'r': cout << "Стой"; break;
        case 'y': cout << "Приготовься!"; break;
        case 'g': cout << "Иди"; break;
        default: cout << "Не знаю такого цвета";
        }
        cout << endl;
    }

    // Задание 2. «Секретный агент»
    {
        cout << "Задание 2" << endl;
        string word;
        int pass;
        cin >> word >> pass;
        if (word != "admin") {
            cout << "Кто вы такой?";
        }
        else if (pass != 1234) {
            cout << "Неверный пароль";
        }
        else {
            cout << "Доступ разрешён";
        }
        cout << endl;
    }

    // Задание 3. «Калькулятор настроения»
    {
        cout << "Задание 3" << endl;
        int n;
        cin >> n;
        if (n >= 1 && n <= 3) {
            cout << "Держись, всё наладится 😂";
        }
        else if (n >= 4 && n <= 6) {
            cout << "Нормальный день 😂";
        }
        else if (n >= 7 && n <= 10) {
            cout << "Отличный день! 😂";
        }
        else {
            cout << "Такого уровня не существует";
        }
        cout << endl;
    }

    // Задание 4. «Шифр Цезаря на минималках»
    {
        cout << "Задание 4" << endl;
        char ch;
        cin >> ch;
        switch (ch) {
        case 'x': cout << 'a'; break;
        case 'y': cout << 'b'; break;
        case 'z': cout << 'c'; break;
        default: cout << char(ch + 3); break;
        }
        cout << endl;
    }

    // Задание 5. «Камень, ножницы, бумага»
    {
        cout << "Задание 5" << endl;
        char player;
        cin >> player;
        if (player == 'к') {
            cout << "Ничья";
        }
        else if (player == 'б') {
            cout << "Вы победили";
        }
        else if (player == 'н') {
            cout << "Вы проиграли";
        }
        else {
            cout << "Неверный ход";
        }
        cout << endl;
    }

    // Задание 6. «Умный лифт»
    {
        cout << "Задание 6" << endl;
        int cur, need;
        cin >> cur >> need;
        if (cur < 1 || cur > 9 || need < 1 || need > 9) {
            cout << "Неверный этаж";
        }
        else if (cur == need) {
            cout << "Вы уже здесь";
        }
        else if (cur < need) {
            cout << "Едем вверх";
        }
        else {
            cout << "Едем вниз";
        }
        cout << endl;
    }

    // Задание 7. «Тайный знак»
    {
        cout << "Задание 7" << endl;
        char ch;
        cin >> ch;
        if (ch >= '0' && ch <= '9') {
            cout << "Цифра";
        }
        else {
            switch (ch) {
            case '+': case '-': case '*': case '/':
                cout << "Оператор"; break;
            case '(': case ')': case '[': case ']': case '{': case '}':
                cout << "Скобка"; break;
            default:
                cout << "Неизвестный символ";
            }
        }
        cout << endl;
    }

    // Задание 8. «Ход конём»
    {
        cout << "Задание 8" << endl;
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        int dx = x1 - x2;
        if (dx < 0) dx = -dx;
        int dy = y1 - y2;
        if (dy < 0) dy = -dy;
        if ((dx == 2 && dy == 1) || (dx == 1 && dy == 2)) {
            cout << "Ход возможен";
        }
        else {
            cout << "Ход невозможен";
        }
        cout << endl;
    }

    // Задание 9. «Римские цифры наоборот»
    {
        cout << "Задание 9" << endl;
        int n;
        cin >> n;
        switch (n) {
        case 1: cout << "I"; break;
        case 2: cout << "II"; break;
        case 3: cout << "III"; break;
        case 4: cout << "IV"; break;
        case 5: cout << "V"; break;
        case 6: cout << "VI"; break;
        case 7: cout << "VII"; break;
        case 8: cout << "VIII"; break;
        case 9: cout << "IX"; break;
        case 10: cout << "X"; break;
        default: cout << "Ошибка";
        }
        cout << endl;
    }

    // Задание 10. «Счастливый билет по-новому»
    {
        cout << "Задание 10" << endl;
        int n;
        cin >> n;
        int d1 = n % 10; n /= 10;
        int d2 = n % 10; n /= 10;
        int d3 = n % 10; n /= 10;
        int d4 = n % 10; n /= 10;
        int d5 = n % 10; n /= 10;
        int d6 = n % 10;
        int sum1 = d6 + d5 + d4;
        int sum2 = d3 + d2 + d1;
        if ((sum1 % 2 == 0 && sum2 % 2 != 0) ||
            (sum1 % 2 != 0 && sum2 % 2 == 0)) {
            cout << "Счастливый";
        }
        else {
            cout << "Несчастливый";
        }
        cout << endl;
    }

    // Задание 11. «Банкомат»
    {
        cout << "Задание 11" << endl;
        int mode, sum;
        cin >> mode >> sum;
        if (sum <= 0 || sum % 10 != 0) {
            cout << "Неверная сумма";
        }
        else {
            switch (mode) {
            case 1: {
                int rest = sum;
                if (rest >= 5000) {
                    int cnt = rest / 5000;
                    cout << "5000×" << cnt << " ";
                    rest %= 5000;
                }
                if (rest >= 2000) {
                    int cnt = rest / 2000;
                    cout << "2000×" << cnt << " ";
                    rest %= 2000;
                }
                if (rest >= 1000) {
                    int cnt = rest / 1000;
                    cout << "1000×" << cnt << " ";
                    rest %= 1000;
                }
                if (rest >= 500) {
                    int cnt = rest / 500;
                    cout << "500×" << cnt << " ";
                    rest %= 500;
                }
                if (rest >= 200) {
                    int cnt = rest / 200;
                    cout << "200×" << cnt << " ";
                    rest %= 200;
                }
                if (rest >= 100) {
                    int cnt = rest / 100;
                    cout << "100×" << cnt << " ";
                    rest %= 100;
                }
                if (rest >= 50) {
                    int cnt = rest / 50;
                    cout << "50×" << cnt << " ";
                    rest %= 50;
                }
                if (rest >= 10) {
                    int cnt = rest / 10;
                    cout << "10×" << cnt << " ";
                    rest %= 10;
                }
                break;
            }
            case 2: {
                int rest = sum;
                if (rest >= 5000) {
                    int cnt = rest / 5000;
                    cout << "5000×" << cnt << " ";
                    rest %= 5000;
                }
                if (rest >= 1000) {
                    int cnt = rest / 1000;
                    cout << "1000×" << cnt << " ";
                    rest %= 1000;
                }
                if (rest >= 100) {
                    int cnt = rest / 100;
                    cout << "100×" << cnt << " ";
                    rest %= 100;
                }
                if (rest != 0) {
                    cout << "Сумму нельзя выдать в этом режиме";
                }
                break;
            }
            case 3:
                cout << "Отмена";
                break;
            default:
                cout << "Неверный режим";
            }
        }
        cout << endl;
    }

    // Задание 12. «Валидатор пароля с правилами»
    {
        cout << "Задание 12" << endl;
        cin.ignore(10000, '\n');
        string pass;
        getline(cin, pass);

        bool lenOk = pass.length() >= 8;
        bool hasUpper = false;
        bool hasDigit = false;
        bool hasSpecial = false;
        bool noSpace = true;

        for (int i = 0; i < (int)pass.length(); i++) {
            char ch = pass[i];
            if (ch == ' ') noSpace = false;
            if (ch >= 'A' && ch <= 'Z') hasUpper = true;
            if (ch >= '0' && ch <= '9') hasDigit = true;
            switch (ch) {
            case '!': case '@': case '#': case '$':
            case '%': case '^': case '&': case '*':
                hasSpecial = true;
                break;
            }
        }

        if (!lenOk) cout << "- Слишком короткий\n";
        if (!hasUpper) cout << "- Нет заглавной буквы\n";
        if (!hasDigit) cout << "- Нет цифры\n";
        if (!hasSpecial) cout << "- Нет спецсимвола\n";
        if (!noSpace) cout << "- Содержит пробелы\n";
    }

    return 0;
}
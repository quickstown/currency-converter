#include <iostream>
#include <iomanip>
#include <string>

// Переводит amount единиц иностранной валюты в рубли.
// rate — курс: сколько рублей стоит одна единица валюты.
double to_rub(double amount, double rate) {
    return amount * rate;
}

// Переводит amount рублей в иностранную валюту.
// rate — курс: сколько рублей стоит одна единица валюты.
// Если rate == 0, перевод невозможен — возвращаем 0.0 (защита от деления на ноль).
double from_rub(double amount, double rate) {
    if (rate == 0.0) {
        return 0.0;
    }
    return amount / rate;
}

int main() {
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "=== Konverter valyut ===\n";

    double rate;
    std::cout << "Vvedite kurs (skol'ko rubley stoit 1 edinitsa valyuty): ";
    if (!(std::cin >> rate)) {
        std::cerr << "Oshibka vvoda kursa.\n";
        return 1;
    }

    if (rate < 0) {
        std::cerr << "Kurs ne mozhet byt' otritsatel'nym.\n";
        return 1;
    }

    double amount;
    std::cout << "Vvedite summu: ";
    if (!(std::cin >> amount)) {
        std::cerr << "Oshibka vvoda summy.\n";
        return 1;
    }

    int direction;
    std::cout << "Kuda konvertirovat'?\n";
    std::cout << "1 - valyuta -> rubli\n";
    std::cout << "2 - rubli -> valyuta\n";
    std::cout << "Vash vybor: ";
    std::cin >> direction;

    if (direction == 1) {
        std::cout << "Resultat: " << to_rub(amount, rate) << " RUB\n";
    } else if (direction == 2) {
        if (rate == 0.0) {
            std::cerr << "Oshibka: delenie na nol' (kurs raven 0), konvertatsiya nevozmozhna.\n";
            return 1;
        }
        std::cout << "Resultat: " << from_rub(amount, rate) << " VAL\n";
    } else {
        std::cerr << "Neizvestnoe napravlenie.\n";
        return 1;
    }

    return 0;
}

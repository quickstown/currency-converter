# Currency Converter (Конвертер валют) 💱

Простое консольное приложение на **C++** для конвертации валюты в рубли и обратно.

## 📸 Скриншот работы

git add README.md screenshots/console.png
git commit -m "Add README and console screenshot"
git push

## ✨ Возможности

- Перевод из иностранной валюты в рубли (`to_rub`).
- Перевод из рублей в иностранную валюту (`from_rub`).
- Проверка корректности ввода (защита от букв вместо цифр).
- Защита от отрицательного курса и деления на ноль.
- Форматированный вывод результата до 2 знаков после запятой.

## 🛠 Используемые технологии

- Язык: **C++**
- Среда разработки: **Microsoft Visual Studio**
- Стандартные библиотеки: `<iostream>`, `<iomanip>`, `<string>`

## ⚙️ Сборка и запуск

1. Откройте проект `Converter` в Visual Studio.
2. Нажмите **Локальный отладчик Windows (F5)** или `Ctrl + F5`.
3. Введите курс, сумму и направление конвертации в консоли.

### Пример работы

```text
=== Konverter valyut ===
Vvedite kurs (skol'ko rubley stoit 1 edinitsa valyuty): 1000
Vvedite summu: 1234
Kuda konvertirovat'?
1 - valyuta -> rubli
2 - rubli -> valyuta
Vash vybor: 1
Resultat: 1234000.00 RUB

# Лабораторна робота №9: Опрацювання однозв'язних списків через `std::forward_list`

**Виконала:** Лучко Анастасія Дмитрівна, студентка групи [4COM]  
**Варіант:** №7  

---

## 🎯 Мета роботи
Навчитися створювати, заповнювати та опрацьовувати однозв'язні списки за допомогою контейнера стандартної бібліотеки шаблонів `std::forward_list` і його ітераторів у мові C++.

## 📋 Завдання (Варіант №7)
1. **Завдання 1:**
   <img width="885" height="60" alt="image" src="https://github.com/user-attachments/assets/544acdb5-88db-4f97-8960-2824d19372fe" />

2. **Завдання 2:**
   <img width="760" height="33" alt="image" src="https://github.com/user-attachments/assets/5e006e3d-0a11-47d9-9d89-7fdce0d8a16c" />


---

## 📸 Робота програм та опис результатів

### 1. Завдання 1 — Модифікація однозв'язного списку цілих чисел
<img width="548" height="397" alt="image" src="https://github.com/user-attachments/assets/65d10181-b1aa-4db7-bca7-86c4f3413c7e" />


### 2. Завдання 2 — Обчислення суми та середньої вартості товарів
<img width="518" height="431" alt="image" src="https://github.com/user-attachments/assets/baf43f43-1597-4d37-a779-875be330bbd5" />


---

## 💻 Код програм

### Програма 1 
```cpp
#include <iostream>
#include <forward_list>

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    int n;
    cout << "Введіть кількість елементів списку: ";
    cin >> n;

    forward_list<int> numbers;
    auto it = numbers.before_begin();

    cout << "Введіть " << n << " цілих чисел:\n";
    for (int i = 0; i < n; i++) {
        int val;
        cin >> val;
        it = numbers.insert_after(it, val);
    }

    cout << "\nПочатковий список: ";
    for (int x : numbers) {
        cout << x << " ";
    }
    cout << endl;

    for (auto curr = numbers.begin(); curr != numbers.end(); ++curr) {
        if (*curr < 0) {
            curr = numbers.insert_after(curr, 66);
        }
    }

    cout << "Оновлений список:  ";
    for (int x : numbers) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
```

### Програма 2 
```cpp
#include <iostream>
#include <forward_list>
#include <iomanip>

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    int n;
    cout << "Введіть кількість товарів: ";
    cin >> n;

    if (n <= 0) {
        cout << "Список товарів порожній.\n";
        return 0;
    }

    forward_list<double> prices;
    auto it = prices.before_begin();

    cout << "Введіть вартість кожного товару (грн):\n";
    for (int i = 0; i < n; i++) {
        double price;
        cin >> price;
        it = prices.insert_after(it, price);
    }

    double sum = 0.0;
    int count = 0;

    cout << "\nСписок вартостей товарів: ";
    for (double p : prices) {
        cout << p << " ";
        sum += p;
        count++;
    }
    cout << endl;

    double average = sum / count;

    cout << fixed << setprecision(2);
    cout << "Загальна вартість товарів: " << sum << " грн\n";
    cout << "Середня вартість товару:   " << average << " грн\n";

    return 0;
}
```

---

## 📝 Висновки
Під час виконання лабораторної роботи №9 я реалізувала дві консольні програми на мові C++ для опрацювання однозв'язних списків за допомогою контейнера `std::forward_list` (варіант №7). Я закріпила навички додавання елементів у список із використанням ітератора `before_begin()` та методу `insert_after()`, вставки нових значень після елементів, що відповідають заданій умові, а також обходу списку для обчислення суми та середнього значення його елементів.

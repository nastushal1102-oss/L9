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
        it = numbers.insert_after(it, val); // зберігаємо порядок введення
    }

    cout << "\nПочатковий список: ";
    for (int x : numbers) {
        cout << x << " ";
    }
    cout << endl;

    // Вставка числа 66 після кожного від'ємного елемента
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
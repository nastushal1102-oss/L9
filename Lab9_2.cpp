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
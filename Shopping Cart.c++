#include <iostream>
#include <vector>
using namespace std;

struct Item { string name; double price; };

int main() {
    vector<Item> cart;
    int n;
    cout << "How many items? ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        Item item;
        cout << "Enter name: ";
        cin >> item.name;
        cout << "Enter price: ";
        cin >> item.price;
        cart.push_back(item);
    }
    double total = 0;
    cout << "\nYour cart:\n";
    for (auto &i : cart) {
        cout << i.name << " - $" << i.price << endl;
        total += i.price;
    }
    cout << "Total = $" << total << endl;
    return 0;
}

#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>
using namespace std ;

class Item {
private:
    string name;
    double price;
    int quantity;

public:
    Item(string n, double p, int a)
    {
        name = n;
        price = p;
        quantity = a;
    }

    //подсмотрел
    void show ()  {
        cout << left << setw (15) << name
             << setw (10) << price
             << setw (10) << quantity << endl;
    }

    void buy()
    {
        if (quantity > 0) {
            quantity--;
            cout << "Vi kupili tovar" << endl;
        } else {
            cout << "Tovara net!" << endl;
        }
    }
};

int main ()
{
//помог ии
    cout << "     ----magazin----" << endl;

    Item backpack [3]
    {
        Item ( "meci ", 20,40 ),
        Item ("cortof", 50,70),
        Item ("appl", 10,20 )
    };

    for (int i = 0; i < 3; i++) {
        backpack[i].show();
    }

    int choice;
    int packets;
    double price = 20;
    double totalSum = 0;

    cout << "Vvedite nomer tovara (1-3): " << endl;
    cin >> choice;
//ии в помощь
    // ❗ сначала ввод пакетов (у тебя его не было)
    cout << "Skolko paketov kartoshki? " << endl;
    cin >> packets;
    cout << packets * price << endl;

    totalSum += packets * price;

    cout << "Vi kupili " << packets << " kg kartoshki" << endl;

    // проверка выбора
    if (choice > 0 && choice <= 3)
    {
        backpack[choice - 1].buy();
    }
    else
    {
        cout << "Neverniy vybor!" << endl;
    }
//помог ии
ofstream file("check.txt");

if (!file.is_open())
{
    cout << "Ne mogu sozdat file!" << endl;
    return 0;
}
cout  << "----- CHECK -----" << endl;
cout  << "Tovar index: " << choice << endl;
cout  << "Kol-vo paketov: " << packets << endl;
cout << "Itog: " << totalSum << endl;

file.close();

    return 0;
}

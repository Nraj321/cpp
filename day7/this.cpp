// // #include <iostream>
// // using namespace std;
// // class cdate
// // {

// //     int dd, mm, yy;

// // public:
// //     void display();
// //     cdate(int, int, int);
// // };
// // cdate::cdate(int dd,int mm,int yy)
// // {
// //     dd=dd;
// //     mm=mm;
// //     yy=yy;

// // }
// // void cdate ::display()
// // {
// //     cout<<"DAY IS : "<<dd<<mm<<yy;
// //     cout<<this;
// // }
// // int main()
// // {

// //     cdate c(26,3,2002);
// //     c.display();
// //     return 0;
// // }

// #include<iostream>
// using namespace std;

// class temp {
//     int a;
// public:
//     void get() {
//         cin >> a;
//     }

//     temp add(temp &b1) {
//         temp aobj3;
//         aobj3.a = this->a + b1.a;
//         return aobj3;
//     }

//     void show() {
//         cout << "value is " << a << endl;
//     }
// };

// int main() {
//     temp aobj1, aobj2;
//     cout << "Enter first number: ";
//     aobj1.get();
//     cout << "Enter second number: ";
//     aobj2.get();

//     temp aobj4 = aobj1.add(aobj2);
//     aobj4.show();

//     return 0;
// }

#include <iostream>
#include <fstream>
#include <vector>
#include <stdexcept>
#include <iomanip>

using namespace std;

class Item
{
public:
    int itemID;
    string itemName;
    double price;
    int stockQuantity;

    Item(int id, string name, double p, int qty)
    {
        if (p < 0 || qty < 0)
            throw invalid_argument("Price and quantity must be non-negative.");
        itemID = id;
        itemName = name;
        price = p;
        stockQuantity = qty;
    }
};

class Bill
{
private:
    int billID;
    string customerName;
    vector<Item> purchasedItems;

public:
    Bill(int id, string name) : billID(id), customerName(name) {}

    // Overload + to add item to bill
    Bill &operator+(Item &item)
    {
        if (item.stockQuantity <= 0)
            throw runtime_error("Insufficient stock for item: " + item.itemName);
        purchasedItems.push_back(item);
        item.stockQuantity--; // Reduce stock
        return *this;
    }

    // Overload << to display bill
    friend ostream &operator<<(ostream &os, const Bill &bill)
    {
        if (bill.purchasedItems.empty())
            throw runtime_error("Cannot generate empty bill.");

        os << "Bill ID: " << bill.billID << "\nCustomer: " << bill.customerName << "\n";
        os << "Items Purchased:\n";
        os << left << setw(10) << "ID" << setw(20) << "Name" << setw(10) << "Price" << "\n";
        double total = 0;
        for (const auto &item : bill.purchasedItems)
        {
            os << left << setw(10) << item.itemID << setw(20) << item.itemName << setw(10) << item.price << "\n";
            total += item.price;
        }
        os << "Total Amount: ₹" << total << "\n";
        return os;
    }

    // Save bill to file
    void saveToFile() const
    {
        ofstream outFile("bills.txt", ios::app);
        outFile << "Bill ID: " << billID << "\nCustomer: " << customerName << "\n";
        for (const auto &item : purchasedItems)
        {
            outFile << item.itemID << "," << item.itemName << "," << item.price << "\n";
        }
        outFile << "-----\n";
        outFile.close();
    }
};

// Load previous bills
void loadPreviousBills()
{
    ifstream inFile("bills.txt");
    string line;
    cout << "📂 Previous Bills:\n";
    while (getline(inFile, line))
    {
        cout << line << "\n";
    }
    inFile.close();
}

int main()
{
    try
    {
        loadPreviousBills();

        // Sample items
        Item laptop(101, "Laptop", 75000, 5);
        Item mouse(102, "Mouse", 1200, 10);
        Item keyboard(103, "Keyboard", 2500, 8);

        // Create a bill
        Bill bill1(1, "Ravi Kumar");

        // Add items
        bill1 + laptop;
        bill1 + mouse;

        // Display bill
        cout << bill1;

        // Save bill
        bill1.saveToFile();
    }
    catch (exception &e)
    {
        cerr << "⚠️ Error: " << e.what() << endl;
    }

    return 0;
}


#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <stdexcept>
using namespace std;

// Item Class
class Item
{
public:
    int itemID;
    string itemName;
    float price;
    int stockQuantity;

    Item(int id = 0, string name = "", float p = 0.0, int qty = 0)
    {
        if (p < 0 || qty < 0)
            throw invalid_argument("Price and quantity must be non-negative.");
        itemID = id;
        itemName = name;
        price = p;
        stockQuantity = qty;
    }

    void display() const
    {
        cout << "ItemID: " << itemID << ", Name: " << itemName
             << ", Price: " << price << ", Stock: " << stockQuantity << endl;
    }
};

// Bill Class
class Bill
{
    int billID;
    string customerName;
    vector<Item> purchasedItems;

public:
    Bill(int id = 0, string name = "") : billID(id), customerName(name) {}

    // Overload + to add item to bill
    void operator+(Item &item)
    {
        int qty;
        cout << "Enter quantity for " << item.itemName << ": ";
        cin >> qty;
        if (qty <= 0)
            throw invalid_argument("Quantity must be positive.");
        if (qty > item.stockQuantity)
            throw runtime_error("Not enough stock available.");

        item.stockQuantity -= qty;
        Item purchased(item.itemID, item.itemName, item.price * qty, qty);
        purchasedItems.push_back(purchased);
    }

    // Overload << to display bill
    friend ostream &operator<<(ostream &out, const Bill &b)
    {
        if (b.purchasedItems.empty())
            throw runtime_error("Cannot generate empty bill.");

        out << "\n--- Bill ID: " << b.billID << " ---\n";
        out << "Customer: " << b.customerName << "\n";
        float total = 0;
        for (const auto &item : b.purchasedItems)
        {
            out << item.itemName << " x" << item.stockQuantity
                << " = ₹" << item.price << "\n";
            total += item.price;
        }
        out << "Total Amount: ₹" << total << "\n";
        return out;
    }

    string toString() const
    {
        string data = "BillID: " + to_string(billID) + ", Customer: " + customerName + "\n";
        for (const auto &item : purchasedItems)
            data += item.itemName + " x" + to_string(item.stockQuantity) + " = ₹" + to_string(item.price) + "\n";
        return data + "\n";
    }
};

// File Handling
void saveBillToFile(const Bill &bill)
{
    ofstream out("bills.txt", ios::app); // Append mode
    out << bill.toString();
    out.close();
}

void loadPreviousBills()
{
    ifstream in("bills.txt");
    string line;
    cout << "\n--- Previous Bills ---\n";
    while (getline(in, line))
        cout << line << endl;
    in.close();
}

// Main Function
int main()
{
    vector<Item> inventory = {
        Item(1, "Laptop", 50000, 10),
        Item(2, "Mouse", 500, 50),
        Item(3, "Keyboard", 1500, 30)};

    loadPreviousBills();

    int billID;
    string customer;
    cout << "\nEnter Bill ID: ";
    cin >> billID;
    cout << "Enter Customer Name: ";
    cin >> customer;

    Bill bill(billID, customer);

    try
    {
        char choice;
        do
        {
            cout << "\nAvailable Items:\n";
            for (auto &item : inventory)
                item.display();

            int id;
            cout << "Enter Item ID to purchase: ";
            cin >> id;

            bool found = false;
            for (auto &item : inventory)
            {
                if (item.itemID == id)
                {
                    bill + item; // Add item to bill
                    found = true;
                    break;
                }
            }
            if (!found)
                cout << "Item not found.\n";

            cout << "Add more items? (y/n): ";
            cin >> choice;
        } while (choice == 'y' || choice == 'Y');

        cout << bill;         // Display bill
        saveBillToFile(bill); // Save bill
        cout << "Bill saved to bills.txt\n";
    }
    catch (exception &e)
    {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}

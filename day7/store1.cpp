#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <stdexcept>
#include <functional>
using namespace std;

// Item class
class Item
{
public:
    int itemID;
    string itemName;
    float price;
    int stockQuantity;

    Item(int id, string name, float p, int qty)
    {
        if (p < 0)
            throw invalid_argument("Price cannot be negative.");
        if (qty < 0)
            throw invalid_argument("Stock quantity cannot be negative.");
        itemID = id;
        itemName = name;
        price = p;
        stockQuantity = qty;
    }

    void display() const
    {
        cout << "ID: " << itemID << ", Name: " << itemName
             << ", Price: Rs." << price << ", Stock: " << stockQuantity << endl;
    }
};

// Bill class
class Bill
{
    int billID;
    string customerName;
    vector<pair<Item, int>> purchasedItems; // pair of Item and quantity purchased

public:
    Bill(int id, string custName) : billID(id), customerName(custName) {}

    // Overload + to add item to bill
    Bill &operator+(pair<Item &, int> itemQty)
    {
        Item &item = itemQty.first;
        int qty = itemQty.second;
        if (qty <= 0)
            throw invalid_argument("Purchase quantity must be positive.");
        if (qty > item.stockQuantity)
            throw runtime_error("Not enough stock available.");

        // Reduce stock
        item.stockQuantity -= qty;

        // Add to purchased items
        purchasedItems.emplace_back(item, qty);

        return *this;
    }

    // Overload << to display the bill
    friend ostream &operator<<(ostream &out, const Bill &bill)
    {
        if (bill.purchasedItems.empty())
            throw runtime_error("Cannot generate an empty bill.");

        out << "--- Bill ID: " << bill.billID << " ---\n";
        out << "Customer: " << bill.customerName << "\n";
        float total = 0;
        for (const auto &p : bill.purchasedItems)
        {
            const Item &item = p.first;
            int qty = p.second;
            float cost = item.price * qty;
            out << item.itemName << " x" << qty << " = Rs." << cost << "\n";
            total += cost;
        }
        out << "Total Amount: Rs." << total << "\n";
        return out;
    }

    // Convert bill to string for saving
    string toString() const
    {
        string data = "BillID:" + to_string(billID) + ", Customer:" + customerName + "\n";
        for (const auto &p : purchasedItems)
        {
            const Item &item = p.first;
            int qty = p.second;
            data += item.itemName + " x" + to_string(qty) + " = Rs." + to_string(item.price * qty) + "\n";
        }
        data += "\n";
        return data;
    }
};

// File handling functions
void saveBillToFile(const Bill &bill)
{
    ofstream out("bills.txt", ios::app);
    out << bill.toString();
}

void loadPreviousBills()
{
    ifstream in("bills.txt");
    cout << "\n--- Previous Bills ---\n";
    if (!in)
    {
        cout << "No previous bills found.\n";
        return;
    }
    string line;
    while (getline(in, line))
    {
        cout << line << "\n";
    }
    in.close();
}

int main()
{
    try
    {
        // Sample inventory
        vector<Item> inventory = {
            Item(1, "Laptop", 50000, 10),
            Item(2, "Mouse", 500, 50),
            Item(3, "Keyboard", 1500, 30)};

        loadPreviousBills();

        int billID;
        string customerName;
        cout << "\nEnter Bill ID: ";
        cin >> billID;
        cout << "Enter Customer Name: ";
        cin >> customerName;

        Bill bill(billID, customerName);

        char choice;
        do
        {
            cout << "\nAvailable Items:\n";
            for (auto &item : inventory)
                item.display();

            int id, qty;
            cout << "Enter Item ID to purchase: ";
            cin >> id;
            cout << "Enter quantity: ";
            cin >> qty;

            bool found = false;
            for (auto &item : inventory)
            {
                if (item.itemID == id)
                {
                    bill = bill + make_pair(ref(item), qty); // Using operator+
                    found = true;
                    break;
                }
            }
            if (!found)
                cout << "Item not found.\n";

            cout << "Add more items? (y/n): ";
            cin >> choice;
        } while (choice == 'y' || choice == 'Y');

        cout << bill;
        saveBillToFile(bill);
        cout << "Bill saved to bills.txt\n";
    }
    catch (exception &e)
    {
        cerr << "Error: " << e.what() << "\n";
    }

    return 0;
}

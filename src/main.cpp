#include <iostream>
#include <vector>
#include <string>
#include <fstream>
using namespace std;


struct Expense {
    int id;
    string name;
    double amount;
    string category;
};


class ExpenseManager {
private:
    vector<Expense> expenses;
    int nextId;

public:
    ExpenseManager() : nextId(1) {}

    void addExpense() {
        Expense e;
        e.id = nextId++;

        cout << "Enter expense name: ";
        cin.ignore();
        getline(cin, e.name);

        cout << "Enter amount: ";
        cin >> e.amount;
        cin.ignore();

        cout << "Enter category: ";
        getline(cin, e.category);

        expenses.push_back(e);
        cout << "Expense added successfully!\n\n";
    }

    void showExpenses() const {
        cout << "\nAll recorded expenses:\n";
        for (const auto& e : expenses) {
            cout << e.id << " | " << e.name 
                 << " | " << e.amount 
                 << " | " << e.category << endl;
        }
    }

    double totalAmount() const {
        double total = 0;
        for (const auto& e : expenses) {
            total += e.amount;
        }
        return total;
    }

    void saveToFile(const string& filename) const {
        ofstream file(filename);
        if (!file) {
            cout << "Error opening file!\n";
            return;
        }

        for (const auto& e : expenses) {
            file << e.id << "," << e.name << "," 
                 << e.amount << "," << e.category << "\n";
        }

        file.close();
        cout << "Data saved to " << filename << endl;
    }

    void loadFromFile(const string& filename) {
        ifstream file(filename);
        if (!file) {
            cout << "File not found, starting fresh.\n";
            return;
        }

        expenses.clear();
        nextId = 1;

        string line;
        while (getline(file, line)) {
            Expense e;
            size_t pos = 0;

        
            pos = line.find(',');
            e.id = stoi(line.substr(0, pos));
            line.erase(0, pos + 1);


            pos = line.find(',');
            e.name = line.substr(0, pos);
            line.erase(0, pos + 1);

            
            pos = line.find(',');
            e.amount = stod(line.substr(0, pos));
            line.erase(0, pos + 1);

            
            e.category = line;

            expenses.push_back(e);
            if (e.id >= nextId) nextId = e.id + 1;
        }

        file.close();
        cout << "Data loaded from " << filename << endl;
    }
};

int main() {
    ExpenseManager manager;
    manager.loadFromFile("expenses.txt");

    int choice;

    do {
        cout << "\n1. Add Expense\n2. Show Expenses\n3. Total Amount\n4. Save & Exit\nChoice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1:
                manager.addExpense();
                break;
            case 2:
                manager.showExpenses();
                break;
            case 3:
                cout << "Total Amount: " << manager.totalAmount() << endl;
                break;
            case 4:
                manager.saveToFile("expenses.txt");
                break;
            default:
                cout << "Invalid choice!\n";
        }
    } while (choice != 4);

    return 0;
}

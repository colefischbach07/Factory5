/*



*/

#include <iostream>
#include <iomanip>
#include "ProductionWorker.h"

using namespace std;

void displayWorker(const ProductionWorker& pw)
{
    cout << "\n--- Employee Record ---" << endl;
    cout << "Name: " << pw.getName() << endl;
    cout << "ID Number: " << pw.getEmployeeNumber() << endl;
    cout << "Hire Date: " << pw.getHireDate() << endl;
    cout << "Shift: " << (pw.getShift() == 1 ? "Day" : "Night") << endl;
    cout << "Hourly Pay: $" << fixed << setprecision(2) << pw.getPayRate() << endl;
    cout << "-----------------------\n" << endl;
}

int main() 
{
    string name, date;
    int id, shift;
    double pay;
    bool isValid = false;

    cout << "Factory Worker Entry System" << endl;

    while (!isValid) 
    {
        try 
        {
            cout << "Enter employee name: ";
            getline(cin, name);

            cout << "Enter employee ID (0-9999): ";
            cin >> id;

            cout << "Enter hire date (MM/DD/YYYY): ";
            cin.ignore();
            getline(cin, date);

            cout << "Enter shift (1 for Day, 2 for Night): ";
            cin >> shift;

            cout << "Enter hourly pay rate: ";
            cin >> pay;

            // Attempt to create the object (this triggers the exceptions)
            ProductionWorker worker(name, id, date, shift, pay);

            // If we reach here, input is valid!
            displayWorker(worker);
            isValid = true;

        }
        catch (Employee::InvalidEmployeeNumber)
        {
            cout << "\n[ERROR] Invalid ID. Must be between 0 and 9999." << endl;
        }
        catch (ProductionWorker::InvalidShift)
        {
            cout << "\n[ERROR] Invalid Shift. Please enter 1 or 2." << endl;
        }
        catch (ProductionWorker::InvalidPayRate)
        {
            cout << "\n[ERROR] Invalid Pay Rate. Cannot be negative." << endl;
        }

        if (!isValid) 
        {
            cout << "Let's try that again...\n" << endl;
            cin.clear();
            cin.ignore(1000, '\n');
        }
    }

    cout << "Program finished successfully." << endl;
    return 0;
}
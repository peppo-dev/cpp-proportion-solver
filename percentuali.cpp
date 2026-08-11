#include <iostream>
#include <string>

using namespace std;

int main()
{
    char choice = 'y';

    while (choice == 'y' || choice == 'Y')
    {
        string operation_type;
        cout << "\nDo you want to calculate a discount or a percentage? (discount/percentage): ";
        cin >> operation_type;

        if (operation_type == "percentage")
        {
            string missing_value;
            cout << "What value are you looking for? (rate, total, part): ";
            cin >> missing_value;

            if (missing_value == "rate")
            {
                float part, total;
                cout << "Enter the total amount: ";
                cin >> total;
                cout << "Enter the part amount: ";
                cin >> part;

                if (total != 0)
                    cout << "The percentage rate is: " << (part * 100 / total) << "%\n";
                else
                    cout << "Error: Division by zero is not allowed.\n";
            }
            else if (missing_value == "total")
            {
                float part, rate;
                cout << "Enter the part amount: ";
                cin >> part;
                cout << "Enter the percentage rate: ";
                cin >> rate;

                if (rate != 0)
                    cout << "The total amount is: " << (100 * part / rate) << "\n";
                else
                    cout << "Error: Division by zero is not allowed.\n";
            }
            else if (missing_value == "part")
            {
                float total, rate;
                cout << "Enter the total amount: ";
                cin >> total;
                cout << "Enter the percentage rate: ";
                cin >> rate;

                cout << "The calculated part is: " << (rate * total / 100) << "\n";
            }
            else
            {
                cout << "Invalid option selected.\n";
            }
        }
        else if (operation_type == "discount")
        {
            string missing_value;
            cout << "What do you want to calculate? (rate, discount, list_price): ";
            cin >> missing_value;

            if (missing_value == "rate")
            {
                float discount_amount, list_price;
                cout << "Enter the discount amount: ";
                cin >> discount_amount;
                cout << "Enter the list price: ";
                cin >> list_price;

                if (list_price != 0)
                    cout << "The discount rate is: " << (discount_amount * 100 / list_price) << "%\n";
                else
                    cout << "Error: Division by zero is not allowed.\n";
            }
            else if (missing_value == "discount")
            {
                float list_price, rate;
                cout << "Enter the list price: ";
                cin >> list_price;
                cout << "Enter the discount rate: ";
                cin >> rate;

                cout << "The discount amount is: " << (rate * list_price / 100) << "\n";
            }
            else if (missing_value == "list_price")
            {
                float rate, discount_amount;
                cout << "Enter the discount rate: ";
                cin >> rate;
                cout << "Enter the discount amount: ";
                cin >> discount_amount;

                if (rate != 0)
                    cout << "The original list price is: " << (discount_amount * 100 / rate) << "\n";
                else
                    cout << "Error: Division by zero is not allowed.\n";
            }
            else
            {
                cout << "Invalid option selected.\n";
            }
        }
        else
        {
            cout << "Invalid input. Please enter 'discount' or 'percentage'.\n";
        }

        cout << "\nDo you want to perform another calculation? (y/n): ";
        cin >> choice;
    }

    return 0;
}

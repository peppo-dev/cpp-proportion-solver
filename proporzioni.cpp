#include <iostream>
#include <string>
#include <cmath>

using namespace std;

int main()
{
    string option;
    cout << "Select a problem type:" << endl;
    cout << "  1. single_unknown  (Find 1 missing value)" << endl;
    cout << "  2. double_unknown  (Continuous proportion, sum, or difference)" << endl;
    cout << "  3. verify          (Check if 4 numbers form a proportion)" << endl;
    cout << "\nEnter choice (single_unknown / double_unknown / verify / 1 / 2 / 3): ";
    cin >> option;

    cout << endl;

    // ----------------------------------------------------
    // CASE 1: Single Unknown Term
    // ----------------------------------------------------
    if (option == "single_unknown" || option == "1")
    {
        float mean1, mean2, extreme1, extreme2;
        cout << "Enter values (use 0 for the unknown term 'x'):" << endl;
        cout << "First Mean:     "; cin >> mean1;
        cout << "Second Mean:    "; cin >> mean2;
        cout << "First Extreme:  "; cin >> extreme1;
        cout << "Second Extreme: "; cin >> extreme2;

        cout << endl;
        if (mean1 == 0)
            cout << "Result: First Mean (x) = " << (extreme1 * extreme2) / mean2 << endl;
        else if (mean2 == 0)
            cout << "Result: Second Mean (x) = " << (extreme1 * extreme2) / mean1 << endl;
        else if (extreme1 == 0)
            cout << "Result: First Extreme (x) = " << (mean1 * mean2) / extreme2 << endl;
        else if (extreme2 == 0)
            cout << "Result: Second Extreme (x) = " << (mean1 * mean2) / extreme1 << endl;
        else
            cout << "Error: No unknown term was set to 0." << endl;
    }     
    // ----------------------------------------------------
    // CASE 2: Double Unknown Terms
    // ----------------------------------------------------
    else if (option == "double_unknown" || option == "2")
    {
        string is_continuous;
        cout << "Is it a continuous proportion (e.g., a : x = x : b)? (yes/no): ";
        cin >> is_continuous;

        if (is_continuous == "yes" || is_continuous == "y")
        {
            float val1, val2;
            cout << "Enter the two known terms: ";
            cin >> val1 >> val2;
            
            if (val1 * val2 < 0) {
                cout << "Error: Cannot calculate square root of a negative product." << endl;
            } else {
                cout << "Result: x = " << sqrt(val1 * val2) << endl;
            }
        }
        else
        {
            string operation;
            float known_mean, known_extreme, given_value;
            
            cout << "Do you have the sum or difference of the unknowns? (sum/difference): ";
            cin >> operation;

            cout << "Enter known Mean: "; cin >> known_mean;
            cout << "Enter known Extreme: "; cin >> known_extreme;

            if (operation == "sum")
            {
                cout << "Enter the Sum value (x + y): "; cin >> given_value;
                
                float sum_terms = known_mean + known_extreme;
                float x = (given_value * known_mean) / sum_terms;
                float y = given_value - x;

                cout << "\nResults:" << endl;
                cout << "x = " << x << endl;
                cout << "y = " << y << endl;
            }
            else if (operation == "difference" || operation == "diff")
            {
                cout << "Enter the Difference value (|x - y|): "; cin >> given_value;
                
                float diff_terms = abs(known_mean - known_extreme);
                float x = (given_value * known_mean) / diff_terms;
                float y = (given_value * known_extreme) / diff_terms;

                cout << "\nResults:" << endl;
                cout << "x = " << x << endl;
                cout << "y = " << y << endl;
            }
        }
    }
    // ----------------------------------------------------
    // CASE 3: Verify Property
    // ----------------------------------------------------
    else if (option == "verify" || option == "3")
    {
        float mean1, mean2, extreme1, extreme2;
        cout << "Enter Mean 1: "; cin >> mean1;
        cout << "Enter Mean 2: "; cin >> mean2;
        cout << "Enter Extreme 1: "; cin >> extreme1;
        cout << "Enter Extreme 2: "; cin >> extreme2;

        float prod_means = mean1 * mean2;
        float prod_extremes = extreme1 * extreme2;

        cout << endl;
        // Float comparison using epsilon tolerance
        if (abs(prod_means - prod_extremes) < 0.0001f)
            cout << "Valid: The numbers form a valid proportion!" << endl;
        else
            cout << "Invalid: The numbers DO NOT form a proportion." << endl;
    }
    else
    {
        cout << "Invalid option selected." << endl;
    }

    return 0;
}
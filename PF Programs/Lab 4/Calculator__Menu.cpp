#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    int choice;

    cout << "===== MENU =====" << endl;
    cout << "1. Addition of two integers" << endl;
    cout << "2. Subtraction of two integers" << endl;
    cout << "3. Multiplication of two integers" << endl;
    cout << "4. Division of two integers" << endl;
    cout << "5. Addition of two floating point numbers" << endl;
    cout << "6. Subtraction of two floating point numbers" << endl;
    cout << "7. Multiplication of two floating point numbers" << endl;
    cout << "8. Division of two floating point numbers" << endl;
    cout << "9. Sine" << endl;
    cout << "10. Cosine" << endl;
    cout << "11. Tangent" << endl;
    cout << "12. Square root" << endl;
    cout << "13. Square" << endl;
    cout << "14. Cube" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice)
    {
        case 1:
        {
            int a, b;
            cout << "Enter two integers: ";
            cin >> a >> b;
            cout << "Sum = " << a + b << endl;
            break;
        }

        case 2:
        {
            int a, b;
            cout << "Enter two integers: ";
            cin >> a >> b;
            cout << "Difference = " << a - b << endl;
            break;
        }

        case 3:
        {
            int a, b;
            cout << "Enter two integers: ";
            cin >> a >> b;
            cout << "Product = " << a * b << endl;
            break;
        }

        case 4:
        {
            int a, b;
            cout << "Enter two integers: ";
            cin >> a >> b;
            if (b != 0)
                cout << "Division = " << (float)a / b << endl;
            else
                cout << "Second value should not be zero" << endl;
            break;
        }

        case 5:
        {
            float x, y;
            cout << "Enter two floating point numbers: ";
            cin >> x >> y;
            cout << "Sum = " << x + y << endl;
            break;
        }

        case 6:
        {
            float x, y;
            cout << "Enter two floating point numbers: ";
            cin >> x >> y;
            cout << "Difference = " << x - y << endl;
            break;
        }

        case 7:
        {
            float x, y;
            cout << "Enter two floating point numbers: ";
            cin >> x >> y;
            cout << "Product = " << x * y << endl;
            break;
        }

        case 8:
        {
            float x, y;
            cout << "Enter two floating point numbers: ";
            cin >> x >> y;
            if (y != 0)
                cout << "Division = " << x / y << endl;
            else
                cout << "Second value should not be zero" << endl;
            break;
        }

        case 9:
        {
            float x;
            cout << "Enter value (in radians): ";
            cin >> x;
            cout << "Sin = " << sin(x) << endl;
            break;
        }

        case 10:
        {
            float x;
            cout << "Enter value (in radians): ";
            cin >> x;
            cout << "Cos = " << cos(x) << endl;
            break;
        }

        case 11:
        {
            float x;
            cout << "Enter value (in radians): ";
            cin >> x;
            cout << "Tan = " << tan(x) << endl;
            break;
        }

        case 12:
        {
            float x;
            cout << "Enter a number: ";
            cin >> x;
            cout << "Square root = " << sqrt(x) << endl;
            break;
        }

        case 13:
        {
            float x;
            cout << "Enter a number: ";
            cin >> x;
            cout << "Square = " << x * x << endl;
            break;
        }

        case 14:
        {
            float x;
            cout << "Enter a number: ";
            cin >> x;
            cout << "Cube = " << x * x * x << endl;
            break;
        }

        default:
            cout << "Invalid choice!" << endl;
    }

    return 0;
}


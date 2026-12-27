#include <iostream>
#include <string>
#include <cctype>
#include <limits>
using namespace std;

int main()
{
    string task[10];
    int noftask;
    int deletetaskcount = 0;
    
    cout << "\n========== DevForge ==========\n\n"
         << endl;

    cout << "How many tasks do you want to add? ";
    cin >> noftask;
    cout << "\n"
         << endl;

    while (cin.fail() || (noftask > 10 || noftask < 1))
    {
        if (cin.fail() || (noftask > 10 || noftask < 0))
        {
            cout << "Invalid task quantity!" << endl;
        }
        else if (noftask == 0)
        {
            cout << "No Tasks added!" << endl;
        }

        cout << "Please enter only number (1-10) : ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cin >> noftask;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (int i = 0; i < noftask; i++)
    {
        int a = i + 1;
        cout << "Enter task " << a << " : ";
        getline(cin, task[i]);
    }

    cout << "\n\n====== YOUR TASKS ======"
         << endl;

    for (int i = 0; i < noftask; i++)
    {
        int a = i + 1;
        cout << a << ". " << task[i] << endl;
    }

    cout << "\n==========================\n"
         << endl;

    cout << "Total Number of Tasks is : " << noftask << endl;

    char reply;

    do
    {
        cout << "\nDo you want to delete any task (Y/N): " << endl;
        cin >> reply;
        reply = toupper(reply);

        if (reply != 'Y' && reply != 'N')
        {
            cout << "\nAnswer only with Y or N\n"
                 << endl;
        }
    } while (reply != 'Y' && reply != 'N');

    int deletetaskno;

    if (reply == 'Y')
    {
        do
        {
            cout << "Enter Do you want to how Many task are deletes (note : Only 1 to " << noftask << "): ";
            cin >> deletetaskno;

            if (cin.fail() || (deletetaskno > noftask || deletetaskno < 1))
            {
                cout << "\nInvilade Entery !\n"
                     << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
        } while (cin.fail() || (deletetaskno > noftask || deletetaskno < 1));

        int deleteno[10];

        for (int i = 0; i < deletetaskno; i++)
        {
            do
            {
                cout << "Enter task Numbers (only " << deletetaskno << ")" << endl;
                cin >> deleteno[i];

                if (cin.fail() || deleteno[i] > noftask || deleteno[i] < 1)
                {
                    if (cin.fail())
                    {
                        cout << "\nEnter Only Numbers\n"
                             << endl;

                        cin.clear();
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    }
                    else
                        cout << "\nInvilade task\n"
                             << endl;
                }
            } while (cin.fail() || (deleteno[i] > noftask || deleteno[i] < 1));
        }

        int repute = 0;

        for (int i = 0; i < deletetaskno - repute; i++)
        {
            for (int j = i + 1; j < deletetaskno - repute; j++)
            {
                if (deleteno[i] == deleteno[j])
                {
                    for (int r = j; r < deletetaskno - (repute + 1); r++)
                    {
                        deleteno[r] = deleteno[r + 1];
                    }
                    repute++;
                    j--;
                }
                if (deleteno[i] < deleteno[j])
                {
                    deleteno[i] = deleteno[i] + deleteno[j];
                    deleteno[j] = deleteno[i] - deleteno[j];
                    deleteno[i] = deleteno[i] - deleteno[j];
                }
            }
        }

        for(int i = 0; i < deletetaskno - repute; i++){
            for (int j = i; j < noftask - (deletetaskcount + 1); j++){
            task[deleteno[j]] = task[deleteno[j+1]];
            }
            deletetaskcount++;
        }
    }

    else
        return 0;

    cout << "\n======== UPDATED TASKS ========\n"
         << endl;

    for (int i = 0; i < noftask - (deletetaskcount + 1) ; i++)
    {
        int a = i + 1;
        cout << a << ". " << task[i] << endl;
    }

    return 0;
}
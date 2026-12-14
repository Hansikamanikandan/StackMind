#include "head.h"

int main()
{
    int capacity, choice, result;
    cout << "Enter stack capacity: ";
    cin >> capacity;
    CStackADT stack(capacity);
    CMission mission;

    do
    {
        cout << "\n1. Push";
        cout << "\n2. Pop";
        cout << "\n3. Peek";
        cout << "\n4. Display Stack";
        cout << "\n5. Check Empty";
        cout << "\n6. Check Full";
        cout << "\n7. Size";
        cout << "\n8. Make Stack Empty";
        cout << "\n9. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                if(stack.isFull())
                    cout << "Stack is full" << endl;
                else
                {
                    mission.get();
                    result = stack.push(mission);

                    if(result == 1)
                        cout << "Mission pushed successfully" << endl;
                    else
                        cout << "Push failed" << endl;
                }
                break;

            case 2:
                result = stack.pop();

                if(result == -1)
                    cout << "Stack is empty" << endl;
                else
                    cout << "Mission popped successfully" << endl;
                break;

            case 3:
                result = stack.peek();

                if(result == -1)
                    cout << "Stack is empty" << endl;
                break;

            case 4:
                result = stack.displayStack();

                if(result == -1)
                    cout << "Stack is empty" << endl;
                break;

            case 5:
                if(stack.isEmpty())
                    cout << "Stack is empty" << endl;
                else
                    cout << "Stack is not empty" << endl;
                break;

            case 6:
                if(stack.isFull())
                    cout << "Stack is full" << endl;
                else
                    cout << "Stack is not full" << endl;
                break;

            case 7:
                cout << "Stack size: " << stack.size() << endl;
                break;

            case 8:
                result = stack.makeStackEmpty();

                if(result == -1)
                    cout << "Stack is already empty" << endl;
                else
                    cout << "Stack emptied successfully" << endl;
                break;

            case 9:
                cout << "Exiting..." << endl;
                break;

            default:
                cout << "Invalid choice" << endl;
        }

    } while(choice != 9);

    return 0;
}
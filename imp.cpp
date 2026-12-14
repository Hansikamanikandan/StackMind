#include "head.h"
CMission::CMission()
{
    missionId = 0;
    missionName = "";
    launchYear = 0;
    fuelCapacity = 0.0;
}
CMission::CMission(int id, string name, int year, double fuel)
{
    missionId = id;
    missionName = name;
    launchYear = year;
    fuelCapacity = fuel;
}
CMission::CMission(CMission &m)
{
    missionId = m.missionId;
    missionName = m.missionName;
    launchYear = m.launchYear;
    fuelCapacity = m.fuelCapacity;
}
CMission::~CMission()
{
    missionId = 0;
    missionName = "";
    launchYear = 0;
    fuelCapacity = 0.0;
}

void CMission::get()
{
    cout << "Enter mission id: ";
    cin >> missionId;

    cout << "Enter mission name: ";
    cin >> missionName;

    cout << "Enter launch year: ";
    cin >> launchYear;

    cout << "Enter fuel capacity: ";
    cin >> fuelCapacity;
}
void CMission::display()
{
    cout << missionId << "\t\t"
         << missionName << "\t\t"
         << launchYear << "\t\t"
         << fuelCapacity << endl;
}
CStackADT::CStackADT(int c)
{
    capacity = c;
    top = -1;
    arr = new CMission[capacity];
}

CStackADT::~CStackADT()
{
    delete[] arr;
    top = -1;
    capacity = 0;
}
bool CStackADT::isEmpty()
{
    return top == -1;
}


bool CStackADT::isFull()
{
    return top == capacity - 1;
}


int CStackADT::size()
{
    return top + 1;
}
int CStackADT::peek()
{
    if (isEmpty())
    {
        return -1;
    }
    else
    {
        cout << "\n\t\t\tMISSION AT TOP OF STACK" << endl;
        cout << "--------------------------------------------------------------------------" << endl;
        cout << "| Mission ID | Mission Name       | Launch Year | Fuel Capacity       |" << endl;
        cout << "--------------------------------------------------------------------------" << endl;

        arr[top].display();

        cout << "--------------------------------------------------------------------------" << endl;

        return 1;
    }
}
int CStackADT::push(CMission mission)
{
    if (isFull())
    {
        return -1;
    }
    else
    {
        top++;
        arr[top] = mission;
        return 1;
    }
}
int CStackADT::pop()
{
    if (isEmpty())
    {
        return -1;
    }
    else
    {
        cout << "\n\t\t\tDELETED MISSION" << endl;
        cout << "--------------------------------------------------------------------------" << endl;
        cout << "| Mission ID | Mission Name       | Launch Year | Fuel Capacity       |" << endl;
        cout << "--------------------------------------------------------------------------" << endl;

        arr[top].display();

        cout << "--------------------------------------------------------------------------" << endl;

        top--;

        return 1;
    }
}
int CStackADT::displayStack()
{
    if (isEmpty())
    {
        return -1;
    }
    else
    {
        cout << "\n\t\t\tMission Details" << endl;
        cout << "------------------------------------------------------------" << endl;
        cout << "| Mission ID | Mission Name | Launch Year | Fuel Capacity |" << endl;
        cout << "------------------------------------------------------------" << endl;

        for (int i = top; i >= 0; i--)
        {
            arr[i].display();
        }

        cout << "------------------------------------------------------------" << endl;

        return 1;
    }
}
int CStackADT::makeStackEmpty()
{
    if (isEmpty())
    {
        return -1;
    }
    else
    {
        while (!isEmpty())
        {
            pop();
        }

        return 1;
    }
}
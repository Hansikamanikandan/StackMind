#include <iostream>
using namespace std;

class CMission
{
private:
    int missionId;
    string missionName;
    int launchYear;
    double fuelCapacity;

public:
    CMission();
    CMission(int, string, int, double);
    CMission(CMission &);
    ~CMission();
    void get();
    void display();
};


class CStackADT
{
private:
    CMission *arr; 
    int top;                   
    int capacity;               
public:
    CStackADT(int);
    ~CStackADT();
    bool isFull();
    bool isEmpty();
    int peek();
    int pop();
    int push(CMission);
    int size();
    int displayStack();
    int makeStackEmpty();
};
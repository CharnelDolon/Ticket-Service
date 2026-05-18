#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Ticket
{
public:
    int id;
    string title;
    string priority;

    Ticket(int i, string t, string p)
    {
        id = i;
        title = t;
        priority = p;
    }
};

int getPriorityValue(string priority)
{
    if (priority == "High")
        return 3;

    if (priority == "Medium")
        return 2;

    return 1;
}

bool compareTickets(Ticket a, Ticket b)
{
    return getPriorityValue(a.priority) > getPriorityValue(b.priority);
}

int main()
{
    vector<Ticket> tickets;

    tickets.push_back(Ticket(1, "Login Issue", "Low"));
    tickets.push_back(Ticket(2, "Server Down", "High"));
    tickets.push_back(Ticket(3, "Password Reset", "Medium"));

    sort(tickets.begin(), tickets.end(), compareTickets);

    cout << "Ticket Processing Order:\n\n";

    for (Ticket t : tickets)
    {
        cout << "ID: " << t.id << endl;
        cout << "Title: " << t.title << endl;
        cout << "Priority: " << t.priority << endl;
        cout << "-------------------" << endl;
    }

    return 0;
}
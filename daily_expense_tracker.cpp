#include <iostream>
#include <string>
using namespace std;
struct Expense{
    string category;
    double amount;
};
void update(Expense *c){
    c->amount+=200;
}
int main() {
    double spend=0, budget=5000;
    Expense expense[5]={{"Food", 750},{"Grocery", 1050},{"Electronic", 1750},{"Transport", 450},{"Books", 650}};
    cout << "---Daily Expense Tracker---" << endl;
    Expense *ptr= expense;
    for(int i=0 ; i<5 ; i++){
        cout << "Expense " << i+1 << " -> Category: " << (ptr+i)->category << ", Amount: " << (ptr+i)->amount << endl;
        spend+=(ptr+i)->amount;
    }
    cout << endl;
    cout << "Applying +200 adjustment to Expense 2 via pointer..." << endl;
    update(&expense[1]);
    cout << "Updated Expense 2 -> Category: " << (ptr+1)->category << ", Amount: " << (ptr+1)->amount << endl;
    cout << endl;
    cout << "Total Spent: " << spend << endl;
    cout << "Budget Limit: " << budget << endl;
    if(spend<=budget)
        cout << "Status: Within budget (" << budget-spend << " remaining)";
    else
        cout << "Status: Out of budget"; 
    return 0;
}

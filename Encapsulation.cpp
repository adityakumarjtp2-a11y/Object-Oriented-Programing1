#include <iostream>
using namespace std;

class BankAccount {
    private:
    int balance = 50000;
    public:

    void setData(int amount){
        if (amount > 0){
            balance = balance + amount;
        }
    }

    void getData(){
        cout << "Balance :"<<balance<<endl;
    }
};
int main() {
    BankAccount account;
    account.getData();
    account.setData(50000);
    account.getData();
    account.setData(20000);
    account.getData();
    
    
    return 0;
}
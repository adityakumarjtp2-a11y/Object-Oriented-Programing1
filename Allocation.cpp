#include <iostream>
using namespace std;
class mall{
    int itemId[200];
    int itemPrice[200];
    int Counter = 0;

    public:

    void intiCounter(void){ Counter = 0;}
    void setPrice (void);
    void displayPrice (void);
};

void mall :: setPrice (void ){
    cout <<"Enter Id of your item "<<endl;
    cin >>itemId[Counter];

    cout <<"Enter Price of your item "<<endl;
    cin >>itemPrice[Counter];
    Counter ++;
}

void mall :: displayPrice (void){
    for(int i = 0; i < Counter; i++){
        cout <<"The Price of item Id "<<itemId[i]<<" is "<<itemPrice[i]<<endl;
    }
};
int main() {
    mall dukaan;
    dukaan.setPrice();
    dukaan.setPrice();
    dukaan.setPrice();
    dukaan.displayPrice();
    return 0;
}
#include <iostream>
using namespace std;

/*void swapWarehouses(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int warehouse1001 = 30;
    int warehouse1002 = 20;

    cout << "--- Before Fixing ---" << endl;
    cout << "Warehouse 1001 has: " << warehouse1001 << endl;
    cout << "Warehouse 1002 has: " << warehouse1002 << endl;

    swapWarehouses(warehouse1001, warehouse1002);

    cout << "\n--- After Fixing ---" << endl;
    cout << "Warehouse 1001 now has: " << warehouse1001 << endl;
    cout << "Warehouse 1002 now has: " << warehouse1002 << endl;

    return 0;
}*/
/*void testtax(int price){
    price=price+5;
    cout<<"السعر مع الضريبه"<<price<<endl;
}
int main(){
    int ps[5]={10,20,30,40,50};
    cout<<"الاسعار الجديده"<<endl;
    for(int i=0;i<5;i++){
        testtax(ps[i]);
    }
    cout<<"السعر الاصلي"<<endl;
    for(int i=0;i<5;i++){
      cout<<  ps[i]<<" ";
    }
}*/
void addbonus(int &balance){
    balance=balance+(balance * 15/100);
}
int main(){
int    bank[5]={100,200,300,400,500};
    cout<<"الرصيد قبل التحديث"<<endl;
    for(int i=0;i<5;i++){
        cout<<bank[i]<<" "<<endl;
    }
    for(int i=0;i<5;i++){
        addbonus(bank[i]);
    }
    cout<<"الرصيد بعد التحديث"<<endl;
    for(int i=0;i<5;i++){
        cout<<bank[i]<<" "<<endl;
    }
//

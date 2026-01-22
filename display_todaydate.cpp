#include <iostream>
using namespace std;


class Date{
    int d;
    int m;
    int y;

    public:
    Date()
    {
        cout<<"Constructor called"<<endl;
        d=4;
        m=9;
        y=2024;
    }
};
int main(){
    date();
    return 0;
}
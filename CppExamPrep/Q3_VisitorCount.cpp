#include <iostream>
using namespace std;
class Visitor{
    private:
        static int count;
        int visitorId;
        string visitorName;

    public: 
        Visitor(int visitorId, string visitorName){
            this->visitorId = visitorId;
            this->visitorName = visitorName;
            count++;
        }

        void displayCount(){
            cout<<"Count: "<<count<<endl;
        }
};

int Visitor :: count = 0;

int main(){

    Visitor v1(101, "Nakul");
    v1.displayCount();
    Visitor v2(102, "Megha");
    v2.displayCount();
    Visitor v3(103, "Saransh");
    v3.displayCount();
    Visitor v4(104, "Bhumika");
    v4.displayCount();

    return 0;
}
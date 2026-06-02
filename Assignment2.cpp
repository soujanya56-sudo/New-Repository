#include <iostream>
using namespace std;
class User{
    public:
    string name;
    User(){
        this->name="Default";
        
    }
    User(string name){
        this->name=name;
    }
};

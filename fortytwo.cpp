// Multilevel Inheritance

#include<iostream>
using namespace std;

class grandpa{
    public:
    void grand(){
        cout<<"Father and child can acces me";
    }
};

class father:public grandpa{
    public:
    void pa(){
        cout<<"Child can access me";
    }
};

class child: public father{
    public:
    void ch(){
        cout<<"I can access to father and grandfather";
    }
};

int main(){
    grandpa g;
    father p;
    child c;

    g.grand();

   

    return 0;
}
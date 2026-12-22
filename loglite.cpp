#include<iostream>
#include<typeinfo>
#include<fstream>

using namespace std;
int main(int argc, char* argv[]) {
    ofstream file;

    cout<<"Arguments Count:"<<argc<<endl;
    for(int i = 0 ; i < argc; i++){
        cout<<typeid(argv[i]).name()<<endl;
        cout<<i<<" , "<<argv[i]<<endl;
    }
    file.open(argv[1],ios::app);
    bool is_open = file.is_open();
    if (is_open == true){
        cout<<"File is open"<<endl;
    }
    else{
        cout<<"File is not open"<<endl;
    }



    
    return 0;
}

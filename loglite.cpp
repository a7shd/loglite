#include<iostream>
#include<fstream>
#include<bits/stdc++.h>
using namespace std;

int main(int argc , char* argv[]){

    ifstream file(argv[1]);
    string token;
    string line;
    vector<string>tokens;
    int total = 0, valid = 0, invalid = 0, info = 0, warn = 0, error = 0;
    while(getline(file,line)){
        total++;
        stringstream values(line);
        while(getline(values, token, ' ')){
        tokens.push_back(token);
         }
    if(tokens[0] == "INFO"){
        info++;
    }
    else if(tokens[0] == "WARN"){
        warn++;
    }
    else if(tokens[0]   == "ERROR"){
        error++;
    }
    tokens.clear();

}
valid = info+warn+error;
invalid = total - valid;
cout<<"Total: "<<total<<endl;
cout<<"Valid: "<<valid<<endl;
cout<<"Invalid: "<<invalid<<endl;
cout<<"Info: "<<info<<endl;
cout<<"Warn: "<<warn<<endl;
cout<<"Error: "<<error<<endl;
return 0;

}
#include<iostream>
#include<fstream>
#include<bits/stdc++.h>
using namespace std;

int main(int argc , char* argv[]){
if(argc>1){
    ifstream file(argv[1]);
    if(file){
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
        if(tokens.size() <3){
            invalid++;
            }
        else{
                if(tokens[0] == "INFO"){
                info++;
            }
                else if(tokens[0] == "WARN"){
                warn++;
            }
                else if(tokens[0]   == "ERROR"){
                error++;
            }
                else{
                invalid++;
            }
        }
            tokens.clear();

        }
        valid = total- invalid;
        cout<<"Total: "<<total<<endl;
        cout<<"Valid: "<<valid<<endl;
        cout<<"Invalid: "<<invalid<<endl;
        cout<<"Info: "<<info<<endl;
        cout<<"Warn: "<<warn<<endl;
        cout<<"Error: "<<error<<endl;
        }
    else{
        cout<<"File not found"<<endl;
    }
}
else{
    
    cout<<"Provide File name"<<endl;
}
return 0;
}
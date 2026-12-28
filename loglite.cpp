#include <bits/stdc++.h>
#include <string>
using namespace std;
vector<string> error_list;
vector<string> info_list;
vector<string> warn_list;
void opt_level(string find) {
transform(find.begin(), find.end(), find.begin(),
[](unsigned char c) { return std::toupper(c); });
if(find == "INFO"){
  for(int i=0;i<info_list.size();i++){
    cout<<info_list[i]<<endl;
  }
}
else if(find == "WARN"){
  for(int i=0;i<warn_list.size();i++){
    cout<<warn_list[i]<<endl;
  }
}
else if(find == "ERROR"){
  for(int i=0;i<error_list.size();i++){
    cout<<error_list[i]<<endl;
  }
} else {
  cout<<"Check spelling"<<endl;
}
}
int main(int argc, char *argv[]) {
  if (argc > 1) {
    ifstream file(argv[1]);
    if (file) {
      string token;
      string line;
      vector<string> tokens;
      
      int total = 0, valid = 0, invalid = 0, info = 0, warn = 0, error = 0;
      while (getline(file, line)) {
        total++;
        stringstream values(line);
        while (getline(values, token, ' ')) {
          tokens.push_back(token);
        }
        if (tokens.size() < 3) {
          invalid++;
        }
        else {
          if (tokens[0] == "INFO") {
            info++;
            info_list.push_back(line);
          } else if (tokens[0] == "WARN") {
            warn++;
            warn_list.push_back(line);
          } else if (tokens[0] == "ERROR") {
            error++;
            error_list.push_back(line);
          } else {
            invalid++;
          }
        }
        tokens.clear();
      }
      valid = total - invalid;
      if (argc == 4) {
        if (string(argv[2]) == "--level") {
          opt_level(argv[3]);
        } else {
          cout << "Provide -- option" << endl;
          return 0;
        }
      }

      else {
             cout<<"Incomplete Parameters"<<endl;
      }
      cout << "Total: " << total << endl;
      cout << "Valid: " << valid << endl;
      cout << "Invalid: " << invalid << endl;
      cout << "Info: " << info << endl;
      cout << "Warn: " << warn << endl;
      cout << "Error: " << error << endl;
      info_list.clear();
      warn_list.clear();
      error_list.clear();
    } else {
      cout << "File not found" << endl;
    }
  } else {

    cout << "Provide File name" << endl;
  }
  return 0;
}
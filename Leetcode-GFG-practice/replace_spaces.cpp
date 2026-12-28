#include <iostream>
#include <string>

using namespace std;

void replace_spaces(string &str){
    int space_count=0;
    for(int i=0;i<size(str);i++){
        if(str[i]==' ') space_count++;
    }
    int j= static_cast<int>(str.size()) -1, i=j+space_count*3;

    str.resize(i+1);
    while(i>=0){
        if(str[j]!=' ') str[i--]=str[j--];
        else{
            str[i--]='0';
            str[i--]='4';
            str[i--]='@';
            j--;
        }
    }
}
int main(){
    string str="Hello How are you";
    cout << str << ' '<< size(str)<< '\n';

    replace_spaces(str);
    cout << str << ' '<< size(str)<< '\n';
    return 0;
}
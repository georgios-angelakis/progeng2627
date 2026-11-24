#include <iostream>
#include <fstream>
#include <cstdlib>
#include <string>
#include <vector>

int main(){
    std::ifstream words;
    std::ifstream lie;
    std::ofstream truth;
    truth.open("truth.txt");
    words.open("text.txt");
    lie.open("lie.txt");
    std::vector<std::string> thewords;
    std::vector<std::string> thesentence;
    std::string tmp;
    while(words >> tmp){
        thewords.push_back(tmp);
    }
    while(lie >> tmp){
        thesentence.push_back(tmp);
    }
    for(int i = 0; i < thesentence.size(); i++){
        std::string tmp = thesentence[i];
        for(int j = 0; j < thewords.size(); j += 2){
            if(thesentence[i] == thewords[j]){
                tmp = thewords[j + 1];
            }
        }
        truth << tmp << " ";
    }
}
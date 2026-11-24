#include <iostream>
#include <fstream>
#include <vector>
#include <cstdlib>
#include <string>

int main(){

    std::ifstream wordsfile;
    std::ifstream paragraphfile;

    wordsfile.open("words.txt");
    paragraphfile.open("text.txt");

    if(!wordsfile.is_open() || !paragraphfile.is_open()){
        std::cout << "Error opening files" << std::endl;
        return EXIT_FAILURE;
    }

    std::vector<std::string> words;
    std::vector<std::string> paragraph;

    std::string tmp;

    while(wordsfile >> tmp){
        words.push_back(tmp);
    }

    while(paragraphfile >> tmp){
        paragraph.push_back(tmp);
    }

    wordsfile.close();
    paragraphfile.close();

    // Count occurrences of each word
    for(int i = 0; i < words.size(); i++){

        int count = 0;

        for(int j = 0; j < paragraph.size(); j++){

            if(words[i] == paragraph[j]){
                count++;
            }
        }

        std::cout << words[i] << ": " << count << std::endl;
    }

    return 0;
}

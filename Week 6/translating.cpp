#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <cstdlib>

// Read advertisement
void read_ad(std::ifstream& infile,
             std::vector<std::string>& ad){

    std::string tmp;

    while(infile >> tmp){
        ad.push_back(tmp);
    }
}

// Read translation dictionary
void read_dictionary(std::ifstream& infile,
                     std::vector<std::string>& words,
                     std::vector<std::string>& meanings){

    std::string word;
    std::string meaning;

    while(infile >> word >> meaning){
        words.push_back(word);
        meanings.push_back(meaning);
    }
}

// Translate advertisement
void translate(std::vector<std::string>& ad,
               const std::vector<std::string>& words,
               const std::vector<std::string>& meanings){

    for(int i = 0; i < ad.size(); i++){

        for(int j = 0; j < words.size(); j++){

            if(ad[i] == words[j]){
                ad[i] = meanings[j];
                break;
            }
        }
    }
}

// Write translated advertisement to output file
void write_ad(std::ofstream& outfile,
              const std::vector<std::string>& ad){

    for(int i = 0; i < ad.size(); i++){
        outfile << ad[i];

        if(i < ad.size() - 1){
            outfile << " ";
        }
    }

    outfile << std::endl;
}

int main(){

    std::string ad_filename;
    std::string dictionary_filename;
    std::string output_filename;

    std::vector<std::string> ad;
    std::vector<std::string> words;
    std::vector<std::string> meanings;

    std::cout << "Enter advertisement filename: ";
    std::cin >> ad_filename;

    std::cout << "Enter dictionary filename: ";
    std::cin >> dictionary_filename;

    std::ifstream ad_file(ad_filename);
    std::ifstream dictionary_file(dictionary_filename);

    if(!ad_file.is_open() || !dictionary_file.is_open()){
        std::cout << "Error opening input files" << std::endl;
        return EXIT_FAILURE;
    }

    read_ad(ad_file, ad);
    read_dictionary(dictionary_file, words, meanings);

    ad_file.close();
    dictionary_file.close();

    translate(ad, words, meanings);

    std::cout << "Enter output filename: ";
    std::cin >> output_filename;

    std::ofstream outfile(output_filename);

    if(!outfile.is_open()){
        std::cout << "Error opening output file" << std::endl;
        return EXIT_FAILURE;
    }

    write_ad(outfile, ad);

    outfile.close();

    std::cout << "Translation complete!" << std::endl;

    return 0;
}
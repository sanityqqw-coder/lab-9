#include <fstream>
#include <iostream>
#include <string>

int main(){
    std::ifstream fin("input.txt");
    std::string word, target;
    int count = 0;
    fin >> target;

    while(fin >> word){
        if(word == target){
           ++count; 
        }
    }

    std::cout << count;
    return 0;
}
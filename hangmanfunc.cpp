#include <iostream>
#include <vector>
#include "hangmanfunc.h"
using namespace std;
void greet(){
    std::cout <<"Hangman: The Game\n\n";
}

void display_misses(int misses){
    switch(misses){
        case 0:
            std::cout << "   +---+\n";
            std::cout << "   |   |\n";
            std::cout << "       |\n";
            std::cout << "       |\n";
            std::cout << "       |\n";
            std::cout << "       |\n";
            std::cout << " =========\n";
        break;

        case 1:
            std::cout << "   +---+\n";
            std::cout << "   |   |\n";
            std::cout << "   O   |\n";
            std::cout << "       |\n";
            std::cout << "       |\n";
            std::cout << "       |\n";
            std::cout << " =========\n";
        break;

        case 2:
            std::cout << "   +---+\n";
            std::cout << "   |   |\n";
            std::cout << "   O   |\n";
            std::cout << "   |   |\n";
            std::cout << "       |\n";
            std::cout << "       |\n";
            std::cout << " =========\n";
        break;

        case 3:
            std::cout <<"   +---+\n";
            std::cout <<"   |   |\n";
            std::cout <<"   O   |\n";
            std::cout <<"  /|   |\n";
            std::cout <<"       |\n";
            std::cout <<"       |\n";
            std::cout <<" =========\n";
        break;

        case 4:
            std::cout <<"   +---+\n";
            std::cout <<"   |   |\n";
            std::cout <<"   O   |\n";
            std::cout <<"  /|\\  |\n";
            std::cout <<"       |\n";
            std::cout <<"       |\n";
            std::cout <<" =========\n";
        break;

        case 5:
            std::cout <<"   +---+\n";
            std::cout <<"   |   |\n";
            std::cout <<"   O   |\n";
            std::cout <<"  /|\\  |\n";
            std::cout <<"  /    |\n";
            std::cout <<"       |\n";
            std::cout <<" =========\n";
        break;

        case 6:
            std::cout <<"   +---+\n";
            std::cout <<"   |   |\n";
            std::cout <<"   O   |\n";
            std::cout <<"  /|\\  |\n";
            std::cout <<"  / \\  |\n";
            std::cout <<"       |\n";
            std::cout <<" =========\n";

    }
}

void display_status(vector<char> incorrect, string answer){
    std::cout << "Incorrect guesses: \n";
    for (int i =0; i< incorrect.size();i++){
        std::cout << incorrect[i]<<" ";
    }
    std::cout << "\n\nCodeword:\n";
    for (int i=0; i< answer.length();i++){
        std::cout <<answer[i]<<" ";
    }
}

void end_game(string answer, string codeword){
    if(answer==codeword){
        std::cout<<"Congratulations!!\n";
    }
    else{
        std::cout << "You lost\n";
    }
}
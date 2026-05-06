#include <iostream>
#include <ctime>

int main(){
    srand(time(NULL));
    int player;
    int computer = (rand() % 100) + 1;
    int tries = 0, chance, again;
    int type[] = {10, 5, 3};
    int clue;
    bool running = true;
do{
    std::cout << "Welcome to the Number Guessing Game!\n";
    std::cout << "I'm thinking of a number between 1 and 100.\n\n";

    std::cout << "Please select the difficulty level: \n"; 
    std::cout << "1. Easy (10 chances)\n"; 
    std::cout << "2. Medium (5 chances)\n"; 
    std::cout << "3. Hard (3 chances)\n\n";
    std::cout << "Enter your choice: ";
    std::cin >> chance;
    chance -= 1;
    std::cout << std::endl;

    std::cout << "Great! You have selected the Medium difficulty level.\n";
    std::cout << "Let's start the game!\n\n";

    while(running == true){
        do{
            std::cout << "Enter your guess: ";
            std::cin.ignore() >> player;
        }while(player > 100 || player <= 0);

    if(tries >= type[chance]){
        std::cout << "YOU LOSE, cause you out of chance!, the answer is " << computer << std::endl;
        running = false;
    }
    else{
        if(player > computer){
            std::cout << "Incorrect! The number is less than " << player << std::endl;
                tries++;
        }
        else if(player < computer){
            std::cout << "Incorrect! The number is greater than " << player << std::endl;
                tries++;
        }
        else if(player == computer){
            std::cout << "Congratulations! You guessed the correct number in " << tries << " attempts\n\n";
            running = false;
            }
        }
    }
        std::cout << "Wanna play another round?: \n";
        std::cout << "1. yes\n";
        std::cout << "2. No\n\n";
        std::cout << "Answer ";
        std::cin >> again;

    }while(again == 1);
    std::cout << "  THANKS FOR PLAYING THE GAME    \n";
    std::cout << "********************************\n";
}
 



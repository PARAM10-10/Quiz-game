#include <stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<stdbool.h>
#include<time.h>
//#include<windows.h>
#include<unistd.h>
#include<pthread.h>
#include<threads.h>

int main()
{
    char questions[3][500] = {"Which one of these is the biggest planet in solar system?\n",
                              "Which one of these has colour yellow?\n",
                              "How many continents are there on earth?\n"};
    
    char options[3][500] = {" A. Jupiter\n B. Neptune\n C. Mars\n D.Saturn\n",
                            " A. kiwi\n B. Orange\n C. Apple\n D. Banana\n",
                            " A. 2\n B. 7\n C. 5\n D.6\n"};
                            
    char answers[3][1];
    
    int score = 0;
    
    for(int i = 0; i < 3; i++){
        printf("%s", questions[i]);
        printf("%s", options[i]);
        printf("Enter your answer here: ");
        scanf(" %c", &answers[i]);
    }
    
    if(answers[0][0] == 'A'&& answers[0][0] == 'a'){
        score++;
    }
    
    if(answers[0][1] == 'D' && answers[0][1] == 'd'){
        score++;
    }  
    
    if(answers[0][2] == 'B' && answers[0][2] == 'B'){
        score++;
    }
    
    printf("You score %d out of 3", score);
}


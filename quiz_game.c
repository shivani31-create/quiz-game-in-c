#include<stdio.h>
#include<time.h> //for timer
int main()
{
    int i, choice;
    int answers[3];          //USERB ANSWERS
    int correctAnswers[3]={2,1,3};   // THE ACTUAL CORRECT ANSWER
    int score[3];
    int totalScore=0;

    //Timer Variables
    time_t startTime, endTime;
    double timeTaken;

    //QUESTIONS
    char questions[3][100]={
        "Which language is used for system programming?",
        "Which signal is used for single line comment in c?",
        "Which loop runs atleast once?"
    };

    //OPTIONS
    char options[3][4][50]={
        {"Python", "C", "Java", "HTML"},
        {"//", "/**/", "#", "<!-- -->"},
        {"for", "while", "do while", "if"}
    };

    printf("WELCOME TO QUIZ GAME \n");

    printf("Press 7 to start the game\n");
    printf("Press 0 to quit the game\n");
    printf("Enter your choice: ");

    if(scanf("%d", &choice)!=1){
        printf("Invalid input. Please enter a number.\n");
        return 0;
    }
    if(choice==0){
        printf("You exited the game.\n");
        return 0;
    }
    else if(choice==7){
        printf("\nGame started successfully!\n");
    }
    else{
        printf("\nInvalid choice.\n");
        return 0;
    }


    //START TIMER
    startTime= time(NULL);
    printf("\n--Quiz Started--\n");

    for (i=0;i<3;i++){
        printf("\nQ%d.%s\n",i+1,questions[i]);

        printf("1.%s\n", options[i][0]);
        printf("2.%s\n", options[i][1]);
        printf("3.%s\n", options[i][2]);
        printf("4.%s\n", options[i][3]);

        printf("Enter your answers (1-4): ");
        scanf("%d", &answers[i]);

        if (answers[i]==correctAnswers[i])
        {
            score[i]=10;
            printf("Coreect! +10 points\n");
        }
        else{
            score[i]=0;
            printf("Wrong! Correct answer is option %d\n", correctAnswers[i]);
        }
        totalScore= totalScore=score[i];
        }

        //END TIMER
        endTime = time(NULL);
        timeTaken = difftime(endTime, startTime);


        printf("   QUIZ COMPLETED   \n");
        printf("Your Total score: &d/30\n", totalScore );
        printf("Time Taken: %.0f seconds\n", timeTaken);

        return 0;
}


#include <iostream>
using namespace std;

void amp() {
int Overall_score = 0;
 string ques[5] = {
     "How many states are in Nigeria?",
     "which country has the strongest military force in the world?",
     "Which of these is synonymous to the word (bottom)?",
     "Which of the following spellings is correct?"
     };
     string opt[4][3] = {
     {"(a)36", "(b)236", "(c)12"},
     {"(a)Maldives", "(b)Russia", "(c)Sirrea-Leone"},
     {"(a)Peak" "(b)Abe", "(c)Nadir"},
     {"(a)Honormatopear", "(b)Onomatopoeia. ", "(c)Onomatopia"}
     };

     string ans[4] = {"a", "b", "c", "b"};

     //This loops through the question and the answer array returning each question and options.
     for (int i = 0; i < 4; i++) {
     std::cout<<ques[i];
     std::cout<<endl;
     std::cout<<endl;
     for (int j = 0; j < 3; j++) {
     std::cout<<opt[i][j];
     }
     
     //This is to ask the user to input answer to the question.
     std::cout<<endl;
     string answer;
     std::cout<<"Answer : \t";
     std::cin>>answer;
     
     //This is to check the correctness of answers to the questions.
     if (answer == ans[i]) {

      Overall_score  += 25;

      } else {

      Overall_score  += 0;

      }

     }
     //To ask the user he/she is interested in ending the exam.
     string srt;
       std::cout<< "\nDo you want to quit this test? If yes, enter y. If no, enter n\t";
       std::cin>>srt;
       if (srt == "y") {
       std::cout<<"Thank you for taking this test.";
       }
       while (srt == "n") {
       std::cout<< "\nAre you done with the exam? If yes, enter y. If no, enter n\t";
       std::cin>>srt;
      }
      std::cout<<endl;
      // This part checks the username.
      string name;
      std::cout<<"Please enter your name. \t";
      std::cin>> name;
      std::cout<<endl;
      
      //This part gives grade at the end of the line.
      if (Overall_score  >= 75) {

      std::cout<< "Congratulations! " << name << " You have completed your test with a distinction. Your score is: "<< Overall_score ;
      } else if (Overall_score  >= 60 && Overall_score  <= 75) {

      std::cout<< "Congratulations! "<< name << " You have completed your test with a credit. Your score is: "<< Overall_score ;

      } else if (Overall_score  >= 50 && Overall_score  <= 60) {

      std::cout<< "Congratulations! "<< name << " You have completed your test with an average performance. Your score is: "<< Overall_score ;

      } else if (Overall_score  >= 40 && Overall_score  <= 50) {

       std::cout<< "Buckle up! "<< name << " You performed poorly in this test. Your score is: "<< Overall_score ;

       } else {
       std::cout<< "Mad! , "<< name << " so, you be olodo. LMAO! Your score is: "<< Overall_score ;
       }
       std::cout<<endl;
    };
int main()
{
    amp();
    std::cout<<endl;
    cout << "Hello world!" << endl;
    return 0;
}

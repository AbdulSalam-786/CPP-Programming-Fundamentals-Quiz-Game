
#include <iostream>
#include <windows.h>
using namespace std;
void rules()
{
    cout << endl << endl;
    cout << "        Following are the rules read these rules carefully" << endl;
    cout << "        --------------------------------------------------" << endl << endl;
    cout << "  1.  YOU CAN PLAY ONLY ONE QUIZ AT A TIME" << endl;
    cout << "  2.  EACH QUIZ HAS Fifteen QUESTIONS" << endl;
    cout << "  3.  EACH QUESTION HAS Four OPTIONS" << endl;
    cout << "  4.  EACH RIGHT ANSWER GIVES YOU TWO POINTS" << endl;
    cout << "  5.  WRONG ANSWER GIVES YOU NOTHING" << endl;
    cout << "  8.  AFTER EACH QUIZ YOU ARE ABLE TO SEE YOUR MARKS ." << endl << endl << endl << endl << endl;
    Beep(1397, 200);
}
void ict_subject()
{
    int ans1, ans2, ans3, ans4, ans5, ans6, ans7, ans8, ans9, ans10, ans11, ans12, ans13, ans14, ans15, ans16;
    int count = 0;
    cout << endl << endl;
    cout << "Q: The_____ layer lies between the session layer and the application layer." << endl;
    cout << "1) network layer" << endl;
    cout << "2) Transport layer" << endl;
    cout << "3) data link layer" << endl;
    cout << "4) presentation layer" << endl << endl << endl;
    cout << "Enter your option = ";
    cin >> ans1;
    if (ans1 == 4)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl << endl;
        cout << "\t\t\t The right answer is : presentation layer" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: A computer has a main memory of 960 Kbytes. What is the exact number of bytes contained in this memory? : " << endl << endl;
    cout << "1) 960 * 8" << endl << endl;
    cout << "2) 960 * 1000" << endl << endl;
    cout << "3) 960 * 1024" << endl << endl;
    cout << "4) 960 * 1024 * 1024" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans2;
    if (ans2 == 2)
    {
        cout << " \t\t\t   Right answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        Beep(1600, 800);
        cout << "\t\t\tThe right answer is : 960 * 1000" << endl;
    }
    cout << "Q: Which of the following is not a/an web browser? :" << endl << endl;
    cout << "1) Internet Explorer " << endl;
    cout << "2) Mozilla Firefox" << endl;
    cout << "3) Google Chrome" << endl;
    cout << "4) Yahoo" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans3;
    if (ans3 == 4)
    {
        cout << " \t\t\t   Right answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl << endl;
        Beep(1600, 800);
        cout << "\t\t\t The right answer is : Yahoo" << endl << endl;
    }

    cout << "Q: One Terabyte (TB) of memory is equal to: :" << endl << endl;
    cout << "1) 1024 KB" << endl;
    cout << "2) 1024 × 1024 KB" << endl;
    cout << "3) 1024 × 1024 × 1024 KB" << endl;
    cout << "4) 1024 GB" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans4;
    if (ans4 == 4)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl << endl << endl;
        cout << "\t\t\t The right answer is : 1024 GB" << endl;
        Beep(1600, 800);
    }
    cout << "Q: Most World Wide Web pages contain commands in the language _______________" << endl << endl;
    cout << "1) NIH" << endl;
    cout << "2) URL" << endl;
    cout << "3) HTML" << endl;
    cout << "4) None of these" << endl << endl << endl;
    cout << "Enter your option = ";
    cin >> ans5;
    if (ans5 == 3)
    {
        cout << " \t\t\tRight answer" << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : HTML" << endl;
        Beep(1600, 800);
    }
    cout << "Q: Which one of the following would not be considered as a form of secondary storage? :" << endl << endl;
    cout << "1) Floppy Disk" << endl;
    cout << "2) Optical Disk" << endl;
    cout << "3) RAM" << endl;
    cout << "4) Flash Drive" << endl << endl << endl;
    cout << "Enter your option = ";
    cin >> ans6;
    if (ans6 == 3)
    {
        cout << " \t\t\tRight answer" << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : RAM" << endl;
        Beep(1600, 800);
    }
    cout << "Q: FTP is an acronym for–" << endl << endl;
    cout << "1) File Transaction Protocol" << endl;
    cout << "2) File Truncation Protocol " << endl;
    cout << "3) File Translation Protocol" << endl;
    cout << "4) File Transfer Protocol" << endl << endl << endl;
    cout << "Enter your option = ";
    cin >> ans7;
    if (ans7 == 4)
    {
        cout << " \t\t\tRight answer" << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : File Transfer Protocol" << endl;
        Beep(1600, 800);
    }
    cout << "Q: Bluetooth is a type of radio wave information transmission system that is good for about ____________" << endl << endl;
    cout << "1) 30 feet" << endl;
    cout << "2) 30 yards" << endl;
    cout << "3) 30 miles" << endl;
    cout << "4) 300 miles" << endl << endl << endl;
    cout << "Enter your option = ";
    cin >> ans8;
    if (ans8 == 1)
    {
        cout << " \t\t\tRight answer" << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : 30 feet" << endl;
        Beep(1600, 800);
    }
    cout << "Q:Which of the following domains is used for – profit businesses:" << endl << endl;
    cout << "1) .net " << endl;
    cout << "2) .edu " << endl;
    cout << "3) .com" << endl;
    cout << "4) None of these" << endl << endl << endl << endl;
    cout << "Enter your option = ";
    cin >> ans9;
    if (ans9 == 3)
    {
        cout << " \t\t\tRight answer" << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : .com" << endl;
        Beep(1600, 800);
    }
    cout << "Q: Which of the following is not an input device  :" << endl << endl;
    cout << "1) Microphone  " << endl;
    cout << "2) Keyboard " << endl;
    cout << "3) Joystick" << endl;
    cout << "4) Monitor" << endl << endl << endl;
    cout << "Enter your option = ";
    cin >> ans10;
    if (ans10 == 4)
    {
        cout << " \t\t\tRight answer" << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : Monitor" << endl;
        Beep(1600, 800);
    }
    cout << "Q: Which of the following is an open source software  :" << endl;
    cout << "1) MS Word" << endl;
    cout << "2) Windows " << endl;
    cout << "3) Mozilla Firefox" << endl;
    cout << "4) All of the above " << endl << endl << endl;
    cout << "Enter your option = ";
    cin >> ans11;
    if (ans11 == 3)
    {
        cout << " \t\t\tRight answer" << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : Mozilla Firefox" << endl;
        Beep(1600, 800);
    }
    cout << "Q: Which one of the following represents the binary equivalent of the decimal number 25:" << endl << endl;
    cout << "1) 10101" << endl;
    cout << "2) 01101 " << endl;
    cout << "3) 11001" << endl;
    cout << "4) 11011" << endl << endl << endl;
    cout << "Enter your option = ";
    cin >> ans12;
    if (ans12 == 3)
    {
        cout << " \t\t\tRight answer" << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : 11001" << endl;
        Beep(1600, 800);
    }
    cout << "Q: Binary equivalent of decimal number 35 is" << endl << endl;
    cout << "1) 100011" << endl;
    cout << "2) 110001 " << endl;
    cout << "3) 110101" << endl;
    cout << "4) 101011" << endl << endl << endl;
    cout << "Enter your option = ";
    cin >> ans13;
    if (ans13 == 1)
    {
        cout << " \t\t\tRight answer" << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : 100011" << endl;
        Beep(1600, 800);
    }
    cout << "Q: Which one of the following is not a search engine ?" << endl << endl;
    cout << "1) Google" << endl;
    cout << "2) Chrome " << endl;
    cout << "3) Yahoo " << endl;
    cout << "4) Bing" << endl;
    cout << "Enter your option = ";
    cin >> ans14;
    if (ans14 == 2)
    {
        cout << " \t\t\tRight answer" << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : Chrome" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: Internal communication within institutions is done through:" << endl << endl;
    cout << "1) LAN" << endl;
    cout << "2) WAN " << endl;
    cout << "3) EBB" << endl;
    cout << "4) None of these" << endl;
    cout << "Enter your option = ";
    cin >> ans15;
    if (ans15 == 1)
    {
        cout << " \t\t\tRight answer" << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : LAN" << endl;
        Beep(1600, 800);
    }
    if (count <= 5)
        cout << "\t\t\t\t\tPoor performance need to improve yourself." << endl << endl;
    if (count >= 6 && count == 10)
        cout << "\t\t\t\t\t fair but you can improve." << endl;
    if (count >= 11 && count == 13)
        cout << "\t\t\t\t\t Superb you are on the right track." << endl;
    if (count >= 14)
        cout << "\t\t\t\t\tAmazing you are master in ICT SUBJECT" << endl << endl;
    cout << "\t\t\t\t\tYou have    " << count << " answers right " << endl;
    cout << "\t\t\t\t\tSO Your total marks is   " << count * 2 << endl;
}

void PROGRAMMING_language()
{
    int ans1, ans2, ans3, ans4, ans5, ans6, ans7, ans8, ans9, ans10, ans11, ans12, ans13, ans14, ans15;
    int count = 0;
    cout << endl;
    cout << "Q: Who is the father of C++ language??" << endl;
    cout << endl;
    cout << "1) Bjarne Stroustrop" << endl;
    cout << "2) James Gasling" << endl;
    cout << "3) Dennis Ritchie" << endl;
    cout << "4) Dr. E.F.Codd" << endl;
    cout << "Enter your option = ";
    cin >> ans1;
    if (ans1 == 1)
    {
        cout << " \t\t\tRight answer" << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : Bjarne Stroustrop" << endl;
        Beep(1600, 800);
    }
    cout << "Q: Which of the following type is provided by C++ but not C?" << endl << endl;
    cout << endl;
    cout << "1) double" << endl;
    cout << "2) float " << endl;
    cout << "3) int" << endl;
    cout << "4) bool" << endl;
    cout << "Enter your option = ";
    cin >> ans2;
    if (ans2 == 4)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : bool" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: How many types of loop are in C++ language :" << endl << endl;
    cout << "1) one " << endl;
    cout << "2) two" << endl;
    cout << "3) four" << endl;
    cout << "4) three" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans3;
    if (ans3 == 4)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is :three" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: in C++ we use for input/output :" << endl << endl;
    cout << "1) cin and cout" << endl;
    cout << "2) scanf & printf" << endl;
    cout << "3) input and output" << endl;
    cout << "4) Both 1 and 2" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans4;
    if (ans4 == 1)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : cin and cout" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: What is the range of int data type :" << endl << endl;
    cout << "1) -32768 to 32767" << endl;
    cout << "2) 0 to 255" << endl;
    cout << "3) -127 to 128" << endl;
    cout << "4) None of these" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans5;
    if (ans5 == 1)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : -32768 to 32767" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: in which year C++ was induced :" << endl << endl;
    cout << "1) 1979" << endl;
    cout << "2) 1972" << endl;
    cout << "3) 1991" << endl;
    cout << "4) 1995" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans6;
    if (ans6 == 2)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : 1972" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: Which type of language is C++ :" << endl << endl;
    cout << "1) Procedural oriented programming" << endl;
    cout << "2) Object oriented programming " << endl;
    cout << "3) Semi object programming" << endl;
    cout << "4) Both 1 and 2" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans7;
    if (ans7 == 1)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : Procedural oriented programming" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: The formet identifier '%c'is used for :" << endl << endl;
    cout << "1) int" << endl;
    cout << "2) double" << endl;
    cout << "3) float" << endl;
    cout << "4) char" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans8;
    if (ans8 == 4)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : char" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: Break statement is used for :" << endl << endl;
    cout << "1) Quit a programme " << endl;
    cout << "2) Quit the current iteration " << endl;
    cout << "3) Both 1 & 2" << endl;
    cout << "4) None of these" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans9;
    if (ans9 == 2)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : Quit the current iteration" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: float ar[15], what is the size of array ar? :" << endl << endl;
    cout << "1) 17 " << endl;
    cout << "2) 64 " << endl;
    cout << "3) 16" << endl;
    cout << "4) 60" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans10;
    if (ans10 == 4)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : 60" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: Which type of  statement is 'break' in C++ language  :" << endl << endl;
    cout << "1) Conditional" << endl;
    cout << "2) jump " << endl;
    cout << "3) loop" << endl;
    cout << "4) All of the above " << endl << endl;
    cout << "Enter your option = ";
    cin >> ans11;
    if (ans11 == 2)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : jump" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: Which pre_defined function is used for comapring two strings?" << endl << endl;
    cout << "1) strcpy()" << endl;
    cout << "2) strlen() " << endl;
    cout << "3) strcat()" << endl;
    cout << "4) strcmp()" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans12;
    if (ans12 == 4)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : strcmp()" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: Which standard library file cout and cin are located?" << endl << endl;
    cout << "1) iostream" << endl;
    cout << "2) string.h " << endl;
    cout << "3) math.h" << endl;
    cout << "4) conio.h" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans13;
    if (ans13 == 1)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : stdio.h" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: Which of the following is correct comment?" << endl << endl;
    cout << "1) ** comment **" << endl;
    cout << "2) */comment /* " << endl;
    cout << "3) /*comment */" << endl;
    cout << "4) { comment }" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans14;

    if (ans14 == 3)
    {
        cout << " \t\t\tRight answer" << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : /*comment */" << endl;
        Beep(1600, 800);
    }
    cout << "Q: C++ language  was invented in which laboratories" << endl;
    cout << "1) AT&T Bell labs" << endl;
    cout << "2) Verizon labs " << endl;
    cout << "3) IBM labs" << endl;
    cout << "4) None of these" << endl;
    cout << "Enter your option = " << endl;
    cin >> ans15;

    if (ans15 == 1)
    {
        cout << " \t\t\tRight answer" << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\tThe right answer is : AT&T Bell labs" << endl;
        Beep(1600, 800);
    }
    if (count <= 5)
    {
        cout << endl;
        cout << "\t\t\t\t\tPoor performance need to improve yourself." << endl;
        cout << endl;
    }
    if (count >= 6 && count == 10)
    {
        cout << "\t\t\t\t\t fair but you can improve." << endl;
    }
    if (count >= 11 && count == 13)
    {
        cout << "\t\t\t\t\t (Superb you are on the right track.)" << endl;
        cout << endl;
    }
    if (count >= 14)
        cout << "\t\t\t\t\t(Amazing you are master in c++ language)" << endl;
    cout << endl;
    cout << "\t\t\t\t\tYou have   " << count << "answers right." << endl << endl;
    cout << "\t\t\t\t\t SO Your total marks is " << count * 2 << endl;
}
void  English_language()
{
    int ans1, ans2, ans3, ans4, ans5, ans6, ans7, ans8, ans9, ans10, ans11, ans12, ans13, ans14, ans15;
    int count = 0;
    cout << endl << endl;
    cout << "Q: They ______________ her and trusted her for years" << endl << endl;
    cout << "1) know" << endl;
    cout << "2) had known" << endl;
    cout << "3) knew" << endl;
    cout << "4) known" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans1;

    if (ans1 == 3)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl << endl;
        cout << "\t\t\tThe right answer is : knew" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: People ______________ walk on grass.:" << endl << endl;
    cout << "1) couldn't" << endl;
    cout << "2) needn't" << endl;
    cout << "3) mustn't" << endl;
    cout << "4) may not" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans2;
    if (ans2 == 3)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl << endl;
        cout << "\t\t\tThe right answer is : mustn't" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: World war I and World war II took place ______________ the 20th century:" << endl << endl;
    cout << "1) on " << endl;
    cout << "2) in" << endl;
    cout << "3) at" << endl;
    cout << "4) into" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans3;
    if (ans3 == 2)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl << endl;
        cout << "\t\t\tThe right answer is : in" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: They built this temple 3,000 years ago. This must ______________ a great civilization." << endl << endl;
    cout << "1) not have been" << endl;
    cout << "2) was" << endl;
    cout << "3) has been" << endl;
    cout << "4) have been" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans4;

    if (ans4 == 4)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\tThe right answer is : have been" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: Taxpayers are to be conscious of their privileges. :" << endl << endl;
    cout << "1) have to" << endl;
    cout << "2) needs" << endl;
    cout << "3) ought" << endl;
    cout << "4) None of these" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans5;
    if (ans5 == 1)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl << endl;
        cout << "\t\t\tThe right answer is : have to" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: May I know whom I am talking to? :" << endl << endl;
    cout << "1) Who I have talked" << endl;
    cout << "2) Whom I talk" << endl;
    cout << "3) Who I am talking" << endl;
    cout << "4) To whom I am talking" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans6;

    if (ans6 == 4)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl << endl;
        cout << "\t\t\tThe right answer is : To whom I am talking" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: One day you will repent over what you have done :" << endl << endl;
    cout << "1) About" << endl;
    cout << "2) Of " << endl;
    cout << "3) For" << endl << endl;
    cout << "4) No improvement" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans7;
    if (ans7 == 4)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl << endl;
        cout << "\t\t\tThe right answer is : No improvement" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: You can always dependent on them. :" << endl << endl;
    cout << "1) be dependent with them" << endl;
    cout << "2) depend them" << endl;
    cout << "3) depend on them" << endl;
    cout << "4) No improvement" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans8;
    if (ans8 == 3)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl << endl;
        cout << "\t\t\tThe right answer is : depend on them" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: I was shocked to learn that no one was knowing where the files were kept. :" << endl << endl;
    cout << "1) had been knowing " << endl;
    cout << "2) had been known " << endl;
    cout << "3) knew" << endl;
    cout << "4) None of these" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans9;
    if (ans9 == 3)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl << endl;
        cout << "\t\t\tThe right answer is : knew" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: The woman ________ is standing by the table works in electronic media :" << endl << endl;
    cout << "1) who " << endl;
    cout << "2) whose " << endl;
    cout << "3) whom" << endl;
    cout << "4) which" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans10;
    if (ans10 == 1)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\tThe right answer is : who" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: I enjoy ________ tennis :" << endl << endl;
    cout << "1) to play" << endl;
    cout << "2) playing " << endl;
    cout << "3) plays" << endl;
    cout << "4) All of the above " << endl << endl;
    cout << "Enter your option = ";
    cin >> ans11;
    if (ans11 == 2)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl << endl;
        cout << "\t\t\t The right answer is : playing" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: Cannon had __________ unique qualities _________ it was used widely in ancient times." << endl;
    cout << "1) such, that" << endl;
    cout << "2) such, so " << endl;
    cout << "3) that, since" << endl;
    cout << "4)  that, that" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans12;
    if (ans12 == 1)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\tThe right answer is : such, that" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: It’s the first time I _______ sea-food in my life." << endl << endl;
    cout << "1) eat" << endl;
    cout << "2) eaten " << endl;
    cout << "3) have eaten" << endl;
    cout << "4) had eaten" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans13;
    if (ans13 == 3)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        Beep(1600, 800);
    }
    cout << "Q: Katherine was very tired yesterday, ________ she didn’t go to the office." << endl << endl;
    cout << "1) but" << endl;
    cout << "2) so " << endl;
    cout << "3) such" << endl;
    cout << "4) then" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans14;
    if (ans14 == 2)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        Beep(1600, 800);
    }
    cout << "Q: Near the natural history museum, there is a bridge ________ the river Nile." << endl << endl;
    cout << "1) above" << endl;
    cout << "2) below " << endl;
    cout << "3) over" << endl;
    cout << "4) of " << endl << endl;
    cout << "Enter your option = ";
    cin >> ans15;
    if (ans15 == 3)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        Beep(1600, 800);
    }
    if (count <= 5)
        cout << "\t\t\t\t\tPoor performance need to improve yourself." << endl << endl;
    if (count >= 6 && count == 10)
        cout << "\t\t\t\t\t fair but you can improve." << endl << endl;
    if (count >= 11 && count == 13)
        cout << "\t\t\t\t\t Superb you are on the right track." << endl << endl;
    if (count >= 14)
        cout << "\t\t\t\t\tAmazing you are master in English_language" << endl << endl;
    cout << "\t\t\t\t\tYou have    " << count << "answers right. " << endl << endl;
    cout << "\t\t\t\t\tYour total marks is   " << count * 2 << endl << endl << endl << endl << endl << endl;
}

void  Islamic_studies()
{
    int ans1, ans2, ans3, ans4, ans5, ans6, ans7, ans8, ans9, ans10, ans11, ans12, ans13, ans14, ans15;
    int count = 0;
    cout << endl << endl;
    cout << "Q: The “Cave Thawr” is located in which city?" << endl << endl;
    cout << "1) Makkah" << endl;
    cout << "2) Madinah" << endl;
    cout << "3) Taif" << endl;
    cout << "4) Jeddah" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans1;

    if (ans1 == 1)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\tThe right answer is : Makkah" << endl << endl;
        Beep(1600, 800);
    }    cout << "Q: The conquest of Makkah occurred in which year of Hijra? " << endl << endl;
    cout << "1)  6th" << endl;
    cout << "2)  7th" << endl;
    cout << "3)  8th" << endl;
    cout << "4)  9th" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans2;
    if (ans2 == 3)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\tThe right answer is :  8th" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: The king of ________ tore the letter of Holy Prophet (PBUH):" << endl << endl;
    cout << "1)  Iraq " << endl;
    cout << "2)  Egypt" << endl;
    cout << "3)  Syria" << endl;
    cout << "4)  Iran" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans3;
    if (ans3 == 4)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\tThe right answer is : Iran" << endl << endl;

        Beep(1600, 800);
    }
    cout << "Q: Which month is called the month of migration?" << endl << endl;
    cout << "1) Muharram" << endl;
    cout << "2) Sha’ban" << endl;
    cout << "3) Ramadan" << endl;
    cout << "4) Rabi’ al-awwal" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans4;
    if (ans4 == 4)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : Rabi’ al-awwal" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q:Prophet Muhammad (PBUH) addressed Khutba-e-Jumaa for the first time in the which Hijrah?" << endl << endl;
    cout << "1) 1st " << endl;
    cout << "2) 2nd " << endl;
    cout << "3) 3rd " << endl;
    cout << "4) 4th " << endl << endl;
    cout << "Enter your option = ";
    cin >> ans5;
    if (ans5 == 1)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\tThe right answer is : 1st " << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: Mawakhat-e-Madina, the brotherhood among the Muslims, took place in which year?" << endl;
    cout << "1) 1 AH " << endl;
    cout << "2)  2 AH " << endl;
    cout << "3) 3 AH " << endl;
    cout << "4) 4 AH" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans6;
    if (ans6 == 1)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\tThe right answer is : 1 AH" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q:There are 114 chapters in the Holy Quran. Among them ________ are classified as Meccan." << endl << endl;
    cout << "1) 28" << endl;
    cout << "2) 48" << endl;
    cout << "3) 66" << endl;
    cout << "4) 86" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans7;
    if (ans7 == 4)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\tThe right answer is : 86 " << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: Which Surah of the Holy Quran has Bismillah twice?" << endl << endl;
    cout << "1) Aal-e-Imraan " << endl;
    cout << "2) Al-Namal " << endl;
    cout << "3) Yaaseen" << endl;
    cout << "4) Muhammad" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans8;
    if (ans8 == 2)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : Al-Namal" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q:For how many times “Paradise” is mentioned in the holy Quran?" << endl << endl;
    cout << "1) 130 " << endl;
    cout << "2) 140 " << endl;
    cout << "3) 150" << endl;
    cout << "4) None of these" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans9;
    if (ans9 == 3)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\tThe right answer is :  150" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: In Surah Kahf, which animal is mentioned along with the Ashaab-e-Kahf?" << endl << endl;
    cout << "1) Dog " << endl;
    cout << "2) Cat " << endl;
    cout << "3) Horse" << endl;
    cout << "4) Woodpecker" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans10;
    if (ans10 == 1)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\The right answer is : Dog " << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: The zamzam well was originated by Prophet ________ when he rubbed his feet." << endl << endl;
    cout << "1) Ibraheem (A.S)" << endl;
    cout << "2) Ismael (A.S) " << endl;
    cout << "3) Ishaq (A.S)" << endl;
    cout << "4) Muhammad (PBUH) " << endl << endl;
    cout << "Enter your option = ";
    cin >> ans11;
    if (ans11 == 2)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\tThe right answer is :  Ismael (A.S)" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: Which country is called the “Land of Prophets”?" << endl;
    cout << "1) Saudi Arabia" << endl;
    cout << "2) Iraq " << endl;
    cout << "3) Syria" << endl;
    cout << "4) Palestine" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans12;
    if (ans12 == 4)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\tThe right answer is : Palestine" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: Which Prophet was famous for his patience?" << endl << endl;
    cout << "1) Prophet Haroon (A.S)" << endl;
    cout << "2) Prophet Ayub (A.S) " << endl;
    cout << "3) Prophet Musa (A.S)" << endl;
    cout << "4) Prophet Ibrahim (A.S)" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans13;
    if (ans13 == 2)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : Prophet Ayub (A.S)" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: Which nation was destroyed by continuous rain and storm for about seven days?" << endl << endl;
    cout << "1)  Nation of Hood" << endl;
    cout << "2)  Nation of loot" << endl;
    cout << "3)  Bani Israil" << endl;
    cout << "4)  None of these" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans14;
    if (ans14 == 2)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        Beep(1600, 800);
    }
    cout << "Q: How many Prophets are mentioned in the holy Quran?" << endl << endl;
    cout << "1) 35" << endl;
    cout << "2) 40 " << endl;
    cout << "3) 45" << endl;
    cout << "4) 50" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans15;
    if (ans15 == 2)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        Beep(1600, 800);
    }
    if (count <= 5)
        cout << "\t\t\t\t\tPoor performance need to improve yourself." << endl << endl;
    if (count >= 6 && count == 10)
        cout << "\t\t\t\t\t fair but you can improve." << endl << endl;
    if (count >= 11 && count == 13)
        cout << "\t\t\t\t\t Superb you are on the right track." << endl << endl;
    if (count >= 14)
        cout << "\t\t\t\t\tAmazing you are master in  Islamic_studies" << endl << endl;
    cout << "\t\t\t\t\tYou have    " << count << "answers right. " << endl << endl;
    cout << "\t\t\t\t\tYour total marks is  " << count * 2 << endl << endl << endl << endl << endl << endl;
}
void Math_subject()
{
    int ans1, ans2, ans3, ans4, ans5, ans6, ans7, ans8, ans9, ans10, ans11, ans12, ans13, ans14, ans15;
    int count = 0;
    cout << endl << endl;
    cout << "Q: In a certain class the ratio of men to women is 3:5. If the class has 24 people in it, how many are women?" << endl << endl;
    cout << "1) 15" << endl;
    cout << "2) 17" << endl;
    cout << "3) 12" << endl;
    cout << "4) 9" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans1;
    if (ans1 == 1)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is :  15" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: If Arif can read 39 pages of a book in half an hour. How long will It take her to finish a book that is 1287 pages? " << endl << endl;
    cout << "1) 16 Hours" << endl;
    cout << "2) 16.5 Hours" << endl;
    cout << "3) 17 Hours" << endl;
    cout << "4) 15.5 Hours" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans2;
    if (ans2 == 4)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t  The right answer is :  15.5 Hours" << endl << endl;
        Beep(1600, 800);
    }
    cout << endl;
    cout << "Q: What is the Arithmetic Mean of the following data 3,6,9,12,15." << endl << endl;
    cout << "1)  7 " << endl;
    cout << "2)  2" << endl;
    cout << "3)  8" << endl;
    cout << "4)  9" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans3;
    if (ans3 == 4)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : 9" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: 1 acre is equal to ________square foot?" << endl << endl;
    cout << "1) 45434 square foot" << endl;
    cout << "2) 34343 square foot" << endl;
    cout << "3) 43572 square foot" << endl;
    cout << "4) 43560 square foot " << endl << endl;
    cout << "Enter your option = ";
    cin >> ans4;

    if (ans4 == 4)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : 43560 square foot " << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q:A lorry covers a distance of 100 km in 2 hours 30 minutes. A car runs with a speed of 55 km/hour. Determine the ratio of their speeds." << endl << endl;
    cout << "1) 8:11 " << endl;
    cout << "2) 20:11 " << endl;
    cout << "3) 4:11 " << endl;
    cout << "4) None of These " << endl << endl;
    cout << "Enter your option = ";
    cin >> ans5;
    if (ans5 == 1)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\tThe right answer is : 8:11 " << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: complete the series: 4.8.9.13.14.18._______?" << endl;
    cout << "1) 19 " << endl;
    cout << "2) 33 " << endl;
    cout << "3) 21 " << endl;
    cout << "4) 20 " << endl << endl;
    cout << "Enter your option = ";
    cin >> ans6;
    if (ans6 == 1)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\tThe right answer is : 19" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q:Which Muslim scientist wrote first book on Algebra ?" << endl << endl;
    cout << "1)  Euclid" << endl;
    cout << "2)  Archimedes" << endl;
    cout << "3)  Ibn Sina" << endl;
    cout << "4)  Al-Khwarizmi " << endl << endl;
    cout << "Enter your option = ";
    cin >> ans7;
    if (ans7 == 4)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\tThe right answer is : Al-Khwarizmi " << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q:What’s the largest known Prime Number?" << endl << endl;
    cout << "1) 282,589,933 − 3 " << endl;
    cout << "2) 282,589,933 − 1 " << endl;
    cout << "3) 282,589,933 − 5" << endl;
    cout << "4) None of these" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans8;
    if (ans8 == 2)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\tThe right answer is :  282,589,933 − 1" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q:What is the Sum of First 70 even Numbers?" << endl << endl;
    cout << "1) 4970" << endl;
    cout << "2) 4950" << endl;
    cout << "3) 4900" << endl;
    cout << "4) None of these" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans9;
    if (ans9 == 1)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t  The right answer is : 4970 " << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: Express 1.09 in term of Percentage." << endl << endl;
    cout << "1)  109% " << endl;
    cout << "2)  108% " << endl;
    cout << "3)  1.09%" << endl;
    cout << "4)  1.009%" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans10;
    if (ans10 == 1)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is : 109% " << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: Find the Missing Number in the series 1, 6, 13, 22, 33 ?" << endl << endl;
    cout << "1)  36" << endl;
    cout << "2)  40 " << endl;
    cout << "3)  46" << endl;
    cout << "4)  52 " << endl << endl;
    cout << "Enter your option = ";
    cin >> ans11;
    if (ans11 == 3)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is :  46" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: One Gross is equal to___________?" << endl;
    cout << "1) 5 Dozen" << endl;
    cout << "2) 10 Dozen " << endl;
    cout << "3) None of them" << endl;
    cout << "4) 12 Dozen" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans12;
    if (ans12 == 4)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\tThe right answer is :  12 Dozen" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: Co-ordinates of Origin are:___________?" << endl << endl;
    cout << "1) (0,1)" << endl;
    cout << "2) (1,1) " << endl;
    cout << "3) (0,0)" << endl;
    cout << "4) (1,0)" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans13;
    if (ans13 == 3)
    {
        cout << " \t\t\tRight answer" << endl << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\tThe right answer is :  (0,0)" << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: A Quadrillion has _________ zeros?" << endl << endl;
    cout << "1) 15 zeros" << endl;
    cout << "2) 18 zeros" << endl;
    cout << "3) 21 zeros" << endl;
    cout << "4) None of these" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans14;
    if (ans14 == 1)
    {
        cout << " \t\t\tRight answer" << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\t The right answer is :  15 zeros " << endl << endl;
        Beep(1600, 800);
    }
    cout << "Q: What is 2+2÷2×2-2?" << endl << endl;
    cout << "1) 3" << endl;
    cout << "2) 2 " << endl;
    cout << "3) -2" << endl;
    cout << "4) 1" << endl << endl;
    cout << "Enter your option = ";
    cin >> ans15;
    if (ans15 == 2)
    {
        cout << " \t\t\tRight answer" << endl;
        count++;
        Beep(1000, 100);
    }

    else
    {
        cout << "\t\t\tWrong answer" << endl;
        cout << "\t\t\tThe right answer is :  2 " << endl;
        Beep(1600, 800);
    }
    if (count <= 5)
        cout << "\t\t\t\t\tPoor performance need to improve yourself." << endl;
    cout << endl;
    if (count >= 6 && count == 10)
        cout << "\t\t\t\t\t fair but you can improve." << endl;
    if (count >= 11 && count == 13)
        cout << "\t\t\t\t\t Superb you are on the right track." << endl;
    if (count >= 14)
        cout << "\t\t\t\t\tAmazing you are master in  Math_questions" << endl;
    cout << "\t\t\t\t\tYou have    " << count << "answers right. " << endl << endl;
    cout << "\t\t\t\t\tYour total marks is  " << count * 2 << endl << endl << endl << endl;
}
int main()
{
    int ch;
    do
    {
        cout << endl << endl;
        cout << "\t\t\t\t\t\t|''''''''''''''''''''''''''''''|" << endl;
        cout << "\t\t\t\t\t\t|------ TRIVIZ QUIZ GAME ------|" << endl;
        cout << "\t\t\t\t\t\t|______________________________|" << endl << endl << endl;
        cout << "\t\t\t\t\tPress 1: --------- For Rules ---------------" << endl << endl;
        cout << "\t\t\t\t\tPress 2: --------- For ict_subject ---------" << endl;
        cout << "\t\t\t\t\tPress 3: --------- For C++ LANGUAGE --------" << endl;
        cout << "\t\t\t\t\tPress 4: --------- For English_language ----" << endl;
        cout << "\t\t\t\t\tPress 5: --------- For Islamic_studies -----" << endl;
        cout << "\t\t\t\t\tPress 6: --------- For Math_subject---------" << endl << endl;
        cout << "\t\t\t\t\tPress 7: --------- For Exit ----------------" << endl << endl;
        cout << "\t\t\t\t\tEnter your choice = ";
        cin >> ch;
        switch (ch)
        {
        case 1:
            rules();
            break;
        case 2:
            ict_subject();
            break;
        case 3:
            PROGRAMMING_language();
            break;
        case 4:
            English_language();
            break;
        case 5:
            Islamic_studies();
            break;
        case 6:
            Math_subject();
            break;
        case 7:
            exit(0);
            break;
        default:
            cout << "\t\t\t\t\tEnter correct choice" << endl << endl << endl << endl << endl << endl << endl << endl << endl;
        }
    } while (ch != 7);
    return 0;
}



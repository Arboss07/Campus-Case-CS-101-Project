#include <iostream>
#include <string>
#include <fstream>
using namespace std;
void title()// a simple function that prints the title /intro 
{
    cout << "=======================================" << endl;
    cout << "            THE CAMPUS CASE" << endl;
    cout << "     AN INTERACTIVE INVESTIGATION" << endl;
    cout << "=======================================" << endl;
    cout << "1. Start investigation" << endl
         << endl;
    cout << "2. Exit" << endl
         << endl;
    cout << "Please enter your choice: ";
}
void completed (int &status){//updates staus when a location is discovered or a suspect is questioned 

status = 1 ;

}
void display(string arr[], int size)//repetedly used to print suspect names and location 
{
    for (int i = 0; i < size; i++)
    {
        cout << i + 1 << ". " << arr[i] << endl;
    }
}
bool check(int *p, int n)//this is for a condition that iused in mutliple do-while loops ,this just made it easier 
{
    for (int i = 0; i < n; i++)
    {
        if (*(p + i) != 1)
        {
            return false;
        }
    }
    return true;
}
int progress(int  *p , int n){//progress counter 
    if (n==0 ){
    
            return 0;

}
if ( *p == 1 ){

return 1 + progress( p+1 , n-1 );
}else{

    return progress( p + 1  ,  n - 1 );
}


}
int main()
{
    int choice1, choice2, choice3, choice4, x;
    bool game_over = false;
    string loc_name[4];
    loc_name[0] = " Pc-lab (FBS)";
    loc_name[1] = " Library";
    loc_name[2] = " Sir Qasim's Office";
    loc_name[3] = " Cafe";
    string sus_name[4] = {"Ahmad", "Raju", "Dean of FCSE", "Sir Qasim"};
    int count[8] = {0};
    fstream case_notes;
    string notes;
    //almost all the variables , arrays and objects

    title();//prints title 

    do
    { // for valid choice entry
        cin >> choice1;
        switch (choice1)//inro
        {
        case 1:
            cout << "===================================" << endl;
            cout << "             CASE # 001" << endl;
            cout << "        THE MISSING LAPTOP" << endl;
            cout << "===================================" << endl
                 << endl;
            cout << "A laptop has disappeared from the PC-lab (FBS)." << endl
                 << endl;
            cout << "You have been assigned to investigate the case." << endl
                 << endl;
            cout << "Your objective: " << endl
                 << endl;
            cout << "Find the culprit and solve the case." << endl
                 << endl;
            cout << "Press 1 to continue......" << endl;
            cin >> x;
            do
            {
                cout << "===================================" << endl;
                cout << "        INVESTIGATION MENU" << endl;
                cout << "===================================" << endl
                     << endl;
                     cout<<"Investigation Progress :"<<endl;
                     cout<<progress(count,8)<<"/8 completed "<<endl<<endl;//progress counter , the last reccursive function used 
                cout << "1. Investigate a location" << endl;
                cout << "2. Question a suspect" << endl;
                cout << "3. Evidence Room" << endl;
                cout << "4. View case information" << endl;
                cout << "5. Make an accusation" << endl;
                cout << "6. Make case notes " << endl;
                cout << "7. Exit investigation" << endl
                     << endl;
                cout << "Enter choice: ";

                cin >> choice2;

                switch (choice2)
                {
                case 1: // investigate location

                    display(loc_name, 4);
                    cout << "Please enter choice: ";
                    do
                    {
                        cin >> choice3;

                        if (choice3 > 0 && choice3 < 5)
                        {
                            cout << endl;
                            cout << "=======================================" << endl;
                            cout << "          LOCATION INVESTIGATION" << endl;
                            cout << "=======================================" << endl;
                            cout << "       Location: " << loc_name[choice3 - 1] << endl;
                            cout << "---------------------------------------" << endl;
                            cout << endl;
                            switch (choice3)
                            {
                            case 1: // pc lab

                                cout << "You carefully inspect the area where the laptop was last seen.The desk has been disturbed, and you notice a small piece of torn fabric caught underneath the desk." << endl
                                     << "Evidence discovered: A piece of dark fabric with a small ink stain." << endl
                                     << "You carefully record the evidence in your investigation." << endl;
                                completed(count[0]); //update the counter , this has been done at each step where it was reqiured 
                                break;
                            case 2: // library
                                cout << "You speak to a student who was studying nearby around the time the laptop disappeared.The student remembers seeing someone leaving the direction of the PC lab carrying something underneath a dark jacket." << endl
                                     << "Witness information: The person appeared to be carrying a laptop-sized object." << endl
                                     << "The witness could not clearly identify the person's face." << endl;
                                completed(count[1]);
                                break;
                            case 3: // sir qasims office
                                cout << "You inspect the office for information about the missing laptop.Among several documents, you discover a record showing that the laptop contained important faculty project files.You also notice that someone recently accessed information about the laptop's location and usage." << endl
                                     << "Evidence discovered: The laptop's location had been checked shortly before it disappeared." << endl;
                                completed(count[2]);
                                break;
                            case 4: // cafe
                                cout << "You question the café staff about what they saw that afternoon.Raju remembers seeing Ahmad near the café shortly after the laptop disappeared." << endl
                                     << "However, Raju also remembers seeing Sir Qasim walking away from the direction of the PC lab around the same time." << endl
                                     << "Witness information: Sir Qasim was seen near the PC lab shortly before the laptop disappeared." << endl;
                                completed(count[3]);
                                break;

                            default:
                                cout << "Please enter valid choice : " << endl;
                                break;
                            }
                        }
                        else
                        {
                            cout << "please enter valid choice !" << endl;
                        }
                    } while (choice3 <= 0 || choice3 > 4);//checking for invalid entries 

                    break;
                case 2: // question suspect

                    display(sus_name, 4);//displays the suspects ,function on line 17

                    cout << "Enter choice: ";
                    do
                    {
                        cin >> choice4;
                        cout << endl;
                        cout << "=======================================" << endl;
                        cout << "           SUSPECT INTERROGATION" << endl;
                        cout << "=======================================" << endl;
                        cout << endl;
                        switch (choice4)
                        {
                        
                        case 1: // ahmad
                             cout << "      Suspect: " << sus_name[choice4 - 1] << endl;
                        cout << "---------------------------------------" << endl;
                        cout << endl;
                            cout << "Ahmad seems nervous when questioned. He says he was in the library shortly before the laptop disappeared. He claims he only went near the PC lab earlier that day to collect some notes." << endl;

                            completed(count[4]);
                            break;
                        case 2: // raju
                             cout << "      Suspect: " << sus_name[choice4 - 1] << endl;
                        cout << "---------------------------------------" << endl;
                        cout << endl;
                            cout << "Raju says he was working at the café when the laptop disappeared. He remembers seeing Ahmad nearby, but says he didn't see anyone clearly leaving the PC lab." << endl;
                            completed(count[5]);
                            break;
                        case 3: // dean
                             cout << "      Suspect: " << sus_name[choice4 - 1] << endl;
                        cout << "---------------------------------------" << endl;
                        cout << endl;
                            cout << "The Dean says he was in his office dealing with faculty paperwork. He confirms that the missing laptop contained important faculty files and says only authorized faculty members knew how important those files were." << endl;
                            completed(count[6]);
                            break;
                        case 4: // sir qasim
                             cout << "      Suspect: " << sus_name[choice4 - 1] << endl;
                        cout << "---------------------------------------" << endl;
                        cout << endl;
                            cout << "Sir Qasim appears calm. He says he was working in his office and had no reason to visit the PC lab that afternoon. He says he only learned about the missing laptop after the investigation began." << endl;
                            completed(count[7]);
                            break;

                        default:
                            cout << "Please enter valid choice: ";
                            break;
                        }
                    } while (choice4 <= 0 || choice4 > 4);// again checking for invalid entries 

                    break;

                case 3: // evidence room
                    if (check(count, 4))//checks if all locations have been discovered 
                    {
                        cout << endl;
                        cout << "=======================================" << endl;
                        cout << "              EVIDENCE ROOM" << endl;
                        cout << "=======================================" << endl;
                        cout << "          DISCOVERED EVIDENCE" << endl;
                        cout << "---------------------------------------" << endl;
                        cout << endl;
                        cout << "Discovered evidence: " << endl;
                        cout << "1. Torn fabric : " << endl
                             << "A small piece of dark fabric with a faint ink stain. It was found caught underneath the desk in the PC lab."
                             << endl
                             << endl
                             << " 2. Witness report : " << endl
                             << "A student in the library reported seeing someone leaving the direction of the PC lab carrying a laptop-sized object underneath a dark jacket. The person's face could not be identified."
                             << endl
                             << endl
                             << " 3. Laptop access record : " << endl
                             << "A record shows that information about the laptop's location and usage was accessed shortly before the laptop disappeared. "
                             << endl
                             << endl
                             << "4. Sir Qasim's presence : " << endl
                             << "A witness reported seeing Sir Qasim walking away from the direction of the PC lab around the time the laptop disappeared." << endl
                             << endl;
                    }
                    else
                    {
                        cout << "Discover all locations to unlock the evidence room " << endl;
                    }
                    break;
                case 4: // case info
                    if (check(count, 8))//checks if all locations and suspects have 
                    {

                        cout << "===================================" << endl;
                        cout << "          CASE INFORMATION" << endl;
                        cout << "===================================" << endl
                             << endl;

                        cout << "CASE #001 - THE MISSING LAPTOP" << endl
                             << endl;

                        cout << "Incident:" << endl;
                        cout << "A laptop has disappeared from the PC Lab (FBS)." << endl
                             << endl;

                        cout << "Last Known Location:" << endl;
                        cout << "PC Lab (FBS)" << endl
                             << endl;

                        cout << "Time of Incident:" << endl;
                        cout << "Afternoon" << endl
                             << endl;

                        cout << "People Connected to the Case:" << endl;
                        cout << "1. Ahmad" << endl;
                        cout << "2. Raju" << endl;
                        cout << "3. Dean of FCSE" << endl;
                        cout << "4. Sir Qasim" << endl
                             << endl;

                        cout << "OBJECTIVE:" << endl;
                        cout << "Identify the person responsible for the disappearance" << endl;
                        cout << "and determine how the laptop was taken." << endl
                             << endl;

                        cout << "-----------------------------------" << endl;
                        cout << "             TIMELINE" << endl;
                        cout << "-----------------------------------" << endl
                             << endl;

                        cout << "1. The laptop was present in the PC Lab." << endl;
                        cout << "2. Information about the laptop's location and usage" << endl;
                        cout << "   was accessed shortly before it disappeared." << endl;
                        cout << "3. The laptop disappeared from the PC Lab." << endl;
                        cout << "4. A witness reported seeing someone leaving the" << endl;
                        cout << "   direction of the PC Lab carrying a laptop-sized object." << endl;
                        cout << "5. Sir Qasim was seen walking away from the direction" << endl;
                        cout << "   of the PC Lab around the time of the disappearance." << endl;
                    }
                    else
                    {
                        cout << "PLease question all suspects and inveestigate all location to unlock complete case overview " << endl;
                    }

                    break;

                case 5: // accusation
                    if (check(count, 8))//the checking function 
                    {
                        cout << endl;
                        cout << "=======================================" << endl;
                        cout << "          FINAL ACCUSATION" << endl;
                        cout << "=======================================" << endl;
                        cout << "       THE FINAL DECISION" << endl;
                        cout << "---------------------------------------" << endl;
                        cout << "Based on your investigation, identify" << endl;
                        cout << "the person responsible for the case." << endl;
                        cout << endl;

                        display(sus_name, 4);

                        cout << "Please enter your accusation :";
                        int accusation;
                        do//the whole accusion system 
                        {
                            cin >> accusation;
                            if (accusation <= 0 || accusation > 4)
                            {
                                cout << "please enter valid option !" << endl;
                            }
                            else
                            {
                                if (accusation == 4)
                                {
                                   
                                  cout << endl;
                cout << "==================================================" << endl;
                cout << "                                                  " << endl;
                cout << "                 CASE SOLVED!                     " << endl;
                cout << "                                                  " << endl;
                cout << "==================================================" << endl;
                cout << endl;

                cout << "          CONGRATULATIONS, DETECTIVE!" << endl;
                cout << endl;

                cout << "       Your investigation was successful." << endl;
                cout << "       You uncovered the truth behind the" << endl;
                cout << "              missing laptop!" << endl;

                cout << endl;
                cout << "--------------------------------------------------" << endl;
                cout << "                 CULPRIT REVEALED                  " << endl;
                cout << "--------------------------------------------------" << endl;
                cout << endl;

                cout << "              SIR QASIM WAS GUILTY!" << endl;
                cout << endl;

                cout << "       All evidence pointed towards him." << endl;
                cout << "       Case #001 has officially been closed." << endl;

                cout << endl;
                cout << "==================================================" << endl;
                cout << "             THE CAMPUS CASE                      " << endl;
                cout << "              CASE #001                           " << endl;
                cout << "==================================================" << endl;

                                    game_over = true;
                                }
                                else {

    cout << endl;
    cout << "==================================================" << endl;
    cout << endl;
    cout << "                  GAME OVER                       " << endl;
    cout << endl;
    cout << "==================================================" << endl;
    cout << endl;

    cout << "              INVESTIGATION FAILED" << endl;
    cout << endl;

    cout << "       Unfortunately, your accusation was wrong." << endl;
    cout << "       The real culprit remains undiscovered." << endl;

    cout << endl;
    cout << "--------------------------------------------------" << endl;
    cout << "                THE TRUTH WAS...                   " << endl;
    cout << "--------------------------------------------------" << endl;
    cout << endl;

    cout << "               SIR QASIM WAS GUILTY!" << endl;
    cout << endl;

    cout << "       Better luck next time, Detective!" << endl;
    cout << endl;

    cout << "==================================================" << endl;
    cout << "              THE CAMPUS CASE                     " << endl;
    cout << "                 CASE #001                        " << endl;
    cout << "==================================================" << endl;

    game_over = true;
}
                                
                            }
                        } while (accusation <= 0 || accusation > 4);
                    }
                    else
                        cout << "You can only make accusation after completeing the complete investigation" << endl;
                    break;
                case 6: // case notes
                {

                    case_notes.open("Case_Notes.txt", ios::out | ios::app);
                    if (!case_notes)//checks if file has opened succesfully 
                    {
                        cout << "File failed to open !";
                    }
                    else
                    {
                        cout << "Please Enter any notes you want to take throughout the case here , they can be viewed in the Case Notes file " << endl;

                        cin.ignore();
                        cout << "Please Enter your notes : " << endl;
                        getline(cin, notes);//takes notes from users 

                        case_notes << notes << endl;

                        case_notes.close();
                    }
                }
                break;

                case 7: // exiting
                    cout << "You have exited";
                    break;

                default:
                    cout << "Please enter valid choice! : " << endl;
                }
            } while (choice2 != 7 && !game_over);//whole menue controll 

            break;

        case 2:
            cout << "End";
            break;

        default:
            cout << "Please enter valid choice: " << endl;
            break;
        }
    } while (choice1 > 2 || choice1 <= 0);//the initial main menue 

    return 0;
}
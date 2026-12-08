#include <iostream>
using namespace std;
int main()
{
    cout << "=======================================" << endl;
    cout << "            THE CAMPUS CASE" << endl;
    cout << "     AN INTERACTIVE INVESTIGATION" << endl;
    cout << "=======================================" << endl;
    int choice1,choice2,choice3,choice4,x;
    string loc_name[4];
    loc_name[0]=" Pc-lab (FBS)";
    loc_name[1]=" Library";
    loc_name[2]=" Sir Qasim's Office";
    loc_name[3]=" Cafe";
    string sus_name[4]={"Ahmad","Raju","Dean of FCSE","Sir Qasim"};
    int count[4]={0,0,0,0};
    int count2[4]={0,0,0,0};//need to fix
    cout << "1. Start investigation" << endl
         << endl;
    cout << "2. Exit" << endl
         << endl;
    cout << "Please enter your choice: ";
    do{ // for valid choice entry 
    cin >> choice1;
    switch (choice1)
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
        cout << "Press 1 to continue......"<<endl;
        cin>>x;
do{
        cout << "===================================" << endl;
        cout << "        INVESTIGATION MENU" << endl;
        cout << "===================================" << endl
             << endl;
        cout << "1. Investigate a location" << endl;
        cout << "2. Question a suspect" << endl;
        cout << "3. Evidence Room" << endl;
        cout << "4. View case information" << endl;
        cout << "5. Make an accusation" << endl;
        cout << "6. Exit investigation" << endl<<endl;
        cout<<"Enter choice: ";
    
        cin>>choice2;
        
        switch (choice2)
        {
        case 1://investigate location

        for(int i = 0 ;i<4;i++){
            cout<<i+1<<". "<<loc_name[i]<<endl;

        }
        cout<<"Please enter choice: ";
        do{
        cin>>choice3;
       
        if(choice3 > 0 && choice3<5){
            cout<<"You are investigating :"<<endl<<loc_name[choice3-1]<<endl;
            switch (choice3)
            {
            case 1://pc lab
                cout<<"You carefully inspect the area where the laptop was last seen.The desk has been disturbed, and you notice a small piece of torn fabric caught underneath the desk."<<endl
                <<"Evidence discovered: A piece of dark fabric with a small ink stain."<<endl
                <<"You carefully record the evidence in your investigation."<<endl;
                count[0]=1;
                break;
            case 2://library 
                cout<<"You speak to a student who was studying nearby around the time the laptop disappeared.The student remembers seeing someone leaving the direction of the PC lab carrying something underneath a dark jacket."<<endl
                <<"Witness information: The person appeared to be carrying a laptop-sized object."<<endl
                <<"The witness could not clearly identify the person's face."<<endl;
                count[1]=1;
                break;
            case 3://sir qasims office 
                cout<<"You inspect the office for information about the missing laptop.Among several documents, you discover a record showing that the laptop contained important faculty project files.You also notice that someone recently accessed information about the laptop's location and usage."<<endl
                <<"Evidence discovered: The laptop's location had been checked shortly before it disappeared."<<endl;
                count[2]=1;
                break;
            case 4://cafe
                cout<<"You question the café staff about what they saw that afternoon.Raju remembers seeing Ahmad near the café shortly after the laptop disappeared."<<endl
                <<"However, Raju also remembers seeing Sir Qasim walking away from the direction of the PC lab around the same time."<<endl
                <<"Witness information: Sir Qasim was seen near the PC lab shortly before the laptop disappeared."<<endl;
                count[3]=1;
                break;

            
            default:
            cout<<"Please enter valid choice : "<<endl;
                break;
            } 
          
        }else{
            cout<<"please enter valid choice !"<<endl;
        }
    }while(choice3 <= 0 || choice3 > 4);
        
            break;
        case 2://question suspect 
         
        for(int i = 0 ;i<4;i++)
            cout<<i+1<<". "<<sus_name[i]<<endl;
        
            cout<<"Enter choice: ";
            do{
            cin>>choice4;
            switch (choice4)
            {
            case 1://ahmad
                cout<<"Ahmad seems nervous when questioned. He says he was in the library shortly before the laptop disappeared. He claims he only went near the PC lab earlier that day to collect some notes."<<endl;
                break;
            case 2://raju
                cout<<"Raju says he was working at the café when the laptop disappeared. He remembers seeing Ahmad nearby, but says he didn't see anyone clearly leaving the PC lab."<<endl;
                break;
            case 3: //dean
                cout<<"The Dean says he was in his office dealing with faculty paperwork. He confirms that the missing laptop contained important faculty files and says only authorized faculty members knew how important those files were."<<endl;
                break;
            case 4://sir qasim
                cout<<"Sir Qasim appears calm. He says he was working in his office and had no reason to visit the PC lab that afternoon. He says he only learned about the missing laptop after the investigation began."<<endl;
                break;
            
            default:
            cout<<"Please enter valid choice: ";
                break;
            }
       }while(choice4 <= 0 || choice4 > 4);
            

        
            break;

        case 3:
            if(count[0] == 1 && count[1] == 1 && count[2] == 1 &&count[3] == 1){
                cout<<"Discovered evidence: "<<endl;
                cout<<"1. Torn fabric : "<<endl<<"A small piece of dark fabric with a faint ink stain. It was found caught underneath the desk in the PC lab."
                <<endl<<" 2. Witness report : "<<endl<<"A student in the library reported seeing someone leaving the direction of the PC lab carrying a laptop-sized object underneath a dark jacket. The person's face could not be identified."
                <<endl<<" 3. Laptop access record : "<<endl<<"A record shows that information about the laptop's location and usage was accessed shortly before the laptop disappeared. "
                <<endl<<"4. Sir Qasim's presence : "<<endl<<"A witness reported seeing Sir Qasim walking away from the direction of the PC lab around the time the laptop disappeared."<<endl;

             }else{
                cout<<"Discover all locations to unlock the evdence room "<<endl;
             }
            break;
        case 4:
        
    cout<<"==================================="<<endl;
    cout<<"          CASE INFORMATION"<<endl;
    cout<<"==================================="<<endl<<endl;

    cout<<"CASE #001 - THE MISSING LAPTOP"<<endl<<endl;

    cout<<"Incident:"<<endl;
    cout<<"A laptop has disappeared from the PC Lab (FBS)."<<endl<<endl;

    cout<<"Last Known Location:"<<endl;
    cout<<"PC Lab (FBS)"<<endl<<endl;

    cout<<"Time of Incident:"<<endl;
    cout<<"Afternoon"<<endl<<endl;

    cout<<"People Connected to the Case:"<<endl;
    cout<<"1. Ahmad"<<endl;
    cout<<"2. Raju"<<endl;
    cout<<"3. Dean of FCSE"<<endl;
    cout<<"4. Sir Qasim"<<endl<<endl;

    cout<<"OBJECTIVE:"<<endl;
    cout<<"Identify the person responsible for the disappearance"<<endl;
    cout<<"and determine how the laptop was taken."<<endl<<endl;

    cout<<"-----------------------------------"<<endl;
    cout<<"             TIMELINE"<<endl;
    cout<<"-----------------------------------"<<endl<<endl;

    cout<<"1. The laptop was present in the PC Lab."<<endl;
    cout<<"2. Information about the laptop's location and usage"<<endl;
    cout<<"   was accessed shortly before it disappeared."<<endl;
    cout<<"3. The laptop disappeared from the PC Lab."<<endl;
    cout<<"4. A witness reported seeing someone leaving the"<<endl;
    cout<<"   direction of the PC Lab carrying a laptop-sized object."<<endl;
    cout<<"5. Sir Qasim was seen walking away from the direction"<<endl;
    cout<<"   of the PC Lab around the time of the disappearance."<<endl;

    break;
        
        case 5:
            cout << "Hello5";
            break;
        case 6:
            cout << "Hello6";
            break;

        default:
            cout << "Please enter valid choice! : "<<endl;
            break;
        }
    }while(choice2 !=6);

        break;
    case 2:
        cout << "End";
        break;
    default:
        cout << "Please enter valid choice: "<<endl;
        break;
    }  
}while( choice1 > 2 || choice1 <= 0 );

    return 0;
}
// You are required to implement a simplified hospital management system in C++ to manage patients,
//doctors, and their appointments. The system should allow adding new patients and doctors,
//scheduling appointments, and viewing the details of patients doctors, and scheduled appointments.

// 1. Add Patient
// 2. Add Doctor
// 3. Schedule Appointment
// 4. View Patients
// 5. View Doctors
// 6. View Appointments
// 0. Exit

#include<iostream>
#include<vector>
#include<string>
using namespace std;

//pid = patient id
//did = doctor id

int pid;
int did;
class patient{
public:
    string name;
    string gender;
    int age;
    int ID;
    patient(string n, string g, int a){
        ID = pid;
        pid++;
        name = n;
        gender = g;
        age = a;
    }
};

class doctor{
public:
    string name;
    string gender;
    int age;
    int ID;
    doctor(string n, string g, int a){
        ID = did;
        did++;
        name = n;
        gender = g;
        age = a;
    }
};

class appointment{
public:
    int patientID;
    int doctorID;
    string date;
    appointment(int p, int d, string da){
        patientID = p;
        doctorID = d;
        date = da;
    }
};

//make vectors to store those data
vector<patient> allpatient;
vector<doctor> alldoctor;
vector<appointment> allappointment;

void addpatient(){
    string n;
    string g;
    int a;
    
    cout<<"Enter Patient Name : ";
    cin>>n;
    cout<<"Enter Patient's Gender : ";
    cin>>g;
    cout<<"Enter Patient's age : ";
    cin>>a;

    patient temp(n,g,a);
    allpatient.push_back(temp);
}

void adddoctor(){
    string n;
    string g;
    int a;
    
    cout<<"Enter Doctor's Name : ";
    cin>>n;
    cout<<"Enter Doctor's Gender : ";
    cin>>g;
    cout<<"Enter Doctor's age : ";
    cin>>a;

    doctor temp(n,g,a);
    alldoctor.push_back(temp);
}

void scheduleAppointment(){
    int patientID;
    int doctorID;
    string date;
    cout<<"Enter Patient ID : ";
    cin>>patientID;
    cout<<"Enter Doctor ID : ";
    cin>>doctorID;
    cout<<"Enter Date in DD-MM-YYYY format : ";
    cin>>date;

    appointment temp(patientID,doctorID,date);
    allappointment.push_back(temp);
}

void viewpatient(){
    int n = allpatient.size();
    for(int i=0;i<n;i++){
        cout<<"Patient Name : "<<allpatient[i].name<<endl;
        cout<<"Patient Age : "<<allpatient[i].age<<endl;
        cout<<"Patient Gender : "<<allpatient[i].gender<<endl;
        cout<<endl;
    }
    cout<<endl<<endl<<endl;
}

void viewdoctor(){
    int n = alldoctor.size();
    for(int i=0;i<n;i++){
        cout<<"Doctor Name : "<<alldoctor[i].name<<endl;
        cout<<"Doctor Age : "<<alldoctor[i].age<<endl;
        cout<<"Doctor Gender : "<<alldoctor[i].gender<<endl;
        cout<<endl;
    }
    cout<<endl<<endl<<endl;
}

void viewappointment(){
    int n = allappointment.size();
    for(int i=0; i<n; i++){
        cout<<"Patient with ID : "<<allappointment[i].patientID<<endl;
        cout<<"has appointment with Doctor whose ID is :"<<allappointment[i].doctorID<<endl;
        cout<<"on date : "<<allappointment[i].date<<endl;
        cout<<endl;
    }
    cout<<endl<<endl<<endl;
}

int main(){
    //using do while loop
    int choice;
    pid = 1;
    did = 1;
    do{
        cout<<"1. Add Patient."<<endl;
        cout<<"2. Add Doctor."<<endl;
        cout<<"3. Schedule Appointment."<<endl;
        cout<<"4. View All Patient."<<endl;
        cout<<"5. View All Doctor."<<endl;
        cout<<"6. View Appointments."<<endl;
        cout<<"0. Exit."<<endl;

        cout<<"Enter your choice : ";
        cin>>choice;

        if(choice == 1){
            addpatient();
        }

        else if(choice == 2){
            adddoctor();
        }

        else if(choice == 3){
            scheduleAppointment();
        }

        else if(choice == 4){
            viewpatient();
        }

        else if(choice == 5){
            viewdoctor();
        }

        else if(choice == 6){
            viewappointment();
        }

        else{
            cout<<"Invalid Choice"<<endl;
            cout<<endl<<endl<<endl<<endl<<endl;
        }

    }while(choice!=0);


    return 0;
}
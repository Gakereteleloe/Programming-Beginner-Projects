//ATM program
//Only tested a few cases.
#include <iostream>
#include <cstdlib>
#include <cmath>
using namespace std;

//THE GLOBAL VARIABLES.
float savBlnce = 350.00;
float chqBlnce = 350.00;
int choice;

//*************FUNCTION PROTOTYPES***************//
void atm();
void checkSavBlnce();
void checkChqBlnce();
void makeDeposit();
void makeWithdrawal();
void makeTransfare();
void mainMenu();
void errorAtm();
void errorConfirm();
void exit();

int main(){

atm();

return 0;
}

//FUNCTION FOR THE ATM/
void atm(){
    //int choice;

    cout << "\t\t\t\tWELCOME TO OUR ATM SERVICE"
            << "\nSelect the task you wanna perform: "
                << "\n1. Balance Check\n2. Deposit Cash"
                    << "\n3. Withdraw Cash\n4. Send Money\n5. Exit \n>> ";
    cin >> choice;

	if (choice == 1) {
        cout << "\nFrom which account would you like to check the balance?"
            << "\n1.Savings Account \n2.Cheuqes Account" << endl;
        cout << ">> ";
        cin >> choice;

        if (choice == 1){
            checkSavBlnce();
            mainMenu();

        } else if (choice == 2){
            checkChqBlnce();
            mainMenu();
        } else {
            cout << "Accepted number are 1 or 2." << endl;
            mainMenu();
        }
	} else if (choice == 2) {
		makeDeposit();
	} else if (choice == 3) {
		makeWithdrawal();
	} else if (choice == 4) {
	    makeTransfare();
	} else if (choice == 5) {
	    //cout << "\n";
		exit();
	} else {
        errorAtm();
	}
}

//FUNCTION FOR Savings account BALANCE CHECK/
void checkSavBlnce(){
    cout << "\nYour current Savings Account balance is: R"
            << savBlnce << endl;
	//atm();
}

//FUNCTION FOR cheques account BALANCE CHECK/
void checkChqBlnce(){
    cout << "\nYour current Cheques Account balance is: R"
            << chqBlnce << endl;
	//atm();
}

//FUNCTION FOR MAKING A DEPOSIT
void makeDeposit(){
    float deposit;
    //int choice;

	cout << "\nTo which account would like to deposit your cash?"
            << "\n1. Savings Account \n2. Cheques Account" << endl;
    cout << ">> ";
    cin >> choice;

    if (choice == 1){ //DEPOSITING INTO THE SAVINGS ACCOUNT
        cout << "\nEnter the amount you would like to deposit: ";
        cin >> deposit;

        if (deposit >= 0.00) {
            savBlnce += deposit;
            checkSavBlnce();
            mainMenu();
        } else {
            cout << "Invalid entry. Please enter a positive number.\n";
            makeDeposit();
        }
    } else if (choice = 2){ //DEPOSITING INTO THE CHEQUES ACCOUNT
        cout << "\nEnter the amount you would like to deposit: ";
        cin >> deposit;
        if (deposit >= 0.00) {
            chqBlnce += deposit;
            checkChqBlnce();
            mainMenu();
        } else {
            cout << "Invalid entry. Please enter a positive number.\n";
            makeDeposit();
        }
    } else {
		cout << "Error: Accepted numbers are 1 or 2.";
		makeDeposit();
	}
}

//FUNCTION FOR MAKING A WITHDRAWAL
void makeWithdrawal() {

    float withdrawal;
    //char choice;

    cout << "\nFrom which account you would like to withdraw your cash?"
            << "\n1. Savings Account \n2. Cheqeus Account" << endl;
    cout << ">> ";
    cin >> choice;

    if (choice == 1){ //WITHDRAW FROM SAVINGS ACCOUNT
        cout << "\nHow much would you like to withdrawal?\n>> ";
        cin >> withdrawal;

        if (withdrawal >= 0.00 && withdrawal <= savBlnce){
            savBlnce -= withdrawal;
		    checkSavBlnce();
		    mainMenu();

        } else {
            cout << "\nYou have insufficient funds to make such an withdrawal.";
            checkSavBlnce();
            mainMenu();
        }
    }  else if (choice == 2){ //WITHDRAW FROM CHEQUES ACCOUNT
        cout << "\nHow much would you like to withdrawal? \n>> ";
        cin >> withdrawal;

        if (withdrawal >= 0.00 && withdrawal <= chqBlnce){
            chqBlnce -= withdrawal;
		    checkChqBlnce();
            mainMenu();
        } else {
            cout << "\nYou have insufficient funds to make such an withdrawal.";
            checkChqBlnce();
            mainMenu();
        }
    }
}

//FUNCTION FOR TRANSFERING MONEY
void makeTransfare(){
     float transfare;
     //int choice;

    cout << "\nTo whom would you like to transfer your money?"
            << "\n1. Myself \n2. Someone Else \n>> ";
    cin >> choice;

    if(choice == 1){ //INTRAPERSONAL TRANSAFARE
        cout << "\nFrom which account would you like to transfer the money?"
                << "\n1. Savings Account \n2. Cheques Account \n>> ";
        cin >> choice;

        if (choice == 1){//TRANSFERING FROM SAVINGS ACCOUNT
            cout << "\nEnter the amount you would like to transfare: ";
            cin >> transfare;

            if (savBlnce < transfare){
                cout << "You have insufficient money to make the transfare.\n";
                mainMenu();
            } else if (savBlnce >= 0 || savBlnce >= transfare) {
                cout << "The money transfare was successful.\n";
                savBlnce -= transfare;
                checkSavBlnce();
                chqBlnce += transfare;
                checkChqBlnce();
                mainMenu();
            } else {
            cout << "Invalid entry. Please enter a positive number.\n";
            makeTransfare();
            }

        } else if (choice == 2){//TRANSFERING FROM CHEQUES ACCOUNT
            cout << "\nEnter the amount you would like to transfare: ";
            cin >> transfare;

            if (chqBlnce < transfare){
                cout << "You have insufficient money to make the transfare.\n";
                mainMenu();
            } else if (chqBlnce >= 0 || chqBlnce >= transfare) {
                cout << "The money transfared was successful.";
                chqBlnce -= transfare;
                checkChqBlnce();
                savBlnce += transfare;
                checkSavBlnce();
                mainMenu();
            } else {
            cout << "Invalid entry. Please enter a positive number.\n";
            makeTransfare();
            }

        } else {
            cout << "Invalid option. \nPlease restart the transaction.";
            makeTransfare();
        }
    } else if (choice == 2){ //INTERPERSONAL TRANSFARE
            string name;
            cout << "Enter the recipient's name: ";
            cin >> name;
            cout << "\nFrom which account would you like to transfer the money?"
                    << "\n1. Savings Account \n2. Cheques Account \n>>" << endl;
            cin >> choice;

            if (choice == 1){
                cout << "\nEnter the amount you would like to transfare: ";
                cin >> transfare;

                if (savBlnce < transfare){
                    cout << "You have insufficient money to make the transfare.\n";
                    mainMenu();
                } else if (savBlnce >= 0 || savBlnce >= transfare){
                    cout << "R" << transfare << " was sent successfully to " << name << "." << endl;
                    savBlnce -= transfare;
                    checkSavBlnce();
                    mainMenu();
                } else {
                    cout << "Invalid entry. Please enter a positive number.\n";
                    makeTransfare();
                }
            } else if (choice == 2){
                cout << "\nEnter the amount you would like to transfare: ";
                cin >> transfare;

                if (chqBlnce < transfare){
                    cout << "You have insufficient money to make the transfare.\n";
                    mainMenu();
                } else if (chqBlnce >= 0 || chqBlnce >= transfare){
                    cout << "R" << transfare << " was sent successfully to " << name << "." << endl;
                    chqBlnce -= transfare;
                    checkChqBlnce();
                    mainMenu();
                } else {
                    cout << "Invalid entry. Please enter a positive number.\n";
                    makeTransfare();
                }

            } else {
                cout << "Invalid option. \nPlease restart the transaction.";
                makeTransfare();
            }
    } else {
        cout << "Invalid option. \nPlease restart the transaction.";
        makeTransfare();
    }
}

//FUNCTION FOR RETURNING TO THE MAIN MENU
void mainMenu(){

    //char choice;

    cout << "\nDo you wanna perform another transaction \n1.Yes \n2.No \n>> ";
    cin >> choice;

    if (choice == 1){
        atm();
    } else if (choice == 2){
        exit();
    } else {
        errorConfirm();
    }
}

//FUNCTION FOR DETECTING AN ERROR FOR ATM |/
void errorAtm(){
	cout << "Error: accepted numbers are 1 through 5. \n" << endl;
	atm();
}

//FUNCTION FOR DETECTING AN ERROR FOR EXITING |/
void errorConfirm(){
	cout << "Error: accepted numbers are 1 or 2. \n" << endl;
	exit();
}

//FUNCTION TO EXIT THE PROGRAM|/
void exit(){

	int confirmExit;

    cout << "\nConfirm that you wanna exit. \n1. Confirm \n2. Main Menu"
            << "\n>> ";
    cin >> confirmExit;
	if (confirmExit == 1) {
            cout << "\nThank you for using our ATM. "
                <<"\nWE ARE LOOKING FORWARD TO BEING OF SERVICE TO YOU AGAIN." << endl;
		exit(1);
	} else if (confirmExit == 2) {
	    cout << "\n";
		atm();
	} else {
	    errorConfirm();
	}
}

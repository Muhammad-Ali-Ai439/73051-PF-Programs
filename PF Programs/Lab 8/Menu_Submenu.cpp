#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	int n,a,a1,a2,a3,a4;
	int u,u1,u2,u3,u4;
	int n1=1;
	int n2=1;
	string p;
	string u_p;
	string Admin_password="1234Ali*";
	string User_Password="5678Ali*";
	do
	{
	
	cout<<"======Bank Management======"<<endl;
	cout<<"1.Admin"<<endl<<"2.User"<<endl<<"3.About System"<<endl<<"4.Help & Instructions"<<endl<<"5.Exit"<<endl;
	cout<<"Enter your choice:";
	cin>>n;
		switch (n)
		{
		case 1:
			do
			{
			cout<<"=====Admin Panel====="<<endl;
			
				cout<<"Enter your password:";
				cin>>p;
				if(p==Admin_password)
				{
					do
					{
					cout<<"1.Account Management\n 2.Transactions Control\n 3.Security & Authentication\n 4.Admin Settings\n 5.Return to Main Menu"<<endl;
				
					cout<<"Enter your choice:";
					cin>>a;
					switch(a)
					{
					case 1:
						do
						{
						cout<<"=====Account Management====="<<endl;
						cout<<"1.Create New Account\n 2.Update Account Information\n 3.Delete Account\n 4.Search Account\n 5.View All Accounts\n 6.Back"<<endl;
						
						cout<<"Enter your choice:";
						cin>>a1;
						switch(a1)
						{
						case 1:
							cout<<"Create New Account"<<endl;
							break;
						case 2:
							cout<<"Update Account Information"<<endl;
							break;
					    case 3:
					    	cout<<"Delete Account"<<endl;
					    	break;
					    case 4:
					    	cout<<"Search Account"<<endl;
					    	break;
					    case 5:
					    	cout<<"View All Accounts"<<endl;
					    	break;
					    case 6:
					    	break;
					    default:
					    	cout<<"Invalid choice";
					    
					    }
					   
					    }while(a1!=6);
					    break;
					case 2:
						do
						{
						cout<<"=====Transactions Control====="<<endl;
						cout<<"1.View All Transactions\n2.Search Transactions by Account Number\n3.Search Transactions by Date\n4.Back"<<endl;
					
						cout<<"Enter your choice:";
						cin>>a2;
						switch(a2)
						{
							case 1:
								cout<<"View All Transactions"<<endl;
								break;
							case 2:
								cout<<"Search Transactions by Account Number"<<endl;
							    break;
							case 3:
								cout<<"Search Transactions by Date"<<endl;
								break;
							case 4:
								break;
							default:
								cout<<"Invalid choice"<<endl;
								
						}
					    }while(a2!=4);
					    break;
					case 3:
						do
						{
						cout<<"=====Security & Authentication====="<<endl;
						cout<<"1.Reset PIN\n2.Reset Password\n3.Block/Unblock Account\n3.View Security Alerts\n4.View Login Attempts Log\n5.Back"<<endl;
						cout<<"Enter your choice:";
					
						cin>>a3;
						switch(a3)
						{
							case 1:
								cout<<"Reset PIN"<<endl;
								break;
							case 2:
								cout<<"Reset Password"<<endl;
								break;
							case 3:
								cout<<"Block/Unblock Account"<<endl;
								break;
							case 4:
								cout<<"View Login Attempts Log"<<endl;
								break;
							case 5:
								break;
							default:
								cout<<"Invalid choice"<<endl;
							
						}
				    	}while(a3!=5);
				    	break;
				    case 4:
				    	do
				    	{
				    	cout<<"=====Admin Settings====="<<endl;
				    	cout<<"1.Change Admin Username\n2.Change Admin Password\n3.Back"<<endl;
				    
				    	cout<<"Enter your choice:";
				    	cin>>a4;
				    	switch(a4)
				    	{
				    		case 1:
				    		    cout<<"Change Admin Username"<<endl;
				    		    break;
				    		case 2:
				    			cout<<"Change Admin Password"<<endl;
				    			break;
				    		case 3:
				    			break;
				    		default:
				    			cout<<"Invalid choice"<<endl;
				    		
						}
				        }while(a4!=3);
				        break;
				    case 5:
				    	break;
				    default:
				    	cout<<"Invalid choice "<<endl;
				    
				    }
			 		}while(a!=5);   
				    break;
					
				}
				else
				{
				    cout<<"Invalid Password"<<endl;
				    n1++;
		    	}
				}while(n1<=3);
			break;
		case 2:
			do
			{
			cout<<"=====User Panel====="<<endl;
			
				cout<<"Enter your Password:";
				cin>>u_p;
				if(u_p==User_Password)
				{
					do
					{
					cout<<"1.Account Operations\n2.Transactions\n3.Security\n4.Support\n5.Log Out"<<endl;
				
					cout<<"Enter your choice:";
					cin>>u;
					switch(u)
					{
						case 1:
							do
							{
							cout<<"=====Account Operations====="<<endl;
							cout<<"1.Check Balance\n2.View Account Details\n3.Back"<<endl;
						
							cout<<"Enter your choice"<<endl;
							cin>>u1;
							switch(u1)
							{
								case 1:
									cout<<"Check Balance"<<endl;
									break;
								case 2:
									cout<<"View Account Details"<<endl;
									break;
								case 3:
									break;
								default:
									cout<<"Invalid choice"<<endl;
								
							}
					    	}while(u1!=3);
					    	break;
					    case 2:
					    	do
					    	{
					    	cout<<"=====Transactions====="<<endl;
					    	cout<<"1.Deposit Money\n2.Withdraw Money\n3.Transfer Funds\n4.Back"<<endl;
					    
					    		cout<<"Enter your choice:";
					    		cin>>u2;
					    		switch(u2)
					    		{
					    			case 1:
					    				cout<<"Deposit Money"<<endl;
					    				break;
					    			case 2:
					    				cout<<"Withdraw Money"<<endl;
					    				break;
					    			case 3:
					    				cout<<"Transfer Funds"<<endl;
					    			case 4:
					    				break;
					    			default:
					    				cout<<"Invalid choice"<<endl;
					    			
								}
							}while(u2!=4);
							break;
						case 3:
							do
							{
							cout<<"=====Security====="<<endl;
							cout<<"1.Change PIN\n2.Change Password\n3.Back"<<endl;
						
								cout<<"Enter your choice:";
								cin>>u3;
								switch(u3)
								{
									case 1:
										cout<<"Change PIN"<<endl;
										break;
									case 2:
										cout<<"Change Password"<<endl;
										break;
									case 3:
										break;
									default:
										cout<<"Invalid choice"<<endl;
								
								}
							}while(u3!=3);
							break;
						case 4:
							do
							{
							cout<<"=====Support====="<<endl;
							cout<<"1.FAQ\n2.Contact Admin\n3.Back"<<endl;
						
								cout<<"Enter your choice:";
								cin>>u4;
								switch(u4)
								{
									case 1:
										cout<<"FAQ"<<endl;
										break;
									case 2:
										cout<<"Contact Admin"<<endl;
										break;
									case 3:
									    break;
									default:
										cout<<"Invalid Choice"<<endl;
											
								}
							}while(u4!=3);
							break;
						case 5:
							break;
						default:
							cout<<"Invalid choice"<<endl;
							
			    	}
				    }while(u!=5);
				    break;
				}
				else
				{
				cout<<"Invalid Password"<<endl;
				n2++;
			    }
			}while(n2<=3);
			break;
		case 3:
    cout << "=====About System=====" << endl;
    cout << "This Bank Management System is a console-based application designed to provide basic banking functions for both Admin and User. "
            "Through the Admin login, account management, transaction monitoring, security settings, and system configuration features can be controlled. "
            "The User section supports basic operations such as balance checking, viewing account details, deposit, withdrawal, and fund transfer. "
            "The system is based on multiple menus and sub-menus, in which loops and switch statements are used. "
            "The main purpose of this system is to provide a simplified version of real banking operations and to improve programming logic."
         << endl;
    break;

case 4:
    cout << "=====Help & Instructions=====" << endl;
    cout << "1. Choose the correct option from the main menu using the number keys (1–5).\n"
            "2. Enter the correct password to access the Admin or User menu.\n"
            "3. Each menu has a Back/Return option. Enter the option number to return to the previous menu.\n"
            "4. The system detects invalid input and displays an error message.\n"
            "5. Admin Menu:\n"
            "- Admin operations are restricted to authorized users only.\n"
            "6. User Menu:\n"
            "- Users can check balance, transactions, and account information.\n"
            "7. To exit the program, select the \"Exit\" option from the Main Menu.\n"
            "8. If the system does not respond, check your input — enter integer values only."
         << endl;
    break;

        case 5:
        	cout<<"Exiting program\n";
        	break;
        default:
        	cout<<"Invalid choice"<<endl;
				
	    }
	}while(n!=5);
				
	return 0;
}

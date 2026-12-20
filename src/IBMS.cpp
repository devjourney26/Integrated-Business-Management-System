#include <iostream> 
#include <conio.h> 
#include <iomanip> 
#include <string>  
#include <cstdlib> 
#include <fstream>  
#include <windows.h> 
#include <ctime>  
#include <sstream> 
#include <algorithm> 

using namespace std;

enum Colors{
    def = 15,cyan = 11,yellow = 14,red = 12,green = 10
};

enum Keys{
    backspace = 8,enter = 13
};

enum Pipes{
    horizontal_pipe = 205,vertical_pipe = 186,
    left_hand_curved = 201,right_hand_curved = 187,
    downward_left_curved = 200,downward_right_curved = 188
};

void integrated_bussiness_management_system();
void comment();
void thankyou();
void mainmenu();
void loading();
void header();
void salesmanager();
void mainsalesmanager();
void displaysale();
void addsale();
void searchsale();
void purchasingmanager();
void mainpurchasingmanager();
void addpurchase();
void displaypurchase();
void searchpurchase();
void stockmanager();
void mainstockmanager();
void displaystock();
void searchstock();
void lowstock();
void msg();
void receivingmsg();
void owner();
void mainowner();
void removealldata();
void checklimits();

void headings(string text);
void setColor(Colors color);
bool password_login(string filename, string managername);
bool verify_password(string filename, string managername);
void update_password(string filename, string managername);

int main(){
    system("cls");
    headings("        Integrated Bussiness Management System         ");
    ifstream ins("password_of_sales_manager.txt");
    ifstream inp("password_of_purchasing_manager.txt");
    ifstream inst("password_of_stock_manager.txt");
    ifstream ing("rating.txt");
    if(!ins && !inp && !inst && !ing)
    {
        ins.close();
        inp.close();
        inst.close();
        ing.close();
        integrated_bussiness_management_system();
    }
    ins.close();
    inp.close();
    inst.close();
    ing.close();
    mainmenu();
}

void headings(string text){
    setColor(cyan);
    cout << char(left_hand_curved);
    for(int i=0;i<text.size();i++)
    {
        cout << char(horizontal_pipe);
    }
    cout << char(right_hand_curved);
    cout << "\n";
    cout << left;
    cout << setw(text.size()+1) << char(vertical_pipe) << char(vertical_pipe) << "\n";
    cout << char(vertical_pipe);
    setColor(yellow);
    cout << text;
    setColor(cyan);
    cout << char(vertical_pipe) << "\n";
    cout << setw(text.size()+1) << char(vertical_pipe) << char(vertical_pipe) << "\n";
    cout << char(downward_left_curved);
    for(int i=0;i<text.size();i++)
    {
        cout << char(horizontal_pipe);
    }
    cout << char(downward_right_curved) << "\n";
    setColor(def);
}

void setColor(Colors color){
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),color);
}

void integrated_bussiness_management_system()
{
    headings("            Complete Instructions & Guidance          ");
    cout << "\n";
    setColor(yellow);
    cout << "About    : Password protected program for Sales, Purchase and Stock records.\n";
    cout << "Tip      : First add some stock through the Purchasing Manager.\n\n";
    cout << "Sales Manager      : Add Sale, Display Receipts, Search Sale.\n";
    cout << "                     Search by first name of item or customer.\n";
    cout << "                     Panadol sold 20 or more gives an excessive medicine alert.\n\n";
    cout << "Purchasing Manager : Add Purchase, Display Purchase, Search Purchase, Stock Msgs.\n";
    cout << "                     Enter the company amount first, then buy within that amount.\n\n";
    cout << "Stock Manager      : Display Stock, Search Product, Low Stock, Msg To Purchasing.\n";
    cout << "                     Check low stock regularly and message the Purchasing Manager.\n\n";
    cout << "Owner              : Access to all accounts and Can Remove All Data.\n\n";
    setColor(def);
    cout << "\n";
    system("pause");
    loading();
}

void mainmenu(){
    string choice;
    while(1){
        headings("                       Main Menu                       ");
        cout << "\nQ.Who Are You ?\n";
        cout << "1.Sales Manager \n";
        cout << "2.Purchasing Manager\n";
        cout << "3.Stock Manager \n";
        cout << "4.Owner \n";
        cout << "5.Exit \n";
        do
        {
            cout << "\nEnter Choice : ";
            cin >> choice;
            cin.ignore();
            if(choice == "1" || choice == "2" || choice == "3" || choice == "4" || choice == "5")
            {
                break;
            }
            else
            {
                setColor(red);
                cout << "Invalid Choice ! \n";
                setColor(def);
            }

        } while (choice!="1" && choice!="2" && choice!="3" && choice!="4" && choice!="5");

        if(choice=="1")
        {
            loading();
            salesmanager();
        }
        else if(choice=="2")
        {
            loading();
            purchasingmanager();
        }
        else if(choice=="3")
        {
            loading();
            stockmanager();
        }
        else if(choice=="4")
        {
            loading();
            owner();
        }
        else if(choice=="5")
        {
            loading();
            comment();
        }
    }
}

void comment()
{
    ifstream in("rating.txt");
    string str;
    getline(in,str);
    if(!in || str.empty())
    {
        string purpose;
        string comments;
        string star;
        in.close();
        headings("                     Ending Screen ...               ");
        headings("                        Ratings                      ");
        ofstream rout("rating.txt");
        cout << "\nRate This How Your Experience 1,2,3,... Stars ";
        setColor(yellow);
        SetConsoleOutputCP(CP_UTF8);
        cout << "\u2605";
        setColor(def);
        cout << " : ";
        cin >> star;
        rout << "Star : " << star << "\n";
        cin.ignore();
        cout << "Any Suggestion : ";
        getline(cin,comments);
        rout << "Suggestion : " << comments << "\n";
        rout.close();
        cout << "\n\t\tYour Suggestion And Ratings Records\n";
        thankyou();
        cout << endl;
        header();
        getch();
        exit(0);
    }
    else
    {
        in.close();
        headings("                     Ending Screen ...               ");
        cout << "\n";
        thankyou();
        cout << "\n";
        header();
        getch();
        exit(0);
    }
}

void thankyou()
{
    setColor(yellow);
    cout << "\n\t\tThanks For Using The Program (^_^)";
    Sleep(1000);
    cout << "\r\t\tThanks For Using The Program (^o^)";
    Sleep(1000);
    cout << "\r\t\tThanks For Using The Program (^_^)";
}

void loading()
{
    header();
    setColor(yellow);
    cout << "Loading : [";
    setColor(green);
    for(int i=1;i<=43;i++)
    {
        Sleep(10);
        cout << char(219);
    }
    cout << "]";
    system("cls");
    setColor(def);
}

void header()
{
    setColor(cyan);
    cout << "\n";
    for(int i=0;i<=55;i++)
        cout << char(horizontal_pipe);
    cout << "\n\n";
    setColor(def);
}

bool password_login(string filename, string managername)
{
    string saved_password;
    ifstream in(filename);
    getline(in, saved_password);
    in.close();

    if(saved_password.empty())
    {
        cout << "Set Password Of " << managername << " : ";
        char ch;
        do
        {
            ch = getch();
            if(ch == backspace)
            {
                if(!saved_password.empty())
                {
                    saved_password.pop_back();
                    cout << "\b \b";
                }
            }
            else if(ch == enter)
            {
                if(!saved_password.empty())
                    break;
            }
            else if(ch >= 32 && ch <= 126)
            {
                saved_password += ch;
                cout << "*";
            }
        } while(true);

        ofstream out(filename);
        out << saved_password;
        out.close();
        setColor(green);
        cout << "\nPassword Successfully Set\n";
        setColor(def);
        return true;
    }

    for(int attempt = 1; attempt <= 3; attempt++)
    {
        string entered_password;
        char ch;
        cout << "\nEnter Password Of " << managername << " : ";
        do
        {
            ch = getch();
            if(ch == backspace)
            {
                if(!entered_password.empty())
                {
                    entered_password.pop_back();
                    cout << "\b \b";
                }
            }
            else if(ch == enter)
            {
                if(!entered_password.empty())
                    break;
            }
            else if(ch >= 32 && ch <= 126)
            {
                entered_password += ch;
                cout << "*";
            }
        } while(true);

        if(entered_password == saved_password)
        {
            cout << "\n";
            return true;
        }

        setColor(red);
        cout << "\nInvalid Password !\n";
        setColor(def);
        if(attempt == 3)
        {
            setColor(red);
            cout << "\nAlert : Too Many Wrong Attempts !\n";
            Beep(1000, 1000);
            time_t t = time(0);
            ofstream alert("alert.txt", ios::app);
            alert << "Password Limit Of " << managername << " Account Reached At : ";
            alert << ctime(&t) << "\n";
            alert.close();
            setColor(def);
            loading();
            return false;
        }
    }
    return false;
}

void update_password(string filename, string managername)
{
    string title = managername + " Password Management";
    int pad = (55 - title.size()) / 2;
    headings(string(pad,' ') + title + string(55 - title.size() - pad,' '));
    cout << "\nEnter Old Password : ";
    string entered_old_password;
    char ch;
    do
    {
        ch = getch();
        if(ch == backspace)
        {
            if(!entered_old_password.empty())
            {
                entered_old_password.pop_back();
                cout << "\b \b";
            }
        }
        else if(ch == enter)
        {
            if(!entered_old_password.empty())
                break;
        }
        else if(ch >= 32 && ch <= 126)
        {
            entered_old_password += ch;
            cout << "*";
        }
    } while(true);

    string saved_password;
    ifstream in(filename);
    getline(in, saved_password);
    in.close();

    if(entered_old_password != saved_password || saved_password.empty())
    {
        setColor(red);
        cout << "\nInvalid Password\n";
        setColor(def);
        loading();
        return;
    }

    string new_password;
    string confirm;
    do
    {
        cout << "\nEnter New Password : ";
        new_password.clear();
        char ch;
        do
        {
            ch = getch();
            if(ch == backspace)
            {
                if(!new_password.empty())
                {
                    new_password.pop_back();
                    cout << "\b \b";
                }
            }
            else if(ch == enter)
            {
                if(!new_password.empty())
                    break;
            }
            else if(ch >= 32 && ch <= 126)
            {
                new_password += ch;
                cout << "*";
            }
        } while(true);
        cout << "\nConfirm To Update (Press Y Else Any Key) : ";
        cin >> confirm;
        if(confirm == "Y" || confirm == "y")
        {
            ofstream out(filename);
            out << new_password;
            out.close();
            setColor(green);
            cout << "\nPassword Successfully Updated\n";
            setColor(def);
            break;
        }
    } while(true);

    loading();
}

void owner()
{
    headings("                  Owner Login Account                  ");
    if(password_login("password_of_owner.txt", "Owner"))
    {
        loading();
        mainowner();
    }
}

void mainowner()
{
    do
    {
        headings("                         Owner                         ");
        setColor(yellow);
        cout << "\n\nWelcome Owner (^_^) \n \n";
        cout << "\n===== Sales Manager Account =====\n";
        setColor(def);
        cout << "1.Sales Manager Account\n";
        setColor(yellow);
        cout << "\n===== Purchasing Manager Account =====\n";
        setColor(def);
        cout << "2.Purchasing Manager Account\n";
        setColor(yellow);
        cout << "\n===== Stock Manager Account =====\n";
        setColor(def);
        cout << "3.Stock Manager Account\n";
        setColor(yellow);
        cout << "\n===== Other Options =====\n";
        setColor(def);
        cout << "4.About Project\n";
        cout << "5.Complete Instruction & Guidance\n";
        cout << "6.Change Password Of Owner\n";
        cout << "7.Check All Manager Password Limits\n";
        cout << "8.Remove All Data\n";
        cout << "9.Main Menu\n";
        cout << "10.Exit\n";
        string choice;
        do
        {
            cout << "\nEnter Choice : ";
            cin >> choice;
            if(choice=="1")
            {
                loading();
                mainsalesmanager();
            }
            else if(choice=="2")
            {
                loading();
                mainpurchasingmanager();
            }
            else if(choice=="3")
            {
                loading();
                mainstockmanager();
            }
            else if(choice=="4")
            {
                loading();
                headings("                   About Project                   ");
                cout << "\n";
                cout << "Product Name : Integrated Bussiness Management System\n\n";
                cout << "Version : 1.0\n\n";
                setColor(def);
                cout << "\n";
                setColor(green);
                system("pause");
                loading();
                break;
            }
            else if(choice=="5")
            {
                loading();
                integrated_bussiness_management_system();
            }
            else if(choice=="6")
            {
                loading();
                update_password("password_of_owner.txt", "Owner");
            }
            else if(choice == "7")
            {
                loading();
                checklimits();
            }
            else if(choice=="8")
            {
                loading();
                removealldata();
            }
            else if(choice=="9")
            {
                loading();
                mainmenu();
            }
            else if(choice=="10")
            {
                loading();
                comment();
            }
        } while(choice!="1" && choice!="2" && choice!="3" && choice!="4" && choice!="5" && choice!="6" && choice!="7"
            && choice!="8" && choice!="9" && choice!="10");
    } while(1);
}

bool verify_password(string filename, string managername)
{
    ifstream password(filename);
    if(password)
    {
        string str;
        getline(password,str);
        if(str!="")
        {
            cout << "\nEnter Password Of " << managername << " : ";
            string checking;
            char ch;
            do
            {
                ch=getch();
                if(ch==backspace)
                {
                    if(!checking.empty())
                    {
                        checking.pop_back();
                        cout << "\b \b";
                    }
                    else
                        continue;
                }
                else if(ch==enter)
                {
                    if(!checking.empty())
                    {
                        break;
                    }
                    else
                        continue;
                }
                else
                {
                    cout << "*";
                    checking+=ch;
                }
            } while(1);
            if(checking == str)
            {
                setColor(green);
                cout << "\nStatus : Verified ...\n";
                setColor(def);
            }
            else
            {
                setColor(red);
                cout << "\nStatus : Not Verified ...\n";
                password.close();
                setColor(def);
                cout << "\n";
                system("pause");
                loading();
                return false;
            }
        }
    }
    password.close();
    return true;
}

void removealldata()
{
    headings("                    Reset All Data                    ");
    if(!verify_password("password_of_sales_manager.txt","Sales Manager"))
        return ;
    if(!verify_password("password_of_purchasing_manager.txt","Purchasing Manager"))
        return ;
    if(!verify_password("password_of_stock_manager.txt","Stock Manager"))
        return ;
    if(!verify_password("password_of_owner.txt","Owner"))
        return ;
    setColor(red);
    string inputchoice;
    cout << "\nHigh ALert : Want To Remove All The Data Of IBMS There Is No Backup Available ! (Press Y Else Any Key) : ";
    cin >> inputchoice;
    if(inputchoice=="y" || inputchoice=="Y")
    {
        setColor(red);
        system("pause");
        setColor(yellow);
        cout << "Removing Data : [";
        setColor(green);
        for(int i=1;i<=43;i++)
        {
            Sleep(50);
            cout << char(219);
        }
        cout << "]";
        ofstream out("password_of_owner.txt");
        out << "";
        out.close();
        ofstream aout("password_of_sales_manager.txt");
        aout << "";
        aout.close();
        ofstream bout("password_of_purchasing_manager.txt");
        bout << "";
        bout.close();
        ofstream sout("Sales.txt");
        sout << "";
        sout.close();
        ofstream dout("password_of_stock_manager.txt");
        dout << "";
        dout.close();
        ofstream eout("purchase.txt");
        eout << "";
        eout.close();
        ofstream fout("stock.txt");
        fout << "";
        fout.close();
        ofstream gout("msg.txt");
        gout << "";
        gout.close();
        ofstream hout("alert.txt");
        hout << "";
        hout.close();
        ofstream iout("alert_stock_manager_password.txt");
        iout << "";
        iout.close();
        ofstream jout("excessive_medicine.txt");
        jout << "";
        jout.close();
        ofstream kout("rating.txt");
        kout << "";
        kout.close();
        setColor(green);
        cout << "\n\nResets : All Data Of Program Will Be Reset,Now Please Open The Program Again\n";
        header();
        getch();
        exit(0);
    }
    else
    {
        setColor(green);
        system("pause");
        loading();
    }
}

void checklimits()
{
    headings("                     Check Limits                     ");
    ifstream in("alert.txt");
    string str;
    cout << "\n";
    if(in)
    {
        while(getline(in,str))
        {
            cout << str << "\n";
        }
        in.close();
    }
    else
    {
        setColor(red);
        cout << "\nNo Data Available File Not Found\n";
    }
    cout << "\n";
    setColor(def);
    system("pause");
    loading();
}

void salesmanager()
{
    headings("              Sales Manager Login Account              ");
    if(password_login("password_of_sales_manager.txt", "Sales Manager"))
    {
        loading();
        mainsalesmanager();
    }
}

void mainsalesmanager()
{
    string choice;
    do
    {
        headings("                     Sales Manager                     ");
        setColor(yellow);
        cout << "\n\nWelcome Sir (^_^) \n \n";
        setColor(def);
        cout << "1.Add Sale\n";
        cout << "2.Display Sale (Receipts)\n";
        cout << "3.Search Sale\n";
        cout << "4.Change Password\n";
        cout << "5.Back To Main Menu\n";
        cout << "6.Exit\n";
        do
        {
            cout << "Enter Choice : ";
            cin >> choice;
            if(choice=="1")
            {
                loading();
                addsale();
            }
            else if(choice=="2")
            {
                loading();
                displaysale();
            }
            else if(choice=="3")
            {
                loading();
                searchsale();
            }
            else if(choice=="4")
            {
                loading();
                update_password("password_of_sales_manager.txt", "Sales Manager");
            }
            else if(choice=="5")
            {
                loading();
                return;
            }
            else if(choice=="6")
            {
                loading();
                comment();
            }
            else
            {
                setColor(red);
                cout << "Invalid Choice ! \n";
                continue;
            }
        } while(choice !="1" && choice!="2" && choice!="3" && choice!="4" && choice!="5" && choice!="6");
    } while(1);
}

void addsale()
{
    headings("                     Selling Items                     ");
    int item;
    string customer_name;
    string item_name[1000];
    float price[1000];
    int quantity[1000];
    fill(price,price+1000,0);
    fill(quantity,quantity+1000,0);
    string chance="N";
    ofstream out("Sales.txt",ios::app);
    do
    {
        float total=0;
        ofstream receiptout("current_receipt.txt");
        do
        {
            cout << "\nEnter No Of Items : ";
            cin >> item;
            if(cin.fail())
            {
                cin.clear();
                cin.ignore(1000,'\n');
                item=0;
            }
            else
            {
                cin.ignore(1000,'\n');
            }
            if(item>0 && item<=1000)
            {
                break;
            }
            else
            {
                setColor(red);
                cout << "\nInvalid Items !\n";
                setColor(def);
                continue;
            }
        } while(item<=0 || item>1000);
        cout << endl;
        for(int i=0;i<item;i++)
        {
            if(i==0)
            {
                cout << "\nEnter Customer Name : ";
                getline(cin,customer_name);
            }
            cout << "Enter Item " << i+1 << " Name : ";
            getline(cin,item_name[i]);
            do
            {
                cout << "Enter Price : ";
                cin >> price[i];
                if(cin.fail())
                {
                    cin.clear();
                    cin.ignore(1000,'\n');
                    price[i]=-100;
                }
                else
                {
                    cin.ignore(1000,'\n');
                }
            } while(price[i]<0);

            do
            {
                cout << "Enter Quantity : ";
                cin >> quantity[i];
                if(cin.fail())
                {
                    cin.clear();
                    cin.ignore(1000,'\n');
                    quantity[i]=-100;
                }
                else
                {
                    cin.ignore(1000,'\n');
                }
            } while(quantity[i]<0);

            ifstream stockcheck("stock.txt");
            string str;
            bool found=false;
            int available=0;
            int pos;
            while(getline(stockcheck,str))
            {
                if(str=="Item Name : "+item_name[i])
                {
                    if(getline(stockcheck,str))
                    {
                        pos=str.find(":");
                        if(pos!=string::npos)
                        {
                            pos+=2;
                            available=stoi(str.substr(pos));
                            found=true;
                        }
                    }
                }
            }
            stockcheck.close();
            for(int j=0;j<i;j++)
            {
                if(item_name[j]==item_name[i])
                {
                    available-=quantity[j];
                }
            }
            if(found==false)
            {
                setColor(red);
                cout << "Not In The Stock\n";
                setColor(def);
                i--;
                continue;
            }
            else if(available<quantity[i])
            {
                setColor(red);
                cout << "Not Enough Stock Only " << available << " Amount Is Available\n";
                setColor(def);
                i--;
                continue;
            }
            if((item_name[i]=="Panadol" || item_name[i]=="panadol") && quantity[i]>20)
            {
                setColor(red);
                cout << "Alert Excessive Medicine\n";
                setColor(def);
                time_t t;
                time(&t);
                ofstream alert("excessive_medicine.txt",ios::app);
                alert << "Alert Excessive Medicine\n";
                alert << "Manager : Sales Manager\n";
                alert << "Customer Name : " << customer_name << "\n";
                alert << "Item : " << item_name[i] << "\n";
                alert << "Quantity : " << quantity[i] << "\n";
                alert << "Date : " << ctime(&t) << "\n";
                alert.close();
            }
            total+=(price[i]*quantity[i]);
        }

        for(int i=0;i<item;i++)
        {
            ifstream in("stock.txt");
            string str;
            string str1;
            bool found=false;
            while(getline(in,str))
            {
                str1+=str+'\n';
                if(str=="Item Name : "+item_name[i])
                {
                    if(getline(in,str))
                    {
                        int pos=str.find(":");
                        if(pos!=string::npos)
                        {
                            pos+=2;
                            int a=stoi(str.substr(pos));
                            if(a-quantity[i]<0)
                            {
                                str1+=str+'\n';
                                setColor(red);
                                cout << "Not Enough Stock Only " << a << " Amount Is Available\n";
                                setColor(def);
                                found=true;
                            }
                            else
                            {
                                str.replace(pos,str.size()-pos,to_string(a-quantity[i]));
                                str1+=str+'\n';
                                found=true;
                            }
                        }
                        else
                        {
                            str1+=str+'\n';
                        }
                    }
                }
            }
            in.close();
            ofstream stockout("stock.txt");
            if(found==true)
            {
                stockout << str1;
            }
            else
            {
                stockout << str1;
                setColor(red);
                cout << "Not In The Stock\n";
                setColor(def);
            }
            stockout.close();
        }
        cout << "===============================================================\n";
        cout << "                            Receipt                            \n";
        cout << "===============================================================\n";
        out << "===============================================================\n";
        out << "                            Receipt                            \n";
        out << "===============================================================\n";
        receiptout << "===============================================================\n";
        receiptout << "                            Receipt                            \n";
        receiptout << "===============================================================\n";
        cout << left << setw(20) << "Customer" << setw(20) << "Item_Name" << setw(15) << "Item_Price" << setw(10) << "Quantity" << "\n";
        out << left << setw(20) << "Customer" << setw(20) << "Item_Name" << setw(15) << "Item_Price" << setw(10) << "Quantity" << "\n";
        receiptout << left << setw(20) << "Customer" << setw(20) << "Item_Name" << setw(15) << "Item_Price" << setw(10) << "Quantity" << "\n";
        for(int i=0;i<item;i++)
        {
            if(i==0)
            {
                cout << left;
                cout << setw(20) << customer_name;
                out << left;
                out << setw(20) << customer_name;
                receiptout << left << setw(20) << customer_name;
                cout << setw(20) << item_name[i] << setw(15) << price[i] << setw(10) << quantity[i] << "\n";
                out << setw(20) << item_name[i] << setw(15) << price[i] << setw(10) << quantity[i] << "\n";
                receiptout << setw(20) << item_name[i] << setw(15) << price[i] << setw(10) << quantity[i] << "\n";
            }
            else if(i!=0)
            {
                cout << left;
                cout << setw(20) << "";
                out << left;
                out << setw(20) << "";
                receiptout << left << setw(20) << "";
                cout << setw(20) << item_name[i] << setw(15) << price[i] << setw(10) << quantity[i] << "\n";
                out << setw(20) << item_name[i] << setw(15) << price[i] << setw(10) << quantity[i] << "\n";
                receiptout << setw(20) << item_name[i] << setw(15) << price[i] << setw(10) << quantity[i] << "\n";
            }
        }
        time_t t = time(0);
        cout << "\n \t \t Total_Bill = " << total << "\n \n";
        out << "\n \t \t Total_Bill = " << total << "\n \n";
        receiptout << "\n \t \t Total_Bill = " << total << "\n \n";
        out << "\n \t \t Billing_Time = " << ctime(&t) << "\n \n";
        receiptout << "\n \t \t Billing_Time = " << ctime(&t) << "\n \n";
        cout << "\n \t \t Billing_Time = " << ctime(&t) << "\n \n";
        out << "===============================================================\n";
        receiptout << "===============================================================\n";
        receiptout.close();
        out.flush();
        system("notepad /p current_receipt.txt");
        header();
        cout << "Q.Want To Exit (Press Y Else Any Key) : " ;
        cin >> chance;
        if(chance=="Y" || chance=="y")
        {
            out.close();
            loading();
            return;
        }
        cout << "\n\n";
    } while (chance!="Y" && chance!="y");
}

void displaysale()
{
    headings("                     Sales Record                      ");
    ifstream in("Sales.txt");
    string s;
    getline(in,s);
    if(!in || s.empty())
    {
        setColor(red);
        cout << "\nFile And Data Not Found\n";
        setColor(green);
        system("pause");
        loading();
        return;
    }
    string str;
    while(getline(in,str))
    {
        cout << str << endl;
    }
    in.close();
    header();
    string choice;
    setColor(green);
    system("pause");
    loading();
}

void searchsale()
{
    headings("                    Search Receipts                    ");
    setColor(yellow);
    cout << "Instruction : 1.For Searching Mango Milk Juice Just Search Mango\n";
    cout << "            : 2.For Searching Hassan Khan Just Write Hassan\n";
    setColor(def);
    string item_name;
    string str;
    string temp_receipt;
    string choice;
    do
    {
        setColor(red);
        setColor(def);
        cout << "\n\nEnter By Item Name Or Customer Name : ";
        cin >> item_name;
        ifstream in("Sales.txt");
        string s;
        getline(in,s);
        if(!in || s.empty())
        {
            setColor(red);
            cout << "File Not Found No Data Available\n";
            setColor(green);
            cout << "\n";
            system("pause");
            cout << "\n";
            loading();
            return;
        }

        bool found = false;
        while(getline(in,str))
        {
            temp_receipt += str +'\n';
            int pos = str.find("===============================================================");
            if(pos != string::npos)
            {
                found = false;
                string words;
                istringstream iss(temp_receipt);
                while(iss >> words)
                {
                    if(item_name == words)
                    {
                        found = true;
                        break;
                    }
                }

                if(found)
                {
                    cout << "\n===============================================================\n";
                    cout << "                            Receipt                            \n";
                    cout << "===============================================================\n";
                    cout << temp_receipt << "\n";
                }

                temp_receipt = "";
            }
        }
        in.close();
        setColor(green);
        cout << "\nWant To Exit (Press Y Else Any Key) : ";
        cin >> choice;
        setColor(def);
    } while(choice!="y" && choice!="Y");
    loading();
}

void purchasingmanager()
{
    headings("         Purchasing Manager Password Management         ");
    if(password_login("password_of_purchasing_manager.txt", "Purchasing Manager"))
    {
        loading();
        mainpurchasingmanager();
    }
}

void mainpurchasingmanager()
{
    string choice;
    do
    {
        headings("                  Purchasing Manager                   ");
        setColor(yellow);
        cout << "\n\nWelcome Sir (^_^) \n \n";
        setColor(def);
        cout << "1.Add Purchase\n";
        cout << "2.Display All Purchase (List)\n";
        cout << "3.Search Purchase\n";
        cout << "4.Msg Receive From Stock Manager\n";
        cout << "5.Change Password\n";
        cout << "6.Back To Main Menu\n";
        cout << "7.Exit\n";
        do
        {
            cout << "Enter Choice : ";
            cin >> choice;
            if(choice=="1")
            {
                loading();
                addpurchase();
            }
            else if(choice=="2")
            {
                loading();
                displaypurchase();
            }
            else if(choice=="3")
            {
                loading();
                searchpurchase();
            }
            else if(choice=="4")
            {
                loading();
                receivingmsg();
            }
            else if(choice=="5")
            {
                loading();
                update_password("password_of_purchasing_manager.txt", "Purchasing Manager");
            }
            else if(choice=="6")
            {
                loading();
                return;
            }
            else if(choice=="7")
            {
                loading();
                comment();
            }
            else
            {
                setColor(red);
                cout << "Invalid Choice ! \n";
                setColor(def);
                continue;
            }
        } while(choice!="1" && choice!="2" && choice!="3" && choice!="4" && choice!="6" && choice!="7");
    } while(1);
}

void addpurchase()
{
    headings("                    Adding Purchase                    ");
    long double amount;
    ofstream out("purchase.txt",ios::app);
    out << "================ Data Of Purchasing Manager =================\n";

    do
    {
        cout << "Enter Amount Received From The Company : ";
        cin >> amount;
        if(cin.fail() || amount<=0)
        {
            cin.clear();
            cin.ignore(1000,'\n');
            continue;
        }
        else
        {
            out << "=============================================================\n";
            break;
        }
    } while(amount<=0);
    out << "Amount Received From The Company : " << amount << "\n";
    int items;
    do
    {
        cout << "Enter No Of Items : ";
        cin >> items;
        if(cin.fail() || items<=0)
        {
            cin.clear();
            cin.ignore(1000,'\n');
            continue;
        }
        else
        {
            cin.ignore(1000,'\n');
        }
    } while(items<=0);
    out << "No Of Items : " << items << "\n" << "\n";
    string item_name;
    long double price,total=amount;
    int quantity;
    for(int i=1;i<=items;i++){
        cout << "Item : " << i << "\n";
        cout << "Enter Item Name : ";
        getline(cin,item_name);
        if(item_name.empty())
        {
            setColor(red);
            cout << "Item Name Cant Be Empty !\n\n";
            setColor(def);
            i--;
            continue;
        }
        cout << "Enter Price Of The Item : ";
        cin >> price;
        cout << "Enter Quantity Of Item : ";
        cin >> quantity;
        if((item_name=="Panadol" || item_name=="panadol" || item_name=="PANADOL") && quantity>200)
        {
            setColor(red);
            cout << "Alert Excessive Medicine Purchased !\n";
            setColor(def);
            time_t t;
            time(&t);
            ofstream alert("excessive_medicine.txt",ios::app);
            alert << "Alert Excessive Medicine\n";
            alert << "Manager : Purchasing Manager\n";
            alert << "Company Purchase Item : " << item_name << "\n";
            alert << "Attempted Quantity : " << quantity << "\n";
            alert << "Date : " << ctime(&t) << "\n";
            alert.close();
        }
        if(price*quantity>total)
        {
            cin.clear();
            cin.ignore(1000,'\n');
            setColor(red);
            cout << "Insufficient Balance !\n\n";
            setColor(def);
            i--;
            continue;
        }
        else
        {
            out << "Item Name : " << item_name << "\n";
            out << "Price Of Item : " << price << "\n";
            out << "Quantity Of Item : " << quantity << "\n";
            ifstream stockin("stock.txt");
            string str;
            string str1;
            bool found=false;
            while(getline(stockin,str))
            {
                str1+=str+'\n';
                if(str=="Item Name : "+item_name)
                {
                    if(getline(stockin,str))
                    {
                        int pos=str.find(":");
                        if(pos!=string::npos)
                        {
                            pos+=2;
                            int a=stoi(str.substr(pos));
                            str.replace(pos,str.size()-pos,to_string(a+quantity));
                            str1+=str+'\n';
                            found=true;
                        }
                        else
                        {
                            str1+=str+'\n';
                        }
                    }
                }
            }
            stockin.close();
            ofstream stockout("stock.txt");
            if(found==true)
            {
                stockout << str1;
            }
            else
            {
                stockout << str1;
                stockout << "Item Name : " << item_name << "\n";
                stockout << "Quantity Of Item : " << quantity << "\n";
            }
            stockout.close();
            total=total-price*quantity;
            cin.ignore(1000,'\n');
        }
        cout << "Spend Amount : " << amount-total << "\n";
        out << "Spend Amount : " << amount-total << "\n";
        cout << "Remaining Balance : " << total << "\n \n";
        out << "Remaining Balance : " << total << "\n \n";
    }
    time_t t = time(0);
    out << "All This Purchase Being Done On : " << ctime(&t) << "\n \n";
    out << "========================================================\n";
    out.close();
    string choice;
    cout << "\n\n";
    setColor(green);
    system("pause");
    loading();
}

void displaypurchase()
{
    headings("              Data Of Purchasing Records               ");
    ifstream in("purchase.txt");
    string s;
    getline(in,s);
    if(!in || s.empty())
    {
        setColor(red);
        cout << "\nFile Not Found No Data Available\n";
        setColor(def);
        cout << "\n\n";
        system("pause");
        in.close();
        loading();
    }
    else
    {
        cout << "\n";
        string str;
        while(getline(in,str))
        {
            cout << str << endl;
        }
        setColor(green);
        system("pause");
        in.close();
        loading();
    }
}

void searchpurchase()
{
    headings("             Search In Purchasing Records              ");
    string choice;
    string search;
    string str;
    cin.ignore(1000,'\n');
    do
    {
        cout << "\nSearch (By Item Name): ";
        getline(cin,search);
        ifstream in("purchase.txt");
        if(!in)
        {
            in.close();
            setColor(red);
            cout << "\nFile Not Found !\n";
            setColor(def);
            system("pause");
            loading();
            return;
        }
        bool found = false;
        while(getline(in,str))
        {
            if(str == ("Item Name : " + search))
            {
                found=true;
                cout << endl << str << endl;
                getline(in,str);
                cout << str << endl;
                getline(in,str);
                cout << str << endl;
                getline(in,str);
                cout << str << endl;
                break;
            }
        }

        in.close();
        if(!found)
        {
            setColor(red);
            cout << "Item Not Found !\n";
            setColor(def);
        }
        cout << "\nWant To Exit (Press Y Else Any Key) : ";
        cin >> choice;
        cin.ignore(1000,'\n');
        if(choice=="y" || choice=="Y")
        {
            break;
        }
        else
        {
            continue;
        }
    } while(1);
    loading();
}

void receivingmsg()
{
    headings("         Receiving Messages From Stock Manager         ");
    ifstream in("msg.txt");
    if(!in)
    {
        setColor(red);
        cout << "\nNo Msg Because File Not Exist \n";
        setColor(def);
        system("pause");
        loading();
        return;
    }
    else
    {
        string str;
        while(getline(in,str))
        {
            cout << str << endl;
        }
        in.close();
        cout << "\n\n";
        system("pause");
    }
    loading();
}

void stockmanager()
{
    headings("              Stock Manager Login Account              ");
    if(password_login("password_of_stock_manager.txt", "Stock Manager"))
    {
        loading();
        mainstockmanager();
    }
}

void mainstockmanager()
{
    string choice;
    do
    {
        headings("                     Stock Manager                     ");
        setColor(yellow);
        cout << "\n\nWelcome Sir (^_^) \n \n";
        setColor(def);
        cout << "1.Display Stock\n";
        cout << "2.Search Product\n";
        cout << "3.Check Low Stock\n";
        cout << "4.Message To Purchasing Manager\n";
        cout << "5.Back To Main Menu\n";
        cout << "6.Change Password\n";
        cout << "7.Exit\n";
        do
        {
            cout << "Enter Choice : ";
            cin >> choice;
            if(choice=="1")
            {
                loading();
                displaystock();
            }
            else if(choice=="2")
            {
                loading();
                searchstock();
            }
            else if(choice=="3")
            {
                loading();
                lowstock();
            }
            else if(choice=="4")
            {
                loading();
                msg();
            }
            else if(choice=="5")
            {
                loading();
                return;
            }
            else if(choice=="6")
            {
                loading();
                update_password("password_of_stock_manager.txt", "Stock Manager");
            }
            else if(choice=="7")
            {
                loading();
                comment();
            }
            else
            {
                setColor(red);
                cout << "\nInvalid Choice ! \n";
                setColor(def);
                continue;
            }
        } while(choice!="1" && choice!="2" && choice!="3" && choice!="4" && choice!="6" && choice!="7");
    } while(1);
}

void displaystock()
{
    cin.ignore();
    string str;
    ifstream in("stock.txt");
    if(!in)
    {
        headings("                  Stock Manager Data                   ");
        setColor(red);
        cout << "\nFile Not Find Currently No Record Available\n";
        setColor(def);
        system("pause");
        in.close();
        loading();
        return;
    }
    else
    {
        headings("                  Stock Manager Data                   ");
        cout << "\n";
        while(getline(in,str))
        {
            cout << str << endl;
        }
        in.close();
    }
    cout << "\n \n";
    setColor(green);
    system("pause");
    loading();
}

void searchstock()
{
    headings("          Searching In Stock Manager          ");
    cin.ignore();
    string str;
    string choice;
    ifstream in("stock.txt");
    bool found = false;
    if(!in)
    {
        setColor(red);
        cout << "\nFile Not Find Currently No Record Available\n";
        setColor(def);
        cout << "\n";
        system("pause");
        in.close();
        loading();
    }
    else
    {
        do
        {
            in.close();
            ifstream in("stock.txt");
            string item_name,list;
            cout << "\nSearch By Item Name : ";
            getline(cin,item_name);
            while(getline(in,list))
            {
                if(list==("Item Name : " + item_name))
                {
                    setColor(yellow);
                    cout << "\n=== Details === \n";
                    setColor(def);
                    cout << list << endl;
                    getline(in,list);
                    cout << list << endl;
                    list="";
                    found=true;
                    break;
                }
            }
            in.close();
            if(!found)
            {
                setColor(red);
                cout << "\nItem Not Found\n";
                setColor(def);
            }
            cout << "\nWant To Exit Press Y Else Any Key : ";
            cin >> choice;
            cin.ignore();
            if(choice=="y" || choice=="Y")
                break;
            else
                continue;
        } while(1);
        in.close();
        loading();
    }
}

void msg()
{
    headings("            Messaging To Purchasing Manager            ");
    ofstream out("msg.txt",ios::app);
    int buy;
    do
    {
        cout << "\nEnter No Of Items To Buy : ";
        cin >> buy;
        if(cin.fail())
        {
            cin.clear();
            cin.ignore(1000,'\n');
            buy=0;
        }
        else
        {
            cin.ignore(1000,'\n');
        }
    } while(buy<=0);
    string name;
    string quantity;
    for(int i=1;i<=buy;i++)
    {
        out << "\nItem Needed To Be Purchased\n";
        cout << "Enter Item " << i << " Name : ";
        getline(cin,name);
        out << "Item " << i << " Name : " << name << "\n";
        cout << "Enter Quantity : ";
        cin >> quantity;
        cin.ignore(1000,'\n');
        out << "Quantity : " << quantity << "\n" << "\n";
        time_t t = time(0);
        out << "This Msg Receive At Exact : " << ctime(&t);
    }
    setColor(green);
    cout << "\nMsg Successfully Send To Purchasing Manager !\n\n";
    out.close();
    setColor(green);
    system("pause");
    loading();
}

void lowstock()
{
    headings("                     Stocks Report                      ");
    ifstream in("stock.txt");
    if(!in)
    {
        setColor(red);
        cout << "\nFile Not Found No Data Available\n";
        setColor(def);
    }
    else
    {
        string str;
        while(getline(in,str))
        {
            cout << endl;
            cout << str << endl;
            getline(in,str);
            string::size_type pos = str.find("Quantity Of Item : ");
            cout << str << endl;
            int a = stoi(str.substr(pos+18));
            if(a<=50 && a>=0) 
            {
                setColor(red);
                cout << "Status : Needed To Be Restocked\n";
                setColor(def);
            }
            else if(a>50)
            {
                setColor(green);
                cout << "Status : Stock Full\n";
                setColor(def);
            }
            cout << "\n";
        }
        in.close();
    }
    cout << "\n\n";
    system("pause");
    loading();
}

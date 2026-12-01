#include<iostream>
#include<string>
#include<cctype>
using namespace std;
main()
{
    string par;
    cout<<"********************************************\n      DOCUMENT TEXT ANALYZER   \n********************************************";
cout<<endl<<endl;
cout<<"Enter Paragraph : ";
    getline(cin,par);

   cout<<"\n\n--------------------------------------------\n  Text Analysis \n--------------------------------------------\n";
   int i,characters=0,alpha=0,vowels=0,schar=0,digit=0,space=0;

    for(i=0 ; i<par.length() ; i++)
    {
        if(isalpha(par[i]))
        {
            alpha++;
        }
        else if(isdigit(par[i]))
        {
            digit++;
        }
        else if(par[i]!=' ')
        {
            schar++;
        }
        else
        {
           space++;
        }

        if(par[i]=='a' || par[i]=='e' || par[i]=='i' || par[i]=='o' || par[i]=='u' ||
           par[i]=='A' || par[i]=='E' || par[i]=='I' || par[i]=='O' || par[i]=='U' )
        {
            vowels++;
        }
    }


    cout<<"\n\nTotal Number of Characters        : "<<par.length();
    int word=space+1;
    cout<<"\nTotal Number of Word               : "<<word;
    cout<<"\nTotal Number of Alphabets          : "<<alpha;
    cout<<"\nTotal Number of Digits             : "<<digit;
    cout<<"\nTotal Number of Special Characters : "<<schar;

}

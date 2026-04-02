  #include<iostream>
// #include<conio.h>
#include<iomanip>
#include<stdlib.h>
// #include<windows.h>
using namespace std;

void square(int CountValue)
{
	cout<<" \"Tally Counter\"\n";
	for(int i=1;i<=5;i++)
	{
		for(int j=1;j<=5;j++)
		{
			if(i==1 || i==5 || j==1 || j==5)
				cout << setw(3) << "*";
			else
			{
				if(i==3  && j==3)
					cout << setw(3) << CountValue;
				else
					cout << setw(3) << " ";
			}
				
		}
		cout<<endl;
	}
	cout<<"\n\"[Press Button]\"\n1:SpaceBar=Count\n2:R=Reset \n3:E=End Program\n";
}

int main()
{
    int c=0,count=0;
    char ch = '\0';
     while(ch!='e')
    {
     	
		if(c==0)	// This whole "if" block is to display the Counter UI on console 
    	{			// For first time and when required reset			
    		c++;			
			square(count);				// It is Basically a "UI Section"
		}
		
        cin.get(ch);		// Take input from user for counting,reset and end program
        
	    if(ch==' ')
        {
            ++count;
    		system("clear");		//	First clear the screen
			square(count);		// Then call the function that display the UI with new value
	    }
        
		else if(ch=='r')	// Reset Block
        {
			system("clear");	// Clear screen
        	c=0;			// Making Condition true for Counter UI section So it display again 
		    count=0;		// Reset Count 
        }
        
		else if(ch=='e')
    		break;		//End Program
        
		else
        	cout<<"\nWrong Button !\n";
	}
return 0;
}
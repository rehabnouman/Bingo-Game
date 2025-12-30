#include<iostream>
using namespace std;
int main()
{
	int row,column,num;
	cout<<"How many rows do you want: ";
	cin>>row;
	cout<<"How many columns do you want: ";
	cin>>column;
	if (row==column)
	{
		int bingo[row][column];
		for(int i=0; i<row; i++)
		{
			for(int j=0; j<column; j++)
			{
				cout<<"Enter number at index ["<<i<<"]["<<j<<"]: ";
				cin>>bingo[i][j];		
			}
		}
		cout<<"Final BINGO values: "<<endl;
		for(int i=0; i<row; i++)
		{
			for(int j=0; j<column; j++)
			{
				cout<<"\t"<<bingo[i][j]<<" ";	
			}	
			cout<<endl;
		}
		cout<<"Lets Start the Game! ";
		for(int x=0; x<row;x++)
		{
			for(int y=0; y<column; y++)
			{
				cout<<"\nEnter the number to eliminate: ";
				cin>>num;
				for(int i=0; i<row; i++)
				{
					for(int j=0; j<column; j++)
					{
						if (bingo[i][j]==num)
						{
							bingo[i][j]=0;	
						}	
					}	
				}
				for(int i=0; i<row; i++)
				{
					for(int j=0; j<column; j++)
					{
						cout<<"\t"<<bingo[i][j]<<" ";	
					}	
					cout<<endl;
				}
			}
		}
		cout<<"Congratulations! You won the game :)";
	}
	else
	{
		cout<<"Number of rows and columns should be equal.";
	}
}
#include <iostream>
#include <vector>
using namespace std;

    struct expenses{
        string name;
        int cost;
    };


int main(){
    int n;
    int sum = 0;


    cout<<"Enter the number of expenses: ";
    cin>>n;

    if (n <= 0)
    {
        cout << "The number of expenses must be greater than 0";
        return -1;
    }
    

    cout<<"Enter the name and cost of each expense: "<<endl;
    vector<expenses> exp;

    for (int i = 0; i < n; i++)
    {
        expenses temp;
        cout<<"name: ";
        cin>>temp.name;
        cout<<"cost: ";
        cin>>temp.cost;

        exp.push_back(temp);
    }

    for (int i = 0; i < n; i++)
    {
        cout<<exp[i].name<<"\t";
        cout<<exp[i].cost<<endl;
        sum += exp[i].cost;
    }



        int max = exp[0].cost;
        string max_name = exp[0].name;

    for (int i = 1; i < n; i++)
    {
        if (exp[i].cost > max)
        {
            max = exp[i].cost;
            max_name = exp[i].name;
        }
    }
    


    cout<<"sum: "<<sum<<endl;

    cout<<"max: "<<max<<" "<<"for "<<max_name<<endl;


    string search;
    int search_result;

    cout<<"Enter the name of the expense you want to search for: "<<endl;
    cin>>search;

    bool found = false;
    
    for (int i = 0; i < n; i++)
    {
        if (search == exp[i].name)
        {
            search_result = exp[i].cost;
            found = true;
        }
        
    }
    if (found == true)
    {
        cout<<"Cost of the expense you searched for: "<<search_result;
    }
    else
    {
        cout<<"Expense not found";
    }
    

    return 0;
}


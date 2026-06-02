#include <bits/stdc++.h>
using namespace std;
/*int main(){
    int n;
    cout<<"Enter the number";
    cin>>n;
    if(n==0){
        cout<<"Zero"<<n<<endl;
    }
    else if(n%2==0){
        cout<<"Number is even"<<n<<endl;
    }
    else{
        cout<<"Number is odd"<<n<<endl;
    }
    return 0;
}
    
   int main(){
      string name;
    string usn,Department;

    cout<<"Enter the student details:";
   cin>>name>>Department;
   getline(cin,usn); 
   cout<<name<<usn<<Department;
   }
   */


  /*
  string substr(int st,int end,string orginal_str){
    string res;
    for(int i=0;i<end;i++){
}
   /*int main(){
    string str="JuhIp ramm";
    cout<<str[0]<<endl;
    cout<<str.find("u")<<endl;
//str.append("hii");
cout<<str.substr(5,9)<<endl;
   }
*/

/*find the last word from a sentence(leetcode)
int solve(string s){
    int count=0;
    stringstream ss(s);
    string word,res;
    while(ss >> word){
        res=word;
    }
    count=res.size();
    return count;
}

//Reverse words in string
int main(){
string s="the sky is blue";
    reverse(s.begin(),s.end());
   
cout<<s;
}
*/


/*Repeated substring pattern 

    bool lc459(string s){
        string doubled =s+s;
        string trimmed=doubled.substr(1,doubled.size()-2);
if(trimmed.find(s) !=string::npos)
return true;
else false;
    }
*/

/*
longest substring without repeating character
*/
int longsubstring(string s){
    int maxlen=0;
    for(int i=0;i<s.length();i++){
        string temp="";
        for(int j=i;j<s.length();j++){
            if(temp.find(s[j]) !=string::npos)
            break;
            temp +=s[j];

        }
        if(temp.length()>maxlen)
        maxlen=temp.length();

    }
    return maxlen;
}
int main(){
    string s="abcdabccd";
    cout<<longsubstring(s);
}

 




   
   





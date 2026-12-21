// #include<iostream>
// using namespace std;

// int main(){
// // string name[5]={"saurabh","kaju","raju","mukesh","ramesh",};
// // cout<<"name of the year  "<<name[1];


// int chaitemp[5] ={1,45,90,35,40};
// // for(int i=0;i<5;i++){
// //     cout<<"temp of chai is :"<<chaitemp[i]<<"\n";
// // }
// while()

//     return 0;
// }

// #include<iostream>
// using namespace std;
// int jaihoo(int name[],int size){
//     for(int i=0;i<size;i++){
//         cout<<"these are the names "<<name[i]<<"\n";
//     }
// };
// int main(){
//     int name[2]={4,6};
//     jaihoo(name,2);
// }


#include<iostream>
using namespace std;
int main(){
    int n=5;
    for(int i=1;i<=n;i++){
        for(int j=n;j>=i;j--){
         cout<<"*";   
        }
        cout<<"\n";
    }
    return 0;
}
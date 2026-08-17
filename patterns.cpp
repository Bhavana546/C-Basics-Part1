//=============================
//Square Pattern
//=============================
/*
#include<iostream>
using namespace std;
int main(){
    int n = 4;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<j<<" ";
        }
        cout<<endl;
    }
    return 0;
}
*/
//=============================
/*
#include<iostream>
using namespace std;
int main(){
    int n = 4;
    for(int i=1;i<=n;i++){
        char ch = 'A';
        for(int j=1;j<=n;j++){
            cout<<ch<<" ";
            ch++;
        }
        cout<<endl;
    }
    return 0;
}
*/
//=============================
/*
#include<iostream>
using namespace std;
int main(){
    int n = 3;
    int num = 1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<num<<" ";
            num++;
        }
        cout<<endl;
    }
    return 0;
}
*/
//=============================
/*
#include<iostream>
using namespace std;
int main(){
    int n = 4;
    char ch = 'A';
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<ch<<" ";
            ch++;
        }
        cout<<endl;
    }
    return 0;}
*/
//=============================
/*
#include<iostream>
using namespace std;
int main(){
    int n = 4;
    for(int i=1;i<=n;i++){
        for(int j = 1;j<=i;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
    return 0;
}
*/
//=============================
/*
#include<iostream>
using namespace std;
int main(){
    int n = 4;
    char ch = 'A';
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<ch<<" ";
            ch++;
        }
        cout<<endl;
    }
    return 0;
}
*/
//=============================
/*
#include<iostream>
using namespace std;
int main(){
    int n = 4;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<i<<" ";
        }
        cout<<endl;
    }
    return 0;
}
*/
//==============================
/*
#include<iostream>
using namespace std;
int main(){
    int n = 4;
    char ch = 'A';
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<ch<<" ";
        }
        ch++;
        cout<<endl;
    }
    return 0;

}
*/
//===============================
/*
#include<iostream>
using namespace std;
int main(){
    int n = 4;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<j<<" ";

        }
        cout<<endl;
    }
    return 0;
}
*/
//================================
/*
#include<iostream>
using namespace std;
int main(){
    int n = 4;
    
    for(int i=1;i<=n;i++){
        char ch = 'A';
        for(int j=1;j<=i;j++){
            cout<<ch<<" ";
            ch++;
        }
        cout<<endl;
    }
    return 0;
}
*/
//==================================
/*
#include<iostream>
using namespace std;
int main(){
    int n = 4;
    
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<i-j+1<<" ";
            
        }
        cout<<endl;
    }
    return 0;
}
*/
//===================================
/*
#include<iostream>
using namespace std;
int main(){
    int n = 4;
    int num = 1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<num<<" ";
            num++;
        }
        cout<<endl;}   
return 0;}
*/
//===================================
/*
#include<iostream>
using namespace std;
int main(){
    int n = 4;
    char ch = 'A';
      for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<ch<<" ";
            ch++;
        }
        cout<<endl;
    }
    return 0;
}
*/
//==================================
/*
#include<iostream>
using namespace std;
int main(){
    int n = 4;
    for(int i=1;i<=n;i++){
        for(int j=1;j<i;j++){
            cout<<"  ";
        }
        for(int j=1;j<=n-i+1;j++){
            cout<<i<<" ";
        }
    cout<<endl;
    }
    return 0;
}
*/
//==================================
/*
#include<iostream>
using namespace std;
int main(){
    int n = 4;
    for(int i=1;i<=n;i++){
        for(int j=1;j<i;j++){
            cout<<" ";
        }
        for(int j=1;j<=n-i+1;j++){
            cout<<i<<" ";
        }
    cout<<endl;
    }
    return 0;
}
*/
//===================================
/*
#include<iostream>
using namespace std;
int main(){
    int n = 4;
    char ch = 'A';
    for(int i=1;i<=n;i++){
        for(int j=1;j<i;j++){
            cout<<"  ";
        }
        for(int j=1;j<=n-i+1;j++){
            cout<<ch<<" ";
        }
        ch++;
    cout<<endl;
    }
    return 0;
}
*/
//===================================
/*
#include<iostream>
using namespace std;
int main(){
    int n= 4;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<"  ";
        }
        for(int j=1;j<=i;j++){
            cout<<j<<" ";
        }
        for(int j=i-1;j>=1;j--){
            cout<<j<<" ";     }
        cout<<endl;
    }
    return 0;
}
*/
//===================================
#include<iostream>
using namespace std;
int main(){
    int n = 4;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        cout<<"*";
        if(i!=1){
        for(int j=1;j<=2*i-3;j++){
            cout<<" ";
        }
        cout<<"*";
    }
    cout<<endl;
}
//bottom
for(int i=1;i<=n-1;i++){
    for(int j=1;j<=i;j++){
        cout<<" ";
    }
    cout<<"*";
    if(i!=n-1){
    for(int j=1;j<=2*(n-i+1)-5;j++){
        cout<<" ";
    }
    cout<<"*";
}
cout<<endl;
}
return 0;}



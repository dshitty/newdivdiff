#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(){
    vector<float>vec1,vec2;
    vector<float>vec3;
   
    vec1 = {0.9,1.0,1.1,1.2};
    vec2 = {0.7823,0.8415,0.8912,0.9320};
    float x;

    cout<<"x = ??"<<endl;
    cin>>x;
    int c = 1;
    vector<float>temp;
    temp = vec2;

    while(temp.size()!=1)
    {
    for(int i = 0; i < temp.size()-1;i++)
    {
        temp[i] = (temp[i+1]-temp[i])/(vec1[i+c]-vec1[i]);
    }
    temp.pop_back();
    for(int i = 0; i < temp.size();i++)
    {
        cout<<temp[i]<<endl;
    }
    vec3.push_back(temp[0]);
    c=c+1;
}
float result = vec2[0];
float prod = 1;
for(int i = 0; i <vec3.size(); i++)
{
    prod = prod * (x-vec1[i]);
    result = result + prod * vec3[i];
}
cout<<"fx ="<<result;
return 0;
}

#include<iostream>
using namespace std;

class neighbour{
public:
	string name;
	int age;
	string course;
	string Birthday;
	string school;
	
	
	void display(){
		cout<<"My neighbours descriptuons are!!"<<endl;
		cout<<"Name::"<<name<<endl;
		cout<<"Age::"<<age<<endl;
		cout<<"Course::"<<course<<endl;
		cout<<"Birthday::"<<Birthday<<endl;
		cout<<"School::"<<school<<endl;
		};
	};
	
	
int main(){
	neighbour MyNeighbour;
	MyNeighbour.name="Kai";
	MyNeighbour.age=23;
	MyNeighbour.course="Geomatic Engineering";
	MyNeighbour.Birthday="30/12/2005";
	MyNeighbour.school="JKUAT";
	MyNeighbour.display();
	}
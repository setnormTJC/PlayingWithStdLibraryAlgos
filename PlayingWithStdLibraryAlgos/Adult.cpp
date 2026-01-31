#include "Adult.h"


#include<algorithm>
#include<fstream> 

#include<iostream> 

#include<sstream> 


AdultRecordList::AdultRecordList(const std::string& filename)
{
	std::ifstream fin(filename);

	if (!fin)
	{
		std::cout << filename << " not found.\n";
		return;
	}

	std::string currentLine; 

	//std::istringstream currentLine;
	

	


	while (std::getline(fin, currentLine))
	{

		Adult currentAdult (currentLine); 


		adults.push_back(currentAdult);	

	}
}



Adult::Adult(std::string& recordFromFile)
{
	std::replace(recordFromFile.begin(), recordFromFile.end(), ',', ' ');


	std::istringstream iss (recordFromFile);

	iss >> age; 
	iss >> workClass;
	iss >> educationLevel;
	iss >> maritalStatus;
	iss >> occupation;
	iss >> relationship;
	iss >> race;
	iss >> sex;
	iss >> hoursPerWeek;
	iss >> nativeCountry;
	iss >> income;

}

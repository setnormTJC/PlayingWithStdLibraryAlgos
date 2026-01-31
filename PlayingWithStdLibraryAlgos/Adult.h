#pragma once
#include <string>
#include <vector>
#include <istream>



class Adult
{
public:
	int age; 
	std::string workClass; //ex: state-gov
	std::string educationLevel; //ex: BS
	std::string maritalStatus;
	std::string occupation;
	std::string relationship;
	std::string race;
	std::string sex;
	int hoursPerWeek; 
	std::string nativeCountry;
	std::string income; // e.g., "<=50K" or ">50K"
public: 

	Adult() = delete; 
	Adult(std::string& recordFromFile);

};


class AdultRecordList
{
public: 
	std::vector<Adult> adults; 

	AdultRecordList() = delete; 
	AdultRecordList(const std::string& filename);
};
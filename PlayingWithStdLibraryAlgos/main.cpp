// PlayingWithStdLibraryAlgos.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include<algorithm>
#include <iostream>
#include "Adult.h"

int main()
{
	const std::string filename = "adult.csv";

	AdultRecordList adultRecordList(filename); 


	auto sortByAge = 
		[](Adult& currentAdult, Adult& nextAdult)
		{
			return currentAdult.age > nextAdult.age;
		};

	std::sort(adultRecordList.adults.begin(), adultRecordList.adults.end(),
		sortByAge); 


	auto isCanadian =
		[](Adult& adult)
		{
			return adult.nativeCountry == "Canada";
		};

	int numberOfPeopleFromCanada =
		std::count_if(adultRecordList.adults.begin(), adultRecordList.adults.end(),
			isCanadian);

	int a = 123; 


	//filtering 


}


#pragma once

#include <iostream>
#include <vector>
#include <string>

class Movie {
private:
	//Init vars
	int id_;
	std::string title_;
	std::vector<std::string> genres_;
public:
	//Constructor
	Movie(int id, const std::string& title, const std::vector<std::string>& genres);

	//Getters
	int getId() const;
	const std::string& getTitle() const;
	const std::vector<std::string>& getGenres() const;

	//Methods for Movie
	void printInfo() const;
	void addGenre(const std::string& genre);
	size_t getGenresCount() const;
	bool hasGenre(const std::string& genre) const;
	bool hasGenres() const;
};


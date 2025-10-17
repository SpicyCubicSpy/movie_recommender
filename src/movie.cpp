#include <movie.h>
#include <iostream>
#include <algorithm>

// Constructor
Movie::Movie(int id, const std::string& title, const std::vector<std::string>& genres) 
	: id_(id), title_(title), genres_(genres) {}

// Getters
int Movie::getId() const { return id_; }
const std::string& Movie::getTitle() const { return title_; }
const std::vector<std::string>& Movie::getGenres() const { return genres_; }

// Print
void Movie::printInfo() const {
	std::cout << "Movie #" << id_ << ": " << title_ << " [";
	for (size_t i = 0; i < genres_.size(); ++i) {
		std::cout << genres_[i];
		if (i != genres_.size() - 1) std::cout << ", ";
	}
	std::cout << "]" << std::endl;
}

//Genre checking
bool Movie::hasGenre(const std::string& genre) const {
	return std::find(genres_.begin(), genres_.end(), genre) != genres_.end();
}

// Adding genre
void Movie::addGenre(const std::string& genre) {
	if (!hasGenre(genre)) {
		genres_.push_back(genre);
	}
}

size_t Movie::getGenresCount() const {
	return genres_.size();
}

bool Movie::hasGenres() const {
	return !genres_.empty();
}

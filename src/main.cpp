#include <iostream>
#include <movie.h>

int main() {
	// Movie tests
	// Movie adding test
	std::vector<std::string> genres = {"Action", "Sci-Fi", "Thriller"};
	Movie movie(1, "Inception", genres);

	// Getters test
	std::cout << "ID: " << movie.getId() << std::endl;
	std::cout << "Title: " << movie.getTitle() << std::endl;
	std::cout << "Genres count: " << movie.getGenresCount() << std::endl;

	// Methods test
	movie.printInfo();
	std::cout << "Has Action: " << movie.hasGenre("Action") << std::endl;
	std::cout << "Has Comedy: " << movie.hasGenre("Comedy") << std::endl;
	std::cout << "Has any genres: " << movie.hasGenres() << std::endl;

	// Adding genre test
	movie.addGenre("Mystery");
	movie.printInfo();

    return 0;
}

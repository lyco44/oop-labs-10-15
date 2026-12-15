#ifndef MOVIE_H
#define MOVIE_H

#include <iostream>
#include <string>

class Movie {
    std::string title;
    int year = 0;
    std::string genre;
    std::string director;

public:
    bool read(std::istream& input) {
        return std::getline(input >> std::ws, title)
            && input >> year && year > 0
            && std::getline(input >> std::ws, genre)
            && std::getline(input >> std::ws, director);
    }

    const std::string& getDirector() const {
        return director;
    }

    void print() const {
        std::cout << title << " (" << year << "), "
                  << genre << ", " << director << '\n';
    }
};

#endif

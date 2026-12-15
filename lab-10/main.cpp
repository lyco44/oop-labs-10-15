#include <iostream>
#include <string>
#include <vector>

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

int main() {
    int count;
    std::cout << "Кількість фільмів: ";
    if (!(std::cin >> count) || count < 1) {
        std::cout << "Вкажіть додатну кількість фільмів.\n";
        return 1;
    }
    std::cout << "\nДля кожного фільму введіть назву, рік, жанр "
                 "і прізвище режисера окремими рядками.\n";
    std::vector<Movie> movieCollection(count);
    for (Movie& movie : movieCollection) {
        if (!movie.read(std::cin)) {
            std::cout << "Некоректні дані фільму.\n";
            return 1;
        }
    }

    std::string director;
    std::cout << "Прізвище режисера для пошуку: ";
    if (!std::getline(std::cin >> std::ws, director)) {
        std::cout << "\nНе введено прізвище.\n";
        return 1;
    }
    std::cout << director << "\n\nЗнайдені фільми:\n";
    bool found = false;
    for (const Movie& movie : movieCollection) {
        if (movie.getDirector() == director) {
            movie.print();
            found = true;
        }
    }
    if (!found) {
        std::cout << "Фільмів цього режисера немає.\n";
    }
}

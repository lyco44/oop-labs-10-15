#include <vector>
#include "Movie.h"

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

#include <iostream>

#include "menu.hpp"
#include "menu_functions.hpp"

const DBahtiev::MenuItem* DBahtiev::show_menu(const MenuItem* current) {
	std::cout << "Обучайка приветствует тебя! Будем изучать искусство России?" << std::endl;
	for (int i = 1; i < current->children_count; i++) {
		std::cout << current->children[i]->title << std::endl;
	}
	std::cout <<current->children[0]->title << std::endl;

	std::cout << "Обучайка > ";

	int user_input;
	std::cin >> user_input;
	std::cout << std::endl;

	return current -> children[user_input];
}

const DBahtiev::MenuItem* DBahtiev::exit(const MenuItem* current) {
	std::exit(0);
}

const DBahtiev::MenuItem* DBahtiev::art_rus_musicians(const MenuItem* current) {
        std::cout << current -> title << std::endl;

        return current -> parent;
}

const DBahtiev::MenuItem* DBahtiev::art_go_back(const MenuItem* current) {
	std::cout << current -> title << std::endl;

	return current -> parent -> parent;
}

const DBahtiev::MenuItem* DBahtiev::multiplyer_andrei_rublev(const MenuItem* current) {
	//TODO
	
	std::cout << current -> title << std::endl;

	return current -> parent;
}

const DBahtiev::MenuItem* DBahtiev::multiplyer_vasili_polenov(const MenuItem* current) {
	//TODO
	
	std::cout << current -> title << std::endl;

	return current -> parent;
}
const DBahtiev::MenuItem* DBahtiev::multiplyer_ivan_aivazovski(const MenuItem* current) {
	//TODO
	
	std::cout << current -> title << std::endl;

	return  current -> parent;
}
const DBahtiev::MenuItem* DBahtiev::multiplyer_go_back(const MenuItem* current) {
	std::cout << current -> title << std::endl;

	return current -> parent  -> parent;
}


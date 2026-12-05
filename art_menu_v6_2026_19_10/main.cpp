#include "menu_functions.hpp"
#include "menu_items.hpp"

int main() {
	const DBahtiev::MenuItem* current = &DBahtiev::MAIN;

	do {
	       	current = current -> func(current);
	}while(true);

	return 0;
}


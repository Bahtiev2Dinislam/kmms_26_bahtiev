#include "menu_functions.hpp"
#include "menu_items.hpp"

const DBahtiev::MenuItem DBahtiev::MULTIPLYERS_IVAN_RUBLEV = {
	"1 - Андрей Иванов сын Рублёв", DBahtiev::multiplyer_andrei_rublev, &DBahtiev::ART_RUS_MULTIPLYERS
};

const DBahtiev::MenuItem DBahtiev::MULTIPLYERS_VASILI_POLENOV = {
        "2 - Василий Дмитриевич Поленов", DBahtiev::multiplyer_vasili_polenov, &DBahtiev::ART_RUS_MULTIPLYERS
};

const DBahtiev::MenuItem DBahtiev::MULTIPLYERS_IVAN_AIVAZOVSKI = {
        "3 - Иван Константинович Айвазовский", DBahtiev::multiplyer_ivan_aivazovski, &DBahtiev::ART_RUS_MULTIPLYERS
};

const DBahtiev::MenuItem DBahtiev::MULTIPLYERS_GO_BACK = {
        "0 - Выйти в предыдущее меню", DBahtiev::multiplyer_go_back, &DBahtiev::ART_RUS_MULTIPLYERS
};
namespace {
	const DBahtiev::MenuItem* const art_multiplyers_children[] = {
		&DBahtiev::MULTIPLYERS_GO_BACK,
		&DBahtiev::MULTIPLYERS_IVAN_RUBLEV,
		&DBahtiev::MULTIPLYERS_VASILI_POLENOV,
		&DBahtiev::MULTIPLYERS_IVAN_AIVAZOVSKI
	};
	const int art_multiplyers_children_count = sizeof(art_multiplyers_children)/sizeof(art_multiplyers_children[0]);
}

const DBahtiev::MenuItem DBahtiev::ART_RUS_MULTIPLYERS = {
	"1 - Русские художники", DBahtiev::show_menu, &DBahtiev::ART, art_multiplyers_children, art_multiplyers_children_count
};

const DBahtiev::MenuItem DBahtiev::ART_RUS_MUSICIANS = {
	"2 - Русские музыканты", DBahtiev::art_rus_musicians, &DBahtiev::ART
};

const DBahtiev::MenuItem DBahtiev::ART_GO_BACK = {
	"0 - Выйти в главное меню", DBahtiev::art_go_back, &DBahtiev::ART
};

namespace { 
	const DBahtiev::MenuItem* const art_children[] = {
		&DBahtiev::ART_GO_BACK,
		&DBahtiev::ART_RUS_MULTIPLYERS,
		&DBahtiev::ART_RUS_MUSICIANS
	};
	const int art_children_count = sizeof(art_children)/sizeof(art_children[0]);
}

const DBahtiev::MenuItem DBahtiev::ART = {
	"1 - Искусство России", DBahtiev::show_menu, &DBahtiev::MAIN, art_children, art_children_count
};

const DBahtiev::MenuItem DBahtiev::EXIT = {
	"0 - Выйти", DBahtiev::exit, &DBahtiev::MAIN
};
namespace {
	const DBahtiev::MenuItem* const main_children[] = {
		&DBahtiev::EXIT,
		&DBahtiev::ART
	};
	const int main_children_count = sizeof(main_children)/sizeof(main_children[0]);
}

const DBahtiev::MenuItem DBahtiev::MAIN = {
	nullptr, DBahtiev::show_menu, nullptr, main_children, main_children_count
};


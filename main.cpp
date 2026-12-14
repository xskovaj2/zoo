
#include "Menu.h"
#include "Game.h"



int main() {
    /*Collectable* key = new Collectable("kitchen key", "its a key to the kitchen wow", "item");
    std::vector<Collectable*> tableItems;
    tableItems.push_back(key);
    PlaceOfInterest* table = new PlaceOfInterest("table", "its a table", tableItems, true);
    std::vector<PlaceOfInterest*> kitchenPlaces = {};
    kitchenPlaces.push_back(table);
    Room* kitchen = new Room(1, "kitchen", "its a kitchen", kitchenPlaces, {nullptr}, false, nullptr);
    Room* hall = new Room(2, "hall", "its a hallway", {},  {kitchen}, true, key  );

    auto* o1 = new Output();

    o1->roomOutput(kitchen);*/

    Menu menu;
    Output output;
    Game game;
    //Map map;
    Collectable key("key", "its a key", "item");
    PlaceOfInterest table("table", "mm yes a table", {&key}, true);
    Room room(1, "bedroom", "yep its a bedroom", {}, {}, true, &key);
    Room hallway(1, "hallway", "yep its a hallway", {&table}, {&room}, false, nullptr);

    std::string name = "";
    if (menu.run()) {
        std::cout << "what is your name?\n";
        std::cin >> name;
        Player player(name, &hallway);
        output.intro(name);
        game.run(&output, &player);

    }



    return 0;
}

#include <iostream>
#include <string>
#include <cstdlib>

using namespace std;

void showDessert();
void showLunch();
void showDinner();
void showBreakfast();

int main() {
    int choice;

    do {
        system("cls");
        cout << "Prepared by:\nBabalo, Wince Gabriel S.";
		cout << "            \nCea, Adrian B.";
		cout << "            \nDivina, Alexa Miles Milenina J.";
		cout << "            \nPena, Kyla Z.";
		cout << "\n";
		cout << "\n";
        cout << "=====================================\n";
        cout << "|       FILIPINO COOK BOOK          |\n";
        cout << "=====================================\n";
        cout << "[1] Breakfast\n";
        cout << "[2] Lunch\n";
        cout << "[3] Dinner\n";
        cout << "[4] Dessert\n";
        cout << "[0 or Any Letter] Exit\n";
        cout << "-------------------------------------\n";
        cout << "Enter your choice: ";
        cin >> choice;

        system("cls");
        switch(choice) {
            case 1: showBreakfast(); break;
            case 2: showLunch(); break;
            case 3: showDinner(); break;
            case 4: showDessert(); break;
            case 0: cout << "Thank you for using Filipino Cook Book!\n"; break;
            default: cout << "Invalid choice. Try again.\n"; break;
        }

        if (choice != 0) {
            cout << "\nPress any key to return to main menu...";
            system("pause>0");
        }

    } while (choice != 0);

    return 0;
}

// ================== BREAKFAST ==================
void showBreakfast() {
    int pick;
    cout << "=== BREAKFAST MENU ===\n";
    cout << "[1] Tapsilog\n";
    cout << "[2] Longsilog\n";
    cout << "[3] Tocilog\n";
    cout << "[4] Bangsilog\n";
    cout << "[5] Cornsilog\n";
    cout << "[6] Champorado\n";
    cout << "[7] Pandesal with Eggs\n";
    cout << "[8] Lugaw\n";
    cout << "[9] Arroz Caldo\n";
    cout << "[10] Puto\n";
    cout << "[11] Sinangag at Itlog\n";
    cout << "[12] Hotsilog\n";
    cout << "[0] Back\n";
    cout << "Choose a dish: ";
    cin >> pick;
    system("cls");

    switch(pick) {
        case 1:
            cout << "TAPSILOG\n";
            cout << "\n";
            cout << "Ingredients for Tapa:\n"
                 << "Thinly sliced beef\n"
                 << "Soy sauce\n"
                 << "Garlic\n"
                 << "Brown sugar\n"
                 << "Calamansi or Lemon juice\n"
                 << "Black pepper\n"
                 << "Cooking oil\n"
                 << "Salt (optional)\n\n"
                 << "Ingredients for Sinangag:\n"
                 << "Cooked rice\n"
                 << "Minced garlic\n"
                 << "Cooking oil\n"
                 << "Salt\n\n"
                 << "Ingredients for Itlog:\n"
                 << "Eggs\n"
                 << "Cooking oil\n"
                 << "Salt (optional)\n\n"
                 << "Optional and Garnishes:\n"
                 << "Fresh tomatoes\n"
                 << "Cucumber slices\n"
                 << "Vinegar (for dipping sauce)\n"
                 << "Fried garlic bits (for toppings)\n"
                 << "Spring Onions\n\n"
                 << "Procedure:\n"
                 << "1. Marinate the Tapa.\n"
                 << "- In a bowl, combine the soy sauce, garlic, brown sugar, calamansi/lemon juice, and black pepper.\n"
                 << "- Add the sliced beef and mix well.\n"
                 << "- Cover and marinate for 2 hours or overnight for best flavor.\n"
                 << "2. Cook the Tapa.\n"
                 << "- Heat pan on medium.\n"
                 << "- Add the marinated beef (with marinade).\n"
                 << "- Cover and let it simmer until the liquid evaporates.\n"
                 << "- When it dries up, add a little oil.\n"
                 << "- Pan-fry until the beef gets browned and slightly crispy on the eggs.\n"
                 << "3. Make the Sinangag.\n"
                 << "- Heat oil in a pan.\n"
                 << "- Add minced garlic and saute until golden brown.\n"
                 << "- Add the cold rice. Break lumps.\n"
                 << "- Season with salt.\n"
                 << "- Toss until everything is well mixed and fragrant.\n"
                 << "4. Fry the Egg.\n"
                 << "- Heat a little oil."
                 << "- Crack the egg and cook sunny-side-up egg.\n"
                 << "- Sprinkle a little salt.\n"
                 << "5. Assemble your Tapsilog.\n";
            break;

        case 2:
            cout << "LONGSILOG\n";
            cout << "\n";
            cout << "Ingredients for Longanisa:\n"
            	 << "Longanisa\n"
            	 << "Water\n"
            	 << "Cooking oil\n\n"
				 << "Ingredients for Sinangag:\n"
                 << "Cooked rice\n"
                 << "Minced garlic\n"
                 << "Cooking oil\n"
                 << "Salt\n\n"
                 << "Ingredients for Itlog:\n"
                 << "Eggs\n"
                 << "Cooking oil\n"
                 << "Salt (optional)\n\n"
                 << "Procedure:\n"
                 << "1. Cook the Longanisa.\n"
                 << "- Place longanisa in a pan.\n"
                 << "- Add water, just enough to cook it through.\n"
                 << "- Cover and simmer on medium heat until water evaporates.\n"
                 << "- Once dry, add cooking oil.\n"
                 << "- Pan-fry the longanisa until browned and slightly crispy.\n"
                 << "2. Make the Sinangag.\n"
                 << "- Heat oil in a pan.\n"
                 << "- Add minced garlic and saute until golden brown.\n"
                 << "- Add the cold rice. Break lumps.\n"
                 << "- Season with salt.\n"
                 << "- Toss until everything is well mixed and fragrant.\n"
                 << "3. Fry the Egg.\n"
                 << "- Heat a little oil."
                 << "- Crack the egg and cook sunny-side-up egg.\n"
                 << "- Sprinkle a little salt.\n"
                 << "4. Assemble your Longsilog.\n";
            break;
            
        case 3: 
        	cout << "TOCILOG\n";
        	cout << "\n";
        	cout << "Ingredients for Tocino:\n"
        		 << "Pork belly or shoulder\n"
        		 << "Soy sauce\n"
        		 << "Pineapple juice\n"
        		 << "Brown sugar\n"
        		 << "Garlic (minced)\n"
        		 << "Black pepper\n"
        		 << "Salt\n"
        		 << "Red food coloring or annatto powder (for color)\n"
        		 << "Vinegar (optional)\n"
        		 << "Ketchup (optional, for color)\n\n"
        		 << "Ingredients for Sinangag:\n"
                 << "Cooked rice\n"
                 << "Minced garlic\n"
                 << "Cooking oil\n"
                 << "Salt\n\n"
                 << "Ingredients for Itlog:\n"
                 << "Eggs\n"
                 << "Cooking oil\n"
                 << "Salt (optional)\n\n"
        		 << "Procedure:\n"
        		 << "1. Cook the Tocino.\n"
        		 << "- Put tocino in a pan.\n"
        		 << "- Add water (just enough to help cook it through).\n"
        		 << "- Turn heat to a medium and cover.\n"
        		 << "- Simmer until the water evaporates. \n"
        		 << "- Add oil.\n"
        		 << "- Pan-fry the tocino until it becomes glossy, slightly caramelized, and lightly charred on the edges.\n"
        		 << "2. Make the Sinangag.\n"
                 << "- Heat oil in a pan.\n"
                 << "- Add minced garlic and saute until golden brown.\n"
                 << "- Add the cold rice. Break lumps.\n"
                 << "- Season with salt.\n"
                 << "- Toss until everything is well mixed and fragrant.\n"
                 << "3. Fry the Egg.\n"
                 << "- Heat a little oil."
                 << "- Crack the egg and cook sunny-side-up egg.\n"
                 << "- Sprinkle a little salt.\n"
                 << "4. Assemble your Tocilog.\n";
            break;
        		 
        case 4:
        	cout << "BANGSILOG\n";
        	cout << "\n";
        	cout << "Ingredients for Bangus:\n"
        		 << "Boneless bangus\n"
        		 << "Soy sauce\n"
        		 << "Vinegar\n"
        		 << "Calamansi juice (optional)\n"
        		 << "Salt\n"
        		 << "Pepper\n"
        		 << "Garlic\n"
        		 << "Cooking oil for frying\n\n"
        		 << "Ingredients for Sinangag:\n"
        		 << "Cooked rice\n"
                 << "Minced garlic\n"
                 << "Cooking oil\n"
                 << "Salt\n\n"
                 << "Ingredients for Itlog:\n"
                 << "Eggs\n"
                 << "Cooking oil\n"
                 << "Salt (optional)\n\n"
                 << "Optional accompaniments:\n"
                 << "Fresh tomatoes\n"
                 << "Cucumbers\n"
                 << "Vinegar dipping sauce\n"
                 << "Spiced vinegar\n\n"
        		 << "Procedure:\n"
        		 << "1. Marinate the Bangus.\n"
        		 << "- In a bowl, mix vinegar, calamansi, garlic, salt, and pepper.\n"
        		 << "- Marinate the bangus for 20-30 minutes.\n"
        		 << "2. Fry the Bangus.\n"
        		 << "- Heat oil in a pan.\n"
        		 << "- Place bangus sskin side down first to make it crispy.\n"
        		 << "- Fry until golden brown.\n"
        		 << "- Drain excess oil on paper towel.\n"
        		 << "3. Make the Sinangag.\n"
                 << "- Heat oil in a pan.\n"
                 << "- Add minced garlic and saute until golden brown.\n"
                 << "- Add the cold rice. Break lumps.\n"
                 << "- Season with salt.\n"
                 << "- Toss until everything is well mixed and fragrant.\n"
                 << "4. Fry the Egg.\n"
                 << "- Heat a little oil."
                 << "- Crack the egg and cook sunny-side-up egg.\n"
                 << "- Sprinkle a little salt.\n"
                 << "5. Assemble your Bangsilog.\n";
            break;
        
        case 5:
        	cout << "CORNSILOG\n";
        	cout << "\n";
        	cout << "Ingredients for Corn Beef:\n"
        		 << "Canned corned beef\n"
        		 << "Onion\n"
        		 << "Garlic\n\n"
				 << "Ingredients for Sinangag:\n"
        		 << "Cooked rice\n"
                 << "Minced garlic\n"
                 << "Cooking oil\n"
                 << "Salt\n\n"
                 << "Ingredients for Itlog:\n"
                 << "Eggs\n"
                 << "Cooking oil\n"
                 << "Salt (optional)\n\n"  
				 << "Optional Sides:\n"
				 << "Sliced tomatoes\n"
				 << "SLiced cucmbers\n"
				 << "Diced potatoes\n\n"
				 << "Procedure:\n"
				 << "1. Cook the Corned Beef.\n"
				 << "- Heat pan.\n"
				 << "- Saute onion until soft.\n"
				 << "- Add garlic, saute briefly.\n"
				 << "- Add corned beef, Stir and cook 3-5 minuites.\n"
				 << "- Add pepper if you like it a bit spicy.\n"
				 << "2. Fry the Bangus.\n"
        		 << "- Heat oil in a pan.\n"
        		 << "- Place bangus sskin side down first to make it crispy.\n"
        		 << "- Fry until golden brown.\n"
        		 << "- Drain excess oil on paper towel.\n"
        		 << "3. Make the Sinangag.\n"
                 << "- Heat oil in a pan.\n"
                 << "- Add minced garlic and saute until golden brown.\n"
                 << "- Add the cold rice. Break lumps.\n"
                 << "- Season with salt.\n"
                 << "- Toss until everything is well mixed and fragrant.\n"
                 << "4. Fry the Egg.\n"
                 << "- Heat a little oil."
                 << "- Crack the egg and cook sunny-side-up egg.\n"
                 << "- Sprinkle a little salt.\n"
                 << "5. Assemble your Cornsilog.\n";
			break;
			
		case 6:
			cout << "CHAMPORADO\n";
			cout << "\n";
			cout << "Ingredients for Champorado:\n"
				 << "Glutinous rice\n"
				 << "Water\n"
				 << "Evaporated milk\n"
				 << "Tablea or cocoa powder\n"
				 << "Sugar\n"
				 << "Pinch of salt\n\n"
				 << "Procedure:\n"
				 << "1. Rinse the Rice.\n"
				 << "- Wash the rice until the water is mostly clear.\n"
				 << "2. Cook the Rice.\n"
		       	 << "- In a pot, add rice and water.\n"
				 << "- Bring to a boil, then lower heat.\n"
				 << "- Stir occasionally so it doesn't stick.\n"
				 << "- Cook until rice is soft and mixture is thick.\n"
				 << "3. Add flavor.\n"
				 << "- If using tablea: dissolove it iun a bit of hot water, then add.\n"
				 << "- If using cocoa powder: mix with a little hot water to avoid lumps, then add.\n"
				 << "- Stir well until fully blended.\n"
				 << "4. Sweten.\n"
				 << "- Add sigar and a pinch of salt.\n"
				 << "- Simmer 3-5 more minutes, stirring consistently.\n"
				 << "5. Assemble your champorado.\n";
			break;
		
		case 7:
			cout << "PANDESAL WITH EGG\n";
			cout << "\n";
			cout << "Ingredients for Pandesal:\n"
				 << "All-purpose flour\n"
				 << "Yeast\n"
				 << "Sugar\n"
				 << "Salt\n"
				 << "Warm milk/water\n"
				 << "Egg\n"
				 << "Melted butter/oil\n"
				 << "Breadcrumbs\n\n"
				 << "Ingredients for Egg:\n"
				 << "Egg\n"
				 << "Butter or cooking oil\n"
				 << "Salt\n"
				 << "Pepper\n\n"
				 << "Procedure:\n"
				 << "1. Make Pandesal.\n"
				 << "- Mix dough, let it rise, shape into balls, and roll in breadcrumbs.\n"
				 << "- Bake until golden.\n"
				 << "2. Make Eggs.\n"
				 << "- Crack the eggs into a bowl.\n"
				 << "- Add salt and pepper.\n"
				 << "- Beat lightly.\n"
				 << "3. Cook the Eggs.\n"
				 << "- Heat the pan in medium low.\n"
				 << "- Add oil or butter.\n"
				 << "- Pour in eggs and let it sit for a few seconds, then stir.\n"
				 << "- Keep stirring slowly until soft and fluffy.\n"
				 << "- Turn off the heat.\n"
				 << "5. Assemble your Pandesal with Egg.\n";
			break;
			
		case 8:
			cout << "LUGAW\n";
			cout << "\n";
			cout << "Ingredients for Lugaw:\n"
				 << "Rice (glutinous or regular)\n"
				 << "Garlic\n"
				 << "Onions\n"
				 << "Ginger\n"
				 << "Salt\n"
				 << "Pepper\n"
				 << "Fish sauce\n"
				 << "Additional (optional):\n"
				 << "Egg\n"
				 << "Chicken or pork\n\n"
				 << "Procedure:\n"
				 << "1. Rince the Rice.\n"
				 << "- Wash rice until water is clear.\n"
				 << "2. Saute Aromatics.\n"
				 << "- Heat oil in a pot.\n"
				 << "- Saute garlic until golden.\n"
				 << "- Add onion, cook until soft.\n"
				 << "3. Add rice and water.\n"
				 << "- Add rice, stir for 1 minute.\n"
				 << "- Pour in water, bring to boil.\n"
				 << "4. Simmer.\n"
				 << "- Lower heat, cover partialy.\n"
				 << "- Stir occasionally so it won't stick.\n"
				 << "- Cook 25-30 minutes until rice breaks down and lugaw is creamy.\n"
				 << "5. Season.\n"
				 << "- Add salt or patis and pepper.\n"
				 << "- Adjust thickness with more water if needed."
				 << "6. Assemble your Lugaw.\n";
			break;
			
		case 9:
			cout << "ARROZ CALDO\n";
			cout << "\n";
			cout << "Ingredients for Arroz Caldo:\n"
				 << "Chicken\n"
				 << "Rice\n"
				 << "Garlic\n"
				 << "Onion\n"
				 << "Ginger\n"
				 << "Chicken broth or water\n"
				 << "Fish Sauce\n"
				 << "Salt\n"
				 << "Pepper\n"
				 << "Safflower or turmeric powder\n\n"
				 << "Procedure:\n"
				 << "1. Saute Aromatics.\n"
			     << "- Heat oil in a pot.\n"
			     << "- Saute garlic until fragrant (light golden).\n"
			     << "- Add onion and ginger, cook until soft."
			     << "2. Cook the Chicken.\n"
			     << "- Add chicken pieces.\n"
			     << "- Stir and cook until lightly browned.\n"
			     << "- Add a little patis.\n"
			     << "3. Add rice.\n"
			     << "- Add rice, stir for 1 minute to coat grains.\n"
			     << "4. Add liquid.\n"
			     << "- Pour in water or broth.\n"
			     << "- Bring to a boil, then lower heat.\n"
			     << "5. Season.\n"
			     << "- Add patis or salt and pepper to taste.\n"
			     << "- Ad more water and cook it for 25-30 minutes.\n"
			     << "6. Assemble your Arroz Caldo.\n";
			break ;
		
		case 10:
			cout << "PUTO\n";
			cout << "\n";
			cout << "Dry ingredients for Puto:\n"
				 << "All-purpose flour\n"
				 << "Sugar\n"
				 << "Baking powder\n"
				 << "Salt\n\n"
				 << "Wet Ingredients for Puto:\n"
				 << "Eggs\n"
				 << "Mlik (evaporated/Fresh/coconut)\n"
				 << "Melted butter or oil\n"
				 << "Vanilla extract (optional)\n\n"
				 << "Additional Ingredient:\n"
				 << "Sliced or grated cheese\n"
				 << "Procedure:\n"
				 << "1. Mix dry Ingredients.\n"
				 << "- In a bowl, combine rice flour, sugar, baking powder, and salt.\n"
				 << "2. Add liquids.\n"
				 << "- Slowly add water, eggs, and mlik while mixing until smooth.\n"
				 << "3. Prepare steamer.\n"
				 << "- Bring water to boil.\n"
				 << "- Grease puto molds lightly.\n"
				 << "4. Pour batter. \n"
				 << "- Fill molds about 3/4 full.\n"
				 << "- Add cheese on top.\n"
				 << "5. Steam.\n"
				 << "- Steam over medium heat for 10-12 minutes.\n"
				 << "- Let cool slightly.\n"
				 << "6. Serve your Puto.\n";
			break; 
			
		case 11:
			cout << "SINANGAG AT ITLOG\n";
			cout << "\n";
			cout << "Ingredients for Sinangag:\n"
				 << "Cooked Rice\n"
				 << "Garlic\n"
				 << "Oil\n"
				 << "Salt and pepper\n\n"
				 << "Ingredients for Itlog:\n"
				 << "Eggs\n"
				 << "Oil\n"
				 << "Salt and pepper\n\n"
				 << "Procedure:\n"
				 << "1. Prepare the sinangag.\n"
				 << "- Add cooking oil.\n"
				 << "- Saute the garlic until light golden brown.\n"
				 << "- Add the cooked rice and season with salt, then mix it.\n"
				 << "- Stir fry from 3-5 minutes then remove from heat and set aside.\n"
				 << "2. Fry the egg.\n"
				 << "- Heat a pan over medium heat.\n"
				 << "- Crack the egg into the pan.\n"
				 << "- Cook until the egg white is set and season it with salt and pepper.\n"
				 << "- Remove from the pan.\n"
				 << "3. Serve the Sinangag with Egg.\n";
			break; 
				 
		case 12: 
			cout << "HOTSILOG\n";
			cout << "\n";
			cout << "Ingredients for Hotdog:\n"
				 << "Hotdog\n"
				 << "Water\n"
				 << "Oil\n\n"
				 << "Ingredients for Sinangag:\n"
                 << "Cooked rice\n"
                 << "Minced garlic\n"
                 << "Cooking oil\n"
                 << "Salt\n\n"
                 << "Ingredients for Itlog:\n"
                 << "Eggs\n"
                 << "Cooking oil\n"
                 << "Salt (optional)\n\n"
                 << "Procedure:\n"
                 << "1. Cook the Hotdog.\n"
                 << "- Place the hotdog in a pan and add a small amount of water.\n"
                 << "- Cook over medium heat then add a little oil and fry.\n"
                 << "- Remove from the pan and set aside.\n"
                 << "2. Make the Sinangag.\n"
                 << "- Heat oil in a pan.\n"
                 << "- Add minced garlic and saute until golden brown.\n"
                 << "- Add the cold rice. Break lumps.\n"
                 << "- Season with salt.\n"
                 << "- Toss until everything is well mixed and fragrant.\n"
                 << "3. Fry the Egg.\n"
                 << "- Heat a little oil."
                 << "- Crack the egg and cook sunny-side-up egg.\n"
                 << "- Sprinkle a little salt.\n"
                 << "4. Assemble your Hotsilog.\n";
			break;	 
				 
        default:
            cout << "Returning to menu...\n";
            break;
    }
}

// ================== LUNCH ==================
void showLunch() {
    int pick;
    cout << "=== LUNCH MENU ===\n";
    cout << "[1] Adobo\n";
    cout << "[2] Sinigang na Baboy\n";
    cout << "[3] Kare-Kare\n";
    cout << "[4] Pinakbet\n";
    cout << "[5] Caldereta\n";
    cout << "[6] Menudo\n";
    cout << "[7] Tinola\n";
    cout << "[8] Beef Steak\n";
    cout << "[9] Laing\n";
    cout << "[10] Dinuguan\n";
    cout << "[11] Lumpiang Shanghai\n";
    cout << "[12] Pancit Canton\n";
    cout << "[13] Inihaw na Liempo\n";
    cout << "[0] Back\n";
    cout << "Choose a dish: ";
    cin >> pick;
    system("cls");

    switch(pick) {
        case 1:
            cout << "Adobo (Soy-Vinegar Braised Chicken or Pork)\n";
            cout << "\n";
            cout << "Ingredients:\n"
                 << "Chicken or pork\n"
                 << "Soy sauce\n"
                 << "Cup vinegar\n"
                 << "Cloves garlic\n"
                 << "Bay leaves\n\n"
                 << "Brown sugar\n"
                 << "Whole black peppercorns\n"
                 << "Water\n\n"
                 << "Procedure:\n"
                 << "1. Prep & sear meat:\n"
                 << "- Heat oil in a heavy pot over medium-high heat.\n"
                 << "- Sear pork until browned, then add chicken and cook 2-5 mins per side until caramelized.\n"
                 << "- Transfer meat to a bowl, reserve pan fat.\n"
                 << "2. Sauté aromatics:\n"
                 << "- Add a little more oil if needed.\n"
                 << "- Sauté crushed garlic, bay leaves, and peppercorns for 1 min until fragrant.\n"
                 << "3. Simmer:\n"
                 << "- Return meat and its juices to the pot.\n"
                 << "- Stir in vinegar and soy sauce, simmer briefly, then add water. Cover, reduce heat to low, and cook for 45 mins until meat is tender.\n"
                 << "4. Adjust & finish:\n"
                 << "- Uncover, increase heat to medium to reduce sauce to desired consistency.\n"
                 << "- Add sugar if preferred, then taste and adjust seasoning.\n"
                 << "5. Serve:\n"
                 << "- Garnish with spring onions and serve hot with steamed rice.\n";
            break;

        case 2:
            cout << "Sinigang na Baboy (Pork in Tamarind Soup)\n";
            cout << "\n";
            cout << "Ingredients:\n"
                 << "Pork belly or pork ribs\n"
                 << "Medium onion\n"
                 << "Medium tomatoes\n"
                 << "Pack sinigang mix\n"
                 << "Radish (labanos)\n"
                 << "Cup string beans (sitaw)\n"
                 << "Eggplant (talong)\n"
                 << "Long green chili\n"
                 << "Bunch kangkong\n"
                 << "Fish sauce (patis)\n"
                 << "Cup water\n\n"
                 << "Procedure:\n"
                 << "1. Boil the pork:\n"
                 << "- In a large pot, bring water or broth to a boil.\n"
                 << "- Add pork cubes and onion, then reduce heat and simmer for 45-60 minutes (or until pork is tender).\n"
                 << "- Skim off any foam that rises to the surface.\n"
                 << "2. Add vegetables:\n"
                 << "- Toss in tomato and daikon radish.\n"
                 << "- Cook for 8-10 minutes until radish is half-tender.\n"
                 << "- Then add eggplants and okra, and simmer for another 5 minutes.\n"
                 << "3.  Prepare the sour base:\n"
                 << "- If using fresh tamarind, soak pulp in warm water for 10 minutes, then squeeze to extract juice and strain out seeds.\n"
                 << "- If using a soup base, dissolve it in a small amount of warm water.\n"
                 << "- Add the sour mixture to the pot.\n"
                 << "4. Season and adjust:\n"
                 << "- Stir in fish sauce, then season with salt and pepper to taste.\n"
                 << "- Let the soup simmer for 2-3 minutes to meld flavors.\n"
                 << "5. Add final ingredients:\n"
                 << "- Drop in the green chilies and kangkong stems first, cooking for 1 minute.\n"
                 << "- Then add the kangkong leaves and cook just until wilted (about 30 seconds).\n"
                 << "6. Serve hot:\n"
                 << "- Ladle into bowls and serve immediately with steamed rice.\n"
                 << "- You can also serve with additional fish sauce or chili flakes on the side.\n";
            break;
            
        case 3:
        	cout << "Kare-kare\n";
        	cout << "\n";
        	cout << "Ingredients:\n"
        	     << "Oxtail (or beef tripe)\n"
				 << "Cup water\n"
				 << "Peanut butter\n" 
				 << "Ground rice (or toasted rice flour)\n"
				 << "Medium onion\n"
				 << "Cloves garlic\n"
				 << "Bunch pechay\n"
				 << "Bundle sitaw (string beans)\n"
				 << "Banana heart (puso ng saging)\n"
				 << "Annatto powder (atsuete)\n"
				 << "Fish sauce or salt\n"
				 << "Cooking oil\n\n"
				 << "Procedure:\n"
				 << "1. Boil the meat:\n"
				 << "- In a large pot, boil oxtail and tripe (if using) in water.\n"
				 << "- Skim off foam, then reduce heat and simmer for 1.5-2 hours until tender.\n"
				 << "- Remove meat, reserve stock, and set both aside.\n"
				 << "2. Sauté aromatics:\n"
				 << "- Heat atsuete oil in a pot, then sauté garlic and onion until fragrant.\n"
				 << "3. Combine meat and sauce base:\n"
				 << "- Add the cooked meat to the pot and stir for 5 minutes.\n"
				 << "- Pour in reserved stock, then add toasted ground rice and peanut butter.\n"
				 << "- Stir until smooth and bring to a simmer.\n"
				 << "4. Add vegetables:\n"
				 << "- First add long beans and eggplant, cook for 5-7 minutes.\n"
				 << "- Then add banana heart (if using) and bok choy/pechay, and cook for another 2-3 minutes until veggies are tender-crisp.\n"
				 << "5. Season and serve:\n"
				 << "- Adjust seasoning with salt and pepper.\n"
				 << "- Serve hot with steamed rice and bagoong alamang on the side.\n:";
			break;
		
		case 4:
			cout << "Pinakbet\n";
			cout << "\n";
			cout << "Ingredients:\n"
			     << "Pork belly\n"
			     << "Medium onion\n"
			     << "Cloves garlic\n"
			     << "Bitter gourd (ampalaya)\n"
			     << "Eggplant (talong)\n"
			     << "Squash (kalabasa)\n"
			     << "Okra\n"
			     << "Cup string beans (sitaw)\n"
			     << "Bagoong alamang\n"
			     << "Cup water\n"
			     << "Cooking oil\n\n"
			     << "Procedure:\n"
			     << "1. Prepare ingredients:\n"
			     << "- Cut all vegetables into bite-sized pieces.\n"
			     << "- If using ampalaya and you want to reduce bitterness, sprinkle with salt, let sit for 10 minutes, then rinse and squeeze dry.\n"
			     << "2.  Cook pork:\n"
			     << "- Heat oil in a pan over medium heat. Add pork belly and cook until browned and fat is rendered.\n"
			     << "- Remove pork and set aside, leaving oil in the pan.\n"
			     << "3. Sauté aromatics:\n"
			     << "- In the same pan, sauté garlic, onion, and ginger until fragrant.\n"
			     << "- Add tomatoes and cook until soft and juices are released.\n"
			     << "4. Combine and simmer:\n"
			     << "- Return cooked pork to the pan. Stir in bagoong and cook for 1 minute.\n"
			     << "- Pour in water or broth and bring to a boil.\n"
			     << "5. Add vegetables:\n"
			     << "- First add squash and cook for 5-7 minutes until slightly tender.\n"
			     << "- Then add eggplant, ampalaya, and long beans, and simmer for another 5 minutes.\n"
			     << "- Finally, add okra and cook for 2-3 minutes until all vegetables are tender-crisp.\n"
			     << "6. Season and serve:\n"
			     << "- Adjust seasoning with salt and pepper if needed.\n"
			     << "- Transfer to a serving dish, top with chicharon if desired, and serve hot with steamed rice.\n";
			break;
			
		case 5:
			cout << "Caldereta\n";
			cout << "\n";
			cout << "Ingredients:\n"
			     << "Beef\n"
			     << "Water or beef broth\n"
			     << "Small can tomato sauce\n"
			     << "Medium onion\n"
			     << "Cloves garlic\n"
			     << "Medium potatoes\n"
			     << "Medium carrot\n"
			     << "Red bell pepper\n"
			     << "Green bell pepper\n"
			     << "Liver spread\n"
			     << "Cooking oil\n"
			     << "Salt and pepper\n"
			     << "Chili peppers (optional)\n\n"
			     << "Procedure:\n"
			     << "1. Softening the beef.\n"			     
				 << "- Heat oil in a large pot or pressure cooker over medium heat.\n"
			     << "2. Sauté aromatics:\n"
			     << "- Add onion and garlic.\n"
			     << "- Cook until fragrant and softened."
			     << "3. Brown beef:\n"
			     << "- Add beef cubes and cook for 5-7 minutes until lightly browned on all sides.\n"
			     << "4. Add seasonings:n"
			     << "- Toss in bay leaves and chili flakes (if using).\n"
			     << "- then stir in liver spread until well combined.\n"
			     << "5. Simmer meat:\n"
			     << "- Pour in tomato sauce and beef broth.\n"
			     << "- Bring to a boil, then reduce heat, cover, and simmer.\n"
			     << "- For a regular pot, cook 1.5-2 hours; for a pressure cooker, cook 30 minutes, until beef is tender.\n"
			     << "6. Add vegetables:\n"
			     << "- Include potatoes and carrots, cook for 8-10 minutes until almost tender.\n"
			     << "7. Final touches:\n"
			     << "- Add bell peppers and green olives, simmer for another 5 minutes.\n"
			     << "- Season with salt and pepper to taste."
			     << "8. serve hot with rice\n";
			break;
			
		case 6:
			cout << "Menudo\n";
			cout << "\n";
			cout << "Ingredients:\n"
			     << "Pork (kasim or liempo)\n"
			     << "Pork liver\n"
			     << "Tomato sauce\n"
			     << "Medium onion\n"
			     << "Cloves garlic\n"
			     << "Medium potatoes\n"
			     << "Medium carrot\n"
			     << "Cup soy sauce\n"
			     << "Calamansi or lemon juice\n"
			     << "Cup water\n"
			     << "Cooking oil\n"
			     << "Salt and pepper, to taste\n"
			     << "Red bell pepper\n"
			     << "Hot dogs, sliced\n\n"
			     << "Proceudre:\n"
			     << "1. Marinate pork:\n"
			     << "- In a bowl, combine pork cubes, soy sauce, and calamansi/lemon juice.\n"
			     << "- Mix well and let marinate for 15-30 minutes.\n"
			     << "2. Sauté optional hot dogs:\n"
			     << "- Heat oil in a pot over medium heat.\n"
			     << "- Sauté hot dogs until lightly browned, then set aside.\n"
			     << "3. Cook liver:\n"
			     << "- In the same pot, sauté onion until translucent.\n"
			     << "- Add liver and cook for 2-3 minutes until no longer pink.\n"
			     << "- Remove and set aside.\n"
			     << "4. Sauté aromatics and pork:\n"
			     << "- Sauté garlic in the pot until fragrant.\n"
			     << "- Add marinated pork (discard excess marinade) and cook until browned all over.\n"
			     << "5. Simmer sauce:\n"
			     << "- Pour in tomato sauce, add bay leaf and 1 cup water.\n"
			     << "- Bring to a boil, then lower heat and simmer for 20-25 minutes until pork is tender.\n"
			     << "6. Add vegetables and other ingredients:\n"
			     << "- Stir in potato, carrot, raisins, and brown sugar (if using).\n"
			     << "- Cook for 8-10 minutes until veggies are almost tender.\n"
			     << "- Return liver and hot dogs to the pot, add green peas and bell pepper, and cook for another 3-5 minutes.\n"
			     << "7. Season:\n"
			     << "- Adjust taste with salt and pepper.\n"
			     << "- Serve hot with steamed rice.\n";
			break;
			
		case 7:
			cout << "Tinola\n";
			cout << "\n";
			cout << "Ingredients:\n"
			     << "Chicken\n"
			     << "Ginger (luya)\n"
			     << "Medium onion\n"
			     << "Cloves garlic\n"
			     << "Green papaya or chayote\n"
			     << "Bunch malunggay leaves\n"
			     << "Cup water\n"
			     << "Cooking oil\n"
			     << "Fish sauce (patis)\n"
			     << "Salt and pepper\n\n"
			     << "Procedure:\n"
			     << "1. Heat oil in a large pot over medium heat.\n"
			     << "2. Sauté aromatics:\n"
			     << "- Add garlic, onion, and ginger; cook until fragrant and onion softens.\n"
			     << "3. Cook chicken:\n"
			     << "- Add chicken pieces and brown lightly for about 2 minutes per side.\n"
			     << "4. Simmer broth:\n"
			     << "- Stir in fish sauce, then pour in rice wash or water.\n"
			     << "- Bring to a boil, reduce heat, cover, and simmer for 10 minutes.\n"
			     << "5. Add main vegetables:\n"
			     << "- Toss in green papaya or chayote wedges; continue simmering for 15-20 minutes until tender.\n"
			     << "6. Season broth:\n"
			     << "- Add bouillon cubes and stir to dissolve.\n"
			     << "- Season with black pepper to taste.\n"
			     << "7. Add greens:\n"
			     << "- Turn off heat, add malunggay and hot pepper leaves, cover for 2 minutes until wilted.\n"
			     << "8. Serve hot with steamed rice. Fish sauce can be served on the side as a dipping sauce.\n";
			break;
			
		case 8:
			cout << "Beef Steak\n";
			cout << "\n";
			cout << "Ingredients:\n"
			     << "Beef sirloin or beef tapa cut\n"
			     << "Cup soy sauce\n"
			     << "Cup calamansi juice (or lemon)\n"
			     << "Medium onion\n"
			     << "Cloves garlic\n"
			     << "Cooking oil\n"
			     << "Salt and pepper, to taste\n\n"
			     << "Procedure:\n"
			     << "1. Marinate beef:\n"
			     << "- In a bowl, mix beef slices with soy sauce, calamansi juice, garlic, pepper, and brown sugar (if using).\n"
			     << "- Cover and marinate for at least 30 mins (or up to 4 hours in the fridge).\n"
			     << "2. Sauté onions:\n"
			     << "- Heat oil in a pan over medium-high heat.\n"
			     << "- Cook onion rings until soft and lightly browned, then set aside.\n"
			     << "3. Cook beef:\n"
			     << "- Remove beef from marinade (reserve marinade).\n"
			     << "- Sear beef in batches until browned, about 2-3 mins per side.\n"
			     << "- Transfer to a plate.\n"
			     << "4. Simmer sauce:\n"
			     << "- In the same pan, pour in reserved marinade and water/broth.\n"
			     << "- Bring to a boil, scrape up browned bits from the bottom, then return beef to the pan.\n"
			     << "5. Tenderize meat:\n"
			     << "- Reduce heat to low, cover, and simmer for 20-30 mins until beef is tender.\n"
			     << "- Add more liquid if needed.\n"
			     << "6. Finish and serve:\n"
			     << "- Stir in cooked onions, adjust seasoning with salt if desired.\n"
			     << "- Let sauce reduce slightly before serving hot with steamed rice.\n";
			break;
			
		case 9:
			cout << "Laing\n";
			cout << "\n";
			cout << "Ingredients:\n"
			     << "Dried taro leaves (gabi leaves)\n"
			     << "Cup coconut milk\n"
			     << "Cup coconut cream\n"
			     << "Medium onion\n"
			     << "Cloves garlic\n"
			     << "Ginger\n"
			     << "Dried chili peppers (adjust to taste)\n"
			     << "Dried shrimp or bagoong (optional)\n"
			     << "Salt or fish sauce, to taste\n\n"
			     << "Procedure:\n"
			     << "1. Cook pork:\n"
			     << "- Heat oil in a pan over medium heat, add pork and cook until browned.\n"
			     << "- Push to the side, then sauté onion, garlic, and ginger until fragrant.\n"
			     << "2. Add seasonings:\n"
			     << "- Stir in shrimp paste and cook for 2-3 minutes.\n"
			     << "- Pour in coconut milk, stir well, and simmer for 5 minutes.\n"
			     << "3. Simmer leaves:\n"
			     << "- Add dried taro leaves, push them into the liquid gently, and cover.\n"
			     << "- Simmer on low heat for 20 minutes without stirring to avoid irritation from undercooked taro.\n"
			     << "4. Finish sauce:\n"
			     << "- Add chili peppers and coconut cream, cover, and simmer for another 20-25 minutes, stirring occasionally until the sauce thickens and oil separates.\n"
			     << "5. Adjust taste:\n"
			     << "- Season with fish sauce or salt if needed, then serve hot with steamed rice.\n";
			break;
			
		case 10:
			cout << "Dinuguan\n";
			cout << "\n";
			cout << "Ingredients\n"
			     << "Pork belly or pork meat\n"
			     << "Cup pork blood (fresh or packaged)\n"
			     << "Medium onion\n"
			     << "Cloves garlic\n"
			     << "Cup water\n"
			     << "Cup vinegar\n"
			     << "Cooking oil\n"
			     << "Green chili (siling pangsigang)\n"
			     << "Salt and pepper, to taste\n\n"
			     << "Procedure:\n"
			     << "1. Prepare blood mixture:\n"
			     << "- In a bowl, combine pork blood with vinegar, breaking up any clumps.\n"
			     << "- Strain and set aside.\n"
			     << "2. Cook pork:\n"
			     << "- Heat oil in a pot over medium heat.\n"
			     << "- dd pork pieces, cook until lightly browned, then season with salt.\n"
			     << "- Transfer to a plate and discard excess fat if needed.\n"
			     << "3. Sauté aromatics:\n"
			     << "- In the same pot, sauté ginger, garlic, and onion until fragrant and softened.\n"
			     << "- Add whole chilies and bay leaf, stir briefly.\n"
			     << "4. Simmer meat:\n"
			     << "- Return pork to the pot, add fish sauce, and cook for 2-3 minutes.\n"
			     << "- Pour in remaining vinegar and stock/water, bring to a boil, then reduce heat and simmer for 20-30 minutes until meat is tender.\n"
			     << "- If using liver, add it during the last 5 minutes of simmering.\n"
			     << "5. Add blood mixture:\n"
			     << "- Slowly pour in the prepared blood-vinegar mix while stirring continuously to prevent curdling.\n"
			     << "- Simmer for 5-10 minutes until the sauce thickens.\n"
			     << "6. Adjust seasoning:\n"
			     << "- Taste and add more salt, pepper, or vinegar if needed.\n"
			     << "7. Serve hot:\n"
			     << "- Pair with puto, pandesal, or steamed rice.\n";
			break;
			
		case 11:
			cout << "Lumpiang Shanghai\n";
			cout << "\n";
			cout << "Ingredients\n"
			     << "Ground pork\n"
			     << "carrot\n"
			     << "Small onion\n"
			     << "Cloves garlic\n"
			     << "Egg\n"
			     << "Soy sauce\n"
			     << "Salt and pepper, to taste\n"
			     << "Lumpia wrappers\n"
			     << "Cooking oil (for frying)\n\n"
			     << "Procedure:\n"
			     << "1. Make filling:\n"
			     << "- Coarsely chop shrimp in a food processor; transfer to a bowl.\n"
			     << "- Mince garlic, then pulse onions, mushrooms, and water chestnuts in the processor.\n"
			     << "- Add ground pork and pulse briefly, then combine all in the bowl.\n"
			     << "- Mix in fish sauce, soy sauce, brown sugar, and white pepper.\n"
			     << "- Cover and chill for 30 minutes to meld flavors.\n"
			     << "2. Wrap rolls:\n"
			     << "- Lay a wrapper flat.\n"
			     << "- Place 1 heaping tbsp filling 1 inch from the near edge, ½ inch from sides.\n"
			     << "- Fold near edge over filling, roll tightly forward, fold sides inward, brush beaten egg on top edge as glue, then finish rolling.\n"
			     << "- Place seam-side down; repeat for all filling.\n"
			     << "3. Fry:\n"
			     << "- Heat oil to 340-350°F (170-180°C).\n"
			     << "- Fry in batches for 3 minutes until golden brown and crispy.\n"
			     << "- Drain on wire rack or paper towels.\n"
			     << "- Serve:\n"
			     << "- Pair with mixed sweet chili sauce and vinegar; serve hot.\n";
			break;
			
		case 12:
			cout << "Pancit Canton\n";
			cout << "\n";
			cout << "Ingredients:\n"
			     << "Pancit canton noodles\n"
			     << "Pork or chicken\n"
			     << "Medium carrot,\n"
			     << "Small cabbage\n"
			     << "Small red bell pepper\n"
			     << "Cloves garlic\n"
			     << "Medium onion\n"
			     << "Cup chicken broth or water\n"
			     << "Soy sauce\n"
			     << "Cooking oil\n"
			     << "Salt and pepper, to taste\n\n"
			     << "Procedure:\n"
			     << "1. Prepare noodles:\n"
			     << "- If dried, blanch in boiling water for 3-5 minutes until slightly soft.\n"
			     << "- Drain and rinse with cold water; set aside.\n"
			     << "2. Heat oil in a wok or large pan over medium-high heat.\n"
			     << "3. Sauté aromatics:\n"
			     << "-Add garlic and onion; cook until fragrant and onion softens.\n"
			     << "4. Cook proteins:\n"
			     << "- Add pork and cook until browned.\n"
			     << "- Stir in Chinese sausages and shrimp, cooking until shrimp turn pink.\n"
			     << "5. Add sauces and broth:\n"
			     << "- Pour in soy sauce, oyster sauce, and chicken broth.\n"
			     << "- Bring to a boil.\n"
			     << "6. Cook vegetables:\n"
			     << "- Add carrot, green beans/snow peas, and cabbage.\n"
			     << "- Simmer for 5 minutes until tender-crisp."
			     << "7. Combine noodles:\n"
			     << "- Add prepared noodles to the pan, toss gently to coat with sauce.\n"
			     << "- Cook for 3-5 minutes until noodles are fully tender."
			     << "8. Season and serve:\n"
			     << "- Adjust with black pepper, garnish with green onions if desired.\n"
			     << "- Serve hot with calamansi/lemon wedges.\n";
			break;
			
		case 13:
			cout << "Inihaw na liempo\n";
			cout << "\n";
			cout << "Ingredients:\n"
			     << "Pork belly (liempo)\n"
			     << "Cup soy sauce\n"
			     << "Cup calamansi juice (or lemon)\n"
			     << "Cloves garlic\n"
			     << "Brown sugar\n"
			     << "Salt and pepper, to taste\n\n"
			     << "Procedure:\n"
			     << "1. Marinate the pork:\n"
			     << "- In a wide bowl, combine pork belly, garlic, soy sauce, calamansi juice, ground black pepper, and salt.\n"
			     << "- Massage the marinade into the meat thoroughly.\n"
			     << "- Cover the bowl and refrigerate for at least 3 hours, or overnight for better flavor absorption.\n"
			     << "2. Prepare the basting sauce:\n"
			     << "- Remove the pork from the marinade and reserve the remaining liquid.\n"
			     << "- In a separate bowl, mix the reserved marinade with banana ketchup and cooking oil until well combined.\n"
			     << "3. Grill the pork:\n"
			     << "- Preheat a charcoal or gas grill to medium heat.\n"
			     << "- Place the marinated pork belly on the grill grates and cook for 2-3 minutes per side.\n"
			     << "- Once the pork starts to lose its pink color, brush it generously with the basting sauce.\n"
			     << "4. Finish cooking:\n"
			     << "- Continue grilling, flipping occasionally and basting with sauce each time, for about 10-15 minutes total, or until the pork is cooked through and has a nice charred exterior.\n"
			     << "5. Rest and serve:\n"
			     << "- Remove the grilled liempo from the grill and let it rest for 5 minutes.\n"
				 << "- Slice into smaller pieces if desired, and serve hot with steamed rice and your preferred dipping sauce.\n";
			break; 

        default:
            cout << "Returning to menu...\n";
            break;
    }
}

// ================== DINNER ==================
void showDinner() {
    int pick;
    cout << "=== DINNER MENU ===\n";
    cout << "[1] Chicken Afritada\n";
    cout << "[2] Ginisang Ampalaya\n";
    cout << "[3] Shrimp Sinigang\n";
    cout << "[4] Pork Sisig\n";
    cout << "[5] Daing na Bangus\n";
    cout << "[6] Pork Binagoongan\n";
    cout << "[7] Chicken Curry\n";
    cout << "[8] Tortang Talong\n";
    cout << "[9] Filipino Spaghetti\n";
    cout << "[10] Beef Tapa\n";
    cout << "[11] Chop Suey\n";
    cout << "[12] Paksiw na Isda\n";
    cout << "[13] Pork Barbecue\n";
    cout << "[0] Back\n";
    cout << "Choose a dish: ";
    cin >> pick;
    system("cls");

    switch(pick) {
        case 1:
            cout << "Chicken Afritada\n";
            cout << "Ingredients:\n"
                 << "½ kg chicken\n"
                 << "Tomato sauce, potato, carrot, bell pepper\n"
                 << "Garlic, onion, salt, pepper\n\n"
                 << "Procedure:\n"
                 << "1. Sauté garlic and onion.\n"
                 << "2. Add chicken and cook until brown.\n"
                 << "3. Add tomato sauce and simmer.\n"
                 << "4. Add vegetables until tender.\n";
            break;

        case 2:
            cout << "Ginisang Ampalaya (Sauteed Bitter Gourd)\n";
            cout << "Ingredients:\n"
                 << "Ampalaya, Eggs, Tomato, Onion, and Garlic\n\n"
                 << "Procedure:\n"
                 << "1. Sauté garlic, onion, and tomato.\n"
                 << "2. Add ampalaya and cook.\n"
                 << "3. Add eggs and season.\n";
            break;
            
        case 3:
            cout << "Shrimp Sinigang\n";
            cout << "Ingredients:\n"
                 << "Shrimp, Knorr Sinigang sa Sampalok Mix, Kangkong, Snake Beans, Okra, Chinese Eggplant, Daikon Raddish, Tomato, Long Green Pepper, Onion, Water, Fish Sauce, and Ground Black Pepper\n\n"
                 << "Procedure:\n"
                 << "1. Boil water in a cooking pot. Add onion, tomato, and radish. Cover and continue to boil for 8 minutes.\n"
                 << "2. Add shrimp. Cook for 1 minute.\n"
                 << "3. Add Knorr Sinigang sa Sampaloc Recipe Mix. Stir until it dilutes completely. Cover and cook for 3 minutes.\n"
                 << "4. Add long green pepper, snake beans, okra, and eggplant. Stir. Cook for 5 minutes.\n"
                 << "5. Put the kangkong stalks into the pot. Season with fish salt and ground black pepper.\n"
                 << "6. Add kangkong leaves. Cook for 1 minute.\n";
            break;
            
        case 4:
            cout << "Pork Sisig\n";
            cout << "Ingredients:\n"
                 << "Pig Ears, Pig Snout, Pork belly, Onions, Bay Leaves, Salt, Ginger, and Water\n\n"
                 << "Sisig Dressing:\n"
                 << "Lady's Choice Mayonnaise, Ground Black Pepper, Salt, Sugar, Liver Spread, Limes, and Knorr Liquid Seasoning\n\n"
                 << "Procedure:\n"
                 << "1. Combine pig ears, snout, pork belly, ginger, bay leaves, 2 teaspoons salt, and 1 quart of water in a cooking pot. Boil for 1 hour. Remove from the pot and drain the water.\n"
                 << "2. Heat-up your grill. Start grilling the pig parts for around 5 minutes per side. Remove from the grill afterwards and let it cool down.\n"
                 << "3. Make the dressing by combining all the dressing ingredients. Mix well.\n"
                 << "4. Chop the grilled pig parts into small pieces. In a large mixing bowl, combine the chopped pork with onion and the dressing mixture. Toss until all the ingredients are well blended.\n";
            break;
            
        case 5:
            cout << "Daing na Bangus\n";
            cout << "Ingredients:\n"
                 << "Medium-sized Milkfish, White or Cane Venigar, Crushed Peppercorn, Garlic, Cayenne Pepper Powder, Coarse Sea Salt, and Cooking oil\n\n"
                 << "Procedure:\n"
                 << "1. Combine vinegar, pepper, salt, garlic, and cayenne pepper powder in a bowl. Stir to mix the ingredients. Set aside.\n"
                 << "2. Butterfly the bangus (slice from the top) and the place it inside a large re-sealable plastic bag.\n"
                 << "3. Pour the vinegar mixture in the bag and then let all the air out. Seal the bag and refrigerate overnight.\n"
                 << "4. Remove the fish from the bag and let the liquid drip.\n"
                 << "5. Heat the cooking oil in a pan. Once the oil gets hot, fry the fish in medium heat until one side gets crisp. Turn it over and repeat the process on the other side.\n"
                 << "6. Remove from the pan and place in a serving plate. Serve with bowl of spicy vinegar.\n";
            break;

        case 6:
            cout << "Pork Binagoongan\n";
            cout << "Ingredients:\n"
                 << "Pork belly, Tomato, Chinese eggplant, Pork Stock, White Vinegar, Bagoong Alamang, Onion, Garlic, Garnulated White Sugar, Ground Black Pepper, and Cooking oil\n\n"
                 << "Procedure:\n"
                 << "1. Heat oil in a cooking pot.\n"
                 << "2. Saute onion, garlic, and tomato. Once the onion becomes soft, add the pork belly. Cook until the belly turns light brown. \n"
                 << "3. Add shrimp paste (bagoong alamang). Stir. Cook for 5 minutes. \n"
                 << "4. Pour vinegar. Let the mixture boil. Stir and cook for 2 minutes. \n"
                 << "5. Pour the pork stock into the pot. Cover and let boil. Adjust the heat to medium and continue to cook for 40 minutes or until the pork gets tender. Note: add water or pork stock as needed. \n"
                 << "6. Add eggplant. Stir. Cover the pot and cook for 3 minutes.\n"
                 << "7. Season with sugar and ground black pepper.\n";
            break;

        case 7:
            cout << "Chicken Curry\n";
            cout << "Ingredients:\n"
                 << "Chicken cut into serving pieces, Knorr Ginataang Gulay Mix, Baking potato Cubed, Red Bell Pepper, Chopped Celery, Red onions, Garlic, Curry Powder, Long green chili pepper, Cooking oil, Water, Fish Sauce, and Ground black Pepper\n\n"
                 << "Procedure:\n"
                 << "1. Heat oil in a pot. Pan fry the chicken pieces for 1 ½ to 2 minutes per side. Remove the chicken from the cooking pot. \n"
                 << "2. Combine Knorr Ginataang Gulay recipe Mix with 2 cups water. Stir until well blended. \n"
                 << "3. Heat remaining oil on the pot. Saute onion and garlic. Add the celery. Continue to cook until onion and celery softens.\n"
                 << "4. Pour the gata mixture into the pot. Let boil.\n"
                 << "5. Add curry powder. Stir until the powder totally dilutes in coconut milk.\n"
                 << "6. Put the pan-fried chicken into the pan. Cover and cook in medium heat for 30 to 35 minutes or until tender.\n"
                 << "7. Add red bell pepper, long green pepper, and potato. Cover the pot and cook for 5 to 8 minutes.\n"
                 << "8. Add fish sauce and ground black pepper. Stir.\n";
            break;
		  
	   case 8:
            cout << "Totang Talong\n";
            cout << "Ingredients:\n"
                 << "eggplant, egg, salt, ground black pepper and cooking oil\n\n"
                 << "Procedure:\n"
                 << "1. Heat the eggplant directly over fire in a stovetop until the skin of the eggplant turns brown to black. Rotate after a few minutes until all parts of are almost burnt.\n"
                 << "2. Let the eggplant cooldown and then peel the skin off using your fingers. The inside part of the eggplant should be steamed just right at this point.\n"
                 << "3. Arrange the peeled eggplant in a plate and then flatten using a fork. Set aside.\n"
                 << "4. Beat the egg in a bowl and add salt and pepper. Continue beating until the salt and pepper are well blended.\n"
                 << "5. Dip the eggplant in the egg mixture.\n"
                 << "6. Heat oil in a pan. Once the oil gets hot, start to fry one side of the eggplant until it gets medium brown.\n"
                 << "7. Pour the remaining egg mixture on top of the eggplant. Turn it over and fry the other side until it gets light to medium brown.\n"
                 << "8. Remove from the pan and arrange in a wide plate. Serve with banana ketchup.\n";
		  break;

       case 9:
            cout << "Filipino Spaghetti\n";
            cout << "Ingredients:\n"
                 << "Spaghetti noodles, ground pork, luncheon meat minced, hotdogs, Filipino Style Spaghetti Sauce, shredded cheddar cheese, beef broth, onion minced, minced garlic, Salt and pepper, and cooking oil\n\n"
                 << "Procedure:\n"
                 << "1. Cook the Spaghetti noodles according to package instructions. Once cooked, transfer to a bowl. Set aside.\n"
                 << "2. Heat the oil in a Pan.\n"
                 << "3. Saute the onion and garlic.\n"
                 << "4. Once the onions becomes soft, add the ground pork. Cook until the color turns light brown.\n"
                 << "5. Add the luncheon meat and hotdog. Stir and cook for 2 to 3 minutes.\n"
                 << "6. Pour-in the Spaghetti sauce and beef broth. Stir and let boil. Cover and simmer for 30 minutes.\n"
                 << "7. Try to taste the sauce and add salt and pepper if needed.\n"
                 << "8. Pour the Filipino Style Spaghetti sauce over the Spaghetti. Top with shredded cheese.\n";
            break;
            
	   case 10:
            cout << "Beef Tapa\n";
            cout << "Ingredients:\n"
                 << "o 1 ampalaya, 2 eggs, tomato, onion, garlic\n\n"
                 << "Procedure:\n"
                 << "1. Sauté garlic, onion, and tomato.\n"
                 << "2. Add ampalaya and cook.\n"
                 << "3. Add eggs and season.\n";
            break;
            
        case 11:
            cout << "Chop Suey\n";
            cout << "Ingredients:\n"
                 << "Beef, Calamansi juice, Soy sauce, Fresh minced garlic, Sugar, Salt, Pepper, and Oil\n"
                 << "Procedure:\n"
                 << "1. Combine soy sauce, calamansi juice, garlic, sugar, salt, and pepper in a non-reactive bowl. Stir until sugar and salt are dissolved.\n"
                 << "2. Add beef and massage to coat it fully with marinade. Refrigerate overnight to cure. Drain the meat from the marinade.\n"
                 << "3. Heat oil in a wide pan. Add  beef in a single layer and cook until liquid expelled from the meat is almost absorbed.\n"
                 << "2. Add more oil and cook until the meat is lightly browned and caramelized. Remove from pan and cut into serving portions. Serve hot.\n";
		  break;
		  
	   case 12:
            cout << "Paksiw na Isda\n";
            cout << "Ingredients:\n"
                 << "Medium-sized milkfish (bangus), Ginger, Garlic, Red onion, Peppercorns, White vinegar, Water, Fish sauce, Bitter melon, and Salt\n\n"
                 << "Procedure:\n"
                 << "1. In a deep pan, place the fish, ginger, garlic, onions, and peppercorns.\n"
                 << "2. Pour in the vinegar, water, and fish sauce. Do not stir yet to keep the fish intact.\n"
                 << "3. Cover the pan and bring to a simmer over medium-high heat for 15 minutes.\n"
                 << "4. Add the sliced bitter melon and continue simmering for another 5 minutes until the vegetables are tender.\n"
                 << "5. Season with salt if needed, then transfer to a serving bowl\n";
            break;
		  
	   case 13:
            cout << "Pork Barbecue\n";
            cout << "Ingredients:\n"
                 << "4 lbs. pork shoulder sliced into thin pieces\n"
                 << "Marinade ingredients:\n"
                 << "Soy sauce, Juice extracted from calamansi or lemon, Banana ketchup, Dark brown sugar, Garlic powder, Ground black pepper, Salt, and Lemon or lime soda\n\n"
                 << "Procedure:\n"
                 << "1. Arrange the pork slices in a large bowl.\n"
                 << "2. Add all the marinade ingredients. Mix well. Cover the bowl and marinate for at least 3 hours. \n"
                 << "3. Fasten the marinated pork together using bamboo skewers.\n"
                 << "4. Heat-up the grill. Start to grill pork barbecue for 3 to 5 minutes per side until the meat is thoroughly cooked. Make sure to always baste the barbecue when flipping it over.\n"
                 << "5. Serve with spicy vinegar.\n";
            break;



        default:
            cout << "Returning to menu...\n";
            break;
    }
   
}


// ================== DESSERT ==================
void showDessert() {
    int pick;
    cout << "=== DESSERT MENU ===\n";
    cout << "[1] Leche Flan\n";
    cout << "[2] Buko Pandan\n";
    cout << "[3] Ube Halaya\n";
    cout << "[4] Banana Cue\n";
    cout << "[5] Turon\n";
    cout << "[6] Maja Blanca\n";
    cout << "[7] Halo-Halo\n";
    cout << "[8] Cassava Cake\n";
    cout << "[9] Pichi-Pichi\n";
    cout << "[10] Ginataang Bilo-Bilo\n";
    cout << "[11] Palitaw\n";
    cout << "[12] Bibingka\n";
    cout << "[0] Back\n";
    cout << "Choose a dessert: ";
    cin >> pick;
    
   system("cls");

    switch(pick) {

        case 1:
            cout << "LECHE FLAN\n\n";
            cout << "Ingredients:\n"
                 << "Egg yolks\n"
                 << "Condensed milk\n"
                 << "Evaporated milk\n"
                 << "Sugar\n"
                 << "Vanilla extract\n\n"
                 << "Procedure:\n"
                 << "1. Make the caramel.\n"
                 << "- Melt sugar in a pan until caramelized.\n"
                 << "2. Prepare the mold.\n"
                 << "- Pour caramel into the flan mold and set aside.\n"
                 << "3. Mix the ingredients.\n"
                 << "- Combine egg yolks, condensed milk, evaporated milk, and vanilla.\n"
                 << "4. Strain the mixture.\n"
                 << "- Remove bubbles for a smoother texture.\n"
                 << "5. Pour and cook.\n"
                 << "- Pour mixture into mold and steam until set.\n"
                 << "6. Cool and serve.\n"
                 << "- Let cool, refrigerate, then invert on a plate.\n";
            break;

        case 2:
            cout << "BUKO PANDAN\n\n";
            cout << "Ingredients:\n"
                 << "Buko strips\n"
                 << "Green gelatin\n"
                 << "Condensed milk\n"
                 << "All-purpose cream\n"
                 << "Pandan flavoring\n\n"
                 << "Procedure:\n"
                 << "1. Prepare the gelatin.\n"
                 << "- Cook gelatin according to instructions.\n"
                 << "2. Cut the gelatin.\n"
                 << "- Let it cool and slice into cubes.\n"
                 << "3. Combine ingredients.\n"
                 << "- Mix buko, gelatin, and pandan flavoring in a bowl.\n"
                 << "4. Add the cream.\n"
                 << "- Pour in condensed milk and cream.\n"
                 << "5. Chill and serve.\n"
                 << "- Refrigerate before serving.\n";
            break;

        case 3:
            cout << "UBE HALAYA\n\n";
            cout << "Ingredients:\n"
                 << "Grated ube\n"
                 << "Condensed milk\n"
                 << "Evaporated milk\n"
                 << "Butter\n"
                 << "Sugar\n\n"
                 << "Procedure:\n"
                 << "1. Combine ingredients.\n"
                 << "- Mix grated ube and milk in a pan.\n"
                 << "2. Cook the mixture.\n"
                 << "- Cook over low heat while stirring continuously.\n"
                 << "3. Add sweetness and fat.\n"
                 << "- Add sugar and butter.\n"
                 << "4. Thicken the halaya.\n"
                 << "- Continue stirring until thick and smooth.\n"
                 << "5. Cool and store.\n"
                 << "- Transfer to a container and let cool.\n";
            break;

        case 4:
            cout << "BANANA CUE\n\n";
            cout << "Ingredients:\n"
                 << "Saba bananas\n"
                 << "Brown sugar\n"
                 << "Cooking oil\n\n"
                 << "Procedure:\n"
                 << "1. Heat the oil.\n"
                 << "- Heat oil in a pan.\n"
                 << "2. Fry the bananas.\n"
                 << "- Add bananas and fry until lightly golden.\n"
                 << "3. Add sugar.\n"
                 << "- Sprinkle brown sugar into the pan.\n"
                 << "4. Caramelize.\n"
                 << "- Let sugar melt and coat the bananas.\n"
                 << "5. Serve.\n"
                 << "- Skewer the bananas and serve while hot.\n";
            break;
            
        case 5:
            cout << "TURON\n\n";
            cout << "Ingredients:\n"
                 << "Saba bananas\n"
                 << "Brown sugar\n"
                 << "Spring roll wrappers\n"
                 << "Cooking oil\n\n"
                 << "Procedure:\n"
                 << "1. Prepare the bananas.\n"
                 << "- Peel and slice the saba bananas.\n"
                 << "2. Add sugar.\n"
                 << "- Roll bananas in brown sugar.\n"
                 << "3. Wrap the turon.\n"
                 << "- Place banana on wrapper and roll tightly.\n"
                 << "4. Fry the turon.\n"
                 << "- Heat oil and fry until golden brown.\n"
                 << "5. Serve.\n"
                 << "- Drain excess oil and serve hot.\n";
            break;

        case 6:
            cout << "MAJA BLANCA\n\n";
            cout << "Ingredients:\n"
                 << "Coconut milk\n"
                 << "Cornstarch\n"
                 << "Sugar\n"
                 << "Corn kernels\n"
                 << "Evaporated milk\n\n"
                 << "Procedure:\n"
                 << "1. Mix ingredients.\n"
                 << "- Combine coconut milk, cornstarch, sugar, and milk in a pan.\n"
                 << "2. Cook the mixture.\n"
                 << "- Cook over low heat while stirring continuously.\n"
                 << "3. Add corn.\n"
                 << "- Stir in corn kernels.\n"
                 << "4. Thicken the mixture.\n"
                 << "- Continue stirring until thick.\n"
                 << "5. Cool and serve.\n"
                 << "- Transfer to a tray and let cool before slicing.\n";
            break;

        case 7:
            cout << "HALO-HALO\n\n";
            cout << "Ingredients:\n"
                 << "Shaved ice\n"
                 << "Sweetened fruits\n"
                 << "Sweetened beans\n"
                 << "Nata de coco\n"
                 << "Kaong\n"
                 << "Leche flan\n"
                 << "Ube halaya\n"
                 << "Evaporated milk\n"
                 << "Ice cream\n\n"
                 << "Procedure:\n"
                 << "1. Prepare the glass.\n"
                 << "- Place sweetened fruits and beans at the bottom.\n"
                 << "2. Add ice.\n"
                 << "- Fill the glass with shaved ice.\n"
                 << "3. Add toppings.\n"
                 << "- Place leche flan, ube, and nata on top.\n"
                 << "4. Pour milk.\n"
                 << "- Add evaporated milk over the ice.\n"
                 << "5. Serve.\n"
                 << "- Top with ice cream and mix before eating.\n";
            break;

        case 8:
            cout << "CASSAVA CAKE\n\n";
            cout << "Ingredients:\n"
                 << "Grated cassava\n"
                 << "Coconut milk\n"
                 << "Condensed milk\n"
                 << "Evaporated milk\n"
                 << "Eggs\n"
                 << "Sugar\n"
                 << "Cheese\n\n"
                 << "Procedure:\n"
                 << "1. Mix ingredients.\n"
                 << "- Combine cassava, milk, eggs, and sugar in a bowl.\n"
                 << "2. Pour into pan.\n"
                 << "- Transfer mixture into a greased baking pan.\n"
                 << "3. Bake the cake.\n"
                 << "- Bake until firm and set.\n"
                 << "4. Add toppings.\n"
                 << "- Sprinkle cheese on top.\n"
                 << "5. Finish and serve.\n"
                 << "- Let cool before slicing and serving.\n";
            break;
            
        case 9:
        	cout << "Pichi-Pichi\n";
        	cout << "\n";
        	cout << "Ingredients:\n"
        	     << "Cup cassava grated\n"
        	     << "Cup sugar\n"
        	     << "Cup water\n"
        	     << "Cup coconut grated\n"
        	     << "Lye water\n"
        	     << "Buko-pandan essence\n\n"
        	     << "Procedure:\n"
        	     << "1. Prepare mixture:\n"
        	     << "- If using fresh cassava, peel, wash, grate finely, and squeeze out excess water (don't squeeze too dry).\n"
        	     << "- In a large bowl, mix sugar with water/pandan water until dissolved.\n"
        	     << "- Add lye water, pandan essence (if using), and food coloring (optional), then stir in cassava/ cassava flour until fully combined.\n"
        	     << "- Let rest for 10-30 minutes.\n"
        	     << "2. Steam:\n"
        	     << "- Grease individual molds or a large pan with butter/oil.\n"
        	     << "- Pour batter into molds (¾ full) or pan, then place in a preheated steamer over boiling water.\n"
        	     << "- Steam for 30-50 minutes (time varies by mold size) until translucent and firm (toothpick inserted comes out clean).\n"
        	     << "3. Cool and serve:\n"
        	     << "- Remove from steamer and let cool slightly (or chill for 15 mins for easier removal).\n"
        	     << "- Take out from molds, then roll each piece in grated coconut or top with cheese/latik.\n";
        	break;
        	
        case 10:
        	cout << "Ginataang Bilo-Bilo\n";
        	cout << "\n";
        	cout << "Ingredients:\n"
        	     << "Glutinous rice flour\n"
        	     << "Ccoconut milk\n"
        	     << "Sugar\n"
        	     << "Sago\n"
        	     << "Jackfruit\n"
        	     << "Saba bananas\n"
        	     << "Sweet potatoes (camote)\n\n"
        	     << "Ube\n"
        	     << "Procedure:\n"
        	     << "1. Cook sago:\n"
        	     << "- Boil water, add sago, cook 10-12 mins until translucent.\n"
        	     << "- Add sugar if desired, cook 5 more mins.\n"
        	     << "- Rinse with cold water, drain and soak until use.\n"
        	     << "2. Make bilo-bilo:\n"
        	     << "- Mix glutinous rice flour with water, add flavor/color if using, knead into smooth dough.\n"
        	     << "- Roll into marble-sized balls, set aside.\n"
        	     << "3. Simmer base:\n"
        	     << "- In a pot, combine water, coconut milk, and sugar, stir to dissolve.\n"
        	     << "- Simmer 5 mins, add corn and brine, simmer another 5 mins.\n"
        	     << "4. Cook tubers & fruits:\n"
        	     << "- Add purple and yellow sweet potatoes, simmer 10 mins until half-cooked.\n"
        	     << "- Add saba bananas, simmer 10 more mins."
        	     << "5. Add balls & sago:\n"
        	     << "- Drop in bilo-bilo, simmer 5 mins until they float.\n"
        	     << "- Add cooked sago, stir gently and simmer 5 mins more.\n"
        	     << "- Serve warm or chilled.\n";
        	break;
        	
        case 11:
        	cout << "Palitaw\n";
        	cout << "\n";
        	cout << "Ingredients:\n"
        	     << "Glutinous rice flour\n"
        	     << "Water\n"
        	     << "Grated coconut\n"
        	     << "Sugar\n"
        	     << "Toasted sesame seeds\n\n"
        	     << "Procedure\n"
        	     << "1. Prepare toppings:\n"
        	     << "- Toast sesame seeds over low heat until fragrant and lightly browned.\n"
        	     << "- Mix sugar and toasted sesame seeds in a small bowl; set aside.\n"
        	     << "2. Make dough:\n"
        	     << "- In a medium bowl, combine glutinous rice flour, salt (if using), and water gradually, kneading until a smooth, pliable dough forms (add more flour if too sticky or water if too dry).\n"
        	     << "3. Shape:\n"
        	     << "- Scoop about 2 tablespoons of dough per piece, roll into balls, then flatten into ½-inch thick ovals or circles.\n"
        	     << "4. Cook:\n"
        	     << "- Bring a pot of water to a boil.\n"
        	     << "- Drop in the shaped dough pieces a few at a time and cook until they float to the surface (1-3 minutes).\n"
        	     << "- Remove with a slotted spoon and drain excess water.\n"
        	     << "5. Coat and serve:\n"
        	     << "- While warm, roll each palitaw in grated coconut to coat both sides, then sprinkle with the sugar-sesame mixture.\n"
        	     << "- Serve immediately.\n";
        	break;
        	
        case 12:
        	cout << "Bibingka\n";
        	cout << "\n";
        	cout << "Ingredients:\n"
        	     << "Rice flour\n"
        	     << "Coconut milk\n"
        	     << "Sugar\n"
        	     << "Eggs\n"
        	     << "Baking powder\n"
        	     << "Banana leaves\n"
        	     << "Butter\n"
        	     << "Salted egg\n"
        	     << "Cheese\n\n"
        	     << "Procedure:\n"
        	     << "1. Prep banana leaves:\n"
        	     << "- Wipe leaves clean, cut into 7-inch rounds, and heat briefly over a flame until pliable.\n"
        	     << "- Line a 6-cup jumbo muffin pan with the leaves.\n"
        	     << "2. Make batter:\n"
        	     << "- Whisk rice flours, sugar, baking powder, and salt in a bowl.\n"
        	     << "- Add coconut milk, melted butter, and beaten eggs; mix until smooth.\n"
        	     << "3. Bake:\n"
        	     << "- Preheat oven to 400°F (200°C).\n"
        	     << "- Pour batter into prepared molds (¾ full), top with cheese and salted egg if using.\n"
        	     << "- Bake 20-25 minutes until a toothpick comes out clean.\n"
        	     << "4. Finish:\n"
        	     << "- Brush tops with melted butter, sprinkle coconut sugar, and broil for 1-2 minutes until lightly browned.\n"
        	     << "- Let cool slightly before serving.\n";
        	break;
        	     

        default:
            cout << "Returning to menu...\n";
            break;

    }
}


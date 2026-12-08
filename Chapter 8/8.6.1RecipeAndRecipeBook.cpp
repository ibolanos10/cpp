#include <iostream>
using namespace std;

class Recipe {
    public:
        Recipe(double flourVal = 0, int butterVal = 0);
        void setCupsFlour(double cupsFlour);
        void setTbspButter(int tbspButter);
        double getCupsFlour();
        int getTbspButter();
    private:
        double cupsFlour;
        int tbspButter;
};

Recipe::Recipe(double flourVal, int butterVal) {
    cupsFlour = flourVal;
    tbspButter = butterVal;
}

void Recipe::setCupsFlour(double recipeCupsFlour) {
    cupsFlour = recipeCupsFlour;
}

void Recipe::setTbspButter(int recipeTbspButter) {
    tbspButter = recipeTbspButter;
}

double Recipe::getCupsFlour() {
    return cupsFlour;
}

int Recipe::getTbspButter() {
    return tbspButter;
}

class RecipeBook {
    public:
        RecipeBook();
        void increaseCapacity(int increaseVal);
        void addRecipe(double cupsFlour, int tbspButter);
        Recipe getRecipeAt(int index);
        int getSize();
    private:
        Recipe* recipes;
        int recipesSize;
        int recipesCapacity;
};

RecipeBook::RecipeBook() {
    recipes = nullptr;
    recipesCapacity = 0;
    recipesSize = 0;
}

void RecipeBook::increaseCapacity(int increaseVal) {
    Recipe* newRecipes;
    int i;

    recipesCapacity += increaseVal;
    newRecipes = new Recipe[recipesCapacity];

    for (i = 0; i < recipesSize; i++) {
        newRecipes[i] = recipes[i];
    }

    delete[] recipes;
    recipes = newRecipes;
}

void RecipeBook::addRecipe(double cupsFlour, int tbspButter) {
    recipes[recipesSize].setCupsFlour(cupsFlour);
    recipes[recipesSize].setTbspButter(tbspButter);
    recipesSize += 1;
}

Recipe RecipeBook::getRecipeAt(int index) {
    return recipes[index];
}

int RecipeBook::getSize() {
    return recipesSize;
}

void reportLargestRatioRecipe(RecipeBook &recipeBook) {
    Recipe recipe;
    Recipe largestRecipe;
    double largestRatio;
    double ratio;
    int largestIndex;
    int i;

    largestRatio = 0.0;
    for (i = 0; i < recipeBook.getSize(); i++) {
        recipe = recipeBook.getRecipeAt(i);
        ratio = recipe.getCupsFlour() / recipe.getTbspButter();
        if (ratio > largestRatio) {
            largestRatio = ratio;
            largestIndex = i;
        }
    }

    largestRecipe = recipeBook.getRecipeAt(largestIndex);
    cout << "Recipe #" << largestIndex + 1;
    cout << " has the largest flour-to-butter ratio: " << endl;
    cout << largestRecipe.getCupsFlour() << " cups of flour to ";
    cout << largestRecipe.getTbspButter() << " tablespoons of butter" << endl;
}

int main() {
    RecipeBook recipeBook;
    int capacityVal;
    double cupsFlour;
    int tbspButter;
    int i;

    cin >> capacityVal;
    recipeBook.increaseCapacity(capacityVal);

    for (i = 0; i < capacityVal; i++) {
        cin >> cupsFlour;
        cin >> tbspButter;
        recipeBook.addRecipe(cupsFlour, tbspButter);
    }

    reportLargestRatioRecipe(recipeBook);

    return 0;
}
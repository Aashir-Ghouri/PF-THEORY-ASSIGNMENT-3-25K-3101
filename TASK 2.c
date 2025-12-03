#include <stdio.h>

void calcFuel(int fuel, int consumption, int recharge, int solarBonus, int planet, int totalPlanets) {
    if(fuel<= 0){
        printf("Planet %d: Fuel Depleted. Mission Failed!\n", planet);
        return;
    }
    if(planet>totalPlanets){
        printf("All planets visited. Mission Successful! Final Fuel = %d\n", fuel);
        return;
    }

    fuel -= consumption;
    fuel += recharge;

    if(planet % 4 == 0){
        fuel += solarBonus;
    }

    if(fuel>0)
        printf("Planet %d: Fuel Remaining = %d\n", planet, fuel);
    else
        printf("Planet %d: Fuel Depleted. Mission Failed!\n", planet);

    calcFuel(fuel, consumption, recharge, solarBonus, planet + 1, totalPlanets);
}

int main(){
    int initialFuel, consumption, recharge, solarBonus, totalPlanets;

    printf("Enter initial fuel: ");
    scanf("%d", &initialFuel);

    printf("Enter fuel consumed per planet: ");
    scanf("%d", &consumption);

    printf("Enter fuel regenerated per gravitational assist: ");
    scanf("%d", &recharge);

    printf("Enter solar recharge bonus every 4th planet: ");
    scanf("%d", &solarBonus);

    printf("Enter total number of planets: ");
    scanf("%d", &totalPlanets);

    calcFuel(initialFuel, consumption, recharge, solarBonus, 1, totalPlanets);

    return 0;
}


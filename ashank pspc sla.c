#include <stdio.h>

struct SDG
    {
        int population;
        float access_water;
        float access_sanitation;
        float pollution_reduction;
        float efficiency_improvement;
    };


void inputData(struct SDG *s) //to take input
    {
        printf("Enter STATE population (millions): ");
        scanf("%d", &s->population);

        printf("Enter %% with access to safe water: ");
        scanf("%f", &s->access_water);

        printf("Enter %% with access to sanitation: ");
        scanf("%f", &s->access_sanitation);

        printf("Enter %% reduction in pollution: ");
        scanf("%f", &s->pollution_reduction);

        printf("Enter %% improvement in water efficiency: ");
        scanf("%f", &s->efficiency_improvement);
    }


void displayReport(struct SDG s) //to dosplay report
    {
        printf("\n
               SDG 6 Progress Report\n");
        printf("Population: %d million\n", s.population);

        printf("Safe water access: %.1f%% %s\n", s.access_water,
            s.access_water >= 100 ? "Achieved" : "Ongoing");

        printf("Sanitation access: %.1f%% %s\n", s.access_sanitation,
            s.access_sanitation >= 100 ? "Achieved" : "Ongoing");

        printf("Pollution reduced by: %.1f%% %s\n", s.pollution_reduction,
            s.pollution_reduction >= 50 ? "Good" : "Needs work");

        printf("Efficiency improved by: %.1f%% %s\n", s.efficiency_improvement,
            s.efficiency_improvement >= 20 ? "Good" : "Needs work");
    }


void checkStatus(struct SDG s) //overall stats
    {
        if (s.access_water >= 100 &&
            s.access_sanitation >= 100 &&
            s.pollution_reduction >= 50 &&
            s.efficiency_improvement >= 20)
        {

            printf("\nOverall SDG 6 Status: On Track!\n");
        }
        else
        {
            printf("\nOverall SDG 6 Status: Needs Improvement\n");
        }
    }

int main()
    {
        struct SDG state;

        inputData(&state);
        displayReport(state);
        checkStatus(state);

        return 0;
    }

#include <stdio.h>

union WeatherForecast
{
    struct
    {
        float temperature;
        float precipitation;
    } data;
};

int main()
{
    union WeatherForecast day1, day2;
    float avgTemp, avgRain;

    printf("Enter temperature and precipitation for day 1: ");
    scanf("%f %f", &day1.data.temperature,
          &day1.data.precipitation);

    printf("Enter temperature and precipitation for day 2: ");
    scanf("%f %f", &day2.data.temperature,
          &day2.data.precipitation);

    avgTemp = (day1.data.temperature +
               day2.data.temperature) / 2;

    avgRain = (day1.data.precipitation +
               day2.data.precipitation) / 2;

    printf("Average Temperature = %.2f\n", avgTemp);
    printf("Average Precipitation = %.2f\n", avgRain);

    if(avgTemp >= 25 && avgRain < 10)
        printf("Weather = Sunny");
    else if(avgRain >= 10)
        printf("Weather = Rainy");
    else
        printf("Weather = Cloudy");

    return 0;
}
# Bitcoin Price Ticker

Simple ESP32 project that checks the Bitcoin price every 10 seconds using the CoinGecko API.

I didn't use a JSON library, just manually parsed the string to find the "usd" value because it's faster. Also switched from delay() to millis() so the board doesn't freeze while waiting.

LED Logic:
*   Price goes UP -> All 3 LEDs turn on.
*   Price STABLE -> 2 LEDs turn on.
*   Price DOWN -> Only 1 LED turns on.
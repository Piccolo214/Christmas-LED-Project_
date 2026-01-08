#include <FastLED.h>

#define NUM_LEDS 256
#define DATA_PIN 12

CRGB leds[NUM_LEDS];

//array lists for pattern 1
int greenLEDs[] = {21,22,25,27,35,36,37,38,42,53,54,117,118,121,123,131,132,133,134,138,149,150,185,186,196,198,201,202,203,204,213,217,218};
int whiteLEDs[] = {18,59,65,84,93,107,129,162,180,226,228};
int orangeLEDs[] = {39,43,105,135,200,214};
int blueLEDs[] = {0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,19,20,23,24,28,29,30,31,32,33,40,44,45,46,47,48,49,50,51,52,55,56,58,60,61,62,63,64,66,67,68,69,70,71,72,73,74,75,76,77,78,79,80,81,82,83,85,86,87,88,89,90,91,92,94,95,96,97,98,99,100,101,102,103,104,106,108,109,110,111,112,113,114,115,115,116,119,120,124,125,126,127,128,136,140,141,142,143,144,145,146,147,148,248,151,152,153,154,155,156,157,158,159,160,161,163,164,165,166,167,168,169,170,171,172,173,174,175,176,177,178,179,181,183,184,187,188,189,190,191,192,193,194,195,197,199,206,207,208,209,210,211,215,216,219,220,221,222,223,224,225,227,229,231,232,233,234,235,236,237,238,239,240,241,242,243,244,245,246,247,248,249,250,251,252,253,254,255};
int purpleLEDs[] = {41,139,182 };
int yellowLEDs[] = {26,34,130,137,205,230};
int redLEDs[] = {57,122,212 };

//array lists for pattern 2
int green2LEDs[] = {21,22,25,27,35,36,37,38,42,53,54,117,118,121,123,131,132,133,134,138,149,150,185,186,196,198,201,202,203,204,213,217,218};
int white2LEDs[] = {4,15,67,90,95,144,172,207,235,255};
int orange2LEDs[] = {39,43,105,135,200,214};
int blue2LEDs[] = {18,59,65,84,93,107,129,162,180,226,228,0,1,2,3,5,6,7,8,9,10,11,12,13,14,16,17,19,20,23,24,28,29,30,31,32,33,40,44,45,46,47,48,49,50,51,52,55,56,58,60,61,62,63,64,66,68,69,70,71,72,73,74,75,76,77,78,79,80,81,82,83,85,86,87,88,89,91,92,94,96,97,98,99,100,101,102,103,104,106,108,109,110,111,112,113,114,115,115,116,119,120,124,125,126,127,128,136,140,141,142,143,145,146,147,148,248,151,152,153,154,155,156,157,158,159,160,161,163,164,165,166,167,168,169,170,171,173,174,175,176,177,178,179,181,183,184,187,188,189,190,191,192,193,194,195,197,199,206,208,209,210,211,215,216,219,220,221,222,223,224,225,227,229,231,232,233,234,236,237,238,239,240,241,242,243,244,245,246,247,248,249,250,251,252,253,254,};
int purple2LEDs[] = {41,139,182 };
int yellow2LEDs[] = {26,34,130,137,205,230};
int red2LEDs[] = {57,122,212};

//array lists for pattern 3
int green3LEDs[] = {21,22,25,27,35,36,37,38,42,53,54,117,118,121,123,131,132,133,134,138,149,150,185,186,196,198,201,202,203,204,213,217,218};
int white3LEDs[] = {4,16,50,78,84,110,144,172,190,241,251};
int orange3LEDs[] = {39,43,105,135,200,214};
int blue3LEDs[] = {18,59,65,84,93,107,129,162,180,226,228,0,1,2,3,5,6,7,8,9,10,11,12,13,14,15,17,19,20,23,24,28,29,30,31,32,33,40,44,45,46,47,48,49,51,52,55,56,58,60,61,62,63,64,66,67,68,69,70,71,72,73,74,75,76,77,79,80,81,82,83,85,86,87,88,89,90,91,92,94,95,96,97,98,99,100,101,102,103,104,106,108,109,111,112,113,114,115,115,116,119,120,124,125,126,127,128,136,140,141,142,143,145,146,147,148,248,151,152,153,154,155,156,157,158,159,160,161,163,164,165,166,167,168,169,170,171,173,174,175,176,177,178,179,181,183,184,187,188,189,191,192,193,194,195,197,199,206,207,208,209,210,211,215,216,219,220,221,222,223,224,225,227,229,231,232,233,234,235,236,237,238,239,240,242,243,244,245,246,247,248,249,250,252,253,254,255};
int purple3LEDs[] = {41,139,182 };
int yellow3LEDs[] = {26,34,130,137,205,230};
int red3LEDs[] = {57,122,212 };

//array lists for pattern 4
int green4LEDs[] = {21,22,25,27,35,36,37,38,42,53,54,117,118,121,123,131,132,133,134,138,149,150,185,186,196,198,201,202,203,204,213,217,218};
int white4LEDs[] = {4,29,47,77,87,97,100,142,170,173,191,208,212,223,244,253};
int orange4LEDs[] = {39,43,105,135,200,214};
int blue4LEDs[] = {18,59,65,84,93,107,129,162,180,226,228,0,1,2,3,5,6,7,8,9,10,11,12,13,14,15,16,17,19,20,23,24,28,30,31,32,33,40,44,45,46,48,49,50,51,52,55,56,58,60,61,62,63,64,66,67,68,69,70,71,72,73,74,75,76,78,79,80,81,82,83,85,86,88,89,90,91,92,94,95,96,98,99,101,102,103,104,106,108,109,110,111,112,113,114,115,115,116,119,120,124,125,126,127,128,136,140,141,143,144,145,146,147,148,248,151,152,153,154,155,156,157,158,159,160,161,163,164,165,166,167,168,169,171,172,174,175,176,177,178,179,181,183,184,187,188,189,190,192,193,194,195,197,199,206,207,209,210,211,215,216,219,220,221,222,224,225,227,229,231,232,233,234,235,236,237,238,239,240,241,242,243,245,246,247,248,249,250,251,252,254,255};
int purple4LEDs[] = {41,139,182 };
int yellow4LEDs[] = {26,34,130,137,205,230};
int red4LEDs[] = {57,122,212 };

void setup() {
  delay(1000);
  FastLED.addLeds<WS2811, DATA_PIN, GRB>(leds, NUM_LEDS);
  FastLED.clear();
  FastLED.setBrightness(10);
  delay(500);
}

void setLEDColors(int* LEDs, int numLEDs, CRGB color) {
  for (int i = 0; i < numLEDs; i++) {
    leds[LEDs[i]] = color;
  }
}

void loop() {
  // Set pattern one
  setLEDColors(greenLEDs, sizeof(greenLEDs) / sizeof(greenLEDs[0]), CRGB(0, 255, 0));
  setLEDColors(whiteLEDs, sizeof(whiteLEDs) / sizeof(whiteLEDs[0]), CRGB(255, 255, 255));
  setLEDColors(orangeLEDs, sizeof(orangeLEDs) / sizeof(orangeLEDs[0]), CRGB(204, 102, 0));
  setLEDColors(blueLEDs, sizeof(blueLEDs) / sizeof(blueLEDs[0]), CRGB(0, 0, 255));
  setLEDColors(purpleLEDs, sizeof(purpleLEDs) / sizeof(purpleLEDs[0]), CRGB(127, 0, 255));
  setLEDColors(yellowLEDs, sizeof(yellowLEDs) / sizeof(yellowLEDs[0]), CRGB(255, 255, 0));
  setLEDColors(redLEDs, sizeof(redLEDs) / sizeof(redLEDs[0]), CRGB(255, 0, 0));
  // Wait for 1 second
  FastLED.show();
  delay(2000);

  // Clear all LEDs
  FastLED.clear(); 

// Set pattern two
  setLEDColors(green2LEDs, sizeof(green2LEDs) / sizeof(green2LEDs[0]), CRGB(0, 255, 0));
  setLEDColors(white2LEDs, sizeof(white2LEDs) / sizeof(white2LEDs[0]), CRGB(255, 255, 255));
  setLEDColors(orange2LEDs, sizeof(orange2LEDs) / sizeof(orange2LEDs[0]), CRGB(204, 102, 0));
  setLEDColors(blue2LEDs, sizeof(blue2LEDs) / sizeof(blue2LEDs[0]), CRGB(0, 0, 255));
  setLEDColors(purple2LEDs, sizeof(purple2LEDs) / sizeof(purple2LEDs[0]), CRGB(127, 0, 255));
  setLEDColors(yellow2LEDs, sizeof(yellow2LEDs) / sizeof(yellow2LEDs[0]), CRGB(255, 255, 0));
  setLEDColors(red2LEDs, sizeof(red2LEDs) / sizeof(red2LEDs[0]), CRGB(255, 0, 0));
  // Wait for 1 second
  FastLED.show();
  delay(2000);

  // Clear all LEDs
  FastLED.clear(); 

  // Set pattern three
  setLEDColors(green3LEDs, sizeof(green3LEDs) / sizeof(green3LEDs[0]), CRGB(0, 255, 0));
  setLEDColors(white3LEDs, sizeof(white3LEDs) / sizeof(white3LEDs[0]), CRGB(255, 255, 255));
  setLEDColors(orange3LEDs, sizeof(orange3LEDs) / sizeof(orange3LEDs[0]), CRGB(204, 102, 0));
  setLEDColors(blue3LEDs, sizeof(blue3LEDs) / sizeof(blue3LEDs[0]), CRGB(0, 0, 255));
  setLEDColors(purple3LEDs, sizeof(purple3LEDs) / sizeof(purple3LEDs[0]), CRGB(127, 0, 255));
  setLEDColors(yellow3LEDs, sizeof(yellow3LEDs) / sizeof(yellow3LEDs[0]), CRGB(255, 255, 0));
  setLEDColors(red3LEDs, sizeof(red3LEDs) / sizeof(red3LEDs[0]), CRGB(255, 0, 0));
  // Wait for 1 second
  FastLED.show();
  delay(2000);

  // Clear all LEDs
  FastLED.clear(); 

// Set pattern four
  setLEDColors(green4LEDs, sizeof(green4LEDs) / sizeof(green4LEDs[0]), CRGB(0, 255, 0));
  setLEDColors(white4LEDs, sizeof(white4LEDs) / sizeof(white4LEDs[0]), CRGB(255, 255, 255));
  setLEDColors(orange4LEDs, sizeof(orange4LEDs) / sizeof(orange4LEDs[0]), CRGB(204, 102, 0));
  setLEDColors(blue4LEDs, sizeof(blue4LEDs) / sizeof(blue4LEDs[0]), CRGB(0, 0, 255));
  setLEDColors(purple4LEDs, sizeof(purple4LEDs) / sizeof(purple4LEDs[0]), CRGB(127, 0, 255));
  setLEDColors(yellow4LEDs, sizeof(yellow4LEDs) / sizeof(yellow4LEDs[0]), CRGB(255, 255, 0));
  setLEDColors(red4LEDs, sizeof(red4LEDs) / sizeof(red4LEDs[0]), CRGB(255, 0, 0));
  // Wait for 1 second
  FastLED.show();
  delay(2000);

  // Clear all LEDs
  FastLED.clear(); 



}

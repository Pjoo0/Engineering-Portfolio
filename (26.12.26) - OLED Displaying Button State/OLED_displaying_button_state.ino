#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

Adafruit_SSD1306 display(128, 64, &Wire, -1);

bool PreviousState = 0;

void setup() {

Serial.begin(9600);    
pinMode(13, INPUT_PULLDOWN);
pinMode(15, OUTPUT);

display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
display.clearDisplay();    
display.setTextSize(2);
display.setTextColor(WHITE);
display.setCursor(10,10);
display.println("False");
display.display();


}
 
void loop() {

if (digitalRead(13) == HIGH && PreviousState == 0) {

    display.clearDisplay();    
    display.setTextSize(2);
    display.setTextColor(WHITE);
    display.setCursor(10,10);
    display.println("True");
    display.display();
    
    digitalWrite(15, HIGH);
    Serial.println("The button is being pressed.");
    PreviousState = 1;
}

else if(digitalRead(13) == LOW && PreviousState == 1) {

    display.clearDisplay();    
    display.setTextSize(2);
    display.setTextColor(WHITE);
    display.setCursor(10,10);
    display.println("False");
    display.display();

    digitalWrite(15, LOW);
    Serial.println("Button No longer pressed.");
    PreviousState = 0;
}

}    

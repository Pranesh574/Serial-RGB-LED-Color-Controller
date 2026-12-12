const int RED_PIN   = 9;
const int GREEN_PIN = 10;
const int BLUE_PIN  = 11;

void setup() {
  Serial.begin(115200);
  pinMode(RED_PIN, OUTPUT);
  pinMode(GREEN_PIN, OUTPUT);
  pinMode(BLUE_PIN, OUTPUT);

  setColor(0, 0, 0); // Start OFF
  Serial.println("Ready! Send a Hex code (#FF00AA) or R,G,B (255,0,170):");
}

void loop() {
  if (Serial.available() > 0) {
    String input = Serial.readStringUntil('\n');
    input.trim(); // Remove spaces or newline characters
    if (input.length() == 0) return;

    int r = 0, g = 0, b = 0;

    // Case 1: Hex color code like #FF0055 or FF0055
    if (input.startsWith("#") || input.length() == 6) {
      if (input.startsWith("#")) input.remove(0, 1);

      if (input.length() == 6) {
        long hexValue = strtol(input.c_str(), NULL, 16);
        r = (hexValue >> 16) & 0xFF;
        g = (hexValue >> 8)  & 0xFF;
        b = hexValue & 0xFF;
        setColor(r, g, b);
        printFeedback(r, g, b);
      } else {
        Serial.println("Invalid Hex! Use 6 digits like #00FF88");
      }
    }
    // Case 2: Comma-separated R,G,B like 255,120,0
    else if (input.indexOf(',') > 0) {
      int firstComma  = input.indexOf(',');
      int secondComma = input.indexOf(',', firstComma + 1);

      if (secondComma > 0) {
        r = constrain(input.substring(0, firstComma).toInt(), 0, 255);
        g = constrain(input.substring(firstComma + 1, secondComma).toInt(), 0, 255);
        b = constrain(input.substring(secondComma + 1).toInt(), 0, 255);
        setColor(r, g, b);
        printFeedback(r, g, b);
      } else {
        Serial.println("Invalid RGB! Use R,G,B like 255,0,128");
      }
    } else {
      Serial.println("Unknown format. Try #FF0000 or 255,0,0");
    }
  }
}

void setColor(int r, int g, int b) {
  analogWrite(RED_PIN, r);
  analogWrite(GREEN_PIN, g);
  analogWrite(BLUE_PIN, b);
}

void printFeedback(int r, int g, int b) {
  Serial.print("LED set to -> R:");
  Serial.print(r);
  Serial.print(" G:");
  Serial.print(g);
  Serial.print(" B:");
  Serial.println(b);
}

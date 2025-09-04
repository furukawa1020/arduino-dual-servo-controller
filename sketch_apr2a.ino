#include <Servo.h>

Servo servo1;
Servo servo2;

void setup() {
  servo1.attach(10);  // 10番ピンに接続
  servo2.attach(11);  // 11番ピンに接続
}

void loop() {
  servo1.write(90);  // 両サーボを90度に移動
  servo2.write(90);
  delay(1000);       // 1秒待機
  
  servo1.write(0);   // 両サーボを0度に戻す
  servo2.write(0);
  delay(2000);       // 2秒待機
}


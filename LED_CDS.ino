// 定義引腳
const int sensorPin = A0; 
const int ledPin = 5;     

// 門檻值建議：
// 1. 先開啟「序列埠監控器」看看平常的數值（假設是 700）
// 2. 用手遮住光敏電阻，看數值掉到多少（假設掉到 300）
// 3. 將 threshold 設在兩者之間（例如 500）
int threshold = 500; 

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600); 
}

void loop() {
  int sensorValue = analogRead(sensorPin);
  
  Serial.print("Light Sensor Value: ");
  Serial.println(sensorValue);
  
  // 1. 手完全遮住 (假設數值掉到 80 以下)：固定亮燈
  if (sensorValue < 200) {
    digitalWrite(ledPin, LOW); 
  } 
  // 2. 手靠近中 (數值在 80 到 150 之間)：閃爍
  // 你現在的環境是 130-140，所以現在應該會開始閃爍！
  else if (sensorValue >= 200 && sensorValue <= 300) {
    digitalWrite(ledPin, LOW);  // 亮
    delay(100);                 // 閃爍速度
    digitalWrite(ledPin, HIGH); // 滅
    delay(100);
  } 
  // 3. 環境正常 (大於 150)：熄燈
  else {
    digitalWrite(ledPin, HIGH);
  }
}

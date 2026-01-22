
const int BUFFER_SIZE = 5;


int myBuffer[BUFFER_SIZE];
int head = 0;

void setup() {
  Serial.begin(115200);

  
  for(int i=0; i<BUFFER_SIZE; i++) {
    myBuffer[i] = 0;
  }
} 

void loop() {
  
  int randomData = random(0, 100); 


  myBuffer[head] = randomData;


  Serial.print("Buffer: [ ");
  
  for(int i=0; i<BUFFER_SIZE; i++) {
   
    if(i == head) {
      Serial.print("*"); 
    }
    
    Serial.print(myBuffer[i]);
    Serial.print(" ");
  }
  Serial.println("]");

 
  head++; 
  
 
  head = head % BUFFER_SIZE;

  delay(1000);
}
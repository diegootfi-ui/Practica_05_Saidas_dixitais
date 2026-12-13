/*Programa que me levou duas horas programar e duas semanas saber
como carallo se montaban os putos reles e as resistencias, habria
sido maravilloso saber esto antes do examen :(
Data: Diciembre 2026
*/

#define PrimerLED 12
#define numerodeLeds 6
int Motor = PrimerLED - numerodeLeds;
  int tiempoEspera = 500;
void setup()
{
  for (int i = PrimerLED; i > numerodeLeds; i --){
    pinMode(i, OUTPUT);
  }
  pinMode(Motor, OUTPUT);
  Serial.begin(9600);
  Serial.println("Seleccione ON, ECO01, ECO02.");
  Serial.println("Pulse OFF para detener");
}
void loop()
{
  if (Serial.available()){
    String orde = Serial.readString();
    if (orde == "ON"){
      Serial.println("Encendido.");
      Arrancar();
    }
    else if (orde == "ECO01"){
      Serial.println("Iniciando ECO01.");
      ModoECO01();
    }
    else if (orde == "ECO02"){
      Serial.println("Iniciando ECO02.");
      ModoECO02();
    }
    else {
      Serial.println("Deteniendo");
      Apagando();
    }
  }  
}
void Arrancar(){
  int i = PrimerLED;
  while (i > numerodeLeds){  
  	digitalWrite(i, HIGH);
    delay(tiempoEspera);
    i--;
  }
  digitalWrite(Motor, HIGH);
}
void ModoECO01(){
  int i = PrimerLED;
  while (i > numerodeLeds){
    if (i % 2 == 1){  
  	  digitalWrite(i, HIGH);
    }
    else {
      digitalWrite(i, LOW);
    }
    i--;  
  }
  digitalWrite(Motor, HIGH);
}

void ModoECO02(){
  int i = PrimerLED;
  while (i > numerodeLeds){
    if (i % 2 == 0){  
  	  digitalWrite(i, HIGH);
    }
    else {
      digitalWrite(i, LOW);
    }
    i--;  
  }
  digitalWrite(Motor, HIGH);
}

void Apagando(){
  int i = PrimerLED;
  while (i > numerodeLeds){  
  	digitalWrite(i, LOW);
    delay(tiempoEspera);
    i--;
  }
  digitalWrite(Motor, LOW);
}
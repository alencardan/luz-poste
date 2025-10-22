int dados = 0;
int valor;
void setup()
{
  pinMode (10, OUTPUT);
}

void loop()
{
  valor=analogRead (dados);//LEITURA DO PINO A0
  
  if(valor<512)digitalWrite(10,HIGH);
  else digitalWrite(10,LOW);
}
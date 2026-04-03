void setup() {
  // put your setup code here, to run once:
knop1 = D2;
knop2= D3;
pinMode(2, INPUT_PULLUP);
pinMode(3, INPUT_PULLUP);
Waarde1= float;
Waarde2= float;
}

void loop() {
  // put your main code here, to run repeatedly:
Waarde1=digitalRead(knop1);
Waarde2=digitalRead(knop2);
if (Waarde1 != 0){
  digitalWrite("De garage wordt geopend")
}
if (Waarde2 != 0){
  digitalWrite("De garage wordt gesloten")
}
}

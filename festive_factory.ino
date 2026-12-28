#include <M5Unified.h>
#include <Preferences.h>


auto& d = M5.Display;

int BLUE1 = 0x5D9F;
int GREY1 = 0xC618;

M5Canvas canvas(&d);


Preferences prefs;

float s[10];
int x[10];
int y[10];
int r[10];
unsigned long upgradeTime = -6000;
int n = 0;
int c = 0;
int a = 1;  // per present
int p = 1;  // presents on conveyor
int k = 1;  // conveyor speed
int m = 70;
int g = 90;
int l = 98;



int selUpgrade = 0;
bool menuOpen = false;
bool perPresent = false;
bool conveyor = false;
bool speed = false;
bool luck = false;
bool luck2 = false;
bool win = false;
int q = 0;
int w = 0;
int e = 0;

void drawUpgrades() {
  canvas.fillRoundRect(150, 0, 60, 15, 5, GREEN);
  canvas.fillRect(150, 0, 60, 7, GREEN);
  canvas.setCursor(155, 5);
  canvas.setTextColor(RED);
  canvas.print("UPGRADES");
}
void drawDropper() {
  canvas.fillRect(10, 0, 65, 10, RED);
  canvas.fillRect(10, 0, 65, 30, WHITE);
  canvas.fillRect(5, 30, 75, 10, RED);
  canvas.fillRect(10, 10, 65, 10, RED);
}
void drawPresent(int i) {
  canvas.fillRect(x[i], y[i], 30, 30, RED);
  canvas.fillRect(x[i] + 12, y[i], 7, 30, GREEN);
  canvas.fillRect(x[i], y[i] + 12, 30, 7, GREEN);
  canvas.drawCircle(x[i] + 6, y[i] - 3, 5, GREEN);
  canvas.drawCircle(x[i] + 6, y[i] - 4, 5, GREEN);
  canvas.drawCircle(x[i] + 7, y[i] - 4, 5, GREEN);
  canvas.drawCircle(x[i] + 7, y[i] - 3, 5, GREEN);
  canvas.drawCircle(x[i] + 8, y[i] - 4, 5, GREEN);
  canvas.drawCircle(x[i] + 9, y[i] - 4, 5, GREEN);
  canvas.drawCircle(x[i] + 19, y[i] - 5, 5, GREEN);
  canvas.drawCircle(x[i] + 20, y[i] - 5, 5, GREEN);
  canvas.drawCircle(x[i] + 21, y[i] - 5, 5, GREEN);
  canvas.drawCircle(x[i] + 22, y[i] - 5, 5, GREEN);
  canvas.drawCircle(x[i] + 23, y[i] - 5, 5, GREEN);
}
void drawPresentRare(int i) {
  canvas.fillRect(x[i], y[i], 45, 30, BLUE);
  canvas.fillRect(x[i] + 12, y[i], 7, 30, YELLOW);
  canvas.fillRect(x[i], y[i] + 12, 45, 7, YELLOW);
  canvas.drawCircle(x[i] + 6, y[i] - 3, 5, YELLOW);
  canvas.drawCircle(x[i] + 6, y[i] - 4, 5, YELLOW);
  canvas.drawCircle(x[i] + 7, y[i] - 4, 5, YELLOW);
  canvas.drawCircle(x[i] + 7, y[i] - 3, 5, YELLOW);
  canvas.drawCircle(x[i] + 8, y[i] - 4, 5, YELLOW);
  canvas.drawCircle(x[i] + 9, y[i] - 4, 5, YELLOW);
  canvas.drawCircle(x[i] + 19, y[i] - 5, 5, YELLOW);
  canvas.drawCircle(x[i] + 20, y[i] - 5, 5, YELLOW);
  canvas.drawCircle(x[i] + 21, y[i] - 5, 5, YELLOW);
  canvas.drawCircle(x[i] + 22, y[i] - 5, 5, YELLOW);
  canvas.drawCircle(x[i] + 23, y[i] - 5, 5, YELLOW);
}

void drawPresentMythic(int i) {
  canvas.fillCircle(x[i] + 15, y[i], 10, YELLOW);
  canvas.fillCircle(x[i] + 7, y[i] + 10, 15, YELLOW);
  canvas.fillTriangle(
    x[i] + 24, y[i] - 3,
    x[i] + 24, y[i] + 3,
    x[i] + 34, y[i],
    ORANGE);
  canvas.fillTriangle(
    x[i] + 15, y[i] - 3,
    x[i] + 15, y[i] + 23,
    x[i] - 15, y[i] - 3,
    YELLOW);
  canvas.fillTriangle(
    x[i] + 15, y[i] - 3,
    x[i] + 15, y[i] + 23,
    x[i] - 12, y[i] - 6,
    YELLOW);
  canvas.fillCircle(x[i] + 15, y[i] - 6, 2, BLACK);
}

void drawPresentLegendary(int i) {
  canvas.fillRect(x[i], y[i], 20, 6, YELLOW);
  canvas.fillRect(x[i] + 22, y[i] + 5, 12, 1, DARKGREY);
  canvas.fillRoundRect(x[i], y[i], 7, 25, 2, YELLOW);
  canvas.fillRoundRect(x[i], y[i] + 20, 17, 7, 3, YELLOW);
  canvas.drawCircle(x[i] + 8, y[i] + 8, 4, YELLOW);

  canvas.fillRoundRect(x[i], y[i] + 1, 30, 7, 3, YELLOW);
  canvas.fillRect(x[i] + 12, y[i] - 1, 5, 10, PURPLE);
  canvas.drawCircle(x[i] + 6, y[i] - 4, 5, PURPLE);
  canvas.drawCircle(x[i] + 6, y[i] - 5, 5, PURPLE);
  canvas.drawCircle(x[i] + 7, y[i] - 5, 5, PURPLE);
  canvas.drawCircle(x[i] + 7, y[i] - 4, 5, PURPLE);
  canvas.drawCircle(x[i] + 8, y[i] - 5, 5, PURPLE);
  canvas.drawCircle(x[i] + 9, y[i] - 5, 5, PURPLE);
  canvas.drawCircle(x[i] + 19, y[i] - 6, 5, PURPLE);
  canvas.drawCircle(x[i] + 20, y[i] - 6, 5, PURPLE);
  canvas.drawCircle(x[i] + 21, y[i] - 6, 5, PURPLE);
  canvas.drawCircle(x[i] + 22, y[i] - 6, 5, PURPLE);
  canvas.drawCircle(x[i] + 23, y[i] - 6, 5, PURPLE);
}
void drawConveyor() {
  canvas.fillRect(0, 115, 250, 60, GREY1);

  canvas.drawCircle(5, 120, 7, DARKGREY);
  canvas.drawCircle(5, 120, 8, DARKGREY);
  canvas.drawCircle(5, 120, 9, DARKGREY);
  canvas.drawCircle(5, 120, 10, DARKGREY);


  canvas.drawCircle(25, 120, 7, DARKGREY);
  canvas.drawCircle(25, 120, 8, DARKGREY);
  canvas.drawCircle(25, 120, 9, DARKGREY);
  canvas.drawCircle(25, 120, 10, DARKGREY);

  canvas.drawCircle(45, 120, 7, DARKGREY);
  canvas.drawCircle(45, 120, 8, DARKGREY);
  canvas.drawCircle(45, 120, 9, DARKGREY);
  canvas.drawCircle(45, 120, 10, DARKGREY);

  canvas.drawCircle(65, 120, 7, DARKGREY);
  canvas.drawCircle(65, 120, 8, DARKGREY);
  canvas.drawCircle(65, 120, 9, DARKGREY);
  canvas.drawCircle(65, 120, 10, DARKGREY);

  canvas.drawCircle(85, 120, 7, DARKGREY);
  canvas.drawCircle(85, 120, 8, DARKGREY);
  canvas.drawCircle(85, 120, 9, DARKGREY);
  canvas.drawCircle(85, 120, 10, DARKGREY);

  canvas.drawCircle(105, 120, 7, DARKGREY);
  canvas.drawCircle(105, 120, 8, DARKGREY);
  canvas.drawCircle(105, 120, 9, DARKGREY);
  canvas.drawCircle(105, 120, 10, DARKGREY);

  canvas.drawCircle(125, 120, 7, DARKGREY);
  canvas.drawCircle(125, 120, 8, DARKGREY);
  canvas.drawCircle(125, 120, 9, DARKGREY);
  canvas.drawCircle(125, 120, 10, DARKGREY);

  canvas.drawCircle(145, 120, 7, DARKGREY);
  canvas.drawCircle(145, 120, 8, DARKGREY);
  canvas.drawCircle(145, 120, 9, DARKGREY);
  canvas.drawCircle(145, 120, 10, DARKGREY);

  canvas.drawCircle(165, 120, 7, DARKGREY);
  canvas.drawCircle(165, 120, 8, DARKGREY);
  canvas.drawCircle(165, 120, 9, DARKGREY);
  canvas.drawCircle(165, 120, 10, DARKGREY);

  canvas.drawCircle(185, 120, 7, DARKGREY);
  canvas.drawCircle(185, 120, 8, DARKGREY);
  canvas.drawCircle(185, 120, 9, DARKGREY);
  canvas.drawCircle(185, 120, 10, DARKGREY);

  canvas.drawCircle(205, 120, 7, DARKGREY);
  canvas.drawCircle(205, 120, 8, DARKGREY);
  canvas.drawCircle(205, 120, 9, DARKGREY);
  canvas.drawCircle(205, 120, 10, DARKGREY);

  canvas.drawCircle(225, 120, 7, DARKGREY);
  canvas.drawCircle(225, 120, 8, DARKGREY);
  canvas.drawCircle(225, 120, 9, DARKGREY);
  canvas.drawCircle(225, 120, 10, DARKGREY);

  canvas.drawCircle(245, 120, 7, DARKGREY);
  canvas.drawCircle(245, 120, 8, DARKGREY);
  canvas.drawCircle(245, 120, 9, DARKGREY);
  canvas.drawCircle(245, 120, 10, DARKGREY);
}

void drawUpgradesPage2() {
  canvas.fillScreen(WHITE);

  canvas.fillRoundRect(0, 0, 240, 20, 4, MAGENTA);
  canvas.fillRect(0, 0, 250, 10, MAGENTA);
  canvas.setTextColor(BLACK);
  canvas.setCursor(10, 5);
  canvas.print("UPGRADES  Page: 2 ");
  canvas.print(c);
  canvas.print(" presents made");

  canvas.fillRoundRect(10, 25, 160, 30, 3, RED);
  if (selUpgrade == 4) {
    canvas.fillRoundRect(10, 25, 160, 30, 3, GREEN);
  }
  canvas.fillRoundRect(10, 65, 160, 30, 3, RED);
  if (selUpgrade == 5) {
    canvas.fillRoundRect(10, 65, 160, 30, 3, GREEN);
  }
  canvas.fillRoundRect(10, 100, 160, 30, 3, RED);
  if (selUpgrade == 6) {
    canvas.fillRoundRect(10, 100, 160, 30, 3, GREEN);
  }
  canvas.drawRoundRect(10, 25, 160, 30, 2, BLACK);
  canvas.drawRoundRect(10, 65, 160, 30, 2, BLACK);
  canvas.drawRoundRect(10, 100, 160, 30, 2, BLACK);

  canvas.setCursor(15, 30);
  canvas.setTextColor(BLACK);
  canvas.print("200 Presents:");
  canvas.setCursor(15, 40);
  canvas.print("Luck 1");

  canvas.setCursor(15, 70);
  canvas.print("300 Presents:");
  canvas.setCursor(25, 80);
  canvas.print("Luck 2");

  canvas.setCursor(15, 105);
  canvas.print("10,000 Presents:");
  canvas.setCursor(15, 115);
  canvas.print("Win the Game!");

  canvas.fillRoundRect(195, 30, 40, 20, 3, MAGENTA);
  canvas.fillRoundRect(195, 70, 40, 20, 3, MAGENTA);
  canvas.fillRoundRect(195, 105, 40, 20, 3, MAGENTA);

  canvas.setCursor(200, 35);
  if (luck == true) canvas.print("1");
  else canvas.print("0");
  canvas.print("/ 1");
  canvas.setCursor(200, 75);
  if (luck2 == true) canvas.print("1");
  else canvas.print("0");
  canvas.print("/ 1");
  canvas.setCursor(200, 110);

  canvas.print("/ 1");
}

void drawUpgradesPage() {
  canvas.fillScreen(WHITE);

  canvas.fillRoundRect(0, 0, 240, 20, 4, MAGENTA);
  canvas.fillRect(0, 0, 250, 10, MAGENTA);
  canvas.setTextColor(BLACK);
  canvas.setCursor(10, 5);
  canvas.print("UPGRADES  Page: 1 ");
  canvas.print(c);
  canvas.print(" presents made");

  canvas.fillRoundRect(10, 25, 160, 30, 3, RED);
  if (selUpgrade == 1) {
    canvas.fillRoundRect(10, 25, 160, 30, 3, GREEN);
  }
  canvas.fillRoundRect(10, 65, 160, 30, 3, RED);
  if (selUpgrade == 2) {
    canvas.fillRoundRect(10, 65, 160, 30, 3, GREEN);
  }
  canvas.fillRoundRect(10, 100, 160, 30, 3, RED);
  if (selUpgrade == 3) {
    canvas.fillRoundRect(10, 100, 160, 30, 3, GREEN);
  }
  canvas.drawRoundRect(10, 25, 160, 30, 2, BLACK);
  canvas.drawRoundRect(10, 65, 160, 30, 2, BLACK);
  canvas.drawRoundRect(10, 100, 160, 30, 2, BLACK);

  canvas.setCursor(15, 30);
  canvas.setTextColor(BLACK);
  canvas.print("30 Presents:");
  canvas.setCursor(15, 40);
  canvas.print("+1 presents per click!");

  canvas.setCursor(15, 70);
  canvas.print("60 Presents:");
  canvas.setCursor(25, 80);
  canvas.print("+1 presents on conveyor!");

  canvas.setCursor(15, 105);
  canvas.print("100 Presents:");
  canvas.setCursor(15, 115);
  canvas.print("+1 speed on conveyor!");

  canvas.fillRoundRect(195, 30, 40, 20, 3, MAGENTA);
  canvas.fillRoundRect(195, 70, 40, 20, 3, MAGENTA);
  canvas.fillRoundRect(195, 105, 40, 20, 3, MAGENTA);

  canvas.setCursor(200, 35);
  canvas.print(q);
  canvas.print("/ 20");
  canvas.setCursor(200, 75);
  canvas.print(w);
  canvas.print("/ 5");
  canvas.setCursor(200, 110);
  canvas.print(e);
  canvas.print("/ 5");
}

void drawWin() {
  canvas.fillRect(0, 0, 240, 135, WHITE);
  canvas.fillRect(0, 0, 20, 135, WHITE);
  canvas.fillRect(20, 0, 20, 135, RED);
  canvas.fillRect(40, 0, 20, 135, WHITE);
  canvas.fillRect(60, 0, 20, 135, RED);
  canvas.fillRect(80, 0, 20, 135, WHITE);
  canvas.fillRect(100, 0, 20, 135, RED);
  canvas.fillRect(120, 0, 20, 135, WHITE);
  canvas.fillRect(140, 0, 20, 135, RED);
  canvas.fillRect(160, 0, 20, 135, WHITE);
  canvas.fillRect(180, 0, 20, 135, RED);
  canvas.fillRect(200, 0, 20, 135, WHITE);
  canvas.fillRect(220, 0, 20, 135, RED);
  canvas.fillRect(240, 0, 20, 135, WHITE);
  canvas.fillRoundRect(40, 50, 160, 35, 3, MAGENTA);
  canvas.setTextSize(1);
  canvas.setTextColor(BLACK);
  canvas.setCursor(45, 60);
  canvas.print("YOU WIN!");
  canvas.setCursor(45, 70);
  canvas.print("You made so many presents!");
  canvas.setTextSize(1);
}


void setup() {
  prefs.begin("factory", false);
  c = prefs.getInt("c", 0);
  a = prefs.getInt("a", 1);
  p = prefs.getInt("p", 1);
  k = prefs.getInt("k", 1);
  q = prefs.getInt("q", 0);
  w = prefs.getInt("w", 0);
  e = prefs.getInt("e", 0);
  m = prefs.getInt("m", 70);
  g = prefs.getInt("g", 90);
  l = prefs.getInt("l", 98);


  M5.begin();
  canvas.createSprite(240, 135);
  canvas.fillScreen(BLUE1);
  d.setRotation(1);
  M5.Display.setBrightness(50);
  drawConveyor();
  canvas.pushSprite(0, 0);
}

void loop() {
  M5.update();

  if (q == 20) perPresent = true;  // per present
  if (w == 5) conveyor = true;     // presents on conveyor
  if (e == 5) speed = true;        // conveyor speed
  if (M5.BtnB.wasPressed()) {
    upgradeTime = millis();
  }
  bool menuOpen = millis() - upgradeTime < 5000;
  if (M5.BtnA.wasPressed() && !menuOpen) {


    x[n] = 30;
    y[n] = 0;
    s[n] = 0;
    r[n] = random(100);
    n = n + 1;
  }
  canvas.fillScreen(BLUE1);
  drawConveyor();
  drawUpgrades();
  for (int i = 0; i < n; i++) {
    if (n > p) n = p;

    s[i] = s[i] + 0.1;
    y[i] = s[i] + y[i];
    if (y[i] >= 80) y[i] = 80;
    if (y[i] >= 80) x[i] = x[i] + k;
    //how rare vvv
    if (r[i] <= m) drawPresent(i);
    if (r[i] > m && r[i] < g) drawPresentRare(i);
    if (r[i] > g && r[i] < l) drawPresentMythic(i);
    if (r[i] >= l) drawPresentLegendary(i);


    if (x[i] >= 240 && x[i] <= 240 && r[i] <= m) {  //present
      x[i] = x[n - 1];
      s[i] = s[n - 1];
      y[i] = y[n - 1];
      r[i] = r[n - 1];
      c = c + a;
      prefs.putInt("c", c);
      n = n - 1;
    }
    if (x[i] >= 240 && x[i] <= 240 && r[i] > m && r[i] < g) {  //rare
      x[i] = x[n - 1];
      s[i] = s[n - 1];
      y[i] = y[n - 1];
      r[i] = r[n - 1];
      c = c + a * 2;
      prefs.putInt("c", c);
      n = n - 1;
    }
    if (x[i] >= 240 && x[i] <= 240 && r[i] > g && r[i] < l) {  // mythic
      x[i] = x[n - 1];
      s[i] = s[n - 1];
      y[i] = y[n - 1];
      r[i] = r[n - 1];
      c = c + a * 5;
      prefs.putInt("c", c);
      n = n - 1;
    }
    if (x[i] >= 240 && x[i] <= 240 && r[i] >= l) {  // legendary
      x[i] = x[n - 1];
      s[i] = s[n - 1];
      y[i] = y[n - 1];
      r[i] = r[n - 1];
      c = c + a * 10;
      prefs.putInt("c", c);
      n = n - 1;
    }
  }

  drawDropper();
  canvas.setTextColor(WHITE);
  canvas.setCursor(15, 11);
  canvas.println("Presents: ");
  canvas.setCursor(12, 21);
  canvas.setTextColor(RED);
  canvas.println(c);

  if (menuOpen) {
    canvas.drawRect(0, 0, 135, 240, WHITE);
    drawUpgradesPage();
    if (M5.BtnB.wasPressed() && menuOpen) { selUpgrade = selUpgrade + 1; }
    if (selUpgrade > 6 && menuOpen) selUpgrade = 1;

    if (selUpgrade == 1 && c >= 30 && M5.BtnA.wasPressed() && menuOpen && perPresent == false) {
      c = c - 30;
      prefs.putInt("c", c);
      a = a + 1;
      prefs.putInt("a", a);
      q = q + 1;
      prefs.putInt("q", q);
    }
    if (selUpgrade == 2 && c >= 60 && M5.BtnA.wasPressed() && menuOpen && conveyor == false) {
      c = c - 60;
      prefs.putInt("c", c);
      p = p + 1;
      prefs.putInt("p", p);
      w = w + 1;
      prefs.putInt("w", w);
    }
    if (selUpgrade == 3 && c >= 100 && M5.BtnA.wasPressed() && menuOpen && speed == false) {  // buy conveyor speed
      c = c - 100;
      prefs.putInt("c", c);
      k = k + 1;
      prefs.putInt("k", k);
      e = e + 1;
      prefs.putInt("e", e);
    }
    if (selUpgrade == 4) drawUpgradesPage2();
    if (selUpgrade == 5) drawUpgradesPage2();
    if (selUpgrade == 6) drawUpgradesPage2();

    if (selUpgrade == 4 && c >= 200 && M5.BtnA.wasPressed() && menuOpen && luck == false) {  // buy luck 1
      c = c - 200;
      prefs.putInt("c", c);
      m = 60;
      prefs.putInt("m", m);
      g = 85;
      prefs.putInt("g", g);
      l = 96;
      prefs.putInt("l", l);
      luck = true;
    }
    if (m <= 60) luck = true;

    if (selUpgrade == 5 && c >= 300 && M5.BtnA.wasPressed() && menuOpen && luck2 == false) {  // buy luck 2
      c = c - 300;
      prefs.putInt("c", c);
      m = 50;
      prefs.putInt("m", m);
      g = 75;
      prefs.putInt("g", g);
      l = 92;
      prefs.putInt("l", l);
      luck = true;
    }
    if (m <= 50) luck2 = true;
    if (selUpgrade == 6 && c >= 10000 && M5.BtnA.wasPressed() && menuOpen) {
      c = c - 10000;
      win = true;
    }
  if (win == true) 
  drawWin();
}
  canvas.pushSprite(0, 0);
  return;
}

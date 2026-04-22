// Frequencies (in Hz) of our piano keys
#define KEY_C 262
#define KEY_D 294
#define KEY_E 330
#define KEY_F 349
#define KEY_G 392

// Note definitions
#define NOTE_B0  31
#define NOTE_C1  33
#define NOTE_CS1 35
#define NOTE_D1  37
#define NOTE_DS1 39
#define NOTE_E1  41
#define NOTE_F1  44
#define NOTE_FS1 46
#define NOTE_G1  49
#define NOTE_GS1 52
#define NOTE_A1  55
#define NOTE_AS1 58
#define NOTE_B1  62
#define NOTE_C2  65
#define NOTE_CS2 69
#define NOTE_D2  73
#define NOTE_DS2 78
#define NOTE_E2  82
#define NOTE_F2  87
#define NOTE_FS2 93
#define NOTE_G2  98
#define NOTE_GS2 104
#define NOTE_A2  110
#define NOTE_AS2 117
#define NOTE_B2  123
#define NOTE_C3  131
#define NOTE_CS3 139
#define NOTE_DB3 139
#define NOTE_D3  147
#define NOTE_DS3 156
#define NOTE_EB3 156
#define NOTE_E3  165
#define NOTE_F3  175
#define NOTE_FS3 185
#define NOTE_G3  196
#define NOTE_GS3 208
#define NOTE_A3  220
#define NOTE_AS3 233
#define NOTE_B3  247
#define NOTE_C4  262
#define NOTE_CS4 277
#define NOTE_D4  294
#define NOTE_DS4 311
#define NOTE_E4  330
#define NOTE_F4  349
#define NOTE_FS4 370
#define NOTE_G4  392
#define NOTE_GS4 415
#define NOTE_A4  440
#define NOTE_AS4 466
#define NOTE_B4  494
#define NOTE_C5  523
#define NOTE_CS5 554
#define NOTE_D5  587
#define NOTE_DS5 622
#define NOTE_E5  659
#define NOTE_F5  698
#define NOTE_FS5 740
#define NOTE_G5  784
#define NOTE_GS5 831
#define NOTE_A5  880
#define NOTE_AS5 932
#define NOTE_B5  988
#define NOTE_C6  1047
#define NOTE_CS6 1109
#define NOTE_D6  1175
#define NOTE_DS6 1245
#define NOTE_E6  1319
#define NOTE_F6  1397
#define NOTE_FS6 1480
#define NOTE_G6  1568
#define NOTE_GS6 1661
#define NOTE_A6  1760
#define NOTE_AS6 1865
#define NOTE_B6  1976
#define NOTE_C7  2093
#define NOTE_CS7 2217
#define NOTE_D7  2349
#define NOTE_DS7 2489
#define NOTE_E7  2637
#define NOTE_F7  2794
#define NOTE_FS7 2960
#define NOTE_G7  3136
#define NOTE_GS7 3322
#define NOTE_A7  3520
#define NOTE_AS7 3729
#define NOTE_B7  3951
#define NOTE_C8  4186
#define NOTE_CS8 4435
#define NOTE_D8  4699
#define NOTE_DS8 4978
#define REST     0

const int LED_BUTTON_PIN = 7;
const int MUSIC_BUTTON_PIN = 8;
const int COPPER_WIRE_PIN = A0;
const int MODE_BUTTON_PIN = A1;
const int PHOTOCELL_PIN = A2;

const int RGB_RED_PIN = 6;
const int RGB_BLUE_PIN = 5;
const int RGB_GREEN_PIN = 3;

const boolean COMMON_ANODE = false; 
const int MAX_COLOR_VALUE = 255;

const int COLOR_FADE_INTERVAL = 20;
const int BUTTON_CHECK_INTERVAL = 50;
const int DEBOUNCE_MS = 200;

unsigned long _lastColorUpdate = 0;
unsigned long _lastButtonCheck = 0;
unsigned long _lastModeButtonPressTime = 0;
unsigned long _lastCopperButtonPressTime = 0;

const int POT_PIN = A3;
const int PIEZO_PIN = 9;

int _currentMode = 1;
bool _lastModeButtonState = false;
bool _lastCopperButtonState = false;

// ---- SONG 1: Never Gonna Give You Up ----
int _rickMelody[] = {
  NOTE_A4, REST, NOTE_B4, REST, NOTE_C5, REST, NOTE_A4, REST,
  NOTE_D5, REST, NOTE_E5, REST, NOTE_D5, REST,
  NOTE_G4, NOTE_A4, NOTE_C5, NOTE_A4, NOTE_E5, NOTE_E5, REST,
  NOTE_D5, REST,
  NOTE_G4, NOTE_A4, NOTE_C5, NOTE_A4, NOTE_D5, NOTE_D5, REST,
  NOTE_C5, REST, NOTE_B4, NOTE_A4, REST,
  NOTE_G4, NOTE_A4, NOTE_C5, NOTE_A4, NOTE_C5, NOTE_D5, REST,
  NOTE_B4, NOTE_A4, NOTE_G4, REST, NOTE_G4, REST, NOTE_D5, REST, NOTE_C5, REST,
  NOTE_G4, NOTE_A4, NOTE_C5, NOTE_A4, NOTE_E5, NOTE_E5, REST,
  NOTE_D5, REST,
  NOTE_G4, NOTE_A4, NOTE_C5, NOTE_A4, NOTE_G5, NOTE_B4, REST,
  NOTE_C5, REST, NOTE_B4, NOTE_A4, REST,
  NOTE_G4, NOTE_A4, NOTE_C5, NOTE_A4, NOTE_C5, NOTE_D5, REST,
  NOTE_B4, NOTE_A4, NOTE_G4, REST, NOTE_G4, REST, NOTE_D5, REST, NOTE_C5, REST,
  NOTE_C5, REST, NOTE_D5, REST, NOTE_G4, REST, NOTE_D5, REST, NOTE_E5, REST,
  NOTE_G5, NOTE_F5, NOTE_E5, REST,
  NOTE_C5, REST, NOTE_D5, REST, NOTE_G4, REST
};
int _rickDurations[] = {
  8, 8, 8, 8, 8, 8, 8, 4,
  8, 8, 8, 8, 2, 2,
  8, 8, 8, 8, 2, 8, 8,
  2, 8,
  8, 8, 8, 8, 2, 8, 8,
  4, 8, 8, 8, 8,
  8, 8, 8, 8, 2, 8, 8,
  2, 8, 4, 8, 8, 8, 8, 8, 1, 4,
  8, 8, 8, 8, 2, 8, 8,
  2, 8,
  8, 8, 8, 8, 2, 8, 8,
  2, 8, 8, 8, 8,
  8, 8, 8, 8, 2, 8, 8,
  4, 8, 3, 8, 8, 8, 8, 8, 1, 4,
  2, 6, 2, 6, 4, 4, 2, 6, 2, 3,
  8, 8, 8, 8,
  2, 6, 2, 6, 2, 1
};
const int RICK_SIZE = sizeof(_rickDurations) / sizeof(int);

// ---- SONG 2: Zelda's Lullaby ----
int _zeldaMelody[] = {
  NOTE_E4, NOTE_G4,
  NOTE_D4, NOTE_C4, NOTE_D4,
  NOTE_E4, NOTE_G4,
  NOTE_D4,
  NOTE_E4, NOTE_G4,
  NOTE_D5, NOTE_C5,
  NOTE_G4, NOTE_F4, NOTE_E4,
  NOTE_D4,
  NOTE_E4, NOTE_G4,
  NOTE_D4, NOTE_C4, NOTE_D4,
  NOTE_E4, NOTE_G4,
  NOTE_D4,
  NOTE_E4, NOTE_G4,
  NOTE_D5, NOTE_C5,
  NOTE_G4, NOTE_F4, NOTE_E4,
  NOTE_F4, NOTE_E4, NOTE_C4,
  NOTE_F4, NOTE_E4, NOTE_D4,
  NOTE_E4, NOTE_D4, NOTE_A3,
  NOTE_G4, NOTE_F4, NOTE_E4,
  NOTE_F4, NOTE_E4, NOTE_C4, NOTE_F4,
  NOTE_C5
};
int _zeldaDurations[] = {
  2, 4,
  2, 8, 8,
  2, 4,
  2,
  2, 4,
  2, 4,
  2, 8, 8,
  2,
  2, 4,
  2, 8, 8,
  2, 4,
  2,
  2, 4,
  2, 4,
  2, 8, 8,
  8, 8, 2,
  2, 8, 8,
  2, 8, 8,
  2, 8, 8,
  8, 8, 4, 4,
  2
};
const int ZELDA_SIZE = sizeof(_zeldaDurations) / sizeof(int);

// ---- SONG 3: Memories (Maroon 5) ----
int _memoriesMelody[] = {
  REST, NOTE_E5, NOTE_D5, NOTE_C5, NOTE_B4, NOTE_A4, NOTE_G4, NOTE_A4, NOTE_B4,
  NOTE_G5, NOTE_E5, NOTE_F5, NOTE_G5, NOTE_E5, NOTE_F5, NOTE_G5, REST,
  NOTE_E5, NOTE_C5, NOTE_D5, NOTE_E5, NOTE_C5, NOTE_D5, NOTE_E5, NOTE_C5, NOTE_D5, NOTE_E5, NOTE_D5, NOTE_C5,
  NOTE_A4, NOTE_A4, REST, NOTE_A4, NOTE_A4, NOTE_G4, NOTE_A4, NOTE_G4, NOTE_G4, REST, NOTE_G4,
  NOTE_A4, NOTE_A4, NOTE_A4, NOTE_A4, NOTE_C5, NOTE_B4,
  NOTE_G5, NOTE_E5, NOTE_F5, NOTE_G5, NOTE_E5, NOTE_F5, NOTE_G5,
  NOTE_E5, NOTE_C5, NOTE_D5, NOTE_E5, NOTE_C5, NOTE_D5, NOTE_E5, NOTE_C5, NOTE_D5, NOTE_E5, NOTE_D5, NOTE_C5,
  NOTE_A4, NOTE_A4, REST, NOTE_A4, NOTE_A4, NOTE_G4, NOTE_A4, NOTE_G4, NOTE_G4, REST, NOTE_G4, NOTE_G4,
  NOTE_A4, NOTE_A4, NOTE_A4, REST, NOTE_A4, NOTE_C5, NOTE_B4, NOTE_B4, NOTE_B4, NOTE_B4, NOTE_C5, REST,
  REST
};
int _memoriesDurations[] = {
  4, 2, 2, 2, 2, 2, 2, 2, 4,
  4, 8, 8, 4, 8, 8, 2, 2,
  4, 8, 8, 4, 8, 8, 4, 8, 8, 4, 8, 8,
  4, 8, 8, 4, 8, 8, 8, 8, 2, 8, 8,
  8, 8, 4, 4, 4, 1,
  4, 8, 8, 4, 8, 8, 1,
  4, 8, 8, 4, 8, 8, 4, 8, 8, 4, 8, 8,
  4, 8, 8, 4, 8, 8, 8, 8, 4, 4, 8, 8,
  8, 8, 8, 8, 4, 4, 8, 8, 4, 4, 8, 8,
  1
};
const int MEMORIES_SIZE = sizeof(_memoriesDurations) / sizeof(int);

// ---- SCENE DEFINITIONS ----
int blueSkiesScene[][3] = {
  {255, 50, 100},   // light rose
  {255, 30, 80},    // mid rose
  {220, 10, 60}     // deep rose
};

int sunsetScene[][3] = {
  {255, 30, 0},
  {255, 5, 0},
  {255, 0, 0}
};

int greeneryScene[][3] = {
  {100, 255, 100},
  {30, 200, 30},
  {0, 255, 0}
};

// ---- MODE 3 crossfade — same for all songs ----
int mode3Scene[][3] = {
  {100, 0, 255},
  {255, 50, 0},
  {0, 100, 255},
  {255, 50, 0}
};
const int MODE3_SCENE_LENGTH = 4;

int _mode3R, _mode3G, _mode3B;
int _mode3TargetR, _mode3TargetG, _mode3TargetB;
int _mode3ColorIndex = 0;
int _mode3NextColorIndex = 1;
unsigned long _lastMode3ColorUpdate = 0;
const int MODE3_FADE_INTERVAL = 30;
const int MODE3_FADE_STEP = 1;

const int SCENE_LENGTHS[] = {3, 3, 3};
const int NUM_SCENES = 3;

int _currentScene = 0;
int _currentColorIndex = 0;
int _nextColorIndex = 1;

int _currentR, _currentG, _currentB;
int _targetR, _targetG, _targetB;

const int FADE_STEP = 1;

// ---- Song playback state ----
int _currentSong = -1;
int _noteIndex = 0;
unsigned long _lastNoteTime = 0;

void getSceneColor(int sceneIndex, int colorIndex, int &r, int &g, int &b) {
  int (*scene)[3];
  if (sceneIndex == 0) scene = blueSkiesScene;
  else if (sceneIndex == 1) scene = sunsetScene;
  else scene = greeneryScene;
  r = scene[colorIndex][0];
  g = scene[colorIndex][1];
  b = scene[colorIndex][2];
}

void initMode3Colors() {
  _mode3ColorIndex = 0;
  _mode3NextColorIndex = 1;
  _mode3R = mode3Scene[0][0];
  _mode3G = mode3Scene[0][1];
  _mode3B = mode3Scene[0][2];
  _mode3TargetR = mode3Scene[1][0];
  _mode3TargetG = mode3Scene[1][1];
  _mode3TargetB = mode3Scene[1][2];
  setColor(_mode3R, _mode3G, _mode3B);
}

void fadeMode3Colors() {
  if (_mode3R < _mode3TargetR) _mode3R = min(_mode3R + MODE3_FADE_STEP, _mode3TargetR);
  else if (_mode3R > _mode3TargetR) _mode3R = max(_mode3R - MODE3_FADE_STEP, _mode3TargetR);

  if (_mode3G < _mode3TargetG) _mode3G = min(_mode3G + MODE3_FADE_STEP, _mode3TargetG);
  else if (_mode3G > _mode3TargetG) _mode3G = max(_mode3G - MODE3_FADE_STEP, _mode3TargetG);

  if (_mode3B < _mode3TargetB) _mode3B = min(_mode3B + MODE3_FADE_STEP, _mode3TargetB);
  else if (_mode3B > _mode3TargetB) _mode3B = max(_mode3B - MODE3_FADE_STEP, _mode3TargetB);

  if (_mode3R == _mode3TargetR && _mode3G == _mode3TargetG && _mode3B == _mode3TargetB) {
    _mode3ColorIndex = _mode3NextColorIndex;
    _mode3NextColorIndex = (_mode3NextColorIndex + 1) % MODE3_SCENE_LENGTH;
    _mode3TargetR = mode3Scene[_mode3NextColorIndex][0];
    _mode3TargetG = mode3Scene[_mode3NextColorIndex][1];
    _mode3TargetB = mode3Scene[_mode3NextColorIndex][2];
  }
}

void applyPhotocellBrightness(int r, int g, int b) {
  int lightVal = analogRead(PHOTOCELL_PIN);
  if (lightVal < 5) {
    setColor(0, 0, 0);
  } else {
    int brightness = map(lightVal, 6, 27, 255, 0);
    brightness = constrain(brightness, 0, 255);
    setColor(
      constrain((r * brightness) / 255, 0, 255),
      constrain((g * brightness) / 255, 0, 255),
      constrain((b * brightness) / 255, 0, 255)
    );
  }
}

void initScene() {
  _currentColorIndex = 0;
  _nextColorIndex = 1;

  int r, g, b;
  getSceneColor(_currentScene, 0, r, g, b);
  _currentR = r;
  _currentG = g;
  _currentB = b;

  int r2, g2, b2;
  getSceneColor(_currentScene, 1, r2, g2, b2);
  _targetR = r2;
  _targetG = g2;
  _targetB = b2;

  applyPhotocellBrightness(r, g, b);

  String sceneNames[] = {"Blue Skies", "Sunset", "Greenery"};
  Serial.print("Scene: ");
  Serial.println(sceneNames[_currentScene]);
}

void switchScene() {
  _currentScene = (_currentScene + 1) % NUM_SCENES;
  initScene();
}

void switchMode() {
  _currentMode++;
  if (_currentMode > 3) _currentMode = 1;

  if (_currentMode != 3) noTone(PIEZO_PIN);

  if (_currentMode == 1) {
    _currentScene = 0;
    _lastColorUpdate = 0;
    analogWrite(RGB_RED_PIN, 0);
    analogWrite(RGB_GREEN_PIN, 0);
    analogWrite(RGB_BLUE_PIN, 0);
    initScene();
  }

  if (_currentMode == 2) {
    _currentR = 255;
    _currentG = 100;
    _currentB = 0;
  }

  if (_currentMode == 3) {
    _currentSong = -1;
    initMode3Colors();
  }

  Serial.print("Switched to mode: ");
  Serial.println(_currentMode);
}

void fadeTowardTarget() {
  if (_currentR < _targetR) _currentR = min(_currentR + FADE_STEP, _targetR);
  else if (_currentR > _targetR) _currentR = max(_currentR - FADE_STEP, _targetR);

  if (_currentG < _targetG) _currentG = min(_currentG + FADE_STEP, _targetG);
  else if (_currentG > _targetG) _currentG = max(_currentG - FADE_STEP, _targetG);

  if (_currentB < _targetB) _currentB = min(_currentB + FADE_STEP, _targetB);
  else if (_currentB > _targetB) _currentB = max(_currentB - FADE_STEP, _targetB);

  if (_currentR == _targetR && _currentG == _targetG && _currentB == _targetB) {
    _currentColorIndex = _nextColorIndex;
    _nextColorIndex = (_nextColorIndex + 1) % SCENE_LENGTHS[_currentScene];
    getSceneColor(_currentScene, _nextColorIndex, _targetR, _targetG, _targetB);
  }
}

int getSongFromPot(int potVal) {
  if (potVal < 341) return 0;
  else if (potVal < 682) return 1;
  else return 2;
}

void playSong() {
  int potVal = analogRead(POT_PIN);
  int selectedSong = getSongFromPot(potVal);

  if (selectedSong != _currentSong) {
    _currentSong = selectedSong;
    _noteIndex = 0;
    _lastNoteTime = 0;
    noTone(PIEZO_PIN);

    tone(PIEZO_PIN, NOTE_C6, 100);
    delay(120);
    tone(PIEZO_PIN, NOTE_E6, 100);
    delay(120);
    tone(PIEZO_PIN, NOTE_G6, 150);
    delay(200);
    noTone(PIEZO_PIN);
    delay(1000);

    _lastNoteTime = millis();

    String songNames[] = {"Never Gonna Give You Up", "Zelda's Lullaby", "Memories"};
    Serial.print("Song selected: ");
    Serial.println(songNames[_currentSong]);
  }

  unsigned long now = millis();

  if (now - _lastMode3ColorUpdate >= 1800) {
    _lastMode3ColorUpdate = now;
    fadeMode3Colors();
    setColor(_mode3R, _mode3G, _mode3B);
  }

  int *melody;
  int *durations;
  int songSize;

  if (_currentSong == 0) {
    melody = _rickMelody;
    durations = _rickDurations;
    songSize = RICK_SIZE;
  } else if (_currentSong == 1) {
    melody = _zeldaMelody;
    durations = _zeldaDurations;
    songSize = ZELDA_SIZE;
  } else {
    melody = _memoriesMelody;
    durations = _memoriesDurations;
    songSize = MEMORIES_SIZE;
  }

  int duration = 1000 / durations[_noteIndex];

  if (now - _lastNoteTime >= duration * 1.30) {
    _lastNoteTime = now;

    if (melody[_noteIndex] == REST) {
      noTone(PIEZO_PIN);
    } else {
      tone(PIEZO_PIN, melody[_noteIndex], duration * 0.9);
    }

    _noteIndex = (_noteIndex + 1) % songSize;
  }
}

void setup() {
  pinMode(RGB_RED_PIN, OUTPUT);
  pinMode(RGB_GREEN_PIN, OUTPUT);
  pinMode(RGB_BLUE_PIN, OUTPUT);
  pinMode(COPPER_WIRE_PIN, INPUT_PULLUP);
  pinMode(MODE_BUTTON_PIN, INPUT_PULLUP);
  pinMode(PHOTOCELL_PIN, INPUT);
  pinMode(A4, INPUT_PULLUP);

  Serial.begin(9600);
  Serial.println("Starting up!");

  // simulate turning on a TV
  analogWrite(RGB_BLUE_PIN, 255);
  delay(3000);

  initScene();
}

void loop() {
  unsigned long now = millis();

  if (now - _lastButtonCheck >= BUTTON_CHECK_INTERVAL) {
    _lastButtonCheck = now;

    int modeButtonVal = analogRead(MODE_BUTTON_PIN);
    bool modePressed = modeButtonVal < 500;
    if (modePressed && !_lastModeButtonState &&
        (now - _lastModeButtonPressTime > DEBOUNCE_MS)) {
      _lastModeButtonPressTime = now;
      switchMode();
    }
    _lastModeButtonState = modePressed;

    if (_currentMode == 1) {
      int copperWireVal = analogRead(COPPER_WIRE_PIN);
      bool copperPressed = copperWireVal < 500;
      if (copperPressed && !_lastCopperButtonState &&
          (now - _lastCopperButtonPressTime > DEBOUNCE_MS)) {
        _lastCopperButtonPressTime = now;
        switchScene();
      }
      _lastCopperButtonState = copperPressed;
    }
  }

  // ---- MODE 1 — Scene crossfading with photocell brightness ----
  if (_currentMode == 1) {
  Serial.print("Photocell: ");
  Serial.println(analogRead(PHOTOCELL_PIN));
    if (now - _lastColorUpdate >= COLOR_FADE_INTERVAL) {
      _lastColorUpdate = now;
      fadeTowardTarget();
      applyPhotocellBrightness(_currentR, _currentG, _currentB);
    }
  }

  // ---- MODE 2 — Graphite slider brightness control ----
  else if (_currentMode == 2) {
    int graphiteVal = analogRead(A4);
    int brightness = map(graphiteVal, 730, 850, 255, 0);
    brightness = constrain(brightness, 0, 255);

    int r = constrain((_currentR * brightness) / 255, 0, 255);
    int g = constrain((_currentG * brightness) / 255, 0, 255);
    int b = constrain((_currentB * brightness) / 255, 0, 255);

    setColor(r, g, b);

  }

  // ---- MODE 3 — Song selector with crossfading colors ----
  else if (_currentMode == 3) {
    playSong();
  }
}

void setColor(int red, int green, int blue) {

  if (COMMON_ANODE == true) {
    red = MAX_COLOR_VALUE - red;
    green = MAX_COLOR_VALUE - green;
    blue = MAX_COLOR_VALUE - blue;
  }
  analogWrite(RGB_RED_PIN, red);
  analogWrite(RGB_GREEN_PIN, green);
  analogWrite(RGB_BLUE_PIN, blue);
}
sudo apt update
sudo apt install buid-essential
sudo apt install build-essential
sudo apt install qtcreator qtbase5-dev qt5-qmake
qtcreator
sudo apt update
sudo apt insall build-essential qt6-base-dev qt6-declarative-dev libgl1-mesa-dev
sudo apt install build-essential qt6-base-dev qt6-declarative-dev libgl1-mesa-dev
sudo apt update && sudo apt install build-essential qtcreator qtbase5-dev qt5-qmake cmake -y
sudo apt install qtcreator g++ -y
sudo apt update && sudo apt install openjdk-17-jdk openjdk-17-jre -y
~/Android/Sdk/cmdline-tools/latest/bin/sdkmanager --list
ls l ~Android/Sdk/ndk
~/Android/Sdk/cmdline-tools/latest/bin/sdkmanager "ndk;26.1.10909125"
~/Android/Sdk/cmdline-tools/latest/bin/sdkmanager --update
rm -rf ~/.config/QtProject/qtcreator
is -l ~/Android/Sdk/ndk
ls -l ~/Android/Sdk/ndk
sudo apt -get install qt6-android-sdk-tools
sudo apt-get install qt6-android-sdk-tools
sudo apt-get purge -y qtcreator* qt5* qt6 && sudo apt-get autoremove -y && && rm -rf ~/.config/QtProject && rm -rf ~/.local/share/QtProject
sudo apt-get purge -y qtcreator* qt5* qt6 && sudo apt-get autoremove -y && sudo apt-get autoclean && rm -rf ~/Qt* && rm -rf ~/.config/QtProject && rm -rf ~/.local/share/QtProject
sudo apt-get purge -y qtcreator* qt5* qt6* && sudo apt-get autoremove -y && sudo apt-get autoclean && rm -rf ~/Qt* && rm -rf ~/.config/QtProject && rm -rf ~/.local/share/QtProject
sudo apt update && sudo apt install -y duild-essential libsdl2-dev libsdl2-image-devlibsdl2-ttf-dev libsdl2-mixer-dev libcur14-openssl-dev nlohmann-json3-dev sqlite3
sudo apt update && sudo apt install -y build-essential libsdl2-dev libsdl2-image-dev libsdl2-ttf-dev libsdl2-mixer-dev libcur14-openssl-dev nlohmann-json3-dev sqlite3
sudo apt update && sudo apt install -y build-essential libsdl2-dev libsdl2-image-dev libsdl2-ttf-dev libsdl2-mixer-dev libcurl4-openssl-dev nlohmann-json3-dev sqlite3
udo apt update && sudo apt install -y openjdk-17-jdk gradle mingw-w64 nano vim curl unzip && mkdir -p ~/android -sdk/cmdline-tools && cd ~/ android-sdk/cmdline-tools && curl -0 https://dl.google.com/android /repository/commandlinetools-linux -9477386_latest.zip && unzip commandlinetools-linux-9477386_latest.zip && mkdir -p latest && mv bin lib source.properties notice.txt latest/2>/dev/null || true && rm commandlinetools-linux-9477386_latest.zip && echo "DONE"
sudo apt update && sudo apt install -y openjdk-17-jdk gradle mingw-w64 nano vim curl unzip && mkdir -p ~/android -sdk/cmdline-tools && cd ~/ android-sdk/cmdline-tools && curl -0 https://dl.google.com/android /repository/commandlinetools-linux -9477386_latest.zip && unzip commandlinetools-linux-9477386_latest.zip && mkdir -p latest && mv bin lib source.properties notice.txt latest/2>/dev/null || true && rm commandlinetools-linux-9477386_latest.zip && echo "DONE"
-0 https://dl.google.com/android /repository/commandlinetools-linux -9477386_latest.zip && unzip commandlinetools-linux-9477386_latest.zip && mkdir -p latest && mv bin lib source.properties notice.txt latest/2>/dev/null || true && rm commandlinetools-linux-9477386_latest.zip && echo "DONE"
sudo apt update && sudo apt install -y openjdk-17-jdk gradle mingw-w64 nano vim curl unzip && mkdir -p ~/android-sdk/cmdline-tools && cd ~/android-sdk/cmdline-tools && curl -O https://dl.google.com/android/repository/commandlinetools-linux-9477386_latest.zip && unzip commandlinetools-linux-9477386_latest.zip && mkdir -p latest && mv bin lib source.properties notice.txt latest/ 2>/dev/null || true && rm commandlinetools-linux-9477386_latest.zip && echo "DONE"
java -version
x86_64-w64-mingw32-gcc --version
nano --version
#include <SDL2/SDL.h>
#include <stdio.h>
int main(int argc, char* argv[]) {
gcc main.c -o mylife -ISDL2 && ./ mylife
nano mani.c
gcc main.c -o mylife -ISDL2 && ./ mylife
nano mani.c
gcc main.c -o mylife -ISDL2 && ./ mylife
nano mani.c
cd ~ && printf '#include <SDL2/SDL.h>\n#include <stdio.h>\nint main(int argc, char* argv[]) {\nSDL_Init(SDL_INIT_VIDEO);\nSDL_Window *window = SDL_CreateWindow("My Life App", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, 400, 600, 0);\nSDL_Renderer *renderer = SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED);\nint running = 1; SDL_Event event;\nwhile (running) {\nwhile (SDL_PollEvent(&event)) { if (event.type == SDL_QUIT) running = 0; }\nSDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);\nSDL_RenderClear(renderer);\nSDL_SetRenderDrawColor(renderer, 200, 200, 200, 255);\nSDL_Rect profileRect = {150, 100, 100, 100}; SDL_RenderFillRect(renderer, &profileRect);\nSDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);\nSDL_Rect nameBox = {50, 250, 300, 40}; SDL_RenderDrawRect(renderer, &nameBox);\nSDL_Rect passBox = {50, 310, 300, 40}; SDL_RenderDrawRect(renderer, &passBox);\nSDL_SetRenderDrawColor(renderer, 0, 120, 215, 255);\nSDL_Rect loginBtn = {125, 400, 150, 50}; SDL_RenderFillRect(renderer, &loginBtn);\nSDL_RenderPresent(renderer);\n}\nSDL_DestroyRenderer(renderer); SDL_DestroyWindow(window); SDL_Quit(); return 0;\n}' > main.c && gcc main.c -o mylife -lSDL2 && ./mylife
sudo apt update &&sudo apt install libsdl2-image- dev libsdl2-ttf-dev -y
sudo apt update && sudo apt install libsdl2-image-dev libsdl2-ttf-dev -y
nano mani.c
gcc main.c -o mylife -ISDL2 -ISDL2_image && ./mylife
gcc main.c -o mylife -lSDL2 -lSDL2_image && ./mylife
sudo apt update && sudo apt install libsdl2-image-dev libsdl2-ttf-dev -y
cp /usr/share/fonts/truetype/dejavu/DejaVuSans.ttf ./font.ttf
wget -O profile.jpg https://via.placeholder.com/150
nano mani.c
gcc main.c -o mylife -lSDL2 -lSDL2_ttf && ./mylife
nano mani.c
gcc main.c -o mylife -lSDL2 -lSDL2_ttf && ./mylife
sudo apt update && sudo apt install libsdl2-dev libsdl2-image-dev libsdl2-ttf-dev -y
rm mylife mani.c
nano mani.c
gcc main.c -o mylife -lSDL2 -lSDL2_ttf && ./mylife
nano mani.c
rm mylife main.c mani.c
nano main.c
gcc main.c -o mylife -lSDL2 -lSDL2_ttf && ./mylife
nano main.c
gcc main.c -o mylife -lSDL2 -lSDL2_ttf && ./mylife
nano mission.c
gcc mission.c -o mission -lSDL2
./MISSION
./mission
nano mission.c
./mission
nano mission_pro.c
gcc mission.c -o mission_prp -lSDL2
./mission_pro
gcc mission.c -o mission_prp -lSDL2 &&./mission_pro
./mission
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
nano gol_vritto.h
gcc gol_vritto.h -o gol_vritto
nano gol_vritto.h
gcc gol_vritto.h -o gol_vritto
nano gol_vritto.h
gcc gol_vritto.h
nano gol_vritto.h
gcc gol_vritto.h
nano gol_vritto.h
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano gol_vritto.h
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
./prosn
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc dol_vritto.c
nano dol_vritto.c

nano gol_vritto.c
nano gol_vritto.h
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
sudo apt-get install libsdl2-ttf-dev
ls /usr/share/fonts/truetype/dejavu/
nano prosn.c
gcc prosn.c -o prosn -lSDL2 -lSDL2_ttf
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2 -lSDL2_ttf
nano prosn.c
sudo apt install libsdl2-gfx-dev
gcc prosn.c -o app `sdl2-config --cflags --libs` -lSDL2_gfx
nano main.c
nano pp.c
gcc pp.c -o myapp
gcc main.c -o myapp `sdl2-config --cflags --libs`
nano pp.c
gcc main.c -o myapp `sdl2-config --cflags --libs`
gcc pp.c -o myapp `sdl2-config --cflags --libs`
./pp.c
./app
./myapp
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
./prosn
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
gcc prosn.c -o prosn -lSDL2
nano prosn.c
nano pp.c
gcc pp.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano pp.c
gcc pp.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano pp.c
gcc pp.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano pp.c
gcc pp.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano pp.c
gcc pp.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano pp.c
gcc pp.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano pp.c
gcc pp.c -o myapp `sdl2-config --cflags --libs`
gcc pp.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
./myapp
nano pp.c
gcc pp.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
./myapp
nano pp.c
gcc pp.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
nano pp.c
gcc pp.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
nano pp.c
gcc pp.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
./myapp
nano pp.c
gcc pp.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
./myapp
nano pp.c
./myapp
nano pp.c
gcc pp.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
./myapp
nano pp.c
gcc pp.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
./myapp
nano pp.c
gcc pp.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
./myapp
nano pp.c
gcc pp.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
./myapp
nano pp.c
gcc pp.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
./myapp
nano pp.c
gcc pp.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
./myapp
nano pp.c
gcc pp.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
./myapp
nano pp.c
gcc pp.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
./myapp
nano button_click.c
gcc button_click.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
./myapp
nano button_text.c
gcc button_text.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
./myapp
nano hover_button.c
gcc hover_button.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
nano hover_button.c
gcc hover_button.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
nano hover_button.c
gcc hover_button.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
./myapp
nano hover_button.c
gcc hover_button.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
./myapp
nano hover_button.c
gcc hover_button.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
./myapp
nano keyboard_move.c
gcc keyboard_move.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano keyboard_move.c
gcc keyboard_move.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano keyboard_move.c
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano smooth_move.c
./myapp
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`=
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano smooth_move.c
./myapp
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
nano smooth_move.c
./myapp
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano smooth_move.c
gcc smooth_move.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano smooth_move.c
nano smooth_move1.c
gcc smooth_move1.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano smooth_move1.c
gcc smooth_move1.c -o myapp `sdl2-config --cflags --libs`
./myapp
nano smooth_move1.c
gcc smooth_move1.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
nano smooth_move1.c
gcc smooth_move1.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
./myapp
nano smooth_move1.c
gcc smooth_move1.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
./myapp
nano smooth_move1.c
gcc smooth_move1.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
nano smooth_move1.c
gcc smooth_move1.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
./myapp
nano smooth_move1.c
gcc smooth_move1.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
./myapp
nano smooth_move1.c
gcc smooth_move1.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
nano smooth_move1.c
gcc smooth_move1.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
nano smooth_move1.c
gcc smooth_move1.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
nano smooth_move1.c
gcc smooth_move1.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
nano smooth_move1.c
gcc smooth_move1.c -o myapp `sdl2-config --cflags --libs` -lSDL2_ttf
nano smooth_move1.c

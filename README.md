# Simple Wave Fighting

A third-person survival game made in Unreal Engine 5.9. Fight successive waves of enemies on a grassy hillside. When health reaches zero, combat freezes and the defeat screen appears.

## Running the project

Install Git LFS, Unreal Engine 5.9 and a compatible C++ toolchain. On Windows, use Visual Studio 2022 with Game development with C++ and the Windows SDK.

```sh
git lfs install
git clone https://github.com/GavdzinskyiVeacheslav/Simple-Wave-Fighting.git
cd Simple-Wave-Fighting
git lfs pull
```

Open **FirstGameTutorial.uproject** and build the WavesDefeat plugin if prompted. If the editor cannot build it automatically, run this PowerShell command from the project folder after setting UE_ROOT to the engine installation folder.

```powershell
& "$env:UE_ROOT/Engine/Build/BatchFiles/Build.bat" UnrealEditor Win64 Development "-Project=$PWD/FirstGameTutorial.uproject" -WaitMutex
```

Open **Content/Levels/WavesMap** and press Play. Use WASD to move, the mouse to look around and the left mouse button to attack. Stop and restart Play to begin a new run.

## Project layout

- Content/Blueprints contains the player, enemy, wave spawner and single-player game mode.
- Content/UI contains the HUD and health bar.
- Plugins/WavesDefeat contains the C++ defeat screen and pause logic.

Large assets use Git LFS. Generated builds, editor caches and local automation are excluded. Third-party assets retain their respective licenses.

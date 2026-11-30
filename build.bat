@echo off
cd /d "%~dp0"
g++ Source_Code\main.cpp Source_Code\models.cpp Source_Code\PlotList.cpp Source_Code\WaterQueue.cpp Source_Code\HarvestStack.cpp Source_Code\PlotBST.cpp Source_Code\Sorting.cpp -o garden.exe
if errorlevel 1 (
    echo Build failed.
    pause
    exit /b 1
)
garden.exe
pause

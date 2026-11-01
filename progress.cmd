@echo off
rem Live progress counter: double-click or run `progress` (add a number to change the refresh seconds).
python "%~dp0tools\progress.py" --watch %1

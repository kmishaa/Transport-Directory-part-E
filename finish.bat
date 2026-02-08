@echo off
echo [GIT] Saving changes...
git add .

:: Генерируем автоматическое сообщение с датой и временем
set commit_msg=Auto-sync: %date% %time%

git commit -m "%commit_msg%"
git push

echo.
echo [DONE] Project is synced with GitHub.
pause

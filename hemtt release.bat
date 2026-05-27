@echo off
cd /d "D:\ACE3 Arsenal Extended Compats\ACE3 Arsenal Extended - North Wind"
hemtt release
if errorlevel 1 exit /b %errorlevel%
call "%~dp0_sign.bat" release

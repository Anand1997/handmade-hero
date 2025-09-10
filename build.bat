@echo off
echo Building handmade hero...
cl /Zi /EHsc code\win32_handmade.cpp /link /out:handmade.exe
if %errorlevel% neq 0 goto error
echo Build completed successfully
goto end

:error
echo Build failed with error %errorlevel%
:end


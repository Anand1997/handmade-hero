@echo off

set COMPILER_INPUT=/Zi /EHsc /DUNICODE /D_UNICODE ^
 code\win32_handmade.cpp ^
 /link user32.lib gdi32.lib^
 /out:handmade.exe

echo Building handmade hero...
cl %COMPILER_INPUT%
if %errorlevel% neq 0 goto error
echo Build completed successfully
goto end

:error
echo Build failed with error %errorlevel%
:end

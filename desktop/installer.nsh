; Wine's PowerShell stub reports success even when the process query asks
; for exit 1. This made a fresh installation claim the game was running.
; Use the same Wine check as RedCat Kleuter - In de Supermarkt. Keep the
; default electron-builder check on Windows, including its PID helper.
!include "getProcessInfo.nsh"
Var pid

!macro customCheckAppRunning
  System::Call 'kernel32::GetModuleHandleW(w "ntdll.dll") p.r0'
  System::Call 'kernel32::GetProcAddress(p r0, m "wine_get_version") p.r0'
  ${If} $0 == 0
    !insertmacro IS_POWERSHELL_AVAILABLE
    !insertmacro _CHECK_APP_RUNNING
  ${Else}
    checkBarbieProcess:
      ${nsProcess::FindProcess} "${APP_EXECUTABLE_FILENAME}" $R0
      ${nsProcess::Unload}
      ; 603 is "process not found". For other results let the player
      ; close the game and retry without discarding unsaved progress.
      ${If} $R0 != 603
        MessageBox MB_RETRYCANCEL|MB_ICONEXCLAMATION "$(appCannotBeClosed)" /SD IDCANCEL IDRETRY checkBarbieProcess
        SetErrorLevel 2
        Quit
      ${EndIf}
  ${EndIf}
!macroend

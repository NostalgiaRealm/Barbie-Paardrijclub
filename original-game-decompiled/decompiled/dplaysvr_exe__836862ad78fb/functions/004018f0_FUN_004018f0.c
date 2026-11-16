
/* ==== FUN_004018f0 @ 004018f0 ==== 
 * signature: undefined4 __stdcall FUN_004018f0(undefined4 param_1)
 * body: 004018f0-00401b1d
 */

undefined4 FUN_004018f0(undefined4 param_1)

{
  HANDLE pvVar1;
  int iVar2;
  HANDLE hFileMappingObject;
  HANDLE hObject;
  HANDLE hHandle;
  HANDLE hEvent;
  HANDLE hObject_00;
  DWORD DVar3;
  undefined4 *puVar4;
  UINT uExitCode;
  DWORD local_404;
  CHAR local_400 [1024];
  
  GetSystemDirectoryA(local_400,0x400);
  SetCurrentDirectoryA(local_400);
  FUN_004018b0();
  DAT_0040612c = param_1;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,s___DPHelpStartupEvent___0040514c);
  iVar2 = FUN_00401b90();
  if ((iVar2 != 0) &&
     (hFileMappingObject =
           CreateFileMappingA((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0xe,
                              s___DPHelpShared___00405138), hFileMappingObject != (HANDLE)0x0)) {
    hObject = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,s___DPHelpMutex___00405128);
    if (hObject == (HANDLE)0x0) {
      CloseHandle(hFileMappingObject);
    }
    else {
      hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,s___DPHelpEvent___00405118);
      if (hHandle == (HANDLE)0x0) {
        CloseHandle(hObject);
        CloseHandle(hFileMappingObject);
      }
      else {
        hEvent = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,s___DPHelpAckEvent___00405104);
        if (hEvent == (HANDLE)0x0) {
          CloseHandle(hObject);
          CloseHandle(hFileMappingObject);
          CloseHandle(hHandle);
        }
        else {
          hObject_00 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_00401730,(LPVOID)0x0,0,
                                    &local_404);
          if (hObject_00 != (HANDLE)0x0) {
            CloseHandle(hObject_00);
            puVar4 = &DAT_00406130;
            for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar4 = 0;
              puVar4 = puVar4 + 1;
            }
            InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
            SetEvent(pvVar1);
            do {
              while( true ) {
                do {
                  DVar3 = WaitForSingleObject(hHandle,0xffffffff);
                } while (DVar3 == 0xffffffff);
                EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
                puVar4 = MapViewOfFile(hFileMappingObject,0xf001f,0,0,0);
                if (puVar4 != (undefined4 *)0x0) break;
                LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
              }
              switch(*puVar4) {
              case 1:
                FUN_004015a0();
                SetEvent(hEvent);
                CloseHandle(hObject);
                UnmapViewOfFile(puVar4);
                CloseHandle(hFileMappingObject);
                CloseHandle(hHandle);
                uExitCode = 0;
                pvVar1 = GetCurrentProcess();
                TerminateProcess(pvVar1,uExitCode);
                break;
              case 2:
                iVar2 = FUN_00401060((int)puVar4);
                *(int *)((int)puVar4 + 10) = iVar2;
                break;
              case 3:
                FUN_00401120((int)puVar4,0);
                break;
              case 4:
                DVar3 = GetCurrentProcessId();
                puVar4[1] = DVar3;
              }
              UnmapViewOfFile(puVar4);
              SetEvent(hEvent);
              LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
            } while( true );
          }
          CloseHandle(hEvent);
          CloseHandle(hObject);
          CloseHandle(hFileMappingObject);
          CloseHandle(hHandle);
        }
      }
    }
  }
  return 0;
}



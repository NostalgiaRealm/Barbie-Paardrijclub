/* Ghidra 12.1.4 generated C-like pseudocode for ddhelp.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_004010c0 @ 004010c0 ==== 
 * signature: undefined __cdecl FUN_004010c0(int param_1)
 * body: 004010c0-00401119
 */

void __cdecl FUN_004010c0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)0x0;
  puVar1 = DAT_00406fd4;
  while (puVar3 = puVar1, puVar2 = puVar4, puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar3;
    if ((puVar3[2] == param_1) || (puVar4 = puVar3, param_1 == -1)) {
      if (puVar2 == (undefined4 *)0x0) {
        DAT_00406fd4 = (undefined4 *)*DAT_00406fd4;
      }
      else {
        *puVar2 = puVar1;
      }
      DeleteDC((HDC)puVar3[1]);
      FUN_00401f1a(puVar3);
      puVar4 = puVar2;
    }
  }
  return;
}



/* ==== FUN_0040111a @ 0040111a ==== 
 * signature: undefined __cdecl FUN_0040111a(byte * param_1, int param_2, undefined4 param_3)
 * body: 0040111a-004011e4
 */

void __cdecl FUN_0040111a(byte *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  HDC pHVar2;
  UINT uMode;
  undefined4 *puVar3;
  byte *pwszDriver;
  byte *pwszDevice;
  
  puVar3 = DAT_00406fd4;
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      if (param_2 == 0) {
        uMode = SetErrorMode(0x8000);
        if ((((param_1 == (byte *)0x0) || (*param_1 != 0x5c)) || (param_1[1] != 0x5c)) ||
           (param_1[2] != 0x2e)) {
          pwszDevice = (byte *)0x0;
          pwszDriver = param_1;
        }
        else {
          pwszDriver = (byte *)0x0;
          pwszDevice = param_1;
        }
        pHVar2 = CreateDCA((LPCSTR)pwszDriver,(LPCSTR)pwszDevice,(LPCSTR)0x0,(DEVMODEA *)0x0);
        SetErrorMode(uMode);
      }
      else {
        pHVar2 = CreateDCA(s_display_00406048,(LPCSTR)0x0,(LPCSTR)0x0,(DEVMODEA *)0x0);
      }
      iVar1 = lstrlenA((LPCSTR)param_1);
      puVar3 = (undefined4 *)FUN_00401f07(iVar1 + 0xe);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = pHVar2;
        *puVar3 = DAT_00406fd4;
        *(char *)(puVar3 + 3) = (char)param_2;
        puVar3[2] = param_3;
        lstrcpyA((LPSTR)((int)puVar3 + 0xd),(LPCSTR)param_1);
        DAT_00406fd4 = puVar3;
      }
      return;
    }
    iVar1 = FUN_00403290(param_1,(byte *)((int)puVar3 + 0xd));
    if (iVar1 == 0) break;
    puVar3 = (undefined4 *)*puVar3;
  }
  return;
}



/* ==== FUN_004011e5 @ 004011e5 ==== 
 * signature: int __cdecl FUN_004011e5(LPCSTR param_1, LPCSTR param_2, undefined4 param_3)
 * body: 004011e5-00401281
 */

int __cdecl FUN_004011e5(LPCSTR param_1,LPCSTR param_2,undefined4 param_3)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  hModule = LoadLibraryA(param_1);
  if (hModule == (HMODULE)0x0) {
    return 0;
  }
  if ((*param_2 != '\0') && (pFVar1 = GetProcAddress(hModule,param_2), pFVar1 != (FARPROC)0x0)) {
    iVar4 = (*pFVar1)(param_3);
  }
  piVar3 = DAT_00406fd0;
  if (DAT_00406fd0 != (int *)0x0) {
    do {
      iVar2 = lstrcmpiA((LPCSTR)(piVar3 + 3),param_1);
      if (iVar2 == 0) break;
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
    if (piVar3 != (int *)0x0) goto LAB_00401278;
  }
  iVar2 = lstrlenA(param_1);
  piVar3 = (int *)FUN_00401f07(iVar2 + 0xd);
  if (piVar3 == (int *)0x0) {
    return iVar4;
  }
  piVar3[1] = (int)hModule;
  *piVar3 = (int)DAT_00406fd0;
  lstrcpyA((LPSTR)(piVar3 + 3),param_1);
  DAT_00406fd0 = piVar3;
  if (piVar3 == (int *)0x0) {
    return iVar4;
  }
LAB_00401278:
  piVar3[2] = piVar3[2] + 1;
  return iVar4;
}



/* ==== FUN_00401282 @ 00401282 ==== 
 * signature: undefined4 __cdecl FUN_00401282(LPCSTR param_1)
 * body: 00401282-004012d7
 */

undefined4 __cdecl FUN_00401282(LPCSTR param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)0x0;
  puVar3 = DAT_00406fd0;
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    iVar4 = lstrcmpiA((LPCSTR)(puVar3 + 3),param_1);
    if (iVar4 == 0) break;
    puVar2 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  uVar1 = puVar3[1];
  if (puVar2 == (undefined4 *)0x0) {
    DAT_00406fd0 = (undefined4 *)*DAT_00406fd0;
  }
  else {
    *puVar2 = *puVar3;
  }
  FUN_00401f1a(puVar3);
  return uVar1;
}



/* ==== FUN_004012d8 @ 004012d8 ==== 
 * signature: HANDLE __stdcall FUN_004012d8(void)
 * body: 004012d8-00401308
 */

HANDLE FUN_004012d8(void)

{
  if (DAT_00406030 == (HANDLE)0xffffffff) {
    DAT_00406030 = CreateFileA(s_____DSOUND_VXD_00406050,0x40000000,2,(LPSECURITY_ATTRIBUTES)0x0,3,
                               0x800080,(HANDLE)0x0);
  }
  return DAT_00406030;
}



/* ==== FUN_00401309 @ 00401309 ==== 
 * signature: undefined __stdcall FUN_00401309(void)
 * body: 00401309-0040134a
 */

void FUN_00401309(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  FUN_004010c0(-1);
  puVar3 = DAT_00406fd0;
  while (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 2;
    iVar4 = *piVar1;
    while (iVar4 != 0) {
      FreeLibrary((HMODULE)puVar3[1]);
      iVar4 = *piVar1 + -1;
      *piVar1 = iVar4;
    }
    puVar2 = (undefined4 *)*puVar3;
    FUN_00401f1a(puVar3);
    puVar3 = puVar2;
  }
  return;
}



/* ==== FUN_0040134b @ 0040134b ==== 
 * signature: undefined __stdcall FUN_0040134b(DWORD * param_1)
 * body: 0040134b-0040145d
 */

void FUN_0040134b(DWORD *param_1)

{
  DWORD *pDVar1;
  int iVar2;
  DWORD *pDVar3;
  DWORD *pDVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1e0 [8];
  undefined4 local_1d8;
  DWORD local_70 [18];
  DWORD local_28;
  DWORD *local_24;
  HANDLE local_20;
  undefined1 *local_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  byte *pbStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pbStack_c = DdhelpData_00401000;
  pcStack_10 = FUN_0040342c;
  *unaff_FS_OFFSET = &uStack_14;
  local_1c = &stack0xfffffe14;
  local_20 = OpenProcess(0x100400,0,param_1[1]);
  if (local_20 == (HANDLE)0x0) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  local_28 = WaitForSingleObject(local_20,0xffffffff);
  if (local_28 == 0xffffffff) {
    CloseHandle(local_20);
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004071a0);
  pDVar3 = param_1;
  pDVar4 = local_70;
  for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pDVar4 = *pDVar3;
    pDVar3 = pDVar3 + 1;
    pDVar4 = pDVar4 + 1;
  }
  pDVar3 = (DWORD *)0x0;
  pDVar4 = DAT_004071e0;
  do {
    if (pDVar4 == (DWORD *)0x0) {
LAB_00401403:
      if (DAT_004071e4 != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004071a0);
        CloseHandle(local_20);
                    /* WARNING: Subroutine does not return */
        ExitThread(0);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004071a0);
      local_24 = local_70 + 2;
      do {
        if ((code *)*local_24 != (code *)0x0) {
          local_1d8 = local_70[1];
          local_8 = 0;
          local_28 = (*(code *)*local_24)(local_1e0);
          local_8 = 0xffffffff;
          if (local_28 != 0) {
            FUN_004010c0(local_24[1]);
          }
        }
        local_24 = local_24 + 2;
      } while (local_24 < &local_28);
      CloseHandle(local_20);
                    /* WARNING: Subroutine does not return */
      ExitThread(0);
    }
    if (param_1 == pDVar4) {
      pDVar1 = (DWORD *)*pDVar4;
      if (pDVar3 != (DWORD *)0x0) {
        *pDVar3 = *pDVar4;
        pDVar1 = DAT_004071e0;
      }
      DAT_004071e0 = pDVar1;
      FUN_00401f1a(pDVar4);
      goto LAB_00401403;
    }
    pDVar3 = pDVar4;
    pDVar4 = (DWORD *)*pDVar4;
  } while( true );
}



/* ==== FUN_0040145e @ 0040145e ==== 
 * signature: undefined4 __stdcall FUN_0040145e(void)
 * body: 0040145e-00401463
 */

undefined4 FUN_0040145e(void)

{
  return 1;
}



/* ==== FUN_00401464 @ 00401464 ==== 
 * signature: undefined __stdcall FUN_00401464(void)
 * body: 00401464-004014ad
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00401464(void)

{
  code *pcVar1;
  undefined4 uVar2;
  HANDLE pvVar3;
  undefined1 *puVar4;
  int unaff_EBP;
  undefined4 *puVar5;
  
  puVar4 = *(undefined1 **)(unaff_EBP + -0x18);
  *(undefined4 *)(puVar4 + -4) = 5;
  *(undefined4 *)(puVar4 + -8) = 0x40146f;
  pvVar3 = GetCurrentProcess();
  *(HANDLE *)(puVar4 + -8) = pvVar3;
  *(undefined4 *)(puVar4 + -0xc) = 0x401476;
  TerminateProcess(*(HANDLE *)(puVar4 + -8),*(UINT *)(puVar4 + -4));
  do {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    if (*(int *)(unaff_EBP + -0x24) != 0) {
      *(undefined4 *)(puVar4 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x20) + 4);
      *(undefined4 *)(puVar4 + -8) = 0x40148e;
      FUN_004010c0(*(int *)(puVar4 + -4));
    }
    do {
      *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x20) + 8;
      if (unaff_EBP - 0x24U <= *(uint *)(unaff_EBP + -0x20)) {
        *(undefined4 *)(puVar4 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
        *(undefined4 *)(puVar4 + -8) = 0x4014a6;
        CloseHandle(*(HANDLE *)(puVar4 + -4));
        *(undefined4 *)(puVar4 + -4) = 0;
                    /* WARNING: Subroutine does not return */
        *(undefined4 *)(puVar4 + -8) = 0x4014ae;
        ExitThread(*(DWORD *)(puVar4 + -4));
      }
      pcVar1 = (code *)**(undefined4 **)(unaff_EBP + -0x20);
    } while (pcVar1 == (code *)0x0);
    *(undefined4 *)(unaff_EBP + -0x1d4) = *(undefined4 *)(unaff_EBP + -0x68);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(int *)(puVar4 + -4) = unaff_EBP + -0x1dc;
    puVar5 = (undefined4 *)(puVar4 + -8);
    puVar4 = puVar4 + -8;
    *puVar5 = 0x401459;
    uVar2 = (*pcVar1)();
    *(undefined4 *)(unaff_EBP + -0x24) = uVar2;
  } while( true );
}



/* ==== FUN_004014be @ 004014be ==== 
 * signature: undefined __stdcall FUN_004014be(undefined4 * param_1)
 * body: 004014be-0040151c
 */

void FUN_004014be(undefined4 *param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  HANDLE pvVar3;
  DWORD DVar4;
  int nPriority;
  
  nPriority = 0xf;
  pvVar3 = GetCurrentThread();
  SetThreadPriority(pvVar3,nPriority);
  uVar1 = *param_1;
  pcVar2 = (code *)param_1[1];
  pvVar3 = (HANDLE)param_1[2];
  while( true ) {
    DVar4 = WaitForSingleObject(pvVar3,0xffffffff);
    if (DVar4 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
      ExitThread(0);
    }
    if (DAT_00406fd8 != 0) break;
    (*pcVar2)(uVar1);
  }
  DAT_00406fd8 = 0;
  CloseHandle(pvVar3);
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}



/* ==== FUN_0040151d @ 0040151d ==== 
 * signature: undefined __stdcall FUN_0040151d(HWND param_1, UINT param_2, WPARAM param_3, int param_4)
 * body: 0040151d-004015be
 */

void FUN_0040151d(HWND param_1,UINT param_2,WPARAM param_3,int param_4)

{
  HANDLE hEvent;
  
  if (param_2 == 0x16) {
    if (param_4 == 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004071a0);
      DAT_004071e4 = 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004071a0);
    }
  }
  else if (param_2 == 0x7e) {
    if (DAT_00406034 != (code *)0x0) {
      (*DAT_00406034)();
    }
  }
  else if (param_2 == 0x218) {
    if (param_3 == 4) {
      SetEvent(DAT_004071d8);
      hEvent = DAT_00407190;
    }
    else {
      if (param_3 != 7) goto LAB_004015a8;
      SetEvent(DAT_00407190);
      hEvent = DAT_004071d8;
    }
    ResetEvent(hEvent);
  }
LAB_004015a8:
  DefWindowProcA(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_004015bf @ 004015bf ==== 
 * signature: undefined __stdcall FUN_004015bf(void)
 * body: 004015bf-0040168c
 */

void FUN_004015bf(void)

{
  ATOM AVar1;
  HANDLE hThread;
  HWND pHVar2;
  int iVar3;
  tagMSG local_48;
  WNDCLASSA local_2c;
  
  iVar3 = -0xf;
  hThread = GetCurrentThread();
  SetThreadPriority(hThread,iVar3);
  local_2c.lpszClassName = s_DDHelpWndClass_00406038;
  local_2c.hbrBackground = GetStockObject(4);
  local_2c.hIcon = (HICON)0x0;
  local_2c.hCursor = (HCURSOR)0x0;
  local_2c.hInstance = DAT_0040718c;
  local_2c.lpszMenuName = (LPCSTR)0x0;
  local_2c.style = 0;
  local_2c.cbWndExtra = 0;
  local_2c.lpfnWndProc = FUN_0040151d;
  local_2c.cbClsExtra = 0;
  AVar1 = RegisterClassA(&local_2c);
  if (AVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  pHVar2 = CreateWindowExA(0,s_DDHelpWndClass_00406038,s_DDHelpWndClass_00406038,0x80000000,0,0,0,0,
                           (HWND)0x0,(HMENU)0x0,DAT_0040718c,(LPVOID)0x0);
  if (pHVar2 != (HWND)0x0) {
    iVar3 = GetMessageA(&local_48,(HWND)0x0,0,0);
    while (iVar3 != 0) {
      TranslateMessage(&local_48);
      DispatchMessageA(&local_48);
      iVar3 = GetMessageA(&local_48,(HWND)0x0,0,0);
    }
                    /* WARNING: Subroutine does not return */
    ExitThread(1);
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}



/* ==== FUN_00401692 @ 00401692 ==== 
 * signature: undefined __cdecl FUN_00401692(int param_1)
 * body: 00401692-0040176c
 */

void __cdecl FUN_00401692(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  HANDLE hObject;
  int iVar4;
  int *piVar5;
  DWORD local_4;
  
  bVar1 = false;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004071a0);
  if (DAT_004071e0 != (int *)0x0) {
    piVar3 = DAT_004071e0;
    do {
      if (piVar3[1] == *(int *)(param_1 + 8)) {
        iVar4 = 0;
        piVar5 = piVar3 + 2;
        piVar2 = piVar5;
        goto LAB_004016ce;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  goto LAB_00401708;
  while( true ) {
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
    if (7 < iVar4) break;
LAB_004016ce:
    if (*piVar2 == *(int *)(param_1 + 0x10)) {
      bVar1 = true;
      break;
    }
  }
  if (!bVar1) {
    iVar4 = 0;
    do {
      if (*piVar5 == 0) {
        bVar1 = true;
        piVar3[iVar4 * 2 + 2] = *(int *)(param_1 + 0x10);
        piVar3[iVar4 * 2 + 3] = *(int *)(param_1 + 4);
        break;
      }
      piVar5 = piVar5 + 2;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 8);
  }
LAB_00401708:
  if ((!bVar1) && (piVar3 = (int *)FUN_00401f07(0x48), piVar3 != (int *)0x0)) {
    *piVar3 = (int)DAT_004071e0;
    DAT_004071e0 = piVar3;
    piVar3[1] = *(int *)(param_1 + 8);
    piVar3[2] = *(int *)(param_1 + 0x10);
    piVar3[3] = *(int *)(param_1 + 4);
    hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_0040134b,piVar3,0,&local_4);
    if (hObject != (HANDLE)0x0) {
      CloseHandle(hObject);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004071a0);
  return;
}



/* ==== FUN_0040176d @ 0040176d ==== 
 * signature: undefined4 __stdcall FUN_0040176d(undefined4 param_1)
 * body: 0040176d-00401e04
 */

undefined4 FUN_0040176d(undefined4 param_1)

{
  HANDLE pvVar1;
  int iVar2;
  HANDLE hObject;
  undefined4 *puVar3;
  MMRESULT MVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  MMRESULT *pMVar8;
  undefined4 *unaff_FS_OFFSET;
  UINT uExitCode;
  DWORD dwPriorityClass;
  DWORD DVar9;
  CHAR local_498 [1024];
  CHAR local_98 [64];
  undefined4 local_58;
  undefined4 local_54;
  HANDLE local_50;
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  DWORD local_44;
  DWORD local_40;
  HANDLE local_3c;
  HMODULE local_38;
  HANDLE local_34;
  HANDLE local_30;
  HANDLE local_2c;
  HANDLE local_28;
  int *local_24;
  undefined4 *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  byte *pbStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pbStack_c = DdhelpData_00401010;
  pcStack_10 = FUN_0040342c;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffb5c;
  GetSystemDirectoryA(local_498,0x400);
  SetCurrentDirectoryA(local_498);
  DVar9 = 0x100;
  pvVar1 = GetCurrentProcess();
  SetPriorityClass(pvVar1,DVar9);
  RegisterServiceProcess(0,1);
  DAT_0040718c = param_1;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,s___DDHelpStartupEvent___004060fc);
  iVar2 = FUN_00401f32();
  if ((iVar2 != 0) &&
     (local_28 = CreateFileMappingA((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x170,
                                    s___DDHelpShared___004060e8), local_28 != (HANDLE)0x0)) {
    local_30 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,s___DDHelpMutex___004060d8);
    if (local_30 == (HANDLE)0x0) {
      CloseHandle(local_28);
    }
    else {
      local_2c = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,s___DDHelpEvent___004060c8);
      if (local_2c == (HANDLE)0x0) {
        CloseHandle(local_30);
        CloseHandle(local_28);
      }
      else {
        local_34 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,s___DDHelpAckEvent___004060b4);
        if (local_34 == (HANDLE)0x0) {
          CloseHandle(local_30);
          CloseHandle(local_28);
          CloseHandle(local_2c);
        }
        else {
          DAT_004071d8 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,
                                      s___DDHelpApmSuspendEvent___00406098);
          if (DAT_004071d8 == (HANDLE)0x0) {
            CloseHandle(local_30);
            CloseHandle(local_28);
            CloseHandle(local_2c);
            CloseHandle(local_34);
          }
          else {
            DAT_00407190 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,1,
                                        s___DDHelpApmResumeEvent___0040607c);
            if (DAT_00407190 == (HANDLE)0x0) {
              CloseHandle(local_30);
              CloseHandle(local_28);
              CloseHandle(local_2c);
              CloseHandle(local_34);
              CloseHandle(DAT_004071d8);
            }
            else {
              hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_004015bf,(LPVOID)0x0,0,
                                     &local_40);
              if (hObject != (HANDLE)0x0) {
                CloseHandle(hObject);
                puVar3 = &DAT_004071c0;
                for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
                  *puVar3 = 0;
                  puVar3 = puVar3 + 1;
                }
                InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_004071c0);
                puVar3 = &DAT_004071a0;
                for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
                  *puVar3 = 0;
                  puVar3 = puVar3 + 1;
                }
                InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_004071a0);
                SetEvent(pvVar1);
                do {
                  while( true ) {
                    do {
                      local_38 = (HMODULE)0x0;
                      DVar9 = WaitForSingleObject(local_2c,0xffffffff);
                    } while (DVar9 == 0xffffffff);
                    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004071c0);
                    puVar3 = MapViewOfFile(local_28,0xf001f,0,0,0);
                    local_20 = puVar3;
                    if (puVar3 != (undefined4 *)0x0) break;
                    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004071c0);
                  }
                  switch(*puVar3) {
                  case 1:
                    FUN_00401692((int)puVar3);
                    break;
                  case 2:
                    FUN_0040111a((byte *)(puVar3 + 6),puVar3[3],puVar3[1]);
                    break;
                  case 3:
                    FUN_004010c0(puVar3[1]);
                    break;
                  case 4:
                    DVar9 = GetCurrentProcessId();
                    local_20[2] = DVar9;
                    break;
                  case 5:
                    iVar2 = FUN_004011e5((LPCSTR)(puVar3 + 6),(LPCSTR)(puVar3 + 0x47),puVar3[5]);
                    puVar3[0x5b] = iVar2;
                    break;
                  case 6:
                    local_38 = (HMODULE)FUN_00401282((LPCSTR)(puVar3 + 6));
                    break;
                  case 7:
                    FUN_00401309();
                    if (DAT_00406030 != (HANDLE)0xffffffff) {
                      CloseHandle(DAT_00406030);
                    }
                    SetEvent(local_34);
                    CloseHandle(local_30);
                    UnmapViewOfFile(local_20);
                    CloseHandle(local_28);
                    CloseHandle(local_2c);
                    CloseHandle(DAT_004071d8);
                    CloseHandle(DAT_00407190);
                    uExitCode = 0;
                    pvVar1 = GetCurrentProcess();
                    TerminateProcess(pvVar1,uExitCode);
                    break;
                  case 8:
                    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004071a0);
                    for (puVar3 = DAT_004071e0; puVar3 != (undefined4 *)0x0;
                        puVar3 = (undefined4 *)*puVar3) {
                      pvVar1 = OpenProcess(0x1f0fff,0,puVar3[1]);
                      if (pvVar1 != (HANDLE)0x0) {
                        TerminateProcess(pvVar1,0);
                      }
                    }
                    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004071a0);
                    break;
                  case 9:
                    pvVar1 = GetCurrentProcess();
                    DVar9 = GetPriorityClass(pvVar1);
                    dwPriorityClass = 0x20;
                    pvVar1 = GetCurrentProcess();
                    SetPriorityClass(pvVar1,dwPriorityClass);
                    pMVar8 = local_20 + 0x5b;
                    puVar3 = local_20 + 0x59;
                    MVar4 = waveOutOpen((LPHWAVEOUT)*puVar3,local_20[0x57],
                                        (LPCWAVEFORMATEX)local_20[0x58],0,0,0);
                    *pMVar8 = MVar4;
                    pvVar1 = GetCurrentProcess();
                    SetPriorityClass(pvVar1,DVar9);
                    if ((*pMVar8 == 0) &&
                       (MVar4 = waveOutGetVolume(*(HWAVEOUT *)*puVar3,&local_44), MVar4 == 0)) {
                      waveOutSetVolume(*(HWAVEOUT *)*puVar3,local_44);
                    }
                    break;
                  case 10:
                    MVar4 = waveOutClose((HWAVEOUT)puVar3[0x57]);
                    puVar3[0x5b] = MVar4;
                    break;
                  case 0xb:
                    MVar4 = timeSetEvent(puVar3[0x57],(uint)puVar3[0x57] >> 1,
                                         (LPTIMECALLBACK)puVar3[0x59],puVar3[0x58],1);
                    puVar3[0x5b] = MVar4;
                    break;
                  case 0xc:
                    MVar4 = timeKillEvent(puVar3[0x57]);
                    puVar3[0x5b] = MVar4;
                    break;
                  case 0xd:
                    if (DAT_00407154 == 0) {
                      DAT_00407154 = 1;
                      pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_00402299,(LPVOID)0x0,0,
                                            &local_40);
                      if (pvVar1 == (HANDLE)0x0) {
                        DAT_00407154 = 0;
                      }
                      else {
                        CloseHandle(pvVar1);
                      }
                    }
                    break;
                  case 0xe:
                    local_54 = puVar3[4];
                    local_58 = puVar3[0x59];
                    wsprintfA(local_98,s___DDHelpModeSetEvent_d___00406060,puVar3[0x57]);
                    pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,local_98);
                    local_50 = pvVar1;
                    local_3c = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_004014be,&local_58,0,
                                            &local_40);
                    if (local_3c != (HANDLE)0x0) {
                      piVar5 = (int *)FUN_00401f07(0xc);
                      if (piVar5 != (int *)0x0) {
                        piVar5[1] = puVar3[0x57];
                        piVar5[2] = (int)pvVar1;
                        *piVar5 = (int)DAT_004071dc;
                        DAT_004071dc = piVar5;
                      }
                      CloseHandle(local_3c);
                    }
                    break;
                  case 0xf:
                    if (DAT_004071dc != (int *)0x0) {
                      piVar5 = DAT_004071dc;
                      piVar7 = (int *)0x0;
                      do {
                        piVar6 = piVar5;
                        if (piVar6[1] == puVar3[0x57]) {
                          piVar5 = (int *)*piVar6;
                          if (piVar7 != (int *)0x0) {
                            *piVar7 = *piVar6;
                            piVar5 = DAT_004071dc;
                          }
                          DAT_004071dc = piVar5;
                          pvVar1 = (HANDLE)piVar6[2];
                          FUN_00401f1a(piVar6);
                          DAT_00406fd8 = 1;
                          SetEvent(pvVar1);
                          break;
                        }
                        piVar5 = (int *)*piVar6;
                        piVar7 = piVar6;
                      } while ((int *)*piVar6 != (int *)0x0);
                    }
                    break;
                  case 0x10:
                    local_24 = puVar3 + 0x5a;
                    if (*local_24 == 0) {
                      *local_24 = (int)local_48;
                    }
                    pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,
                                          (LPTHREAD_START_ROUTINE)puVar3[0x59],(LPVOID)puVar3[0x57],
                                          puVar3[0x58],(LPDWORD)*local_24);
                    puVar3[0x5b] = pvVar1;
                    break;
                  case 0x11:
                    local_8 = 0;
                    local_24 = puVar3 + 0x5a;
                    (*(code *)puVar3[0x59])(*local_24);
                    local_8 = 0xffffffff;
                    break;
                  case 0x12:
                    local_24 = puVar3 + 0x5a;
                    if (*local_24 == 0) {
                      *local_24 = (int)local_4c;
                    }
                    pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,
                                          (LPTHREAD_START_ROUTINE)puVar3[0x59],(LPVOID)puVar3[0x57],
                                          puVar3[0x58],(LPDWORD)*local_24);
                    puVar3[0x5b] = pvVar1;
                    break;
                  case 0x15:
                    pvVar1 = FUN_004012d8();
                    local_20[0x5b] = pvVar1;
                    break;
                  case 0x16:
                    DAT_00406034 = puVar3[0x57];
                  }
                  UnmapViewOfFile(local_20);
                  SetEvent(local_34);
                  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004071c0);
                  if (local_38 != (HMODULE)0x0) {
                    FreeLibrary(local_38);
                  }
                } while( true );
              }
              CloseHandle(local_34);
              CloseHandle(local_30);
              CloseHandle(local_28);
              CloseHandle(local_2c);
              CloseHandle(DAT_004071d8);
              CloseHandle(DAT_00407190);
            }
          }
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_14;
  return 0;
}



/* ==== FUN_00401e05 @ 00401e05 ==== 
 * signature: undefined4 __stdcall FUN_00401e05(void)
 * body: 00401e05-00401e0a
 */

undefined4 FUN_00401e05(void)

{
  return 1;
}



/* ==== FUN_00401e0b @ 00401e0b ==== 
 * signature: undefined __stdcall FUN_00401e0b(void)
 * body: 00401e0b-00401eae
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00401e0b(void)

{
  undefined4 *puVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  DWORD DVar5;
  LPVOID pvVar6;
  int iVar7;
  undefined4 uVar8;
  MMRESULT MVar9;
  HANDLE pvVar10;
  undefined4 *puVar11;
  int *piVar12;
  HANDLE pvVar13;
  int *piVar14;
  int *piVar15;
  undefined1 *puVar16;
  int unaff_EBP;
  MMRESULT *pMVar18;
  undefined4 *puVar17;
  
  puVar16 = *(undefined1 **)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  do {
    *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(puVar16 + -8) = 0x401e83;
    UnmapViewOfFile(*(LPCVOID *)(puVar16 + -4));
    *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(unaff_EBP + -0x30);
    *(undefined4 *)(puVar16 + -8) = 0x401e8c;
    SetEvent(*(HANDLE *)(puVar16 + -4));
    *(undefined4 **)(puVar16 + -4) = &DAT_004071c0;
    *(undefined4 *)(puVar16 + -8) = 0x401e97;
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(puVar16 + -4));
    if (*(int *)(unaff_EBP + -0x34) != 0) {
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(unaff_EBP + -0x34);
      *(undefined4 *)(puVar16 + -8) = 0x401eaa;
      FreeLibrary(*(HMODULE *)(puVar16 + -4));
    }
    while( true ) {
      do {
        *(undefined4 *)(puVar16 + -4) = 0xffffffff;
        *(undefined4 *)(puVar16 + -8) = *(undefined4 *)(unaff_EBP + -0x28);
        *(undefined4 *)(unaff_EBP + -0x34) = 0;
        *(undefined4 *)(puVar16 + -0xc) = 0x4019e5;
        DVar5 = WaitForSingleObject(*(HANDLE *)(puVar16 + -8),*(DWORD *)(puVar16 + -4));
      } while (DVar5 == 0xffffffff);
      *(undefined4 **)(puVar16 + -4) = &DAT_004071c0;
      *(undefined4 *)(puVar16 + -8) = 0x4019f6;
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(puVar16 + -4));
      *(undefined4 *)(puVar16 + -4) = 0;
      *(undefined4 *)(puVar16 + -8) = 0;
      *(undefined4 *)(puVar16 + -0xc) = 0;
      *(undefined4 *)(puVar16 + -0x10) = 0xf001f;
      *(undefined4 *)(puVar16 + -0x14) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar16 + -0x18) = 0x401a07;
      pvVar6 = MapViewOfFile(*(HANDLE *)(puVar16 + -0x14),*(DWORD *)(puVar16 + -0x10),
                             *(DWORD *)(puVar16 + -0xc),*(DWORD *)(puVar16 + -8),
                             *(SIZE_T *)(puVar16 + -4));
      *(LPVOID *)(unaff_EBP + -0x1c) = pvVar6;
      if (pvVar6 != (LPVOID)0x0) break;
      *(undefined4 **)(puVar16 + -4) = &DAT_004071c0;
      *(undefined4 *)(puVar16 + -8) = 0x401a15;
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(puVar16 + -4));
    }
    switch(**(undefined4 **)(unaff_EBP + -0x1c)) {
    case 1:
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar16 + -8) = 0x401a35;
      FUN_00401692(*(int *)(puVar16 + -4));
      break;
    case 2:
      iVar4 = *(int *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(puVar16 + -8) = *(undefined4 *)(iVar4 + 0xc);
      *(int *)(puVar16 + -0xc) = iVar4 + 0x18;
      *(undefined4 *)(puVar16 + -0x10) = 0x401a4f;
      FUN_0040111a(*(byte **)(puVar16 + -0xc),*(int *)(puVar16 + -8),*(undefined4 *)(puVar16 + -4));
      break;
    case 3:
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 4);
      *(undefined4 *)(puVar16 + -8) = 0x401a62;
      FUN_004010c0(*(int *)(puVar16 + -4));
      break;
    case 4:
      *(undefined4 *)(puVar16 + -4) = 0x401a70;
      DVar5 = GetCurrentProcessId();
      *(DWORD *)(*(int *)(unaff_EBP + -0x1c) + 8) = DVar5;
      break;
    case 5:
      iVar4 = *(int *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(iVar4 + 0x14);
      *(int *)(puVar16 + -8) = iVar4 + 0x11c;
      *(int *)(puVar16 + -0xc) = iVar4 + 0x18;
      *(undefined4 *)(puVar16 + -0x10) = 0x401a91;
      iVar7 = FUN_004011e5(*(LPCSTR *)(puVar16 + -0xc),*(LPCSTR *)(puVar16 + -8),
                           *(undefined4 *)(puVar16 + -4));
      *(int *)(iVar4 + 0x16c) = iVar7;
      break;
    case 6:
      *(int *)(puVar16 + -4) = *(int *)(unaff_EBP + -0x1c) + 0x18;
      *(undefined4 *)(puVar16 + -8) = 0x401aab;
      uVar8 = FUN_00401282(*(LPCSTR *)(puVar16 + -4));
      *(undefined4 *)(unaff_EBP + -0x34) = uVar8;
      break;
    case 7:
      *(undefined4 *)(puVar16 + -4) = 0x401abb;
      FUN_00401309();
      if (DAT_00406030 != -1) {
        *(int *)(puVar16 + -4) = DAT_00406030;
        *(undefined4 *)(puVar16 + -8) = 0x401ad0;
        CloseHandle(*(HANDLE *)(puVar16 + -4));
      }
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(unaff_EBP + -0x30);
      *(undefined4 *)(puVar16 + -8) = 0x401ad9;
      SetEvent(*(HANDLE *)(puVar16 + -4));
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
      *(undefined4 *)(puVar16 + -8) = 0x401ae2;
      CloseHandle(*(HANDLE *)(puVar16 + -4));
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar16 + -8) = 0x401aeb;
      UnmapViewOfFile(*(LPCVOID *)(puVar16 + -4));
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar16 + -8) = 0x401af4;
      CloseHandle(*(HANDLE *)(puVar16 + -4));
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
      *(undefined4 *)(puVar16 + -8) = 0x401afd;
      CloseHandle(*(HANDLE *)(puVar16 + -4));
      *(undefined4 *)(puVar16 + -4) = DAT_004071d8;
      *(undefined4 *)(puVar16 + -8) = 0x401b09;
      CloseHandle(*(HANDLE *)(puVar16 + -4));
      *(undefined4 *)(puVar16 + -4) = DAT_00407190;
      *(undefined4 *)(puVar16 + -8) = 0x401b15;
      CloseHandle(*(HANDLE *)(puVar16 + -4));
      *(undefined4 *)(puVar16 + -4) = 0;
      *(undefined4 *)(puVar16 + -8) = 0x401b1d;
      pvVar13 = GetCurrentProcess();
      *(HANDLE *)(puVar16 + -8) = pvVar13;
      *(undefined4 *)(puVar16 + -0xc) = 0x401b24;
      TerminateProcess(*(HANDLE *)(puVar16 + -8),*(UINT *)(puVar16 + -4));
      break;
    case 8:
      *(undefined4 **)(puVar16 + -4) = &DAT_004071a0;
      *(undefined4 *)(puVar16 + -8) = 0x401b34;
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(puVar16 + -4));
      for (puVar11 = DAT_004071e0; puVar11 != (undefined4 *)0x0; puVar11 = (undefined4 *)*puVar11) {
        *(undefined4 *)(puVar16 + -4) = puVar11[1];
        *(undefined4 *)(puVar16 + -8) = 0;
        *(undefined4 *)(puVar16 + -0xc) = 0x1f0fff;
        *(undefined4 *)(puVar16 + -0x10) = 0x401b4e;
        pvVar13 = OpenProcess(*(DWORD *)(puVar16 + -0xc),*(BOOL *)(puVar16 + -8),
                              *(DWORD *)(puVar16 + -4));
        if (pvVar13 != (HANDLE)0x0) {
          *(undefined4 *)(puVar16 + -4) = 0;
          *(HANDLE *)(puVar16 + -8) = pvVar13;
          *(undefined4 *)(puVar16 + -0xc) = 0x401b5b;
          TerminateProcess(*(HANDLE *)(puVar16 + -8),*(UINT *)(puVar16 + -4));
        }
      }
      *(undefined4 **)(puVar16 + -4) = &DAT_004071a0;
      *(undefined4 *)(puVar16 + -8) = 0x401b6c;
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(puVar16 + -4));
      break;
    case 9:
      *(undefined4 *)(puVar16 + -4) = 0x401b77;
      pvVar13 = GetCurrentProcess();
      *(HANDLE *)(puVar16 + -4) = pvVar13;
      *(undefined4 *)(puVar16 + -8) = 0x401b7e;
      DVar5 = GetPriorityClass(*(HANDLE *)(puVar16 + -4));
      *(undefined4 *)(puVar16 + -4) = 0x20;
      *(undefined4 *)(puVar16 + -8) = 0x401b88;
      pvVar13 = GetCurrentProcess();
      *(HANDLE *)(puVar16 + -8) = pvVar13;
      *(undefined4 *)(puVar16 + -0xc) = 0x401b8f;
      SetPriorityClass(*(HANDLE *)(puVar16 + -8),*(DWORD *)(puVar16 + -4));
      iVar4 = *(int *)(unaff_EBP + -0x1c);
      pMVar18 = (MMRESULT *)(*(int *)(unaff_EBP + -0x1c) + 0x16c);
      *(undefined4 *)(puVar16 + -4) = 0;
      puVar11 = (undefined4 *)(iVar4 + 0x164);
      *(undefined4 *)(puVar16 + -8) = 0;
      *(undefined4 *)(puVar16 + -0xc) = 0;
      *(undefined4 *)(puVar16 + -0x10) = *(undefined4 *)(iVar4 + 0x160);
      *(undefined4 *)(puVar16 + -0x14) = *(undefined4 *)(iVar4 + 0x15c);
      *(undefined4 *)(puVar16 + -0x18) = *puVar11;
      *(undefined4 *)(puVar16 + -0x1c) = 0x401bbb;
      MVar9 = waveOutOpen(*(LPHWAVEOUT *)(puVar16 + -0x18),*(UINT *)(puVar16 + -0x14),
                          *(LPCWAVEFORMATEX *)(puVar16 + -0x10),*(DWORD_PTR *)(puVar16 + -0xc),
                          *(DWORD_PTR *)(puVar16 + -8),*(DWORD *)(puVar16 + -4));
      *(DWORD *)(puVar16 + -4) = DVar5;
      *pMVar18 = MVar9;
      *(undefined4 *)(puVar16 + -8) = 0x401bc4;
      pvVar13 = GetCurrentProcess();
      *(HANDLE *)(puVar16 + -8) = pvVar13;
      *(undefined4 *)(puVar16 + -0xc) = 0x401bcb;
      SetPriorityClass(*(HANDLE *)(puVar16 + -8),*(DWORD *)(puVar16 + -4));
      if (*pMVar18 == 0) {
        puVar1 = (undefined4 *)*puVar11;
        *(int *)(puVar16 + -4) = unaff_EBP + -0x40;
        *(undefined4 *)(puVar16 + -8) = *puVar1;
        *(undefined4 *)(puVar16 + -0xc) = 0x401be2;
        MVar9 = waveOutGetVolume(*(HWAVEOUT *)(puVar16 + -8),*(LPDWORD *)(puVar16 + -4));
        if (MVar9 == 0) {
          puVar11 = (undefined4 *)*puVar11;
          *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(unaff_EBP + -0x40);
          *(undefined4 *)(puVar16 + -8) = *puVar11;
          *(undefined4 *)(puVar16 + -0xc) = 0x401bf7;
          waveOutSetVolume(*(HWAVEOUT *)(puVar16 + -8),*(DWORD *)(puVar16 + -4));
        }
      }
      break;
    case 10:
      iVar4 = *(int *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(iVar4 + 0x15c);
      *(undefined4 *)(puVar16 + -8) = 0x401c0b;
      MVar9 = waveOutClose(*(HWAVEOUT *)(puVar16 + -4));
      *(MMRESULT *)(iVar4 + 0x16c) = MVar9;
      break;
    case 0xb:
      iVar4 = *(int *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar16 + -4) = 1;
      *(undefined4 *)(puVar16 + -8) = *(undefined4 *)(iVar4 + 0x160);
      *(undefined4 *)(puVar16 + -0xc) = *(undefined4 *)(iVar4 + 0x164);
      uVar2 = *(uint *)(iVar4 + 0x15c);
      *(uint *)(puVar16 + -0x10) = uVar2 >> 1;
      *(uint *)(puVar16 + -0x14) = uVar2;
      *(undefined4 *)(puVar16 + -0x18) = 0x401c39;
      MVar9 = timeSetEvent(*(UINT *)(puVar16 + -0x14),*(UINT *)(puVar16 + -0x10),
                           *(LPTIMECALLBACK *)(puVar16 + -0xc),*(DWORD_PTR *)(puVar16 + -8),
                           *(UINT *)(puVar16 + -4));
      *(MMRESULT *)(iVar4 + 0x16c) = MVar9;
      break;
    case 0xc:
      iVar4 = *(int *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(iVar4 + 0x15c);
      *(undefined4 *)(puVar16 + -8) = 0x401c53;
      MVar9 = timeKillEvent(*(UINT *)(puVar16 + -4));
      *(MMRESULT *)(iVar4 + 0x16c) = MVar9;
      break;
    case 0xd:
      if (DAT_00407154 == 0) {
        DAT_00407154 = 1;
        *(int *)(puVar16 + -4) = unaff_EBP + -0x3c;
        *(undefined4 *)(puVar16 + -8) = 0;
        *(undefined4 *)(puVar16 + -0xc) = 0;
        *(code **)(puVar16 + -0x10) = FUN_00402299;
        *(undefined4 *)(puVar16 + -0x14) = 0;
        *(undefined4 *)(puVar16 + -0x18) = 0;
        *(undefined4 *)(puVar16 + -0x1c) = 0x401c89;
        pvVar13 = CreateThread(*(LPSECURITY_ATTRIBUTES *)(puVar16 + -0x18),
                               *(SIZE_T *)(puVar16 + -0x14),
                               *(LPTHREAD_START_ROUTINE *)(puVar16 + -0x10),
                               *(LPVOID *)(puVar16 + -0xc),*(DWORD *)(puVar16 + -8),
                               *(LPDWORD *)(puVar16 + -4));
        if (pvVar13 == (HANDLE)0x0) {
          DAT_00407154 = 0;
        }
        else {
          *(HANDLE *)(puVar16 + -4) = pvVar13;
          *(undefined4 *)(puVar16 + -8) = 0x401c9f;
          CloseHandle(*(HANDLE *)(puVar16 + -4));
        }
      }
      break;
    case 0xe:
      iVar4 = *(int *)(unaff_EBP + -0x1c);
      *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(iVar4 + 0x10);
      *(undefined4 *)(unaff_EBP + -0x54) = *(undefined4 *)(iVar4 + 0x164);
      *(int *)(puVar16 + -4) = *(int *)(iVar4 + 0x15c);
      *(char **)(puVar16 + -8) = s___DDHelpModeSetEvent_d___00406060;
      *(int *)(puVar16 + -0xc) = unaff_EBP + -0x94;
      *(undefined4 *)(puVar16 + -0x10) = 0x401cd2;
      wsprintfA(*(LPSTR *)(puVar16 + -0xc),*(LPCSTR *)(puVar16 + -8));
      *(int *)(puVar16 + -4) = unaff_EBP + -0x94;
      *(undefined4 *)(puVar16 + -8) = 0;
      *(undefined4 *)(puVar16 + -0xc) = 0;
      *(undefined4 *)(puVar16 + -0x10) = 0;
      *(undefined4 *)(puVar16 + -0x14) = 0x401ce5;
      pvVar13 = CreateEventA(*(LPSECURITY_ATTRIBUTES *)(puVar16 + -0x10),*(BOOL *)(puVar16 + -0xc),
                             *(BOOL *)(puVar16 + -8),*(LPCSTR *)(puVar16 + -4));
      *(HANDLE *)(unaff_EBP + -0x4c) = pvVar13;
      *(int *)(puVar16 + -4) = unaff_EBP + -0x3c;
      *(undefined4 *)(puVar16 + -8) = 0;
      *(int *)(puVar16 + -0xc) = unaff_EBP + -0x54;
      *(code **)(puVar16 + -0x10) = FUN_004014be;
      *(undefined4 *)(puVar16 + -0x14) = 0;
      *(undefined4 *)(puVar16 + -0x18) = 0;
      *(undefined4 *)(puVar16 + -0x1c) = 0x401d00;
      pvVar10 = CreateThread(*(LPSECURITY_ATTRIBUTES *)(puVar16 + -0x18),
                             *(SIZE_T *)(puVar16 + -0x14),
                             *(LPTHREAD_START_ROUTINE *)(puVar16 + -0x10),
                             *(LPVOID *)(puVar16 + -0xc),*(DWORD *)(puVar16 + -8),
                             *(LPDWORD *)(puVar16 + -4));
      *(HANDLE *)(unaff_EBP + -0x38) = pvVar10;
      if (pvVar10 != (HANDLE)0x0) {
        *(undefined4 *)(puVar16 + -4) = 0xc;
        *(undefined4 *)(puVar16 + -8) = 0x401d12;
        piVar12 = (int *)FUN_00401f07(*(SIZE_T *)(puVar16 + -4));
        if (piVar12 != (int *)0x0) {
          piVar12[1] = *(int *)(iVar4 + 0x15c);
          piVar12[2] = (int)pvVar13;
          *piVar12 = (int)DAT_004071dc;
          DAT_004071dc = piVar12;
        }
        *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(unaff_EBP + -0x38);
        *(undefined4 *)(puVar16 + -8) = 0x401d37;
        CloseHandle(*(HANDLE *)(puVar16 + -4));
      }
      break;
    case 0xf:
      if (DAT_004071dc != (int *)0x0) {
        piVar12 = DAT_004071dc;
        piVar15 = (int *)0x0;
        do {
          piVar14 = piVar12;
          if (piVar14[1] == *(int *)(*(int *)(unaff_EBP + -0x1c) + 0x15c)) {
            piVar12 = (int *)*piVar14;
            if (piVar15 != (int *)0x0) {
              *piVar15 = *piVar14;
              piVar12 = DAT_004071dc;
            }
            DAT_004071dc = piVar12;
            iVar4 = piVar14[2];
            *(int **)(puVar16 + -4) = piVar14;
            *(undefined4 *)(puVar16 + -8) = 0x401d7f;
            FUN_00401f1a(*(LPVOID *)(puVar16 + -4));
            DAT_00406fd8 = 1;
            *(int *)(puVar16 + -4) = iVar4;
            *(undefined4 *)(puVar16 + -8) = 0x401d93;
            SetEvent(*(HANDLE *)(puVar16 + -4));
            break;
          }
          piVar12 = (int *)*piVar14;
          piVar15 = piVar14;
        } while ((int *)*piVar14 != (int *)0x0);
      }
      break;
    case 0x10:
      piVar12 = (int *)(*(int *)(unaff_EBP + -0x1c) + 0x168);
      *(int **)(unaff_EBP + -0x20) = piVar12;
      if (*piVar12 == 0) {
        **(int **)(unaff_EBP + -0x20) = unaff_EBP + -0x44;
      }
      iVar4 = *(int *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar16 + -4) = **(undefined4 **)(unaff_EBP + -0x20);
      *(undefined4 *)(puVar16 + -8) = *(undefined4 *)(iVar4 + 0x160);
      *(undefined4 *)(puVar16 + -0xc) = *(undefined4 *)(iVar4 + 0x15c);
      *(undefined4 *)(puVar16 + -0x10) = *(undefined4 *)(iVar4 + 0x164);
      *(undefined4 *)(puVar16 + -0x14) = 0;
      *(undefined4 *)(puVar16 + -0x18) = 0;
      *(undefined4 *)(puVar16 + -0x1c) = 0x401dd4;
      pvVar13 = CreateThread(*(LPSECURITY_ATTRIBUTES *)(puVar16 + -0x18),
                             *(SIZE_T *)(puVar16 + -0x14),
                             *(LPTHREAD_START_ROUTINE *)(puVar16 + -0x10),
                             *(LPVOID *)(puVar16 + -0xc),*(DWORD *)(puVar16 + -8),
                             *(LPDWORD *)(puVar16 + -4));
      *(HANDLE *)(iVar4 + 0x16c) = pvVar13;
      break;
    case 0x11:
      *(undefined4 *)(unaff_EBP + -4) = 0;
      puVar11 = (undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 0x168);
      *(undefined4 **)(unaff_EBP + -0x20) = puVar11;
      *(undefined4 *)(puVar16 + -4) = *puVar11;
      pcVar3 = *(code **)(*(int *)(unaff_EBP + -0x1c) + 0x164);
      puVar17 = (undefined4 *)(puVar16 + -8);
      puVar16 = puVar16 + -8;
      *puVar17 = 0x401dfc;
      (*pcVar3)();
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      break;
    case 0x12:
      piVar12 = (int *)(*(int *)(unaff_EBP + -0x1c) + 0x168);
      *(int **)(unaff_EBP + -0x20) = piVar12;
      if (*piVar12 == 0) {
        **(int **)(unaff_EBP + -0x20) = unaff_EBP + -0x48;
      }
      iVar4 = *(int *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar16 + -4) = **(undefined4 **)(unaff_EBP + -0x20);
      *(undefined4 *)(puVar16 + -8) = *(undefined4 *)(iVar4 + 0x160);
      *(undefined4 *)(puVar16 + -0xc) = *(undefined4 *)(iVar4 + 0x15c);
      *(undefined4 *)(puVar16 + -0x10) = *(undefined4 *)(iVar4 + 0x164);
      *(undefined4 *)(puVar16 + -0x14) = 0;
      *(undefined4 *)(puVar16 + -0x18) = 0;
      *(undefined4 *)(puVar16 + -0x1c) = 0x401e53;
      pvVar13 = CreateThread(*(LPSECURITY_ATTRIBUTES *)(puVar16 + -0x18),
                             *(SIZE_T *)(puVar16 + -0x14),
                             *(LPTHREAD_START_ROUTINE *)(puVar16 + -0x10),
                             *(LPVOID *)(puVar16 + -0xc),*(DWORD *)(puVar16 + -8),
                             *(LPDWORD *)(puVar16 + -4));
      *(HANDLE *)(iVar4 + 0x16c) = pvVar13;
      break;
    case 0x15:
      *(undefined4 *)(puVar16 + -4) = 0x401e60;
      pvVar13 = FUN_004012d8();
      *(HANDLE *)(*(int *)(unaff_EBP + -0x1c) + 0x16c) = pvVar13;
      break;
    case 0x16:
      DAT_00406034 = *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 0x15c);
    }
  } while( true );
}



/* ==== FUN_00401f07 @ 00401f07 ==== 
 * signature: undefined __cdecl FUN_00401f07(SIZE_T param_1)
 * body: 00401f07-00401f19
 */

void __cdecl FUN_00401f07(SIZE_T param_1)

{
  HeapAlloc(DAT_00406114,8,param_1);
  return;
}



/* ==== FUN_00401f1a @ 00401f1a ==== 
 * signature: undefined __cdecl FUN_00401f1a(LPVOID param_1)
 * body: 00401f1a-00401f31
 */

void __cdecl FUN_00401f1a(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_00406114,0,param_1);
  }
  return;
}



/* ==== FUN_00401f32 @ 00401f32 ==== 
 * signature: undefined4 __stdcall FUN_00401f32(void)
 * body: 00401f32-00401f5e
 */

undefined4 FUN_00401f32(void)

{
  if ((DAT_00406114 == (HANDLE)0x0) &&
     (DAT_00406114 = HeapCreate(0,0x2000,0), DAT_00406114 == (HANDLE)0x0)) {
    return 0;
  }
  return 1;
}



/* ==== FUN_00401f5f @ 00401f5f ==== 
 * signature: undefined __cdecl FUN_00401f5f(int param_1, byte * param_2, int * param_3)
 * body: 00401f5f-00401f98
 */

void __cdecl FUN_00401f5f(int param_1,byte *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(DdhelpData_00403061 + param_1 * 4);
  iVar2 = 0;
  iVar3 = (int)*(char *)*piVar1;
  if (0 < iVar3) {
    do {
      iVar2 = iVar2 + 1;
      *param_2 = *(byte *)(*piVar1 + iVar2) ^ 0x42;
      param_2 = param_2 + 1;
    } while (iVar2 < iVar3);
  }
  *param_2 = 0;
  *param_3 = iVar3;
  return;
}



/* ==== FUN_00401f99 @ 00401f99 ==== 
 * signature: undefined __cdecl FUN_00401f99(HDC param_1, int param_2, LONG * param_3, int * param_4)
 * body: 00401f99-00402029
 */

void __cdecl FUN_00401f99(HDC param_1,int param_2,LONG *param_3,int *param_4)

{
  int *piVar1;
  HGDIOBJ h;
  byte local_110 [256];
  tagSIZE local_10;
  int local_8;
  
  piVar1 = *(int **)(DdhelpData_00403061 + param_2 * 4);
  if ((short)((uint)*piVar1 >> 0x10) == 0) {
    *param_3 = 0;
    *param_4 = *piVar1;
  }
  else {
    h = SelectObject(param_1,(HGDIOBJ)(&DAT_00407160)[piVar1[1]]);
    FUN_00401f5f(param_2,local_110,&local_8);
    GetTextExtentPoint32A(param_1,(LPCSTR)local_110,local_8,&local_10);
    *param_3 = local_10.cx;
    *param_4 = local_10.cy + 1;
    SelectObject(param_1,h);
  }
  return;
}



/* ==== FUN_0040202a @ 0040202a ==== 
 * signature: LRESULT __stdcall FUN_0040202a(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 0040202a-00402298
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LRESULT FUN_0040202a(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  HBRUSH hbr;
  HDC pHVar1;
  HGDIOBJ h;
  LRESULT LVar2;
  byte local_168 [256];
  tagPAINTSTRUCT local_68;
  RECT local_28;
  tagRECT local_18;
  UINT local_8;
  
  if (param_2 == 1) {
    SetTimer(param_1,1,0x19,(TIMERPROC)0x0);
    DAT_0040715c = -1;
    DAT_00407188 = 0;
  }
  else if (param_2 == 2) {
    KillTimer(param_1,1);
    PostQuitMessage(0);
  }
  else if (param_2 == 6) {
    DAT_00406fe4 = param_3;
  }
  else {
    if (param_2 == 0xf) {
      BeginPaint(param_1,&local_68);
      EndPaint(param_1,&local_68);
      pHVar1 = GetDC(param_1);
      GetClientRect(param_1,&local_18);
      hbr = GetStockObject(0);
      FillRect(pHVar1,&local_18,hbr);
      ReleaseDC(param_1,pHVar1);
      DAT_0040715c = 0xffffffff;
      DAT_00407188 = 0;
      return 1;
    }
    if (param_2 == 0x7e) {
      if (DAT_00406034 != (code *)0x0) {
        (*DAT_00406034)();
      }
    }
    else if ((param_2 == 0x113) && (DAT_00406fe4 != 0)) {
      pHVar1 = GetDC(param_1);
      GetClientRect(param_1,&local_18);
      if (DAT_00407188 == 0) {
        DAT_0040715c = DAT_0040715c + 1;
        if (*(int *)(DdhelpData_00403061 + DAT_0040715c * 4) == 0) {
          DAT_0040715c = 0;
        }
        FUN_00401f99(pHVar1,DAT_0040715c,(LONG *)&DAT_00407158,&DAT_00407150);
        DAT_00407188 = DAT_00407150;
      }
      ScrollWindowEx(param_1,0,-1,(RECT *)0x0,(RECT *)0x0,(HRGN)0x0,(LPRECT)0x0,0);
      if ((short)((uint)**(undefined4 **)(DdhelpData_00403061 + DAT_0040715c * 4) >> 0x10) != 0) {
        h = SelectObject(pHVar1,(HGDIOBJ)(&DAT_00407160)
                                         [(*(undefined4 **)(DdhelpData_00403061 + DAT_0040715c * 4))
                                          [1]]);
        SetTextColor(pHVar1,*(COLORREF *)(*(int *)(DdhelpData_00403061 + DAT_0040715c * 4) + 8));
        SetBkColor(pHVar1,0xffffff);
        FUN_00401f5f(DAT_0040715c,local_168,(int *)&local_8);
        local_28.left = 0;
        local_28.top = local_18.bottom + -2;
        local_28.right = local_18.right;
        local_28.bottom = local_18.bottom + -1;
        ExtTextOutA(pHVar1,(uint)(local_18.right - _DAT_00407158) >> 1,
                    (local_18.bottom - DAT_00407150) + DAT_00407188 + -1,6,&local_28,
                    (LPCSTR)local_168,local_8,(INT *)0x0);
        SelectObject(pHVar1,h);
      }
      ReleaseDC(param_1,pHVar1);
      DAT_00407188 = DAT_00407188 + -1;
    }
  }
  LVar2 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar2;
}



/* ==== FUN_00402299 @ 00402299 ==== 
 * signature: undefined __stdcall FUN_00402299(void)
 * body: 00402299-004023e2
 */

void FUN_00402299(void)

{
  ATOM AVar1;
  int iVar2;
  int iVar3;
  HWND hWnd;
  undefined4 *puVar4;
  tagMSG local_48;
  WNDCLASSA local_2c;
  
  local_2c.lpszClassName = s_DDHelpWndClass2_00406118;
  local_2c.hbrBackground = GetStockObject(0);
  local_2c.hIcon = (HICON)0x0;
  local_2c.hCursor = (HCURSOR)0x0;
  local_2c.hInstance = DAT_0040718c;
  local_2c.lpszMenuName = (LPCSTR)0x0;
  local_2c.style = 0;
  local_2c.cbWndExtra = 0;
  local_2c.cbClsExtra = 0;
  local_2c.lpfnWndProc = FUN_0040202a;
  if (DAT_00406fe0 == 0) {
    AVar1 = RegisterClassA(&local_2c);
    if (AVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      ExitThread(0);
    }
    DAT_00406fe0 = 1;
  }
  iVar2 = GetSystemMetrics(0);
  iVar3 = GetSystemMetrics(1);
  hWnd = CreateWindowExA(0,s_DDHelpWndClass2_00406118,&DAT_00406128,0xcf0000,(iVar2 + -0x140) / 2,
                         (iVar3 + -200) / 2,0x140,200,(HWND)0x0,(HMENU)0x0,DAT_0040718c,(LPVOID)0x0)
  ;
  ShowWindow(hWnd,1);
  UpdateWindow(hWnd);
  FUN_004023e9();
  if (hWnd != (HWND)0x0) {
    DAT_00407154 = 1;
    iVar2 = GetMessageA(&local_48,(HWND)0x0,0,0);
    while (iVar2 != 0) {
      TranslateMessage(&local_48);
      DispatchMessageA(&local_48);
      iVar2 = GetMessageA(&local_48,(HWND)0x0,0,0);
    }
    puVar4 = &DAT_00407160;
    do {
      if ((HGDIOBJ)*puVar4 != (HGDIOBJ)0x0) {
        DeleteObject((HGDIOBJ)*puVar4);
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 < &DAT_00407188);
    DAT_00407154 = 0;
                    /* WARNING: Subroutine does not return */
    ExitThread(1);
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}



/* ==== FUN_004023e9 @ 004023e9 ==== 
 * signature: undefined __stdcall FUN_004023e9(void)
 * body: 004023e9-0040249e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004023e9(void)

{
  DAT_00407160 = CreateFontA(0x18,0,0,0,400,0,0,0,0,0,0,3,2,s_Arial_00406160);
  DAT_00407164 = CreateFontA(0x18,0,0,0,400,1,0,0,0,0,0,3,2,s_Arial_00406160);
  DAT_00407168 = CreateFontA(0x30,0,0,0,0x3bc,1,0,0,0,0,0,3,2,s_Arial_00406160);
  _DAT_0040716c = CreateFontA(0x12,0,0,0,400,0,0,0,0,0,0,3,2,s_Arial_00406160);
  _DAT_00407170 = CreateFontA(0x24,0,0,0,400,1,0,0,0,0,0,3,2,s_Arial_00406160);
  _DAT_00407174 = CreateFontA(0x24,0,0,0,400,0,0,0,0,0,0,3,2,s_Times_New_Roman_00406150);
  return;
}



/* ==== FUN_00403290 @ 00403290 ==== 
 * signature: int __cdecl FUN_00403290(byte * param_1, byte * param_2)
 * body: 00403290-00403331
 */

int __cdecl FUN_00403290(byte *param_1,byte *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  int _C_00;
  int _C;
  
  if (DAT_00406258 == 0) {
    bVar4 = 0xff;
    do {
      do {
        cVar5 = '\0';
        if (bVar4 == 0) goto LAB_004032de;
        bVar4 = *param_2;
        param_2 = param_2 + 1;
        bVar3 = *param_1;
        param_1 = param_1 + 1;
      } while (bVar3 == bVar4);
      bVar2 = bVar4 + 0xbf + (-((byte)(bVar4 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar3 = bVar3 + 0xbf;
      bVar4 = bVar3 + (-(bVar3 < 0x1a) & 0x20U) + 0x41;
    } while (bVar4 == bVar2);
    cVar5 = (bVar4 < bVar2) * -2 + '\x01';
LAB_004032de:
    _C = (int)cVar5;
  }
  else {
    __lock(0x15);
    _C = 0xff;
    _C_00 = 0;
    do {
      do {
        if ((char)_C == '\0') goto LAB_0040331f;
        bVar4 = *param_2;
        _C = CONCAT31((int3)((uint)_C >> 8),bVar4);
        param_2 = param_2 + 1;
        bVar3 = *param_1;
        _C_00 = CONCAT31((int3)((uint)_C_00 >> 8),bVar3);
        param_1 = param_1 + 1;
      } while (bVar4 == bVar3);
      _C_00 = FID_conflict__tolower(_C_00);
      _C = FID_conflict__tolower(_C);
    } while ((byte)_C_00 == (byte)_C);
    uVar1 = (uint)((byte)_C_00 < (byte)_C);
    _C = (1 - uVar1) - (uint)(uVar1 != 0);
LAB_0040331f:
    FUN_00403780(0x15);
  }
  return _C;
}



/* ==== __global_unwind2 @ 00403334 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 00403334-00403353
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x40334c,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_00403354 @ 00403354 ==== 
 * signature: undefined4 __cdecl FUN_00403354(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 00403354-00403375
 */

undefined4 __cdecl
FUN_00403354(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 00403376 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 00403376-004033dd
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_00403354;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_0040340a();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== FUN_004033de @ 004033de ==== 
 * signature: undefined4 __stdcall FUN_004033de(void)
 * body: 004033de-00403400
 */

undefined4 FUN_004033de(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_00403354) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_00403401 @ 00403401 ==== 
 * signature: undefined __fastcall FUN_00403401(undefined4 param_1)
 * body: 00403401-00403409
 */

void __fastcall FUN_00403401(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_00406170 = param_1;
  DAT_0040616c = in_EAX;
  DAT_00406174 = unaff_EBP;
  return;
}



/* ==== FUN_0040340a @ 0040340a ==== 
 * signature: undefined __stdcall FUN_0040340a(void)
 * body: 0040340a-00403421
 */

void FUN_0040340a(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_00406170 = *(undefined4 *)(unaff_EBP + 8);
  DAT_0040616c = in_EAX;
  DAT_00406174 = unaff_EBP;
  return;
}



/* ==== FUN_0040342c @ 0040342c ==== 
 * signature: undefined4 __cdecl FUN_0040342c(int param_1, PVOID param_2, undefined4 param_3)
 * body: 0040342c-004034e8
 */

undefined4 __cdecl FUN_0040342c(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_c;
  undefined4 local_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    local_c = param_1;
    local_8 = param_3;
    *(int **)((int)param_2 + -4) = &local_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_0040340a();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_004034e9 @ 004034e9 ==== 
 * signature: undefined __stdcall FUN_004034e9(int param_1)
 * body: 004034e9-00403503
 */

void FUN_004034e9(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== entry @ 00403510 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00403510-00403667
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  byte bVar1;
  DWORD DVar2;
  int iVar3;
  HMODULE pHVar4;
  UINT UVar5;
  byte *pbVar6;
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  _STARTUPINFOA local_74;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  byte *pbStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pbStack_c = DdhelpData_00401020;
  pcStack_10 = FUN_0040342c;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff80;
  DVar2 = GetVersion();
  _DAT_0040627c = DVar2 >> 8 & 0xff;
  DAT_00406270 = DVar2 >> 0x10;
  _DAT_00406278 = DVar2 & 0xff;
  _DAT_00406274 = _DAT_00406278 * 0x100 + _DAT_0040627c;
  FUN_00404780();
  iVar3 = __mtinit();
  if (iVar3 == 0) {
    __amsg_exit(0x10);
  }
  local_8 = 0;
  FUN_004044b0();
  FUN_004044a0();
  DAT_0040830c = (byte *)GetCommandLineA();
  DAT_00406178 = FUN_00403ff0();
  if ((DAT_00406178 == (LPSTR)0x0) || (DAT_0040830c == (byte *)0x0)) {
    FUN_004039a0(0xffffffff);
  }
  __setargv();
  FUN_00403c90();
  __cinit(unaff_EDI);
  bVar1 = *DAT_0040830c;
  pbVar6 = DAT_0040830c;
  if (bVar1 == 0x22) {
    pbVar6 = DAT_0040830c + 1;
    if (*pbVar6 != 0x22) {
      do {
        if (*pbVar6 == 0) break;
        iVar3 = __ismbblead((uint)*pbVar6);
        if (iVar3 != 0) {
          pbVar6 = pbVar6 + 1;
        }
        pbVar6 = pbVar6 + 1;
      } while (*pbVar6 != 0x22);
      if (*pbVar6 != 0x22) goto LAB_0040361a;
    }
    pbVar6 = pbVar6 + 1;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar6[1];
      pbVar6 = pbVar6 + 1;
    }
  }
LAB_0040361a:
  bVar1 = *pbVar6;
  while ((bVar1 != 0 && (*pbVar6 < 0x21))) {
    pbVar6 = pbVar6 + 1;
    bVar1 = *pbVar6;
  }
  local_74.dwFlags = 0;
  GetStartupInfoA(&local_74);
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  UVar5 = FUN_0040176d(pHVar4);
  FUN_004039a0(UVar5);
  FUN_0040368f();
  return;
}



/* ==== FUN_00403668 @ 00403668 ==== 
 * signature: undefined __stdcall FUN_00403668(void)
 * body: 00403668-00403682
 */

void FUN_00403668(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)**(undefined4 **)(unaff_EBP + -0x14);
  __XcptFilter(*(ulong *)(unaff_EBP + -0x20),*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_00403683 @ 00403683 ==== 
 * signature: undefined __stdcall FUN_00403683(void)
 * body: 00403683-0040368e
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00403683(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
                    /* WARNING: Subroutine does not return */
  *(code **)(iVar1 + -8) = FUN_0040368f;
  __exit(*(int *)(iVar1 + -4));
}



/* ==== FUN_0040368f @ 0040368f ==== 
 * signature: undefined __stdcall FUN_0040368f(void)
 * body: 0040368f-004036a8
 */

void FUN_0040368f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== __amsg_exit @ 004036b0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 004036b0-004036d5
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00406184 == 1) {
    __FF_MSGBANNER();
  }
  FUN_004047e0(param_1);
  (*(code *)PTR___exit_00406180)(0xff);
  return;
}



/* ==== __mtinitlocks @ 004036e0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 004036e0-00403709
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_004061d4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_004061c4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_004061b4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_00406194);
  return extraout_EAX;
}



/* ==== __lock @ 00403710 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 00403710-00403777
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = (int *)(&DAT_00406190 + _File * 4);
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_004049f0(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_004049d0(lpCriticalSection);
    }
    FUN_00403780(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_00403780 @ 00403780 ==== 
 * signature: undefined __cdecl FUN_00403780(int param_1)
 * body: 00403780-00403796
 */

void __cdecl FUN_00403780(int param_1)

{
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(&DAT_00406190 + param_1 * 4));
  return;
}



/* ==== FID_conflict:__lock_file @ 004037a0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 004037a0-004037d5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)(s_<program_name_unknown>_004068c0 + 0x17) < _File) && (_File < (FILE *)0x406b39)) {
    __lock(((int)&_File[-0x20347]._base >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_004037e0 @ 004037e0 ==== 
 * signature: undefined __cdecl FUN_004037e0(int param_1, int param_2)
 * body: 004037e0-00403807
 */

void __cdecl FUN_004037e0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 00403810 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 00403810-00403845
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)(s_<program_name_unknown>_004068c0 + 0x17) < _File) && (_File < (FILE *)0x406b39)) {
    FUN_00403780(((int)&_File[-0x20347]._base >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_00403850 @ 00403850 ==== 
 * signature: undefined __cdecl FUN_00403850(int param_1, int param_2)
 * body: 00403850-00403877
 */

void __cdecl FUN_00403850(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_00403780(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FID_conflict:_tolower @ 00403880 ==== 
 * signature: int __cdecl FID_conflict:_tolower(int _C)
 * body: 00403880-00403964
 * note: Library Function - Multiple Matches With Different Base Names  __tolower_lk  _tolower  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __tolower_lk
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict__tolower(int _C)

{
  uint uVar1;
  LPCSTR _LpSrcStr;
  int iVar2;
  int unaff_EBX;
  uint in_stack_fffffff8;
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_00406258 == (_locale_t)0x0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      _C = _C + 0x20;
    }
    return _C;
  }
  if (_C < 0x100) {
    if (DAT_00406d7c < 2) {
      uVar1 = *(ushort *)(PTR_DAT_00406b70 + _C * 2) & 1;
    }
    else {
      uVar1 = __isctype(_C,1);
    }
    if (uVar1 == 0) {
      return _C;
    }
  }
  local_4 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_00406b70[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)_C;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2 = 0;
    local_3 = (byte)_C;
  }
  iVar2 = ___crtLCMapStringA(DAT_00406258,(LPCWSTR)0x100,(DWORD)&local_4,_LpSrcStr,
                             (int)&stack0xfffffff8,(LPSTR)0x3,0,unaff_EBX,in_stack_fffffff8);
  if (iVar2 == 0) {
    return _C;
  }
  if (iVar2 == 1) {
    return in_stack_fffffff8 & 0xff;
  }
  return in_stack_fffffff8 & 0xffff;
}



/* ==== __cinit @ 00403970 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 00403970-0040399f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_00408304 != (code *)0x0) {
    (*DAT_00408304)();
  }
  __initterm((undefined4 *)&DAT_00406008,(undefined4 *)&DAT_00406010);
  iVar1 = __initterm((undefined4 *)&DAT_00406000,(undefined4 *)&DAT_00406004);
  return iVar1;
}



/* ==== FUN_004039a0 @ 004039a0 ==== 
 * signature: undefined __cdecl FUN_004039a0(UINT param_1)
 * body: 004039a0-004039b1
 */

void __cdecl FUN_004039a0(UINT param_1)

{
  FUN_004039e0(param_1,0,0);
  return;
}



/* ==== __exit @ 004039c0 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 004039c0-004039d1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_004039e0(_Code,1,0);
  return;
}



/* ==== FUN_004039e0 @ 004039e0 ==== 
 * signature: undefined __cdecl FUN_004039e0(UINT param_1, int param_2, int param_3)
 * body: 004039e0-00403a69
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004039e0(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_00403a70();
  _DAT_004062a8 = 1;
  DAT_004062a4 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_00408308 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_00408300 + -4), DAT_00408308 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_00408308 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_00406014,(undefined4 *)&DAT_0040601c);
  }
  __initterm((undefined4 *)&DAT_00406020,(undefined4 *)&DAT_00406024);
  if (param_3 != 0) {
    FUN_00403a80();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_00403a70 @ 00403a70 ==== 
 * signature: undefined __stdcall FUN_00403a70(void)
 * body: 00403a70-00403a7a
 */

void FUN_00403a70(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_00403a80 @ 00403a80 ==== 
 * signature: undefined __stdcall FUN_00403a80(void)
 * body: 00403a80-00403a8a
 */

void FUN_00403a80(void)

{
  FUN_00403780(0xd);
  return;
}



/* ==== __initterm @ 00403a90 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 00403a90-00403aaf
 * note: Library Function - Single Match  __initterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== __XcptFilter @ 00403ab0 ==== 
 * signature: int __cdecl __XcptFilter(ulong _ExceptionNum, _EXCEPTION_POINTERS * _ExceptionPtr)
 * body: 00403ab0-00403bfe
 * note: Library Function - Single Match  __XcptFilter  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __XcptFilter
   
   Library: Visual Studio 1998 Release */

int __cdecl __XcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  code *pcVar1;
  void *pvVar2;
  void *pvVar3;
  _ptiddata p_Var4;
  int *piVar5;
  LONG LVar6;
  int iVar7;
  int iVar8;
  
  p_Var4 = __getptd();
  piVar5 = (int *)xcptlookup(_ExceptionNum,*(int **)(p_Var4->_con_ch_buf + 4));
  if ((piVar5 == (int *)0x0) || (pcVar1 = (code *)piVar5[2], pcVar1 == (code *)0x0)) {
    LVar6 = UnhandledExceptionFilter(_ExceptionPtr);
    return LVar6;
  }
  if (pcVar1 == (code *)0x5) {
    piVar5[2] = 0;
    return 1;
  }
  if (pcVar1 == (code *)0x1) {
    return -1;
  }
  pvVar2 = p_Var4->_initaddr;
  p_Var4->_initaddr = _ExceptionPtr;
  if (piVar5[1] == 8) {
    if (DAT_00406328 < DAT_0040632c + DAT_00406328) {
      iVar7 = DAT_00406328 * 0xc;
      iVar8 = DAT_00406328;
      do {
        iVar7 = iVar7 + 0xc;
        iVar8 = iVar8 + 1;
        *(undefined4 *)(*(int *)(p_Var4->_con_ch_buf + 4) + -4 + iVar7) = 0;
      } while (iVar8 < DAT_0040632c + DAT_00406328);
    }
    pvVar3 = p_Var4->_initarg;
    iVar8 = *piVar5;
    if (iVar8 == -0x3fffff72) {
      p_Var4->_initarg = (void *)0x83;
    }
    else if (iVar8 == -0x3fffff70) {
      p_Var4->_initarg = (void *)0x81;
    }
    else if (iVar8 == -0x3fffff6f) {
      p_Var4->_initarg = (void *)0x84;
    }
    else if (iVar8 == -0x3fffff6d) {
      p_Var4->_initarg = (void *)0x85;
    }
    else if (iVar8 == -0x3fffff73) {
      p_Var4->_initarg = (void *)0x82;
    }
    else if (iVar8 == -0x3fffff71) {
      p_Var4->_initarg = (void *)0x86;
    }
    else if (iVar8 == -0x3fffff6e) {
      p_Var4->_initarg = (void *)0x8a;
    }
    (*pcVar1)(8,p_Var4->_initarg);
    p_Var4->_initarg = pvVar3;
  }
  else {
    piVar5[2] = 0;
    (*pcVar1)(piVar5[1]);
  }
  p_Var4->_initaddr = pvVar2;
  return -1;
}



/* ==== xcptlookup @ 00403c00 ==== 
 * signature: uint __cdecl xcptlookup(int param_1, int * param_2)
 * body: 00403c00-00403c2e
 * note: Library Function - Single Match  _xcptlookup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _xcptlookup
   
   Library: Visual Studio 1998 Release */

uint __cdecl xcptlookup(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = param_2;
  do {
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 3;
  } while (piVar1 < param_2 + DAT_00406334 * 3);
  return -(uint)(*piVar1 == param_1) & (uint)piVar1;
}



/* ==== __ismbblead @ 00403c30 ==== 
 * signature: int __cdecl __ismbblead(uint _C)
 * body: 00403c30-00403c41
 * note: Library Function - Single Match  __ismbblead  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ismbblead
   
   Library: Visual Studio 1998 Release */

int __cdecl __ismbblead(uint _C)

{
  int iVar1;
  
  iVar1 = x_ismbbtype((byte)_C,0,4);
  return iVar1;
}



/* ==== x_ismbbtype @ 00403c50 ==== 
 * signature: undefined4 __cdecl x_ismbbtype(byte param_1, uint param_2, byte param_3)
 * body: 00403c50-00403c89
 * note: Library Function - Single Match  _x_ismbbtype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _x_ismbbtype
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl x_ismbbtype(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((param_3 & *(byte *)((int)&DAT_00406340 + param_1 + 1)) == 0) {
    uVar1 = 0;
    if (param_2 != 0) {
      uVar1 = *(ushort *)(&DAT_00406b7a + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_00403c90 @ 00403c90 ==== 
 * signature: undefined __stdcall FUN_00403c90(void)
 * body: 00403c90-00403d6a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403c90(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar7 = 0;
  cVar1 = *DAT_00406178;
  pcVar6 = DAT_00406178;
  while (cVar1 != '\0') {
    if (*pcVar6 != '=') {
      iVar7 = iVar7 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  }
  piVar2 = (int *)FUN_004049f0(iVar7 * 4 + 4);
  _DAT_0040628c = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_00406178;
  pcVar6 = DAT_00406178;
  do {
    if (cVar1 == '\0') {
      FUN_004049d0(DAT_00406178);
      *piVar2 = 0;
      return;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    if (*pcVar6 != '=') {
      iVar7 = FUN_004049f0(~uVar3);
      *piVar2 = iVar7;
      if (iVar7 == 0) {
        __amsg_exit(9);
      }
      uVar4 = 0xffffffff;
      pcVar9 = pcVar6;
      do {
        pcVar8 = pcVar9;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar9 = (char *)*piVar2;
      piVar2 = piVar2 + 1;
      pcVar8 = pcVar8 + -uVar4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  } while( true );
}



/* ==== __setargv @ 00403d70 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 00403d70-00403e0a
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_00407048,0x104);
  _DAT_0040629c = &DAT_00407048;
  pbVar2 = &DAT_00407048;
  if (*DAT_0040830c != 0) {
    pbVar2 = DAT_0040830c;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_004049f0(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_00406284 = puVar1;
  _DAT_00406280 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 00403e10 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 00403e10-00403fe1
 * note: Library Function - Single Match  _parse_cmdline  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 1998 Release */

void __cdecl
parse_cmdline(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar6 = param_1 + 1;
    bVar1 = *pbVar6;
    while ((bVar1 != 0x22 && (*pbVar6 != 0))) {
      if (((*(byte *)((int)&DAT_00406340 + *pbVar6 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar6;
        param_3 = param_3 + 1;
      }
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar6 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar6 = param_1 + 1;
      if ((*(byte *)((int)&DAT_00406340 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_00403e80;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_00403e80:
      pbVar6 = pbVar6 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar6 != 0) {
    for (; (*pbVar6 == 0x20 || (*pbVar6 == 9)); pbVar6 = pbVar6 + 1) {
    }
    if (*pbVar6 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar6;
      while (bVar1 == 0x5c) {
        pbVar6 = pbVar6 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar6;
      }
      if (*pbVar6 == 0x22) {
        pbVar4 = pbVar6;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar4 = pbVar6 + 1, *pbVar4 != 0x22)) {
            bVar2 = false;
            pbVar4 = pbVar6;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar6 = pbVar4;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar6;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_00406340 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_00403fb1;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_00406340 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar6 = pbVar6 + 1;
          pbVar4 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar6;
        param_3 = pbVar4 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar4 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_00403fb1:
        pbVar6 = pbVar6 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_00403ff0 @ 00403ff0 ==== 
 * signature: LPSTR __stdcall FUN_00403ff0(void)
 * body: 00403ff0-0040418a
 */

LPSTR FUN_00403ff0(void)

{
  char cVar1;
  WCHAR WVar2;
  LPWCH pWVar3;
  SIZE_T cbMultiByte;
  LPSTR pCVar4;
  uint uVar5;
  LPWCH pWVar6;
  char *pcVar7;
  WCHAR *pWVar8;
  int iVar10;
  LPSTR pCVar11;
  LPWCH local_4;
  WCHAR *pWVar9;
  
  pWVar3 = local_4;
  if (DAT_0040633c == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_0040633c = 2;
    }
    else {
      DAT_0040633c = 1;
    }
  }
  if (DAT_0040633c != 1) {
    if (DAT_0040633c != 2) {
      return (LPSTR)0x0;
    }
    if ((local_4 == (LPWCH)0x0) && (local_4 = (LPWCH)GetEnvironmentStrings(), local_4 == (LPWCH)0x0)
       ) {
      return (LPSTR)0x0;
    }
    cVar1 = (char)*local_4;
    pWVar3 = local_4;
    while (cVar1 != '\0') {
      do {
        pWVar6 = pWVar3;
        pWVar3 = (LPWCH)((int)pWVar6 + 1);
      } while (*(char *)pWVar3 != '\0');
      pWVar3 = pWVar6 + 1;
      cVar1 = (char)*pWVar3;
    }
    pcVar7 = (char *)((int)pWVar3 + (1 - (int)local_4));
    pCVar4 = (LPSTR)FUN_004049f0((SIZE_T)pcVar7);
    if (pCVar4 == (LPSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)local_4);
      return (LPSTR)0x0;
    }
    pWVar3 = local_4;
    pCVar11 = pCVar4;
    for (uVar5 = (uint)pcVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pCVar11 = *(undefined4 *)pWVar3;
      pWVar3 = pWVar3 + 2;
      pCVar11 = pCVar11 + 4;
    }
    for (uVar5 = (uint)pcVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pCVar11 = (CHAR)*pWVar3;
      pWVar3 = (LPWCH)((int)pWVar3 + 1);
      pCVar11 = pCVar11 + 1;
    }
    FreeEnvironmentStringsA((LPCH)local_4);
    return pCVar4;
  }
  if ((pWVar3 == (LPWCH)0x0) && (pWVar3 = GetEnvironmentStringsW(), pWVar3 == (LPWCH)0x0)) {
    return (LPSTR)0x0;
  }
  WVar2 = *pWVar3;
  pWVar8 = pWVar3;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)pWVar3 >> 1) + 1;
  cbMultiByte = WideCharToMultiByte(0,0,pWVar3,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_004049f0(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_004049d0(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_00404190 @ 00404190 ==== 
 * signature: undefined4 __cdecl FUN_00404190(int param_1)
 * body: 00404190-004043b2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00404190(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  __lock(0x19);
  CodePage = getSystemCP(param_1);
  if (CodePage == DAT_00406444) {
    FUN_00403780(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_00403780(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_00406468;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_00406340;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_00406478 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_00406460)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_00406340 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_00406444 = CodePage;
      _DAT_00406448 = _CPtoLCID(CodePage);
      DAT_00406454 = *(undefined4 *)(&DAT_00406470 + local_18 * 0x30);
      DAT_00406450 = *(undefined4 *)(&DAT_0040646c + local_18 * 0x30);
      DAT_00406458 = *(undefined4 *)(local_18 * 0x30 + 0x406474);
      FUN_00403780(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_00406558);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_00406340;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_00406448 = 0;
      DAT_00406444 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_00406340 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_00406340 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_00406444 = CodePage;
      _DAT_00406448 = _CPtoLCID(CodePage);
    }
    DAT_00406450 = 0;
    DAT_00406454 = 0;
    DAT_00406458 = 0;
    FUN_00403780(0x19);
    return 0;
  }
  if (DAT_0040645c == 0) {
    FUN_00403780(0x19);
    return 0xffffffff;
  }
  setSBCS();
  FUN_00403780(0x19);
  return 0;
}



/* ==== getSystemCP @ 004043c0 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 004043c0-0040440c
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_0040645c = 1;
                    /* WARNING: Could not recover jumptable at 0x004043dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_0040645c = 1;
                    /* WARNING: Could not recover jumptable at 0x004043f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00406268;
  }
  DAT_0040645c = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 00404410 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 00404410-00404447
 * note: Library Function - Single Match  _CPtoLCID  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _CPtoLCID(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== setSBCS @ 00404470 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 00404470-0040449b
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00406340;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00406450 = 0;
  DAT_00406444 = 0;
  _DAT_00406448 = 0;
  DAT_00406454 = 0;
  DAT_00406458 = 0;
  return;
}



/* ==== FUN_004044a0 @ 004044a0 ==== 
 * signature: undefined __stdcall FUN_004044a0(void)
 * body: 004044a0-004044aa
 */

void FUN_004044a0(void)

{
  FUN_00404190(-3);
  return;
}



/* ==== FUN_004044b0 @ 004044b0 ==== 
 * signature: undefined __stdcall FUN_004044b0(void)
 * body: 004044b0-0040468a
 */

void FUN_004044b0(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  byte *pbVar3;
  UINT UVar4;
  UINT UVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  UINT *pUVar10;
  int iVar11;
  _STARTUPINFOA local_44;
  
  puVar1 = (undefined4 *)FUN_004049f0(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_004081f4 = 0x20;
  DAT_00408200 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_00408200 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar10 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar3 = (byte *)(UVar4 + (int)pUVar10);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    UVar5 = UVar4;
    if ((int)DAT_004081f4 < (int)UVar4) {
      piVar7 = &DAT_00408204;
      do {
        puVar1 = (undefined4 *)FUN_004049f0(0x480);
        UVar5 = DAT_004081f4;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_004081f4 = DAT_004081f4 + 0x20;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar7 + 0x480));
        }
        piVar7 = piVar7 + 1;
        UVar5 = UVar4;
      } while ((int)DAT_004081f4 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_00408200 + ((int)(uVar8 & 0xffffffe7) >> 3)));
          *puVar1 = *(undefined4 *)pbVar3;
          *(byte *)(puVar1 + 1) = (byte)*pUVar10;
        }
        uVar8 = uVar8 + 1;
        pUVar10 = (UINT *)((int)pUVar10 + 1);
        pbVar3 = pbVar3 + 4;
      } while ((int)uVar8 < (int)UVar5);
    }
  }
  iVar9 = 0;
  iVar11 = 0;
  do {
    piVar7 = (int *)((int)DAT_00408200 + iVar9);
    if (*piVar7 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar7 + 1) = 0x81;
      if (iVar9 != 0) {
        DVar2 = (iVar11 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
      }
      else {
        *piVar7 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x80;
    }
    iVar9 = iVar9 + 0x24;
    iVar11 = iVar11 + 1;
  } while (iVar9 < 0x6c);
  SetHandleCount(DAT_004081f4);
  return;
}



/* ==== __mtinit @ 00404690 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 00404690-004046ef
 * note: Library Function - Single Match  __mtinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinit(void)

{
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_ESI;
  
  __mtinitlocks();
  DAT_0040657c = TlsAlloc();
  if (DAT_0040657c == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_00404e60(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_0040657c,_Ptd);
    if (BVar1 != 0) {
      __initptd(_Ptd,unaff_ESI);
      DVar2 = GetCurrentThreadId();
      _Ptd->_tid = DVar2;
      _Ptd->_thandle = 0xffffffff;
      return 1;
    }
  }
  return 0;
}



/* ==== __initptd @ 004046f0 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 004046f0-00404702
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_004062b0;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 00404710 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 00404710-0040477e
 * note: Library Function - Single Match  __getptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 1998 Release */

_ptiddata __cdecl __getptd(void)

{
  DWORD dwErrCode;
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_EDI;
  
  dwErrCode = GetLastError();
  _Ptd = TlsGetValue(DAT_0040657c);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_00404e60(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_0040657c,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_00404773;
      }
    }
    __amsg_exit(0x10);
  }
LAB_00404773:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== FUN_00404780 @ 00404780 ==== 
 * signature: undefined __stdcall FUN_00404780(void)
 * body: 00404780-00404794
 */

void FUN_00404780(void)

{
  DAT_004081f0 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== __FF_MSGBANNER @ 004047a0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 004047a0-004047dc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_00406184 == 1) || ((DAT_00406184 == 0 && (DAT_00406188 == 1)))) {
    FUN_004047e0(0xfc);
    if (DAT_00406870 != (code *)0x0) {
      (*DAT_00406870)();
    }
    FUN_004047e0(0xff);
  }
  return;
}



/* ==== FUN_004047e0 @ 004047e0 ==== 
 * signature: undefined __cdecl FUN_004047e0(int param_1)
 * body: 004047e0-004049cd
 */

void __cdecl FUN_004047e0(int param_1)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  HANDLE hFile;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  iVar2 = 0;
  piVar4 = &DAT_004067e8;
  do {
    if (*piVar4 == param_1) break;
    piVar4 = piVar4 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar4 < &DAT_00406870);
  if ((&DAT_004067e8)[iVar2 * 2] == param_1) {
    if ((DAT_00406184 == 1) || ((DAT_00406184 == 0 && (DAT_00406188 == 1)))) {
      hFile = *(HANDLE *)(DAT_00408200 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar2 * 8 + 0x4067ec);
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar8,~uVar6 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar8 = s_<program_name_unknown>_004068c0;
        pCVar10 = local_104;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar8;
        pCVar10[2] = pcVar8[2];
      }
      pcVar8 = local_104;
      uVar6 = 0xffffffff;
      pcVar9 = local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar6) {
        uVar6 = 0xffffffff;
        pcVar8 = local_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar8 = acStack_140 + ~uVar6;
        FUN_00404f60(pcVar8,&DAT_004068bc,3);
      }
      pcVar9 = s_Runtime_Error__Program__004068a0;
      pcVar11 = local_1a4;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = (char *)&DAT_0040689c;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = *(char **)(iVar2 * 8 + 0x4067ec);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar2 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      ___crtMessageBoxA(local_1a4,s_Microsoft_Visual_C___Runtime_Lib_00406874,0x12010);
      return;
    }
  }
  return;
}



/* ==== FUN_004049d0 @ 004049d0 ==== 
 * signature: undefined __cdecl FUN_004049d0(LPVOID param_1)
 * body: 004049d0-004049e7
 */

void __cdecl FUN_004049d0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_004081f0,0,param_1);
  }
  return;
}



/* ==== FUN_004049f0 @ 004049f0 ==== 
 * signature: undefined __cdecl FUN_004049f0(SIZE_T param_1)
 * body: 004049f0-00404a03
 */

void __cdecl FUN_004049f0(SIZE_T param_1)

{
  FUN_00404a10(param_1,DAT_00406dd0);
  return;
}



/* ==== FUN_00404a10 @ 00404a10 ==== 
 * signature: int __cdecl FUN_00404a10(SIZE_T param_1, int param_2)
 * body: 00404a10-00404a4f
 */

int __cdecl FUN_00404a10(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_00404a50(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = __callnewh(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_00404a50 @ 00404a50 ==== 
 * signature: undefined __cdecl FUN_00404a50(SIZE_T param_1)
 * body: 00404a50-00404a64
 */

void __cdecl FUN_00404a50(SIZE_T param_1)

{
  HeapAlloc(DAT_004081f0,0,param_1);
  return;
}



/* ==== FUN_00404a70 @ 00404a70 ==== 
 * signature: undefined __stdcall FUN_00404a70(void)
 * body: 00404a70-00404b36
 */

void FUN_00404a70(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_004071e8 == 0) {
    DAT_004071e8 = 0x200;
  }
  else if (DAT_004071e8 < 0x14) {
    DAT_004071e8 = 0x14;
  }
  DAT_004071ec = FUN_00404e60(DAT_004071e8,4);
  if (DAT_004071ec == (LPVOID)0x0) {
    DAT_004071e8 = 0x14;
    DAT_004071ec = FUN_00404e60(0x14,4);
    if (DAT_004071ec == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_004068d8;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_004071ec + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_004068e8;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_00408200 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_00406948);
  return;
}



/* ==== __break @ 00404b37 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b37-00404b37
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404b38 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b38-00404b38
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404b39 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b39-00404b39
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404b3a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b3a-00404b3a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404b3b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b3b-00404b3b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404b3c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b3c-00404b3c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404b3d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b3d-00404b3d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404b3e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b3e-00404b3e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404b3f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b3f-00404b3f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00404b40 @ 00404b40 ==== 
 * signature: undefined __stdcall FUN_00404b40(void)
 * body: 00404b40-00404b53
 */

void FUN_00404b40(void)

{
  FUN_00405120();
  if (DAT_004062a4 != '\0') {
    FUN_00404fd0();
    return;
  }
  return;
}



/* ==== __break @ 00404b54 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b54-00404b54
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404b55 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b55-00404b55
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404b56 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b56-00404b56
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404b57 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b57-00404b57
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404b58 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b58-00404b58
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404b59 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b59-00404b59
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404b5a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b5a-00404b5a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404b5b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b5b-00404b5b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404b5c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b5c-00404b5c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404b5d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b5d-00404b5d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404b5e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b5e-00404b5e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404b5f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b5f-00404b5f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___crtLCMapStringA @ 00404b60 ==== 
 * signature: int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
 * body: 00404b60-00404d8a
 * note: Library Function - Single Match  ___crtLCMapStringA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtLCMapStringA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_00406b60 == 0) {
    iVar1 = LCMapStringA(0,0x100,&DAT_00406b64,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,(LPCWSTR)&DAT_00406b68,1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_00406b60 = 1;
    }
    else {
      DAT_00406b60 = 2;
    }
  }
  if (0 < (int)_LpSrcStr) {
    _LpSrcStr = (LPCSTR)FUN_00404d90((char *)_DwMapFlag,(int)_LpSrcStr);
  }
  if (DAT_00406b60 == 2) {
    iVar1 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,
                         (LPSTR)_CchSrc,(int)_LpDestStr);
    return iVar1;
  }
  if (DAT_00406b60 != 1) {
    return DAT_00406b60;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (_CchDest == 0) {
    _CchDest = DAT_00406268;
  }
  iVar1 = MultiByteToWideChar(_CchDest,9,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_004049f0(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(_CchDest,1,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)0x0,0),
     iVar2 != 0)) {
    if (((uint)_LocaleName & 0x400) == 0) {
      lpDestStr = (LPCWSTR)FUN_004049f0(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,lpDestStr,
                               iVar2), iVar1 == 0)) goto LAB_00404cdb;
      if (_LpDestStr == (LPSTR)0x0) {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)_CchSrc,(int)_LpDestStr,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (_LpDestStr == (LPSTR)0x0) goto LAB_00404d72;
      if ((int)_LpDestStr < iVar2) goto LAB_00404cdb;
      iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)_CchSrc,
                           (int)_LpDestStr);
    }
    if (iVar1 != 0) {
LAB_00404d72:
      FUN_004049d0(lpWideCharStr);
      FUN_004049d0(lpDestStr);
      return iVar2;
    }
  }
LAB_00404cdb:
  FUN_004049d0(lpWideCharStr);
  FUN_004049d0(lpDestStr);
  return 0;
}



/* ==== FUN_00404d90 @ 00404d90 ==== 
 * signature: int __cdecl FUN_00404d90(char * param_1, int param_2)
 * body: 00404d90-00404dbb
 */

int __cdecl FUN_00404d90(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_00404db5;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_00404db5:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}



/* ==== __isctype @ 00404dc0 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 00404dc0-00404e50
 * note: Library Function - Single Match  __isctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 1998 Release */

int __cdecl __isctype(int _C,int _Type)

{
  LPCSTR _LpSrcStr;
  BOOL BVar1;
  byte bVar2;
  BOOL unaff_EBX;
  undefined4 local_6;
  undefined1 local_2;
  
  if (_C + 1U < 0x101) {
    return (uint)*(ushort *)(PTR_DAT_00406b70 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_00406b70[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_6._0_3_ = CONCAT12((char)_C,(undefined2)local_6);
    local_6 = (uint)(uint3)local_6;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_6._0_3_ = CONCAT12(bVar2,(undefined2)local_6);
    local_2 = 0;
    local_6 = CONCAT13((char)_C,(uint3)local_6);
  }
  BVar1 = ___crtGetStringTypeA
                    ((_locale_t)0x1,(int)&local_6 + 2,_LpSrcStr,(int)&local_6,(LPWORD)0x0,0,
                     unaff_EBX);
  if (BVar1 == 0) {
    return 0;
  }
  return local_6 & 0xffff & _Type;
}



/* ==== FUN_00404e60 @ 00404e60 ==== 
 * signature: LPVOID __cdecl FUN_00404e60(int param_1, int param_2)
 * body: 00404e60-00404eb1
 */

LPVOID __cdecl FUN_00404e60(int param_1,int param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwBytes;
  
  dwBytes = param_2 * param_1;
  if (dwBytes == 0) {
    dwBytes = 1;
  }
  do {
    if (dwBytes < 0xffffffe1) {
      pvVar1 = HeapAlloc(DAT_004081f0,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_00406dd0 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== ___crtMessageBoxA @ 00404ec0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 00404ec0-00404f51
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00406d88 != (FARPROC)0x0) {
LAB_00404f0f:
    if (DAT_00406d8c != (FARPROC)0x0) {
      iVar1 = (*DAT_00406d8c)();
    }
    if ((iVar1 != 0) && (DAT_00406d90 != (FARPROC)0x0)) {
      iVar1 = (*DAT_00406d90)(iVar1);
    }
    iVar1 = (*DAT_00406d88)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_00406dc4);
  if (hModule != (HMODULE)0x0) {
    DAT_00406d88 = GetProcAddress(hModule,s_MessageBoxA_00406db8);
    if (DAT_00406d88 != (FARPROC)0x0) {
      DAT_00406d8c = GetProcAddress(hModule,s_GetActiveWindow_00406da8);
      DAT_00406d90 = GetProcAddress(hModule,s_GetLastActivePopup_00406d94);
      goto LAB_00404f0f;
    }
  }
  return 0;
}



/* ==== FUN_00404f60 @ 00404f60 ==== 
 * signature: char * __cdecl FUN_00404f60(char * param_1, char * param_2, int param_3)
 * body: 00404f60-00404f83
 */

char * __cdecl FUN_00404f60(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if (param_3 != 0) {
    do {
      pcVar2 = pcVar1;
      if (*param_2 == '\0') break;
      pcVar2 = pcVar1 + 1;
      *pcVar1 = *param_2;
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      pcVar1 = pcVar2;
    } while (param_3 != 0);
    for (; param_3 != 0; param_3 = param_3 + -1) {
      *pcVar2 = '\0';
      pcVar2 = pcVar2 + 1;
    }
  }
  return param_1;
}



/* ==== __callnewh @ 00404f90 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 00404f90-00404fcd
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_0040714c != (code *)0x0) {
    iVar1 = (*DAT_0040714c)(_Size);
    if (iVar1 != 0) {
      FUN_00403780(9);
      return 1;
    }
  }
  FUN_00403780(9);
  return 0;
}



/* ==== FUN_00404fd0 @ 00404fd0 ==== 
 * signature: int __stdcall FUN_00404fd0(void)
 * body: 00404fd0-00405067
 */

int FUN_00404fd0(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_004071e8) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_004071ec + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_004071ec + iVar2) + 0x20));
          FUN_004049d0(*(LPVOID *)(DAT_004071ec + iVar2));
          *(undefined4 *)(DAT_004071ec + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_004071e8);
  }
  FUN_00403780(2);
  return iVar3;
}



/* ==== __fflush_lk @ 00405070 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 00405070-004050ab
 * note: Library Function - Single Match  __fflush_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fflush_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fflush_lk(FILE *param_1)

{
  int iVar1;
  
  iVar1 = __flush(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) != 0) {
    iVar1 = FUN_004053c0(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 004050b0 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 004050b0-00405113
 * note: Library Function - Single Match  __flush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 1998 Release */

int __cdecl __flush(FILE *_File)

{
  uint uVar1;
  uint _MaxCharCount;
  int iVar2;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _MaxCharCount = (int)_File->_ptr - (int)_File->_base;
    if (0 < (int)_MaxCharCount) {
      uVar1 = __write(_File->_file,_File->_base,_MaxCharCount);
      if (uVar1 == _MaxCharCount) {
        if ((_File->_flag & 0x80U) != 0) {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return iVar2;
}



/* ==== FUN_00405120 @ 00405120 ==== 
 * signature: undefined __stdcall FUN_00405120(void)
 * body: 00405120-00405121
 */

void FUN_00405120(void)

{
  FUN_00405130(1);
  return;
}



/* ==== FUN_00405122 @ 00405122 ==== 
 * signature: undefined __stdcall FUN_00405122(void)
 * body: 00405122-0040512a
 */

void FUN_00405122(void)

{
  int unaff_retaddr;
  
  FUN_00405130(unaff_retaddr);
  return;
}



/* ==== __break @ 0040512b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040512b-0040512b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040512c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040512c-0040512c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040512d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040512d-0040512d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040512e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040512e-0040512e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040512f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040512f-0040512f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00405130 @ 00405130 ==== 
 * signature: int __cdecl FUN_00405130(int param_1)
 * body: 00405130-004051e8
 */

int __cdecl FUN_00405130(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  iVar4 = 0;
  iVar3 = 0;
  local_4 = 0;
  __lock(2);
  do {
    iVar2 = *(int *)(DAT_004071ec + iVar3);
    if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
      FUN_004037e0(iVar4,iVar2);
      pFVar1 = *(FILE **)(DAT_004071ec + iVar3);
      if ((pFVar1->_flag & 0x83U) != 0) {
        if (param_1 == 1) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 != -1) {
            iVar5 = iVar5 + 1;
          }
        }
        else if ((param_1 == 0) && ((pFVar1->_flag & 2U) != 0)) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 == -1) {
            local_4 = -1;
          }
        }
      }
      FUN_00403850(iVar4,*(int *)(DAT_004071ec + iVar3));
    }
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + 1;
  } while (iVar3 < 0x800);
  FUN_00403780(2);
  if (param_1 != 1) {
    iVar5 = local_4;
  }
  return iVar5;
}



/* ==== ___crtGetStringTypeA @ 004051f0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 004051f0-00405312
 * note: Library Function - Single Match  ___crtGetStringTypeA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  iVar3 = DAT_00406dd8;
  if (DAT_00406dd8 == 0) {
    BVar1 = GetStringTypeA(0,1,&DAT_00406b64,1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,(LPCWSTR)&DAT_00406b68,1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
  }
  DAT_00406dd8 = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_00406268;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_00404e60(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_004049d0(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_00406258;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== _fclose @ 00405320 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 00405320-0040535e
 * note: Library Function - Single Match  _fclose  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 1998 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  
  if ((_File->_flag & 0x40) != 0) {
    _File->_flag = 0;
    return -1;
  }
  FID_conflict___lock_file(_File);
  iVar1 = __fclose_lk(_File);
  FID_conflict___lock_file(_File);
  return iVar1;
}



/* ==== __fclose_lk @ 00405360 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 00405360-004053be
 * note: Library Function - Single Match  __fclose_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fclose_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fclose_lk(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((param_1->_flag & 0x83) != 0) {
    iVar2 = __flush(param_1);
    __freebuf(param_1);
    iVar1 = __close(param_1->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (param_1->_tmpfname != (char *)0x0) {
      FUN_004049d0(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== FUN_004053c0 @ 004053c0 ==== 
 * signature: undefined4 __cdecl FUN_004053c0(uint param_1)
 * body: 004053c0-00405461
 */

undefined4 __cdecl FUN_004053c0(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_004081f4 <= param_1) {
LAB_0040544e:
    piVar4 = FUN_00405a40();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_00408200 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_0040544e;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_00405b00(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_0040543f;
    puVar3 = FUN_00405a50();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_00405a40();
  *piVar4 = 9;
LAB_0040543f:
  __unlock_fhandle(param_1);
  return uVar6;
}



/* ==== __write @ 00405470 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 00405470-004054e7
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_004081f4) &&
     ((*(byte *)(*(int *)((int)&DAT_00408200 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_00405a40();
  *piVar2 = 9;
  puVar3 = FUN_00405a50();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 004054f0 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 004054f0-004056ea
 * note: Library Function - Single Match  __write_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __write_lk(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  int *piVar3;
  ulong *puVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  ulong local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  iVar7 = 0;
  local_408 = 0;
  if (param_3 == 0) {
    return 0;
  }
  local_410 = (int *)((int)&DAT_00408200 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_00405624:
      local_418 = GetLastError();
    }
    else {
      local_418 = 0;
      local_408 = local_414;
    }
  }
  else {
    local_418 = 0;
    pcVar5 = param_2;
    do {
      if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
      pcVar6 = local_404;
      do {
        if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        if (cVar1 == '\n') {
          *pcVar6 = '\r';
          iVar7 = iVar7 + 1;
          pcVar6 = pcVar6 + 1;
        }
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
      } while ((int)pcVar6 - (int)local_404 < 0x400);
      BVar2 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,(int)pcVar6 - (int)local_404,
                        &local_414,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) goto LAB_00405624;
      local_408 = local_408 + local_414;
    } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
  }
  if (local_408 != 0) {
    return local_408 - iVar7;
  }
  if (local_418 == 0) {
    if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) != 0) && (*param_2 == '\x1a')) {
      return 0;
    }
    piVar3 = FUN_00405a40();
    *piVar3 = 0x1c;
    puVar4 = FUN_00405a50();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_00405a40();
  *piVar3 = 9;
  puVar4 = FUN_00405a50();
  *puVar4 = 5;
  return -1;
}



/* ==== FID_conflict:_memcpy @ 004056f0 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 004056f0-00405726;00405738-0040574a;0040574c-00405758;00405768-0040578c
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_004057b9_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_004057b9_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_004057b9_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_004057b9_caseD_1;
      case 2:
        goto switchD_004057b9_caseD_2;
      case 3:
        goto switchD_004057b9_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_00405720_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_00405720_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_00405720_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_00405720_caseD_1;
    case 2:
      goto switchD_00405720_caseD_2;
    case 3:
      goto switchD_00405720_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_00405759 @ 00405759 ==== 
 * signature: undefined4 __stdcall FUN_00405759(void)
 * body: 00405759-00405766
 */

undefined4 FUN_00405759(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_0040578d @ 0040578d ==== 
 * signature: undefined4 __fastcall FUN_0040578d(int param_1)
 * body: 0040578d-00405798
 */

undefined4 __fastcall FUN_0040578d(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_00405799 @ 00405799 ==== 
 * signature: undefined4 __fastcall FUN_00405799(uint param_1, int param_2)
 * body: 00405799-004057bf;004057d0-004057e5;004057f8-00405805
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_00405799(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)(unaff_ESI + param_1);
  puVar5 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar5 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar3 = puVar3 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar5 = *puVar3;
    }
    switch(param_1 & 3) {
    case 0:
switchD_004057b9_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_004057b9_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_004057b9_caseD_3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar4 = (undefined1 *)((int)puVar3 + -1);
    puVar6 = (undefined1 *)((int)puVar5 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar6 = puVar6 + -1;
    }
    puVar3 = (undefined4 *)(puVar4 + -3);
    puVar5 = (undefined4 *)(puVar6 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    switch(uVar1 & 3) {
    case 0:
      goto switchD_004057b9_caseD_0;
    case 2:
      goto switchD_004057b9_caseD_2;
    case 3:
      goto switchD_004057b9_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_004057b9_caseD_0;
}



/* ==== FUN_004057e6 @ 004057e6 ==== 
 * signature: undefined4 __stdcall FUN_004057e6(void)
 * body: 004057e6-004057f7
 */

undefined4 FUN_004057e6(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_00405806 @ 00405806 ==== 
 * signature: undefined4 __fastcall FUN_00405806(uint param_1, int param_2)
 * body: 00405806-00405832;00405834-0040583d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_00405806(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined1 *)(unaff_ESI + -1);
  puVar5 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(puVar3 + -3);
    puVar6 = (undefined4 *)(puVar5 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)puVar4 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_00405840 @ 00405840 ==== 
 * signature: char * __cdecl FUN_00405840(char * param_1, char * param_2, int param_3)
 * body: 00405840-00405870
 */

char * __cdecl FUN_00405840(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  iVar2 = -1;
  pcVar4 = param_1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while (cVar1 != '\0');
  bVar5 = pcVar3 + -1 == (char *)0x0;
  iVar2 = param_3;
  pcVar4 = param_2;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar4 == '\0';
    pcVar4 = pcVar4 + 1;
  } while (!bVar5);
  if (bVar5) {
    iVar2 = iVar2 + 1;
  }
  pcVar4 = pcVar3 + -1;
  for (iVar2 = -(iVar2 - param_3); iVar2 != 0; iVar2 = iVar2 + -1) {
    *pcVar4 = *param_2;
    param_2 = param_2 + 1;
    pcVar4 = pcVar4 + 1;
  }
  *pcVar4 = '\0';
  return param_1;
}



/* ==== __close @ 00405880 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 00405880-004058ed
 * note: Library Function - Single Match  __close  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_004081f4) &&
     ((*(byte *)(*(int *)((int)&DAT_00408200 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_00405a40();
  *piVar2 = 9;
  puVar3 = FUN_00405a50();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 004058f0 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 004058f0-00405978
 * note: Library Function - Single Match  __close_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __close_lk(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_00405b00(2);
    iVar2 = FUN_00405b00(1);
    if (iVar1 != iVar2) goto LAB_0040591a;
  }
  else {
LAB_0040591a:
    hObject = (HANDLE)FUN_00405b00(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_0040593a;
    }
  }
  DVar4 = 0;
LAB_0040593a:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_00408200 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 00405980 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 00405980-004059b8
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_004049d0(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __dosmaperr @ 004059c0 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 004059c0-00405a32
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_00405a50();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_00406e28;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_00405a40();
      *piVar2 = *(int *)(iVar3 * 8 + 0x406e2c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_00406f90);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_00405a40();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_00405a40();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_00405a40();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_00405a40 @ 00405a40 ==== 
 * signature: int * __stdcall FUN_00405a40(void)
 * body: 00405a40-00405a48
 */

int * FUN_00405a40(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_00405a50 @ 00405a50 ==== 
 * signature: ulong * __stdcall FUN_00405a50(void)
 * body: 00405a50-00405a58
 */

ulong * FUN_00405a50(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== __free_osfhnd @ 00405a60 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 00405a60-00405af0
 * note: Library Function - Single Match  __free_osfhnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if ((uint)param_1 < DAT_004081f4) {
    piVar3 = (int *)((int)&DAT_00408200 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_00406188 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00405ac5;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_00405ac5:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_00405a40();
  *piVar3 = 9;
  puVar4 = FUN_00405a50();
  *puVar4 = 0;
  return -1;
}



/* ==== FUN_00405b00 @ 00405b00 ==== 
 * signature: undefined4 __cdecl FUN_00405b00(uint param_1)
 * body: 00405b00-00405b49
 */

undefined4 __cdecl FUN_00405b00(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_004081f4) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_00408200 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_00405a40();
  *piVar2 = 9;
  puVar3 = FUN_00405a50();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 00405b50 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 00405b50-00405bb0
 * note: Library Function - Single Match  __lock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock_fhandle
   
   Library: Visual Studio 1998 Release */

int __cdecl __lock_fhandle(int _Filehandle)

{
  int *piVar1;
  int iVar2;
  int extraout_EAX;
  int iVar3;
  
  piVar1 = (int *)((int)&DAT_00408200 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_00403780(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 00405bc0 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 00405bc0-00405be7
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_00408200 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __lseek_lk @ 00405bf0 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 00405bf0-00405c71
 * note: Library Function - Single Match  __lseek_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lseek_lk
   
   Library: Visual Studio 1998 Release */

DWORD __cdecl __lseek_lk(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  int *piVar2;
  DWORD DVar3;
  ulong uVar4;
  
  hFile = (HANDLE)FUN_00405b00(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_00405a40();
    *piVar2 = 9;
    return 0xffffffff;
  }
  DVar3 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  uVar4 = 0;
  if (DVar3 == 0xffffffff) {
    uVar4 = GetLastError();
  }
  if (uVar4 != 0) {
    __dosmaperr(uVar4);
    return 0xffffffff;
  }
  pbVar1 = (byte *)(*(int *)((int)&DAT_00408200 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== FUN_00405c80 @ 00405c80 ==== 
 * signature: undefined8 __stdcall FUN_00405c80(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 00405c80-00405ce7
 */

undefined8 FUN_00405c80(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== __break @ 00405ce8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405ce8-00405ce8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00405ce9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405ce9-00405ce9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00405cea ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405cea-00405cea
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00405ceb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405ceb-00405ceb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00405cec ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405cec-00405cec
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00405ced ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405ced-00405ced
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00405cee ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405cee-00405cee
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00405cef ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405cef-00405cef
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00405cf0 @ 00405cf0 ==== 
 * signature: undefined8 __stdcall FUN_00405cf0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 00405cf0-00405d10
 */

undefined8 FUN_00405cf0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



/* ==== FUN_00405d11 @ 00405d11 ==== 
 * signature: undefined8 __stdcall FUN_00405d11(undefined4 param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 00405d11-00405d64
 */

undefined8 FUN_00405d11(undefined4 param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar4 = param_2;
  uVar5 = param_3;
  uVar3 = param_4;
  do {
    uVar6 = in_EAX & 1;
    in_EAX = in_EAX >> 1;
    uVar3 = (uint)(CONCAT14(uVar6 != 0,uVar3) >> 1);
    uVar6 = uVar5 & 1;
    uVar5 = uVar5 >> 1;
    uVar4 = (uint)(CONCAT14(uVar6 != 0,uVar4) >> 1);
  } while (in_EAX != 0);
  uVar1 = CONCAT44(uVar5,uVar4) / (ulonglong)uVar3;
  uVar3 = (int)uVar1 * param_5;
  lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_4;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar4 = (uint)lVar2;
  uVar6 = uVar5 + uVar3;
  if (((CARRY4(uVar5,uVar3)) || (param_3 < uVar6)) || ((param_3 <= uVar6 && (param_2 < uVar4)))) {
    bVar7 = uVar4 < param_4;
    uVar4 = uVar4 - param_4;
    uVar6 = (uVar6 - param_5) - (uint)bVar7;
  }
  return CONCAT44(-(uint)(uVar4 - param_2 != 0) - ((uVar6 - param_3) - (uint)(uVar4 < param_2)),
                  -(uVar4 - param_2));
}



/* ==== __break @ 00405d65 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405d65-00405d65
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00405d66 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405d66-00405d66
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00405d67 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405d67-00405d67
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00405d68 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405d68-00405d68
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00405d69 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405d69-00405d69
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00405d6a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405d6a-00405d6a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00405d6b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405d6b-00405d6b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00405d6c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405d6c-00405d6c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00405d6d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405d6d-00405d6d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00405d6e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405d6e-00405d6e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00405d6f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405d6f-00405d6f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00405d70 @ 00405d70 ==== 
 * signature: undefined __stdcall FUN_00405d70(void)
 * body: 00405d70-00405d7a
 */

void FUN_00405d70(void)

{
  __amsg_exit(2);
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 00405d7c ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 00405d7c-00405d81
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x00405d7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* Ghidra 12.1.4 generated C-like pseudocode for dxsetup.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: int __stdcall FUN_00401000(int param_1, UINT param_2, LPCSTR param_3)
 * body: 00401000-0040100c
 */

int FUN_00401000(int param_1,UINT param_2,LPCSTR param_3)

{
  HMODULE hInstance;
  UINT uID;
  CHAR *lpBuffer;
  int iVar1;
  CHAR aCStack_80 [128];
  
  if (((param_1 == 0) || (param_3 == (LPCSTR)0x0)) || (param_2 == 0)) {
    iVar1 = 0;
  }
  else {
    lpBuffer = aCStack_80;
    iVar1 = 0x80;
    uID = 100;
    hInstance = GetModuleHandleA((LPCSTR)0x0);
    LoadStringA(hInstance,uID,lpBuffer,iVar1);
    iVar1 = MessageBoxA((HWND)0x0,param_3,aCStack_80,param_2);
  }
  return iVar1;
}



/* ==== FUN_0040100d @ 0040100d ==== 
 * signature: int __stdcall FUN_0040100d(void)
 * body: 0040100d-00401065
 */

int FUN_0040100d(void)

{
  HMODULE hInstance;
  bool in_ZF;
  UINT in_stack_00000088;
  LPCSTR in_stack_0000008c;
  UINT uID;
  LPSTR lpBuffer;
  int iVar1;
  
  if (((in_ZF) || (in_stack_0000008c == (LPCSTR)0x0)) || (in_stack_00000088 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0x80;
    uID = 100;
    lpBuffer = (LPSTR)register0x00000010;
    hInstance = GetModuleHandleA((LPCSTR)0x0);
    LoadStringA(hInstance,uID,lpBuffer,iVar1);
    iVar1 = MessageBoxA((HWND)0x0,in_stack_0000008c,&stack0x00000000,in_stack_00000088);
  }
  return iVar1;
}



/* ==== FUN_00401070 @ 00401070 ==== 
 * signature: undefined __cdecl FUN_00401070(HWND param_1, HWND param_2)
 * body: 00401070-00401157
 */

void __cdecl FUN_00401070(HWND param_1,HWND param_2)

{
  int iVar1;
  HDC hdc;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  tagRECT local_20;
  tagRECT local_10;
  
  GetWindowRect(param_1,&local_10);
  iVar5 = local_10.right - local_10.left;
  iVar4 = local_10.bottom - local_10.top;
  GetWindowRect(param_2,&local_20);
  iVar6 = local_20.right - local_20.left;
  iVar1 = local_20.bottom - local_20.top;
  hdc = GetDC(param_1);
  iVar2 = GetDeviceCaps(hdc,8);
  iVar3 = GetDeviceCaps(hdc,10);
  ReleaseDC(param_1,hdc);
  iVar6 = local_20.left + (iVar6 - iVar5) / 2;
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  else if (iVar2 < iVar5 + iVar6) {
    iVar6 = iVar2 - iVar5;
  }
  iVar1 = (iVar1 - iVar4) / 2 + local_20.top;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (iVar3 < iVar4 + iVar1) {
    iVar1 = iVar3 - iVar4;
  }
  SetWindowPos(param_1,(HWND)0x0,iVar6,iVar1,0,0,5);
  return;
}



/* ==== FUN_00401160 @ 00401160 ==== 
 * signature: undefined __cdecl FUN_00401160(UINT param_1)
 * body: 00401160-004011f8
 */

void __cdecl FUN_00401160(UINT param_1)

{
  HMODULE pHVar1;
  bool bVar2;
  UINT uID;
  CHAR *pCVar3;
  int iVar4;
  CHAR local_504 [260];
  CHAR local_400 [512];
  CHAR local_200 [512];
  
  pCVar3 = local_504;
  bVar2 = param_1 == 0x6a;
  iVar4 = 0x104;
  uID = 100;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  LoadStringA(pHVar1,uID,pCVar3,iVar4);
  pCVar3 = local_400;
  iVar4 = 0x200;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  LoadStringA(pHVar1,param_1,pCVar3,iVar4);
  wvsprintfA(local_200,local_400,&stack0x00000008);
  MessageBoxA(DAT_00406030,local_200,local_504,(-(uint)bVar2 & 0xffffffd0) + 0x40);
  return;
}



/* ==== FUN_00401200 @ 00401200 ==== 
 * signature: undefined __cdecl FUN_00401200(HWND param_1, WPARAM param_2, undefined4 param_3, undefined4 param_4)
 * body: 00401200-00401262
 */

void __cdecl FUN_00401200(HWND param_1,WPARAM param_2,undefined4 param_3,undefined4 param_4)

{
  LRESULT LVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_2 == 0) {
    do {
      LVar1 = SendMessageA(param_1,0x101c,0,0);
    } while (LVar1 != 0);
  }
  local_1c = 0;
  local_14 = param_3;
  local_10 = 0;
  local_18 = param_4;
  local_c = 0;
  local_20 = 7;
  SendMessageA(param_1,0x101b,param_2,(LPARAM)&local_20);
  return;
}



/* ==== FUN_00401270 @ 00401270 ==== 
 * signature: undefined __cdecl FUN_00401270(HWND param_1, int param_2, LPCSTR param_3)
 * body: 00401270-0040131f
 */

void __cdecl FUN_00401270(HWND param_1,int param_2,LPCSTR param_3)

{
  LRESULT LVar1;
  undefined4 local_78;
  int local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  CHAR *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  CHAR local_50 [80];
  
  wvsprintfA(local_50,param_3,&stack0x00000010);
  local_64 = local_50;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_78 = 1;
  if (param_2 == 0) {
    local_74 = 0x7fff;
    SendMessageA(param_1,0x1007,0,(LPARAM)&local_78);
    return;
  }
  LVar1 = SendMessageA(param_1,0x1004,0,0);
  local_74 = LVar1 + -1;
  local_70 = param_2;
  SendMessageA(param_1,0x1006,0,(LPARAM)&local_78);
  return;
}



/* ==== FUN_00401320 @ 00401320 ==== 
 * signature: undefined4 __cdecl FUN_00401320(undefined4 param_1, undefined4 * param_2)
 * body: 00401320-004013b0
 */

undefined4 __cdecl FUN_00401320(LPCSTR param_1,undefined4 *param_2)

{
  DWORD uBytes;
  HLOCAL lpData;
  BOOL BVar1;
  undefined4 uVar2;
  LPVOID pvStack_c;
  uint uStack_8;
  DWORD DStack_4;
  
  uVar2 = 0;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)param_2,8);
  uBytes = GetFileVersionInfoSizeA(param_1,&DStack_4);
  if (uBytes != 0) {
    lpData = LocalAlloc(0x40,uBytes);
    if (lpData != (HLOCAL)0x0) {
      BVar1 = GetFileVersionInfoA(param_1,0,uBytes,lpData);
      if (BVar1 != 0) {
        pvStack_c = (LPVOID)0x0;
        BVar1 = VerQueryValueA(lpData,&DAT_00406038,&pvStack_c,&uStack_8);
        if ((BVar1 != 0) && (pvStack_c != (LPVOID)0x0)) {
          uVar2 = 1;
          param_2[1] = *(undefined4 *)((int)pvStack_c + 8);
          *param_2 = *(undefined4 *)((int)pvStack_c + 0xc);
        }
      }
      LocalFree(lpData);
    }
  }
  return uVar2;
}



/* ==== FUN_004013c0 @ 004013c0 ==== 
 * signature: undefined4 __stdcall FUN_004013c0(uint param_1)
 * body: 004013c0-004014f6
 */

undefined4 FUN_004013c0(uint param_1)

{
  uint uVar1;
  HMODULE hInstance;
  LPCSTR in_stack_00000008;
  HWND in_stack_00000010;
  UINT uID;
  LPSTR lpBuffer;
  int cchBufferMax;
  int *local_274;
  uchar auStack_270 [4];
  uint uStack_26c;
  uint uStack_268;
  int iStack_1cc;
  CHAR aCStack_104 [260];
  
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original three pushes; function pointer 40702c populated
                       by GetProcAddress DirectDrawCreate; output ppDD */
  uVar1 = (*DAT_0040702c)((uchar *)param_1,(uint *)&local_274,(uchar *)0x0);
  if (uVar1 == 0) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
    RtlZeroMemory(auStack_270,0x16c);
    auStack_270[0] = 0xac;
    auStack_270[1] = '\0';
    auStack_270[2] = '\0';
    auStack_270[3] = '\0';
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original three pushes; IDirectDraw GetCaps slot 0x2c,
                       this and driver/HEL caps output */
    (**(code **)(*local_274 + 0x2c))((uchar *)local_274,auStack_270,(uchar *)0x0);
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original one push; IDirectDraw Release slot 8 */
    (**(code **)(*local_274 + 8))((uchar *)local_274);
    FUN_00401270(in_stack_00000010,0,in_stack_00000008);
    FUN_00401270(in_stack_00000010,1,s__d__02d__02d__04d_0040603c);
    if ((uStack_26c & 0x2000000) == 0) {
      if ((uStack_268 & 1) == 0) {
        return 1;
      }
      if (iStack_1cc == 0) {
        return 1;
      }
      uID = 0xc9;
    }
    else {
      uID = 0xcb;
    }
    lpBuffer = aCStack_104;
    cchBufferMax = 0x104;
    hInstance = GetModuleHandleA((LPCSTR)0x0);
    LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
    FUN_00401270(in_stack_00000010,2,aCStack_104);
  }
  return 1;
}



/* ==== FUN_00401500 @ 00401500 ==== 
 * signature: undefined4 __cdecl FUN_00401500(HWND param_1)
 * body: 00401500-0040176b
 */

undefined4 __cdecl FUN_00401500(HWND param_1)

{
  HMODULE pHVar1;
  HMODULE hInstance;
  HDC hdc;
  undefined4 uVar2;
  UINT UVar3;
  CHAR *pCVar4;
  LPSTR lpBuffer;
  int iVar5;
  uint local_418 [2];
  CHAR local_410 [260];
  CHAR local_30c [260];
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  GetCurrentDirectoryA(0x104,local_104);
  GetSystemDirectoryA(local_208,0x104);
  SetCurrentDirectoryA(local_208);
  pCVar4 = local_410;
  iVar5 = 0x104;
  UVar3 = 200;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  LoadStringA(pHVar1,UVar3,pCVar4,iVar5);
  FUN_00401270(param_1,0,local_410);
  lstrcpyA(local_30c,local_208);
  lstrcatA(local_30c,s__DDRAW_DLL_0040607c);
  pHVar1 = LoadLibraryA(local_30c);
  if (pHVar1 != (HMODULE)0x0) {
    DAT_0040702c = GetProcAddress(pHVar1,s_DirectDrawCreate_00406068);
    if (DAT_0040702c != (FARPROC)0x0) {
      DAT_0040713c = GetProcAddress(pHVar1,s_DirectDrawEnumerateA_00406050);
      if (DAT_0040713c != (FARPROC)0x0) {
        FUN_00401320(local_30c,local_418);
        uVar2 = 1;
        FUN_00401270(param_1,1,s__d__02d__02d__04d_0040603c);
        pCVar4 = local_410;
        iVar5 = 0x104;
        UVar3 = 0xc9;
        hInstance = GetModuleHandleA((LPCSTR)0x0);
        LoadStringA(hInstance,UVar3,pCVar4,iVar5);
        FUN_00401270(param_1,2,local_410);
        DAT_00407148 = 1;
        (*DAT_0040713c)(FUN_004013c0,param_1);
        FreeLibrary(pHVar1);
        goto LAB_00401751;
      }
    }
  }
  pCVar4 = local_410;
  iVar5 = 0x104;
  UVar3 = 0xcc;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  LoadStringA(pHVar1,UVar3,pCVar4,iVar5);
  FUN_00401270(param_1,2,local_410);
  DAT_00407148 = 0;
  local_418[0] = 0xc03;
  hdc = GetDC((HWND)0x0);
  local_418[0] = ExtEscape(hdc,8,4,(LPCSTR)local_418,0,(LPSTR)0x0);
  ReleaseDC((HWND)0x0,hdc);
  if ((local_418[0] < 0xff) || (0x1ff < local_418[0])) {
    UVar3 = 0xcb;
LAB_00401734:
    lpBuffer = local_410;
    iVar5 = 0x104;
    pHVar1 = GetModuleHandleA((LPCSTR)0x0);
    LoadStringA(pHVar1,UVar3,lpBuffer,iVar5);
  }
  else {
    if (local_418[0] == 0xff) {
      UVar3 = 0xc9;
      goto LAB_00401734;
    }
    local_410[0] = '\0';
  }
  uVar2 = 0;
  FUN_00401270(param_1,2,local_410);
LAB_00401751:
  SetCurrentDirectoryA(local_104);
  return uVar2;
}



/* ==== FUN_00401770 @ 00401770 ==== 
 * signature: undefined4 __stdcall FUN_00401770(uint param_1)
 * body: 00401770-0040187f
 */

undefined4 FUN_00401770(uint param_1)

{
  uint uVar1;
  HMODULE hInstance;
  LPCSTR in_stack_00000008;
  HWND in_stack_00000010;
  UINT uID;
  LPSTR lpBuffer;
  int cchBufferMax;
  int *local_168;
  uchar auStack_164 [4];
  uint uStack_160;
  CHAR aCStack_104 [260];
  
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original three pushes; pointer 407138 loaded by
                       GetProcAddress DirectSoundCreate; output ppDS */
  uVar1 = (*DAT_00407138)((uchar *)param_1,(uint *)&local_168,(uchar *)0x0);
  if (uVar1 == 0) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
    RtlZeroMemory(auStack_164,0x60);
    auStack_164[0] = '`';
    auStack_164[1] = '\0';
    auStack_164[2] = '\0';
    auStack_164[3] = '\0';
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original two pushes; IDirectSound GetCaps slot 0x10,
                       caller no stack adjustment */
    (**(code **)(*local_168 + 0x10))((uchar *)local_168,auStack_164);
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original one push; IDirectSound Release slot8 */
    (**(code **)(*local_168 + 8))((uchar *)local_168);
    FUN_00401270(in_stack_00000010,0,in_stack_00000008);
    FUN_00401270(in_stack_00000010,1,s__d__02d__02d__04d_0040603c);
    if ((uStack_160 == 0) || ((uStack_160 & 0x20) != 0)) {
      uID = 0xcb;
    }
    else {
      if ((uStack_160 & 0x40) == 0) {
        return 1;
      }
      uID = 0xc9;
    }
    lpBuffer = aCStack_104;
    cchBufferMax = 0x104;
    hInstance = GetModuleHandleA((LPCSTR)0x0);
    LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
    FUN_00401270(in_stack_00000010,2,aCStack_104);
  }
  return 1;
}



/* ==== FUN_00401880 @ 00401880 ==== 
 * signature: undefined4 __cdecl FUN_00401880(HWND param_1)
 * body: 00401880-00401a51
 */

undefined4 __cdecl FUN_00401880(HWND param_1)

{
  HMODULE pHVar1;
  HMODULE hInstance;
  undefined4 uVar2;
  UINT UVar3;
  CHAR *pCVar4;
  int iVar5;
  undefined4 local_418 [2];
  CHAR local_410 [260];
  CHAR local_30c [260];
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  GetCurrentDirectoryA(0x104,local_104);
  GetSystemDirectoryA(local_208,0x104);
  SetCurrentDirectoryA(local_208);
  pCVar4 = local_410;
  iVar5 = 0x104;
  UVar3 = 0xcd;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  LoadStringA(pHVar1,UVar3,pCVar4,iVar5);
  FUN_00401270(param_1,0,local_410);
  lstrcpyA(local_30c,local_208);
  lstrcatA(local_30c,s__DSOUND_DLL_004060b4);
  pHVar1 = LoadLibraryA(local_30c);
  if (pHVar1 != (HMODULE)0x0) {
    DAT_00407138 = GetProcAddress(pHVar1,s_DirectSoundCreate_004060a0);
    if (DAT_00407138 != (FARPROC)0x0) {
      DAT_00407140 = GetProcAddress(pHVar1,s_DirectSoundEnumerateA_00406088);
      if (DAT_00407140 != (FARPROC)0x0) {
        FUN_00401320(local_30c,local_418);
        uVar2 = 1;
        FUN_00401270(param_1,1,s__d__02d__02d__04d_0040603c);
        pCVar4 = local_410;
        iVar5 = 0x104;
        UVar3 = 0xc9;
        hInstance = GetModuleHandleA((LPCSTR)0x0);
        LoadStringA(hInstance,UVar3,pCVar4,iVar5);
        FUN_00401270(param_1,2,local_410);
        DAT_0040714c = 1;
        (*DAT_00407140)(FUN_00401770,param_1);
        FreeLibrary(pHVar1);
        goto LAB_00401a37;
      }
    }
  }
  pCVar4 = local_410;
  iVar5 = 0x104;
  uVar2 = 0;
  UVar3 = 0xcc;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  LoadStringA(pHVar1,UVar3,pCVar4,iVar5);
  FUN_00401270(param_1,2,local_410);
  DAT_0040714c = 0;
LAB_00401a37:
  SetCurrentDirectoryA(local_104);
  return uVar2;
}



/* ==== FUN_00401a60 @ 00401a60 ==== 
 * signature: bool __cdecl FUN_00401a60(HWND param_1, LPCSTR param_2, UINT param_3)
 * body: 00401a60-00401be7
 */

bool __cdecl FUN_00401a60(HWND param_1,LPCSTR param_2,UINT param_3)

{
  HMODULE pHVar1;
  HMODULE pHVar2;
  UINT UVar3;
  CHAR *pCVar4;
  int iVar5;
  undefined4 local_418 [2];
  CHAR local_410 [260];
  CHAR local_30c [260];
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  GetCurrentDirectoryA(0x104,local_104);
  GetSystemDirectoryA(local_30c,0x104);
  SetCurrentDirectoryA(local_30c);
  pCVar4 = local_208;
  iVar5 = 0x104;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  LoadStringA(pHVar1,param_3,pCVar4,iVar5);
  FUN_00401270(param_1,0,local_208);
  lstrcpyA(local_410,local_30c);
  lstrcatA(local_410,param_2);
  pHVar1 = LoadLibraryA(local_410);
  if (pHVar1 == (HMODULE)0x0) {
    pCVar4 = local_410;
    iVar5 = 0x104;
    UVar3 = 0xcc;
    pHVar2 = GetModuleHandleA((LPCSTR)0x0);
    LoadStringA(pHVar2,UVar3,pCVar4,iVar5);
    FUN_00401270(param_1,2,local_410);
  }
  else {
    FUN_00401320(local_410,local_418);
    FUN_00401270(param_1,1,s__d__02d__02d__04d_0040603c);
    FreeLibrary(pHVar1);
    pCVar4 = local_410;
    iVar5 = 0x104;
    UVar3 = 0xc9;
    pHVar2 = GetModuleHandleA((LPCSTR)0x0);
    LoadStringA(pHVar2,UVar3,pCVar4,iVar5);
    FUN_00401270(param_1,2,local_410);
  }
  SetCurrentDirectoryA(local_104);
  return pHVar1 != (HMODULE)0x0;
}



/* ==== FUN_00401bf0 @ 00401bf0 ==== 
 * signature: int __cdecl FUN_00401bf0(HWND param_1, undefined4 param_2)
 * body: 00401bf0-00401c87
 */

int __cdecl FUN_00401bf0(HWND param_1,undefined4 param_2)

{
  SHORT SVar1;
  HCURSOR hCursor;
  int iVar2;
  
  hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
  SetCursor(hCursor);
  if (param_1 != (HWND)0x0) {
    EnableWindow(param_1,0);
  }
  iVar2 = (*DAT_00407144)(param_1,0,param_2);
  if (iVar2 == 1) {
    while( true ) {
      FUN_00401160(0x68);
      SVar1 = GetAsyncKeyState(0x10);
      if (SVar1 < 0) break;
      ExitWindowsEx(2,0);
    }
  }
  else if (iVar2 == 0) {
    if (param_1 == (HWND)0x0) {
      return 0;
    }
    FUN_00401160(0x69);
  }
  else {
    FUN_00401160(0x6a);
  }
  if (param_1 != (HWND)0x0) {
    EnableWindow(param_1,1);
  }
  return iVar2;
}



/* ==== FUN_00401c90 @ 00401c90 ==== 
 * signature: undefined4 __stdcall FUN_00401c90(HWND param_1, int param_2, short param_3)
 * body: 00401c90-00401f8e
 */

undefined4 FUN_00401c90(HWND param_1,int param_2,short param_3)

{
  SHORT SVar1;
  HCURSOR hCursor;
  HWND pHVar2;
  LRESULT LVar3;
  LRESULT LVar4;
  uint uVar5;
  uint uVar6;
  BOOL BVar7;
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  uVar6 = 0;
  if (param_2 == 0x20) {
    BVar7 = IsWindowEnabled(param_1);
    if (BVar7 != 0) {
      return 0;
    }
    hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
    SetCursor(hCursor);
    return 1;
  }
  if (param_2 == 0x110) {
    pHVar2 = GetDesktopWindow();
    FUN_00401070(param_1,pHVar2);
    uVar6 = FUN_00401f90(1);
    if (uVar6 == 0) {
      SendDlgItemMessageA(param_1,0x7d1,0xf1,0,0);
      BVar7 = 0;
      pHVar2 = GetDlgItem(param_1,0x7d1);
      EnableWindow(pHVar2,BVar7);
    }
    else {
      SendDlgItemMessageA(param_1,0x7d1,0xf1,1,0);
    }
    uVar5 = FUN_00401f90(2);
    if (uVar5 == 0) {
      SendDlgItemMessageA(param_1,0x7d2,0xf1,0,0);
      BVar7 = 0;
      pHVar2 = GetDlgItem(param_1,0x7d2);
      EnableWindow(pHVar2,BVar7);
    }
    else {
      SendDlgItemMessageA(param_1,0x7d2,0xf1,1,0);
    }
    if (uVar5 == 0 && uVar6 == 0) {
      EndDialog(param_1,0);
    }
    return 1;
  }
  if (param_2 != 0x111) {
    return 0;
  }
  if (param_3 == 0x7d3) {
    if (DAT_00406034 != 0) {
      return 0;
    }
    BVar7 = 0;
    DAT_00406034 = 1;
    pHVar2 = GetDlgItem(param_1,0x7d3);
    EnableWindow(pHVar2,BVar7);
    BVar7 = 0;
    pHVar2 = GetDlgItem(param_1,0x7d4);
    EnableWindow(pHVar2,BVar7);
    LVar3 = SendDlgItemMessageA(param_1,0x7d1,0xf0,0,0);
    LVar4 = SendDlgItemMessageA(param_1,0x7d2,0xf0,0,0);
    if (LVar3 == 0) {
      if (LVar4 == 0) {
        LoadStringA(DAT_00407028,0xe6,local_104,0x104);
        LoadStringA(DAT_00407028,0xe7,local_208,0x104);
        MessageBeep(0x30);
        MessageBoxA(param_1,local_104,local_208,0x40);
        BVar7 = 1;
        pHVar2 = GetDlgItem(param_1,0x7d3);
        EnableWindow(pHVar2,BVar7);
        BVar7 = 1;
        pHVar2 = GetDlgItem(param_1,0x7d4);
        EnableWindow(pHVar2,BVar7);
        DAT_00406034 = 0;
        return 0;
      }
    }
    else {
      uVar6 = FUN_00402100(param_1,1);
    }
    if (LVar4 != 0) {
      uVar5 = FUN_00402100(param_1,2);
      uVar6 = uVar6 | uVar5;
    }
    if ((int)uVar6 < 1) {
      if (uVar6 == 0) {
        if (param_1 == (HWND)0x0) goto LAB_00401f78;
        FUN_00401160(0x69);
      }
      else {
        FUN_00401160(0x6a);
      }
    }
    else {
      while( true ) {
        FUN_00401160(0x68);
        SVar1 = GetAsyncKeyState(0x10);
        if (SVar1 < 0) break;
        ExitWindowsEx(2,0);
      }
    }
    if (param_1 != (HWND)0x0) {
      EnableWindow(param_1,1);
    }
  }
  else if (param_3 != 0x7d4) {
    return 0;
  }
LAB_00401f78:
  EndDialog(param_1,uVar6);
  return 0;
}



/* ==== FUN_00401f90 @ 00401f90 ==== 
 * signature: uint __stdcall FUN_00401f90(int param_1)
 * body: 00401f90-00401f9d
 */

uint FUN_00401f90(int param_1)

{
  int iVar1;
  LSTATUS LVar2;
  UINT UVar3;
  DWORD DVar4;
  char *lpString2;
  HKEY pHStack_310;
  CHAR aCStack_30c [260];
  CHAR aCStack_208 [260];
  CHAR aCStack_104 [260];
  
  if (param_1 == 1) {
    lpString2 = s_Media_004060c0;
  }
  else {
    if (param_1 != 2) {
      return 0;
    }
    lpString2 = s_Display_004060c8;
  }
  lstrcpyA(aCStack_208,lpString2);
  iVar1 = LoadStringA(DAT_00407028,0xd3,aCStack_30c,0x104);
  if (iVar1 == 0) {
    return 0;
  }
  LVar2 = RegOpenKeyA((HKEY)0x80000002,aCStack_30c,&pHStack_310);
  if (LVar2 != 0) {
    return 0;
  }
  UVar3 = GetSystemDirectoryA(aCStack_30c,0x104);
  if (UVar3 == 0) {
    return 0;
  }
  iVar1 = LoadStringA(DAT_00407028,0xd4,aCStack_104,0x104);
  if (iVar1 == 0) {
    return 0;
  }
  lstrcatA(aCStack_30c,aCStack_104);
  DVar4 = GetFileAttributesA(aCStack_30c);
  if (DVar4 == 0xffffffff) {
    return 0;
  }
  if ((DVar4 & 0x10) == 0) {
    return 0;
  }
  lstrcatA(aCStack_30c,&DAT_00406038);
  lstrcatA(aCStack_30c,aCStack_208);
  DVar4 = GetFileAttributesA(aCStack_30c);
  if (DVar4 != 0xffffffff) {
    return (DVar4 & 0x10) >> 4;
  }
  return 0;
}



/* ==== FUN_00401f9e @ 00401f9e ==== 
 * signature: uint __stdcall FUN_00401f9e(void)
 * body: 00401f9e-004020f1
 */

uint FUN_00401f9e(void)

{
  int in_EAX;
  int iVar1;
  LSTATUS LVar2;
  UINT UVar3;
  DWORD DVar4;
  bool in_ZF;
  char *lpString2;
  
  if (in_ZF) {
    lpString2 = s_Media_004060c0;
  }
  else {
    if (in_EAX != 2) {
      return 0;
    }
    lpString2 = s_Display_004060c8;
  }
  lstrcpyA(&stack0x00000108,lpString2);
  iVar1 = LoadStringA(DAT_00407028,0xd3,&stack0x00000004,0x104);
  if (iVar1 == 0) {
    return 0;
  }
  LVar2 = RegOpenKeyA((HKEY)0x80000002,&stack0x00000004,(PHKEY)&stack0x00000000);
  if (LVar2 != 0) {
    return 0;
  }
  UVar3 = GetSystemDirectoryA(&stack0x00000004,0x104);
  if (UVar3 == 0) {
    return 0;
  }
  iVar1 = LoadStringA(DAT_00407028,0xd4,&stack0x0000020c,0x104);
  if (iVar1 == 0) {
    return 0;
  }
  lstrcatA(&stack0x00000004,&stack0x0000020c);
  DVar4 = GetFileAttributesA(&stack0x00000004);
  if (DVar4 == 0xffffffff) {
    return 0;
  }
  if ((DVar4 & 0x10) == 0) {
    return 0;
  }
  lstrcatA(&stack0x00000004,&DAT_00406038);
  lstrcatA(&stack0x00000004,&stack0x00000108);
  DVar4 = GetFileAttributesA(&stack0x00000004);
  if (DVar4 != 0xffffffff) {
    return (DVar4 & 0x10) >> 4;
  }
  return 0;
}



/* ==== FUN_00402100 @ 00402100 ==== 
 * signature: undefined4 __cdecl FUN_00402100(HWND param_1, int param_2)
 * body: 00402100-00402170
 */

undefined4 __cdecl FUN_00402100(HWND param_1,int param_2)

{
  HCURSOR hCursor;
  uint uVar1;
  undefined4 uVar2;
  
  hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
  SetCursor(hCursor);
  if (param_1 != (HWND)0x0) {
    EnableWindow(param_1,0);
  }
  uVar1 = FUN_00401f90(param_2);
  if (uVar1 == 0) {
    FUN_00401160(0x6a);
    return 0;
  }
  if (param_2 == 1) {
    uVar2 = 0x20000010;
  }
  else {
    if (param_2 != 2) {
      return 0;
    }
    uVar2 = 0x20000008;
  }
  uVar2 = (*DAT_00407144)(param_1,0,uVar2);
  return uVar2;
}



/* ==== FUN_00402180 @ 00402180 ==== 
 * signature: bool __stdcall FUN_00402180(void)
 * body: 00402180-004022a9
 */

bool FUN_00402180(void)

{
  int iVar1;
  CHAR local_104 [260];
  
  lstrcpyA(local_104,&DAT_00407030);
  lstrcatA(local_104,s_DDRAW_DLL_00406100);
  iVar1 = FUN_00402b60(local_104,0);
  if (iVar1 == -1) {
    return false;
  }
  lstrcpyA(local_104,&DAT_00407030);
  lstrcatA(local_104,s_DIRECTX_INF_004060f4);
  iVar1 = FUN_00402b60(local_104,0);
  if (iVar1 == -1) {
    return false;
  }
  lstrcpyA(local_104,&DAT_00407030);
  lstrcatA(local_104,s_DSOUND_DLL_004060e8);
  iVar1 = FUN_00402b60(local_104,0);
  if (iVar1 == -1) {
    return false;
  }
  lstrcpyA(local_104,&DAT_00407030);
  lstrcatA(local_104,s_D3DIM_DLL_004060dc);
  iVar1 = FUN_00402b60(local_104,0);
  if (iVar1 == -1) {
    return false;
  }
  lstrcpyA(local_104,&DAT_00407030);
  lstrcatA(local_104,s_D3DRM_DLL_004060d0);
  iVar1 = FUN_00402b60(local_104,0);
  return iVar1 != -1;
}



/* ==== FUN_004022b0 @ 004022b0 ==== 
 * signature: undefined4 __cdecl FUN_004022b0(PHKEY param_1)
 * body: 004022b0-004023b0
 */

undefined4 __cdecl FUN_004022b0(PHKEY param_1)

{
  int iVar1;
  LSTATUS LVar2;
  undefined4 uVar3;
  BYTE local_211;
  DWORD local_210;
  DWORD local_20c;
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  uVar3 = 1;
  iVar1 = LoadStringA(DAT_00407028,0xd5,local_104,0x104);
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = LoadStringA(DAT_00407028,0xd6,local_208,0x104);
  if (iVar1 == 0) {
    return 1;
  }
  LVar2 = RegOpenKeyExA((HKEY)0x80000002,local_208,0,0xf003f,param_1);
  if (LVar2 != 0) {
    return 1;
  }
  local_210 = 1;
  LVar2 = RegQueryValueExA(*param_1,local_104,(LPDWORD)0x0,&local_20c,&local_211,&local_210);
  if (LVar2 != 0) {
    return 1;
  }
  if (((local_20c == 3) && (local_210 == 1)) && (local_211 == '\x01')) {
    uVar3 = 0;
  }
  return uVar3;
}



/* ==== FUN_004023c0 @ 004023c0 ==== 
 * signature: undefined4 __cdecl FUN_004023c0(HWND param_1)
 * body: 004023c0-004024bf
 */

undefined4 __cdecl FUN_004023c0(HWND param_1)

{
  int iVar1;
  LSTATUS LVar2;
  UINT UVar3;
  BYTE local_20d;
  HKEY local_20c;
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  iVar1 = LoadStringA(DAT_00407028,0xd6,local_104,0x104);
  if (iVar1 == 0) {
    return 0;
  }
  LVar2 = RegOpenKeyExA((HKEY)0x80000002,local_104,0,0xf003f,&local_20c);
  if (LVar2 != 0) {
    return 0;
  }
  iVar1 = LoadStringA(DAT_00407028,0xd5,local_208,0x104);
  if (iVar1 != 0) {
    UVar3 = IsDlgButtonChecked(param_1,0x3ee);
    if (UVar3 == 0) {
      local_20d = '\x01';
      LVar2 = RegSetValueExA(local_20c,local_208,0,3,&local_20d,1);
      if (LVar2 != 0) goto LAB_0040247d;
    }
    else {
      RegDeleteValueA(local_20c,local_208);
    }
    RegCloseKey(local_20c);
    return 1;
  }
LAB_0040247d:
  if (local_20c != (HKEY)0x0) {
    RegCloseKey(local_20c);
  }
  return 0;
}



/* ==== FUN_004024c0 @ 004024c0 ==== 
 * signature: undefined4 __stdcall FUN_004024c0(HWND param_1, int param_2, uint param_3)
 * body: 004024c0-004024cd
 */

undefined4 FUN_004024c0(HWND param_1,int param_2,uint param_3)

{
  bool bVar1;
  SHORT SVar2;
  HCURSOR hCursor;
  HWND pHVar3;
  HWND pHVar4;
  HMODULE pHVar5;
  undefined3 extraout_var;
  uint uVar6;
  code *pcVar7;
  code *pcVar8;
  HKEY unaff_ESI;
  BOOL BVar9;
  UINT UVar10;
  CHAR *pCVar11;
  int iVar12;
  undefined4 uVar13;
  CHAR aCStack_104 [260];
  
  if (param_2 == 0x20) {
    BVar9 = IsWindowEnabled(param_1);
    if (BVar9 != 0) {
      return 0;
    }
    hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
    SetCursor(hCursor);
    return 1;
  }
  if (param_2 == 0x110) {
    pHVar3 = GetDlgItem(param_1,0x3e9);
    pHVar4 = GetDesktopWindow();
    FUN_00401070(param_1,pHVar4);
    pCVar11 = aCStack_104;
    DAT_00406030 = param_1;
    iVar12 = 0x104;
    UVar10 = 300;
    pHVar5 = GetModuleHandleA((LPCSTR)0x0);
    LoadStringA(pHVar5,UVar10,pCVar11,iVar12);
    FUN_00401200(pHVar3,0,aCStack_104,100);
    pCVar11 = aCStack_104;
    iVar12 = 0x104;
    UVar10 = 0x12d;
    pHVar5 = GetModuleHandleA((LPCSTR)0x0);
    LoadStringA(pHVar5,UVar10,pCVar11,iVar12);
    FUN_00401200(pHVar3,1,aCStack_104,100);
    pCVar11 = aCStack_104;
    iVar12 = 0x104;
    UVar10 = 0x12e;
    pHVar5 = GetModuleHandleA((LPCSTR)0x0);
    LoadStringA(pHVar5,UVar10,pCVar11,iVar12);
    FUN_00401200(pHVar3,2,aCStack_104,0x78);
    UVar10 = SetErrorMode(0x8001);
    FUN_00401500(pHVar3);
    FUN_00401a60(pHVar3,s__D3DIM_DLL_00406130,0xd1);
    FUN_00401880(pHVar3);
    FUN_00401a60(pHVar3,s__DPLAYX_DLL_00406124,0xcf);
    FUN_00401a60(pHVar3,s__DPLAY_DLL_00406118,0xd7);
    FUN_00401a60(pHVar3,s__DINPUT_DLL_0040610c,0xd2);
    SetErrorMode(UVar10);
    pcVar7 = ShowWindow_exref;
    if ((DAT_00407148 == 0) && (DAT_0040714c == 0)) {
      iVar12 = 5;
      pHVar3 = GetDlgItem(param_1,0x3ea);
      pcVar7 = ShowWindow_exref;
      ShowWindow(pHVar3,iVar12);
      iVar12 = 0;
      pHVar3 = GetDlgItem(param_1,0x3eb);
      ShowWindow(pHVar3,iVar12);
    }
    uVar13 = 0;
    pHVar3 = GetDlgItem(param_1,0x3ea);
    (*pcVar7)(pHVar3,uVar13);
    uVar13 = 5;
    pHVar3 = GetDlgItem(param_1,0x3eb);
    (*pcVar7)(pHVar3,uVar13);
    pcVar8 = EnableWindow_exref;
    if (DAT_00407144 == 0) {
      BVar9 = 0;
      pHVar3 = GetDlgItem(param_1,0x3ea);
      pcVar8 = EnableWindow_exref;
      EnableWindow(pHVar3,BVar9);
      BVar9 = 0;
      pHVar3 = GetDlgItem(param_1,0x3eb);
      EnableWindow(pHVar3,BVar9);
    }
    bVar1 = FUN_00402180();
    if (CONCAT31(extraout_var,bVar1) == 0) {
      uVar13 = 0;
      pHVar3 = GetDlgItem(param_1,0x3ea);
      (*pcVar7)(pHVar3,uVar13);
      uVar13 = 0;
      pHVar3 = GetDlgItem(param_1,0x3eb);
      (*pcVar7)(pHVar3,uVar13);
    }
    if (DAT_00407144 == 0) {
      uVar13 = 0;
      pHVar3 = GetDlgItem(param_1,0x3ec);
      (*pcVar8)(pHVar3,uVar13);
    }
    else {
      uVar6 = FUN_00401f90(1);
      if (uVar6 == 0) {
        uVar13 = 0;
        pHVar3 = GetDlgItem(param_1,0x3ec);
        (*pcVar8)(pHVar3,uVar13);
      }
      uVar6 = FUN_00401f90(2);
      if (uVar6 != 0) goto LAB_00402758;
    }
    uVar13 = 0;
    pHVar3 = GetDlgItem(param_1,0x3ed);
    (*pcVar8)(pHVar3,uVar13);
LAB_00402758:
    iVar12 = FUN_004022b0((PHKEY)&stack0xfffffef0);
    SendDlgItemMessageA(param_1,0x3ee,0xf1,(uint)(iVar12 != 0),0);
    if (unaff_ESI != (HKEY)0x0) {
      RegCloseKey(unaff_ESI);
    }
    return 1;
  }
  if (param_2 != 0x111) {
    return 0;
  }
  uVar6 = param_3 & 0xffff;
  if (uVar6 < 0x3eb) {
    if (uVar6 == 0x3ea) {
      FUN_00401bf0(param_1,0x10018);
      return 0;
    }
    if (uVar6 != 2) {
      return 0;
    }
switchD_004027ce_caseD_3f0:
LAB_0040289a:
    EndDialog(param_1,0);
  }
  else {
    switch(uVar6) {
    case 0x3eb:
      FUN_00401bf0(param_1,0x10098);
      break;
    case 0x3ec:
    case 0x3ed:
      iVar12 = FUN_00402100(param_1,2 - (uint)(param_3 == 0x3ec));
      if (iVar12 < 1) {
        if (iVar12 == 0) {
          if (param_1 == (HWND)0x0) {
            return 0;
          }
          FUN_00401160(0x69);
        }
        else {
          FUN_00401160(0x6a);
        }
      }
      else {
        while( true ) {
          FUN_00401160(0x68);
          SVar2 = GetAsyncKeyState(0x10);
          if (SVar2 < 0) break;
          ExitWindowsEx(2,0);
        }
      }
      if (param_1 != (HWND)0x0) {
        EnableWindow(param_1,1);
      }
      break;
    case 0x3ef:
      FUN_004023c0(param_1);
      goto LAB_0040289a;
    case 0x3f0:
      goto switchD_004027ce_caseD_3f0;
    }
  }
  return 0;
}



/* ==== FUN_004024ce @ 004024ce ==== 
 * signature: undefined4 __stdcall FUN_004024ce(void)
 * body: 004024ce-004028b1
 */

undefined4 FUN_004024ce(void)

{
  bool bVar1;
  SHORT SVar2;
  int in_EAX;
  HCURSOR hCursor;
  HWND pHVar3;
  HWND pHVar4;
  HMODULE pHVar5;
  undefined3 extraout_var;
  uint uVar6;
  code *pcVar7;
  code *pcVar8;
  HKEY unaff_ESI;
  bool in_ZF;
  HWND in_stack_0000010c;
  uint in_stack_00000114;
  BOOL BVar9;
  UINT UVar10;
  LPSTR pCVar11;
  int iVar12;
  undefined4 uVar13;
  
  if (in_ZF) {
    BVar9 = IsWindowEnabled(in_stack_0000010c);
    if (BVar9 != 0) {
      return 0;
    }
    hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
    SetCursor(hCursor);
    return 1;
  }
  if (in_EAX == 0x110) {
    pHVar3 = GetDlgItem(in_stack_0000010c,0x3e9);
    pHVar4 = GetDesktopWindow();
    FUN_00401070(in_stack_0000010c,pHVar4);
    pCVar11 = &stack0x00000004;
    DAT_00406030 = in_stack_0000010c;
    iVar12 = 0x104;
    UVar10 = 300;
    pHVar5 = GetModuleHandleA((LPCSTR)0x0);
    LoadStringA(pHVar5,UVar10,pCVar11,iVar12);
    FUN_00401200(pHVar3,0,&stack0x00000004,100);
    pCVar11 = &stack0x00000004;
    iVar12 = 0x104;
    UVar10 = 0x12d;
    pHVar5 = GetModuleHandleA((LPCSTR)0x0);
    LoadStringA(pHVar5,UVar10,pCVar11,iVar12);
    FUN_00401200(pHVar3,1,&stack0x00000004,100);
    pCVar11 = &stack0x00000004;
    iVar12 = 0x104;
    UVar10 = 0x12e;
    pHVar5 = GetModuleHandleA((LPCSTR)0x0);
    LoadStringA(pHVar5,UVar10,pCVar11,iVar12);
    FUN_00401200(pHVar3,2,&stack0x00000004,0x78);
    UVar10 = SetErrorMode(0x8001);
    FUN_00401500(pHVar3);
    FUN_00401a60(pHVar3,s__D3DIM_DLL_00406130,0xd1);
    FUN_00401880(pHVar3);
    FUN_00401a60(pHVar3,s__DPLAYX_DLL_00406124,0xcf);
    FUN_00401a60(pHVar3,s__DPLAY_DLL_00406118,0xd7);
    FUN_00401a60(pHVar3,s__DINPUT_DLL_0040610c,0xd2);
    SetErrorMode(UVar10);
    pcVar7 = ShowWindow_exref;
    if ((DAT_00407148 == 0) && (DAT_0040714c == 0)) {
      iVar12 = 5;
      pHVar3 = GetDlgItem(in_stack_0000010c,0x3ea);
      pcVar7 = ShowWindow_exref;
      ShowWindow(pHVar3,iVar12);
      iVar12 = 0;
      pHVar3 = GetDlgItem(in_stack_0000010c,0x3eb);
      ShowWindow(pHVar3,iVar12);
    }
    uVar13 = 0;
    pHVar3 = GetDlgItem(in_stack_0000010c,0x3ea);
    (*pcVar7)(pHVar3,uVar13);
    uVar13 = 5;
    pHVar3 = GetDlgItem(in_stack_0000010c,0x3eb);
    (*pcVar7)(pHVar3,uVar13);
    pcVar8 = EnableWindow_exref;
    if (DAT_00407144 == 0) {
      BVar9 = 0;
      pHVar3 = GetDlgItem(in_stack_0000010c,0x3ea);
      pcVar8 = EnableWindow_exref;
      EnableWindow(pHVar3,BVar9);
      BVar9 = 0;
      pHVar3 = GetDlgItem(in_stack_0000010c,0x3eb);
      EnableWindow(pHVar3,BVar9);
    }
    bVar1 = FUN_00402180();
    if (CONCAT31(extraout_var,bVar1) == 0) {
      uVar13 = 0;
      pHVar3 = GetDlgItem(in_stack_0000010c,0x3ea);
      (*pcVar7)(pHVar3,uVar13);
      uVar13 = 0;
      pHVar3 = GetDlgItem(in_stack_0000010c,0x3eb);
      (*pcVar7)(pHVar3,uVar13);
    }
    if (DAT_00407144 == 0) {
      uVar13 = 0;
      pHVar3 = GetDlgItem(in_stack_0000010c,0x3ec);
      (*pcVar8)(pHVar3,uVar13);
    }
    else {
      uVar6 = FUN_00401f90(1);
      if (uVar6 == 0) {
        uVar13 = 0;
        pHVar3 = GetDlgItem(in_stack_0000010c,0x3ec);
        (*pcVar8)(pHVar3,uVar13);
      }
      uVar6 = FUN_00401f90(2);
      if (uVar6 != 0) goto LAB_00402758;
    }
    uVar13 = 0;
    pHVar3 = GetDlgItem(in_stack_0000010c,0x3ed);
    (*pcVar8)(pHVar3,uVar13);
LAB_00402758:
    iVar12 = FUN_004022b0((PHKEY)&stack0xfffffff8);
    SendDlgItemMessageA(in_stack_0000010c,0x3ee,0xf1,(uint)(iVar12 != 0),0);
    if (unaff_ESI != (HKEY)0x0) {
      RegCloseKey(unaff_ESI);
    }
    return 1;
  }
  if (in_EAX != 0x111) {
    return 0;
  }
  uVar6 = in_stack_00000114 & 0xffff;
  if (uVar6 < 0x3eb) {
    if (uVar6 == 0x3ea) {
      FUN_00401bf0(in_stack_0000010c,0x10018);
      return 0;
    }
    if (uVar6 != 2) {
      return 0;
    }
switchD_004027ce_caseD_3f0:
LAB_0040289a:
    EndDialog(in_stack_0000010c,0);
  }
  else {
    switch(uVar6) {
    case 0x3eb:
      FUN_00401bf0(in_stack_0000010c,0x10098);
      break;
    case 0x3ec:
    case 0x3ed:
      iVar12 = FUN_00402100(in_stack_0000010c,2 - (uint)(in_stack_00000114 == 0x3ec));
      if (iVar12 < 1) {
        if (iVar12 == 0) {
          if (in_stack_0000010c == (HWND)0x0) {
            return 0;
          }
          FUN_00401160(0x69);
        }
        else {
          FUN_00401160(0x6a);
        }
      }
      else {
        while( true ) {
          FUN_00401160(0x68);
          SVar2 = GetAsyncKeyState(0x10);
          if (SVar2 < 0) break;
          ExitWindowsEx(2,0);
        }
      }
      if (in_stack_0000010c != (HWND)0x0) {
        EnableWindow(in_stack_0000010c,1);
      }
      break;
    case 0x3ef:
      FUN_004023c0(in_stack_0000010c);
      goto LAB_0040289a;
    case 0x3f0:
      goto switchD_004027ce_caseD_3f0;
    }
  }
  return 0;
}



/* ==== FUN_004028d0 @ 004028d0 ==== 
 * signature: int __stdcall FUN_004028d0(HMODULE param_1, undefined4 param_2, LPCSTR param_3)
 * body: 004028d0-00402b57
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004028d0(HMODULE param_1,undefined4 param_2,LPCSTR param_3)

{
  char cVar1;
  int iVar2;
  HANDLE hObject;
  DWORD DVar3;
  int iVar4;
  int iVar5;
  UINT uMode;
  HMODULE hModule;
  int local_10c;
  CHAR local_104 [260];
  
  local_10c = 0;
  hObject = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,s_DirectX_Setup_004061c0);
  if ((hObject == (HANDLE)0x0) || (DVar3 = GetLastError(), DVar3 == 0xb7)) {
    CloseHandle(hObject);
    return -1;
  }
  DAT_00407028 = param_1;
  GetModuleFileNameA(param_1,local_104,0x104);
  for (iVar4 = lstrlenA(local_104); (0 < iVar4 && (local_104[iVar4] != '\\')); iVar4 = iVar4 + -1) {
  }
  lstrcpyA(&DAT_00407030,local_104);
  iVar5 = lstrlenA(&DAT_00407030);
  cVar1 = *(char *)((int)&DAT_0040702c + iVar5 + 3);
  while (cVar1 != '\\') {
    iVar2 = iVar5 + 2;
    iVar5 = iVar5 + -1;
    cVar1 = *(char *)((int)&DAT_0040702c + iVar2);
  }
  (&DAT_00407030)[iVar5] = 0;
  uMode = SetErrorMode(0x8001);
  lstrcpyA(local_104 + iVar4,s__DSETUP_DLL_004061b4);
  hModule = LoadLibraryA(local_104);
  if (hModule == (HMODULE)0x0) {
    lstrcpyA(local_104 + iVar4,s__DirectX_004061a8);
    SetCurrentDirectoryA(local_104);
    lstrcpyA(local_104 + iVar4,s__DirectX_DSETUP_DLL_00406194);
    hModule = LoadLibraryA(local_104);
    if (hModule == (HMODULE)0x0) {
      lstrcpyA(local_104 + iVar4,&DAT_00406190);
      SetCurrentDirectoryA(local_104);
      lstrcpyA(local_104 + iVar4,s_____DSETUP_DLL_00406180);
      hModule = LoadLibraryA(local_104);
    }
  }
  SetErrorMode(uMode);
  if (hModule != (HMODULE)0x0) {
    DAT_00407144 = GetProcAddress(hModule,s_DirectXSetupA_00406170);
    _DAT_00407134 = GetProcAddress(hModule,s_DirectXSetupSetCallback_00406158);
    if (_DAT_00407134 != (FARPROC)0x0) {
      (*_DAT_00407134)(FUN_00401000);
    }
  }
  if ((param_3 == (LPCSTR)0x0) || (*param_3 == '\0')) {
    Ordinal_17();
    DialogBoxParamA(param_1,(LPCSTR)0x3e8,(HWND)0x0,FUN_004024c0,0);
    goto LAB_00402b27;
  }
  if (hModule == (HMODULE)0x0) {
LAB_00402ad3:
    if ((hModule != (HMODULE)0x0) && (iVar4 = lstrcmpiA(param_3,s_restore_0040613c), iVar4 == 0)) {
      local_10c = DialogBoxParamA(param_1,(LPCSTR)0x7d0,(HWND)0x0,FUN_00401c90,0);
      goto LAB_00402b27;
    }
  }
  else {
    iVar4 = lstrcmpiA(param_3,s_install_00406150);
    if (iVar4 == 0) {
      local_10c = FUN_00401bf0((HWND)0x0,0x10018);
      goto LAB_00402b27;
    }
    if (hModule != (HMODULE)0x0) {
      iVar4 = lstrcmpiA(param_3,s_reinstall_00406144);
      if (iVar4 == 0) {
        local_10c = FUN_00401bf0((HWND)0x0,0x10098);
        goto LAB_00402b27;
      }
      goto LAB_00402ad3;
    }
  }
  local_10c = -1;
LAB_00402b27:
  if (hModule != (HMODULE)0x0) {
    FreeLibrary(hModule);
  }
  CloseHandle(hObject);
  return local_10c;
}



/* ==== FUN_00402b60 @ 00402b60 ==== 
 * signature: undefined4 __cdecl FUN_00402b60(LPCSTR param_1, byte param_2)
 * body: 00402b60-00402bae
 */

undefined4 __cdecl FUN_00402b60(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  int *piVar2;
  ulong *puVar3;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    __dosmaperr(DVar1);
    return 0xffffffff;
  }
  if (((DVar1 & 1) != 0) && ((param_2 & 2) != 0)) {
    piVar2 = FUN_00402e00();
    *piVar2 = 0xd;
    puVar3 = FUN_00402e10();
    *puVar3 = 5;
    return 0xffffffff;
  }
  return 0;
}



/* ==== entry @ 00402bb0 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00402bb0-00402d07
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
  undefined4 uVar7;
  _STARTUPINFOA local_74;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_00405000;
  pcStack_10 = FUN_00403d40;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff80;
  DVar2 = GetVersion();
  _DAT_00406360 = DVar2 >> 8 & 0xff;
  DAT_00406354 = DVar2 >> 0x10;
  _DAT_0040635c = DVar2 & 0xff;
  _DAT_00406358 = _DAT_0040635c * 0x100 + _DAT_00406360;
  FUN_00403d20();
  iVar3 = __mtinit();
  if (iVar3 == 0) {
    __amsg_exit(0x10);
  }
  local_8 = 0;
  FUN_00403a50();
  FUN_00403a40();
  DAT_004083ec = (byte *)GetCommandLineA();
  DAT_004061d0 = FUN_00403590();
  if ((DAT_004061d0 == (LPSTR)0x0) || (DAT_004083ec == (byte *)0x0)) {
    FUN_00402e50(0xffffffff);
  }
  __setargv();
  FUN_00403230();
  __cinit(unaff_EDI);
  bVar1 = *DAT_004083ec;
  pbVar6 = DAT_004083ec;
  if (bVar1 == 0x22) {
    pbVar6 = DAT_004083ec + 1;
    if (*pbVar6 != 0x22) {
      do {
        if (*pbVar6 == 0) break;
        iVar3 = __ismbblead((uint)*pbVar6);
        if (iVar3 != 0) {
          pbVar6 = pbVar6 + 1;
        }
        pbVar6 = pbVar6 + 1;
      } while (*pbVar6 != 0x22);
      if (*pbVar6 != 0x22) goto LAB_00402cba;
    }
    pbVar6 = pbVar6 + 1;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar6[1];
      pbVar6 = pbVar6 + 1;
    }
  }
LAB_00402cba:
  bVar1 = *pbVar6;
  while ((bVar1 != 0 && (*pbVar6 < 0x21))) {
    pbVar6 = pbVar6 + 1;
    bVar1 = *pbVar6;
  }
  local_74.dwFlags = 0;
  GetStartupInfoA(&local_74);
  uVar7 = 0;
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  UVar5 = FUN_004028d0(pHVar4,uVar7,(LPCSTR)pbVar6);
  FUN_00402e50(UVar5);
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_00402d08 @ 00402d08 ==== 
 * signature: undefined __stdcall FUN_00402d08(void)
 * body: 00402d08-00402d22
 */

void FUN_00402d08(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)**(undefined4 **)(unaff_EBP + -0x14);
  __XcptFilter(*(ulong *)(unaff_EBP + -0x20),*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_00402d23 @ 00402d23 ==== 
 * signature: undefined __stdcall FUN_00402d23(void)
 * body: 00402d23-00402d48
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00402d23(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(iVar1 + -8) = 0x402d2f;
  __exit(*(int *)(iVar1 + -4));
}



/* ==== __amsg_exit @ 00402d50 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 00402d50-00402d75
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_004061dc == 1) {
    __FF_MSGBANNER();
  }
  FUN_00403e60(param_1);
  (*(code *)PTR___exit_004061d8)(0xff);
  return;
}



/* ==== __dosmaperr @ 00402d80 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 00402d80-00402df2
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
  
  puVar1 = FUN_00402e10();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_004061e8;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_00402e00();
      *piVar2 = *(int *)(iVar3 * 8 + 0x4061ec);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_00406350);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_00402e00();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_00402e00();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_00402e00();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_00402e00 @ 00402e00 ==== 
 * signature: int * __stdcall FUN_00402e00(void)
 * body: 00402e00-00402e08
 */

int * FUN_00402e00(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_00402e10 @ 00402e10 ==== 
 * signature: ulong * __stdcall FUN_00402e10(void)
 * body: 00402e10-00402e18
 */

ulong * FUN_00402e10(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== __cinit @ 00402e20 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 00402e20-00402e4f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_004083e4 != (code *)0x0) {
    (*DAT_004083e4)();
  }
  __initterm((undefined4 *)&DAT_00406008,(undefined4 *)&DAT_00406010);
  iVar1 = __initterm((undefined4 *)&DAT_00406000,(undefined4 *)&DAT_00406004);
  return iVar1;
}



/* ==== FUN_00402e50 @ 00402e50 ==== 
 * signature: undefined __cdecl FUN_00402e50(UINT param_1)
 * body: 00402e50-00402e61
 */

void __cdecl FUN_00402e50(UINT param_1)

{
  FUN_00402e90(param_1,0,0);
  return;
}



/* ==== __exit @ 00402e70 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 00402e70-00402e81
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_00402e90(_Code,1,0);
  return;
}



/* ==== FUN_00402e90 @ 00402e90 ==== 
 * signature: undefined __cdecl FUN_00402e90(UINT param_1, int param_2, int param_3)
 * body: 00402e90-00402f19
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00402e90(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_00402f20();
  _DAT_0040638c = 1;
  DAT_00406388 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_004083e8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_004083e0 + -4), DAT_004083e8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_004083e8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_00406014,(undefined4 *)&DAT_0040601c);
  }
  __initterm((undefined4 *)&DAT_00406020,(undefined4 *)&DAT_00406024);
  if (param_3 != 0) {
    FUN_00402f30();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_00402f20 @ 00402f20 ==== 
 * signature: undefined __stdcall FUN_00402f20(void)
 * body: 00402f20-00402f2a
 */

void FUN_00402f20(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_00402f30 @ 00402f30 ==== 
 * signature: undefined __stdcall FUN_00402f30(void)
 * body: 00402f30-00402f3a
 */

void FUN_00402f30(void)

{
  FUN_004040f0(0xd);
  return;
}



/* ==== __initterm @ 00402f40 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 00402f40-00402f5f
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



/* ==== __global_unwind2 @ 00402f60 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 00402f60-00402f7f
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x402f78,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_00402f80 @ 00402f80 ==== 
 * signature: undefined4 __cdecl FUN_00402f80(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 00402f80-00402fa1
 */

undefined4 __cdecl
FUN_00402f80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 00402fa2 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 00402fa2-00403009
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
  pcStack_18 = FUN_00402f80;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_00403036();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== FUN_0040300a @ 0040300a ==== 
 * signature: undefined4 __stdcall FUN_0040300a(void)
 * body: 0040300a-0040302c
 */

undefined4 FUN_0040300a(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_00402f80) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_0040302d @ 0040302d ==== 
 * signature: undefined __fastcall FUN_0040302d(undefined4 param_1)
 * body: 0040302d-00403035
 */

void __fastcall FUN_0040302d(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_00406398 = param_1;
  DAT_00406394 = in_EAX;
  DAT_0040639c = unaff_EBP;
  return;
}



/* ==== FUN_00403036 @ 00403036 ==== 
 * signature: undefined __stdcall FUN_00403036(void)
 * body: 00403036-0040304d
 */

void FUN_00403036(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_00406398 = *(undefined4 *)(unaff_EBP + 8);
  DAT_00406394 = in_EAX;
  DAT_0040639c = unaff_EBP;
  return;
}



/* ==== __XcptFilter @ 00403050 ==== 
 * signature: int __cdecl __XcptFilter(ulong _ExceptionNum, _EXCEPTION_POINTERS * _ExceptionPtr)
 * body: 00403050-0040319e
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
    if (DAT_00406418 < DAT_0040641c + DAT_00406418) {
      iVar7 = DAT_00406418 * 0xc;
      iVar8 = DAT_00406418;
      do {
        iVar7 = iVar7 + 0xc;
        iVar8 = iVar8 + 1;
        *(undefined4 *)(*(int *)(p_Var4->_con_ch_buf + 4) + -4 + iVar7) = 0;
      } while (iVar8 < DAT_0040641c + DAT_00406418);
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



/* ==== xcptlookup @ 004031a0 ==== 
 * signature: uint __cdecl xcptlookup(int param_1, int * param_2)
 * body: 004031a0-004031ce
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
  } while (piVar1 < param_2 + DAT_00406424 * 3);
  return -(uint)(*piVar1 == param_1) & (uint)piVar1;
}



/* ==== __ismbblead @ 004031d0 ==== 
 * signature: int __cdecl __ismbblead(uint _C)
 * body: 004031d0-004031e1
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



/* ==== x_ismbbtype @ 004031f0 ==== 
 * signature: undefined4 __cdecl x_ismbbtype(byte param_1, uint param_2, byte param_3)
 * body: 004031f0-00403229
 * note: Library Function - Single Match  _x_ismbbtype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _x_ismbbtype
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl x_ismbbtype(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((param_3 & *(byte *)((int)&DAT_00406430 + param_1 + 1)) == 0) {
    uVar1 = 0;
    if (param_2 != 0) {
      uVar1 = *(ushort *)(&DAT_00406a92 + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_00403230 @ 00403230 ==== 
 * signature: undefined __stdcall FUN_00403230(void)
 * body: 00403230-0040330a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403230(void)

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
  cVar1 = *DAT_004061d0;
  pcVar6 = DAT_004061d0;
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
  piVar2 = (int *)FUN_00404210(iVar7 * 4 + 4);
  _DAT_00406370 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_004061d0;
  pcVar6 = DAT_004061d0;
  do {
    if (cVar1 == '\0') {
      FUN_004041f0(DAT_004061d0);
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
      iVar7 = FUN_00404210(~uVar3);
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



/* ==== __setargv @ 00403310 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 00403310-004033aa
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_00407150,0x104);
  _DAT_00406380 = &DAT_00407150;
  pbVar2 = &DAT_00407150;
  if (*DAT_004083ec != 0) {
    pbVar2 = DAT_004083ec;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_00404210(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_00406368 = puVar1;
  _DAT_00406364 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 004033b0 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 004033b0-00403581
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
      if (((*(byte *)((int)&DAT_00406430 + *pbVar6 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_00406430 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_00403420;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_00403420:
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
          if ((*(byte *)((int)&DAT_00406430 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_00403551;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_00406430 + bVar1 + 1) & 4) != 0) {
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
LAB_00403551:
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



/* ==== FUN_00403590 @ 00403590 ==== 
 * signature: LPSTR __stdcall FUN_00403590(void)
 * body: 00403590-0040372a
 */

LPSTR FUN_00403590(void)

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
  if (DAT_0040642c == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_0040642c = 2;
    }
    else {
      DAT_0040642c = 1;
    }
  }
  if (DAT_0040642c != 1) {
    if (DAT_0040642c != 2) {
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
    pCVar4 = (LPSTR)FUN_00404210((SIZE_T)pcVar7);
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
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_00404210(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_004041f0(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_00403730 @ 00403730 ==== 
 * signature: undefined4 __cdecl FUN_00403730(int param_1)
 * body: 00403730-00403952
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00403730(int param_1)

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
  if (CodePage == DAT_00406534) {
    FUN_004040f0(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_004040f0(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_00406558;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_00406430;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_00406568 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_00406550)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_00406430 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_00406534 = CodePage;
      _DAT_00406538 = _CPtoLCID(CodePage);
      DAT_00406544 = *(undefined4 *)(&DAT_00406560 + local_18 * 0x30);
      DAT_00406540 = *(undefined4 *)(&DAT_0040655c + local_18 * 0x30);
      DAT_00406548 = *(undefined4 *)(local_18 * 0x30 + 0x406564);
      FUN_004040f0(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_00406648);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_00406430;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_00406538 = 0;
      DAT_00406534 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_00406430 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_00406430 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_00406534 = CodePage;
      _DAT_00406538 = _CPtoLCID(CodePage);
    }
    DAT_00406540 = 0;
    DAT_00406544 = 0;
    DAT_00406548 = 0;
    FUN_004040f0(0x19);
    return 0;
  }
  if (DAT_0040654c == 0) {
    FUN_004040f0(0x19);
    return 0xffffffff;
  }
  setSBCS();
  FUN_004040f0(0x19);
  return 0;
}



/* ==== getSystemCP @ 00403960 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 00403960-004039ac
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
    DAT_0040654c = 1;
                    /* WARNING: Could not recover jumptable at 0x0040397d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_0040654c = 1;
                    /* WARNING: Could not recover jumptable at 0x00403992. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00406cb0;
  }
  DAT_0040654c = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 004039b0 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 004039b0-004039e7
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



/* ==== setSBCS @ 00403a10 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 00403a10-00403a3b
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
  
  puVar2 = &DAT_00406430;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00406540 = 0;
  DAT_00406534 = 0;
  _DAT_00406538 = 0;
  DAT_00406544 = 0;
  DAT_00406548 = 0;
  return;
}



/* ==== FUN_00403a40 @ 00403a40 ==== 
 * signature: undefined __stdcall FUN_00403a40(void)
 * body: 00403a40-00403a4a
 */

void FUN_00403a40(void)

{
  FUN_00403730(-3);
  return;
}



/* ==== FUN_00403a50 @ 00403a50 ==== 
 * signature: undefined __stdcall FUN_00403a50(void)
 * body: 00403a50-00403c2a
 */

void FUN_00403a50(void)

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
  
  puVar1 = (undefined4 *)FUN_00404210(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_004082d4 = 0x20;
  DAT_004082e0 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_004082e0 + 0x120);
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
    if ((int)DAT_004082d4 < (int)UVar4) {
      piVar7 = &DAT_004082e4;
      do {
        puVar1 = (undefined4 *)FUN_00404210(0x480);
        UVar5 = DAT_004082d4;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_004082d4 = DAT_004082d4 + 0x20;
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
      } while ((int)DAT_004082d4 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_004082e0 + ((int)(uVar8 & 0xffffffe7) >> 3)));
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
    piVar7 = (int *)((int)DAT_004082e0 + iVar9);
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
  SetHandleCount(DAT_004082d4);
  return;
}



/* ==== __mtinit @ 00403c30 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 00403c30-00403c8f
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
  DAT_0040666c = TlsAlloc();
  if (DAT_0040666c == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_00404290(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_0040666c,_Ptd);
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



/* ==== __initptd @ 00403c90 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 00403c90-00403ca2
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_004063a0;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 00403cb0 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 00403cb0-00403d1e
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
  _Ptd = TlsGetValue(DAT_0040666c);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_00404290(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_0040666c,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_00403d13;
      }
    }
    __amsg_exit(0x10);
  }
LAB_00403d13:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== FUN_00403d20 @ 00403d20 ==== 
 * signature: undefined __stdcall FUN_00403d20(void)
 * body: 00403d20-00403d34
 */

void FUN_00403d20(void)

{
  DAT_004082d0 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_00403d40 @ 00403d40 ==== 
 * signature: undefined4 __cdecl FUN_00403d40(int param_1, PVOID param_2, undefined4 param_3)
 * body: 00403d40-00403dfc
 */

undefined4 __cdecl FUN_00403d40(int param_1,PVOID param_2,undefined4 param_3)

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
          FUN_00403036();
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



/* ==== FUN_00403dfd @ 00403dfd ==== 
 * signature: undefined __stdcall FUN_00403dfd(int param_1)
 * body: 00403dfd-00403e17
 */

void FUN_00403dfd(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== __FF_MSGBANNER @ 00403e20 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 00403e20-00403e5c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_004061dc == 1) || ((DAT_004061dc == 0 && (DAT_004061e0 == 1)))) {
    FUN_00403e60(0xfc);
    if (DAT_00406960 != (code *)0x0) {
      (*DAT_00406960)();
    }
    FUN_00403e60(0xff);
  }
  return;
}



/* ==== FUN_00403e60 @ 00403e60 ==== 
 * signature: undefined __cdecl FUN_00403e60(int param_1)
 * body: 00403e60-0040404d
 */

void __cdecl FUN_00403e60(int param_1)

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
  piVar4 = &DAT_004068d8;
  do {
    if (*piVar4 == param_1) break;
    piVar4 = piVar4 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar4 < &DAT_00406960);
  if ((&DAT_004068d8)[iVar2 * 2] == param_1) {
    if ((DAT_004061dc == 1) || ((DAT_004061dc == 0 && (DAT_004061e0 == 1)))) {
      hFile = *(HANDLE *)(DAT_004082e0 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar2 * 8 + 0x4068dc);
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
        pcVar8 = s_<program_name_unknown>_004069b0;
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
        FUN_00404390(pcVar8,&DAT_004069ac,3);
      }
      pcVar9 = s_Runtime_Error__Program__00406990;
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
      pcVar8 = (char *)&DAT_0040698c;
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
      pcVar8 = *(char **)(iVar2 * 8 + 0x4068dc);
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
      ___crtMessageBoxA(local_1a4,s_Microsoft_Visual_C___Runtime_Lib_00406964,0x12010);
      return;
    }
  }
  return;
}



/* ==== __mtinitlocks @ 00404050 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 00404050-00404079
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_00406a0c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_004069fc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_004069ec);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_004069cc);
  return extraout_EAX;
}



/* ==== __lock @ 00404080 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 00404080-004040e7
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = (int *)(&DAT_004069c8 + _File * 4);
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_00404210(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_004041f0(lpCriticalSection);
    }
    FUN_004040f0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_004040f0 @ 004040f0 ==== 
 * signature: undefined __cdecl FUN_004040f0(int param_1)
 * body: 004040f0-00404106
 */

void __cdecl FUN_004040f0(int param_1)

{
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(&DAT_004069c8 + param_1 * 4));
  return;
}



/* ==== FID_conflict:__lock_file @ 00404110 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 00404110-00404145
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x406cff < _File) && (_File < (FILE *)0x406f61)) {
    __lock(((int)(_File + -0x20368) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_00404150 @ 00404150 ==== 
 * signature: undefined __cdecl FUN_00404150(int param_1, int param_2)
 * body: 00404150-00404177
 */

void __cdecl FUN_00404150(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 00404180 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 00404180-004041b5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x406cff < _File) && (_File < (FILE *)0x406f61)) {
    FUN_004040f0(((int)(_File + -0x20368) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_004041c0 @ 004041c0 ==== 
 * signature: undefined __cdecl FUN_004041c0(int param_1, int param_2)
 * body: 004041c0-004041e7
 */

void __cdecl FUN_004041c0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_004040f0(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_004041f0 @ 004041f0 ==== 
 * signature: undefined __cdecl FUN_004041f0(LPVOID param_1)
 * body: 004041f0-00404207
 */

void __cdecl FUN_004041f0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_004082d0,0,param_1);
  }
  return;
}



/* ==== FUN_00404210 @ 00404210 ==== 
 * signature: undefined __cdecl FUN_00404210(SIZE_T param_1)
 * body: 00404210-00404223
 */

void __cdecl FUN_00404210(SIZE_T param_1)

{
  FUN_00404230(param_1,DAT_00406f84);
  return;
}



/* ==== FUN_00404230 @ 00404230 ==== 
 * signature: int __cdecl FUN_00404230(SIZE_T param_1, int param_2)
 * body: 00404230-0040426f
 */

int __cdecl FUN_00404230(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_00404270(param_1);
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



/* ==== FUN_00404270 @ 00404270 ==== 
 * signature: undefined __cdecl FUN_00404270(SIZE_T param_1)
 * body: 00404270-00404284
 */

void __cdecl FUN_00404270(SIZE_T param_1)

{
  HeapAlloc(DAT_004082d0,0,param_1);
  return;
}



/* ==== FUN_00404290 @ 00404290 ==== 
 * signature: LPVOID __cdecl FUN_00404290(int param_1, int param_2)
 * body: 00404290-004042e1
 */

LPVOID __cdecl FUN_00404290(int param_1,int param_2)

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
      pvVar1 = HeapAlloc(DAT_004082d0,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_00406f84 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== ___crtMessageBoxA @ 004042f0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 004042f0-00404381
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
  if (DAT_00406cb4 != (FARPROC)0x0) {
LAB_0040433f:
    if (DAT_00406cb8 != (FARPROC)0x0) {
      iVar1 = (*DAT_00406cb8)();
    }
    if ((iVar1 != 0) && (DAT_00406cbc != (FARPROC)0x0)) {
      iVar1 = (*DAT_00406cbc)(iVar1);
    }
    iVar1 = (*DAT_00406cb4)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_00406cf0);
  if (hModule != (HMODULE)0x0) {
    DAT_00406cb4 = GetProcAddress(hModule,s_MessageBoxA_00406ce4);
    if (DAT_00406cb4 != (FARPROC)0x0) {
      DAT_00406cb8 = GetProcAddress(hModule,s_GetActiveWindow_00406cd4);
      DAT_00406cbc = GetProcAddress(hModule,s_GetLastActivePopup_00406cc0);
      goto LAB_0040433f;
    }
  }
  return 0;
}



/* ==== FUN_00404390 @ 00404390 ==== 
 * signature: char * __cdecl FUN_00404390(char * param_1, char * param_2, int param_3)
 * body: 00404390-004043b3
 */

char * __cdecl FUN_00404390(char *param_1,char *param_2,int param_3)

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



/* ==== FUN_004043c0 @ 004043c0 ==== 
 * signature: undefined __stdcall FUN_004043c0(void)
 * body: 004043c0-00404486
 */

void FUN_004043c0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_004072bc == 0) {
    DAT_004072bc = 0x200;
  }
  else if (DAT_004072bc < 0x14) {
    DAT_004072bc = 0x14;
  }
  DAT_004072c0 = FUN_00404290(DAT_004072bc,4);
  if (DAT_004072c0 == (LPVOID)0x0) {
    DAT_004072bc = 0x14;
    DAT_004072c0 = FUN_00404290(0x14,4);
    if (DAT_004072c0 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_00406d00;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_004072c0 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_00406d10;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_004082e0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_00406d70);
  return;
}



/* ==== __break @ 00404487 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404487-00404487
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404488 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404488-00404488
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404489 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404489-00404489
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040448a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040448a-0040448a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040448b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040448b-0040448b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040448c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040448c-0040448c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040448d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040448d-0040448d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040448e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040448e-0040448e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040448f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040448f-0040448f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00404490 @ 00404490 ==== 
 * signature: undefined __stdcall FUN_00404490(void)
 * body: 00404490-004044a3
 */

void FUN_00404490(void)

{
  FUN_00404640();
  if (DAT_00406388 != '\0') {
    FUN_004044f0();
    return;
  }
  return;
}



/* ==== __break @ 004044a4 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004044a4-004044a4
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004044a5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004044a5-004044a5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004044a6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004044a6-004044a6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004044a7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004044a7-004044a7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004044a8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004044a8-004044a8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004044a9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004044a9-004044a9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004044aa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004044aa-004044aa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004044ab ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004044ab-004044ab
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004044ac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004044ac-004044ac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004044ad ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004044ad-004044ad
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004044ae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004044ae-004044ae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004044af ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004044af-004044af
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __callnewh @ 004044b0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 004044b0-004044ed
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_004072b8 != (code *)0x0) {
    iVar1 = (*DAT_004072b8)(_Size);
    if (iVar1 != 0) {
      FUN_004040f0(9);
      return 1;
    }
  }
  FUN_004040f0(9);
  return 0;
}



/* ==== FUN_004044f0 @ 004044f0 ==== 
 * signature: int __stdcall FUN_004044f0(void)
 * body: 004044f0-00404587
 */

int FUN_004044f0(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_004072bc) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_004072c0 + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_004072c0 + iVar2) + 0x20));
          FUN_004041f0(*(LPVOID *)(DAT_004072c0 + iVar2));
          *(undefined4 *)(DAT_004072c0 + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_004072bc);
  }
  FUN_004040f0(2);
  return iVar3;
}



/* ==== __fflush_lk @ 00404590 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 00404590-004045cb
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
    iVar1 = FUN_004047b0(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 004045d0 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 004045d0-00404633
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



/* ==== FUN_00404640 @ 00404640 ==== 
 * signature: undefined __stdcall FUN_00404640(void)
 * body: 00404640-00404641
 */

void FUN_00404640(void)

{
  FUN_00404650(1);
  return;
}



/* ==== FUN_00404642 @ 00404642 ==== 
 * signature: undefined __stdcall FUN_00404642(void)
 * body: 00404642-0040464a
 */

void FUN_00404642(void)

{
  int unaff_retaddr;
  
  FUN_00404650(unaff_retaddr);
  return;
}



/* ==== __break @ 0040464b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040464b-0040464b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040464c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040464c-0040464c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040464d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040464d-0040464d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040464e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040464e-0040464e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040464f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040464f-0040464f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00404650 @ 00404650 ==== 
 * signature: int __cdecl FUN_00404650(int param_1)
 * body: 00404650-00404708
 */

int __cdecl FUN_00404650(int param_1)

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
    iVar2 = *(int *)(DAT_004072c0 + iVar3);
    if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
      FUN_00404150(iVar4,iVar2);
      pFVar1 = *(FILE **)(DAT_004072c0 + iVar3);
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
      FUN_004041c0(iVar4,*(int *)(DAT_004072c0 + iVar3));
    }
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + 1;
  } while (iVar3 < 0x800);
  FUN_004040f0(2);
  if (param_1 != 1) {
    iVar5 = local_4;
  }
  return iVar5;
}



/* ==== _fclose @ 00404710 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 00404710-0040474e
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



/* ==== __fclose_lk @ 00404750 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 00404750-004047ae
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
      FUN_004041f0(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== FUN_004047b0 @ 004047b0 ==== 
 * signature: undefined4 __cdecl FUN_004047b0(uint param_1)
 * body: 004047b0-00404851
 */

undefined4 __cdecl FUN_004047b0(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_004082d4 <= param_1) {
LAB_0040483e:
    piVar4 = FUN_00402e00();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_004082e0 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_0040483e;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_00404d00(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_0040482f;
    puVar3 = FUN_00402e10();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_00402e00();
  *piVar4 = 9;
LAB_0040482f:
  __unlock_fhandle(param_1);
  return uVar6;
}



/* ==== __write @ 00404860 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 00404860-004048d7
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
  
  if (((uint)_FileHandle < DAT_004082d4) &&
     ((*(byte *)(*(int *)((int)&DAT_004082e0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_00402e00();
  *piVar2 = 9;
  puVar3 = FUN_00402e10();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 004048e0 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 004048e0-00404ada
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
  local_410 = (int *)((int)&DAT_004082e0 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_00404a14:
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
      if (BVar2 == 0) goto LAB_00404a14;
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
    piVar3 = FUN_00402e00();
    *piVar3 = 0x1c;
    puVar4 = FUN_00402e10();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_00402e00();
  *piVar3 = 9;
  puVar4 = FUN_00402e10();
  *puVar4 = 5;
  return -1;
}



/* ==== FUN_00404ae0 @ 00404ae0 ==== 
 * signature: char * __cdecl FUN_00404ae0(char * param_1, char * param_2, int param_3)
 * body: 00404ae0-00404b10
 */

char * __cdecl FUN_00404ae0(char *param_1,char *param_2,int param_3)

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



/* ==== __close @ 00404b20 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 00404b20-00404b8d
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
  
  if (((uint)_FileHandle < DAT_004082d4) &&
     ((*(byte *)(*(int *)((int)&DAT_004082e0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_00402e00();
  *piVar2 = 9;
  puVar3 = FUN_00402e10();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 00404b90 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 00404b90-00404c18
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
    iVar1 = FUN_00404d00(2);
    iVar2 = FUN_00404d00(1);
    if (iVar1 != iVar2) goto LAB_00404bba;
  }
  else {
LAB_00404bba:
    hObject = (HANDLE)FUN_00404d00(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_00404bda;
    }
  }
  DVar4 = 0;
LAB_00404bda:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_004082e0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 00404c20 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 00404c20-00404c58
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_004041f0(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __free_osfhnd @ 00404c60 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 00404c60-00404cf0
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
  
  if ((uint)param_1 < DAT_004082d4) {
    piVar3 = (int *)((int)&DAT_004082e0 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_004061e0 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00404cc5;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_00404cc5:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_00402e00();
  *piVar3 = 9;
  puVar4 = FUN_00402e10();
  *puVar4 = 0;
  return -1;
}



/* ==== FUN_00404d00 @ 00404d00 ==== 
 * signature: undefined4 __cdecl FUN_00404d00(uint param_1)
 * body: 00404d00-00404d49
 */

undefined4 __cdecl FUN_00404d00(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_004082d4) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_004082e0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_00402e00();
  *piVar2 = 9;
  puVar3 = FUN_00402e10();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 00404d50 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 00404d50-00404db0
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
  
  piVar1 = (int *)((int)&DAT_004082e0 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_004040f0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 00404dc0 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 00404dc0-00404de7
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_004082e0 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __lseek_lk @ 00404df0 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 00404df0-00404e71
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
  
  hFile = (HANDLE)FUN_00404d00(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_00402e00();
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
  pbVar1 = (byte *)(*(int *)((int)&DAT_004082e0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== FUN_00404e80 @ 00404e80 ==== 
 * signature: undefined8 __stdcall FUN_00404e80(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 00404e80-00404ee7
 */

undefined8 FUN_00404e80(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== __break @ 00404ee8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404ee8-00404ee8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404ee9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404ee9-00404ee9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404eea ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404eea-00404eea
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404eeb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404eeb-00404eeb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404eec ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404eec-00404eec
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404eed ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404eed-00404eed
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404eee ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404eee-00404eee
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404eef ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404eef-00404eef
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00404ef0 @ 00404ef0 ==== 
 * signature: undefined8 __stdcall FUN_00404ef0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 00404ef0-00404f10
 */

undefined8 FUN_00404ef0(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_00404f11 @ 00404f11 ==== 
 * signature: undefined8 __stdcall FUN_00404f11(undefined4 param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 00404f11-00404f64
 */

undefined8 FUN_00404f11(undefined4 param_1,uint param_2,uint param_3,uint param_4,int param_5)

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



/* ==== __break @ 00404f65 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404f65-00404f65
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404f66 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404f66-00404f66
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404f67 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404f67-00404f67
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404f68 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404f68-00404f68
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404f69 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404f69-00404f69
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404f6a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404f6a-00404f6a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404f6b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404f6b-00404f6b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404f6c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404f6c-00404f6c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404f6d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404f6d-00404f6d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404f6e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404f6e-00404f6e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404f6f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404f6f-00404f6f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00404f70 @ 00404f70 ==== 
 * signature: undefined __stdcall FUN_00404f70(void)
 * body: 00404f70-00404f7a
 */

void FUN_00404f70(void)

{
  __amsg_exit(2);
  return;
}



/* ==== VERSION.DLL::VerQueryValueA @ 00404f7b ==== 
 * signature: BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID * lplpBuffer, PUINT puLen)
 * body: 00404f7b-00404f80
 * thunk to: VERSION.DLL::VerQueryValueA
 */

BOOL VerQueryValueA(LPCVOID pBlock,LPCSTR lpSubBlock,LPVOID *lplpBuffer,PUINT puLen)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404f7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = VerQueryValueA(pBlock,lpSubBlock,lplpBuffer,puLen);
  return BVar1;
}



/* ==== VERSION.DLL::GetFileVersionInfoA @ 00404f81 ==== 
 * signature: BOOL __stdcall GetFileVersionInfoA(LPCSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
 * body: 00404f81-00404f86
 * thunk to: VERSION.DLL::GetFileVersionInfoA
 */

BOOL GetFileVersionInfoA(LPCSTR lptstrFilename,DWORD dwHandle,DWORD dwLen,LPVOID lpData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404f81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetFileVersionInfoA(lptstrFilename,dwHandle,dwLen,lpData);
  return BVar1;
}



/* ==== VERSION.DLL::GetFileVersionInfoSizeA @ 00404f87 ==== 
 * signature: DWORD __stdcall GetFileVersionInfoSizeA(LPCSTR lptstrFilename, LPDWORD lpdwHandle)
 * body: 00404f87-00404f8c
 * thunk to: VERSION.DLL::GetFileVersionInfoSizeA
 */

DWORD GetFileVersionInfoSizeA(LPCSTR lptstrFilename,LPDWORD lpdwHandle)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404f87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileVersionInfoSizeA(lptstrFilename,lpdwHandle);
  return DVar1;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 00404f8e ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 00404f8e-00404f93
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x00404f8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



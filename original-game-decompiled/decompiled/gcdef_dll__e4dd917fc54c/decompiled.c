/* Ghidra 12.1.4 generated C-like pseudocode for gcdef.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_2bf61000 @ 2bf61000 ==== 
 * signature: undefined __stdcall FUN_2bf61000(void)
 * body: 2bf61000-2bf61009;2bf61010-2bf6101d
 */

void FUN_2bf61000(void)

{
  FUN_2bf61130();
  _atexit(FUN_2bf61020);
  return;
}



/* ==== FUN_2bf61020 @ 2bf61020 ==== 
 * signature: undefined __stdcall FUN_2bf61020(void)
 * body: 2bf61020-2bf61029
 */

void FUN_2bf61020(void)

{
  FUN_2bf7415d();
  return;
}



/* ==== FUN_2bf61030 @ 2bf61030 ==== 
 * signature: undefined __cdecl FUN_2bf61030(SIZE_T param_1)
 * body: 2bf61030-2bf6103f
 */

void __cdecl FUN_2bf61030(SIZE_T param_1)

{
  LocalAlloc(0x40,param_1);
  return;
}



/* ==== FUN_2bf61040 @ 2bf61040 ==== 
 * signature: undefined __cdecl FUN_2bf61040(HLOCAL param_1)
 * body: 2bf61040-2bf6104f
 */

void __cdecl FUN_2bf61040(HLOCAL param_1)

{
  if (param_1 != (HLOCAL)0x0) {
    LocalFree(param_1);
  }
  return;
}



/* ==== FUN_2bf61050 @ 2bf61050 ==== 
 * signature: undefined __cdecl FUN_2bf61050(int param_1)
 * body: 2bf61050-2bf61061
 */

void __cdecl FUN_2bf61050(int param_1)

{
  if (param_1 != 0) {
    FUN_2bf61070(param_1);
  }
  return;
}



/* ==== FUN_2bf61070 @ 2bf61070 ==== 
 * signature: undefined __cdecl FUN_2bf61070(int param_1)
 * body: 2bf61070-2bf61126
 */

void __cdecl FUN_2bf61070(int param_1)

{
  MMRESULT MVar1;
  tagJOYCAPSA local_194;
  
  MVar1 = joyGetDevCapsA(*(UINT_PTR *)(param_1 + 0x138),&local_194,0x194);
  if (MVar1 == 0) {
    *(UINT *)(param_1 + 0xe4) = local_194.wXmin;
    *(UINT *)(param_1 + 0xfc) = local_194.wXmax;
    *(UINT *)(param_1 + 0xe8) = local_194.wYmin;
    *(UINT *)(param_1 + 0x100) = local_194.wYmax;
    *(UINT *)(param_1 + 0xec) = local_194.wZmin;
    *(UINT *)(param_1 + 0x104) = local_194.wZmax;
    *(UINT *)(param_1 + 0xf0) = local_194.wRmin;
    *(UINT *)(param_1 + 0x108) = local_194.wRmax;
    *(UINT *)(param_1 + 0xf4) = local_194.wUmin;
    *(UINT *)(param_1 + 0x10c) = local_194.wUmax;
    *(UINT *)(param_1 + 0xf8) = local_194.wVmin;
    *(UINT *)(param_1 + 0x110) = local_194.wVmax;
    *(UINT *)(param_1 + 0x134) = local_194.wMaxAxes;
  }
  return;
}



/* ==== FUN_2bf61130 @ 2bf61130 ==== 
 * signature: undefined __stdcall FUN_2bf61130(void)
 * body: 2bf61130-2bf61176
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bf61130(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bf61177;
  *unaff_FS_OFFSET = &local_10;
  CWnd::CWnd((CWnd *)&DAT_2bf7ba40);
  _DAT_2bf7ba40 = &PTR_FUN_2bf7682c;
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_2bf61177 @ 2bf61177 ==== 
 * signature: undefined __cdecl FUN_2bf61177(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf61177-2bf61180
 */

void __cdecl
FUN_2bf61177(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf61181 @ 2bf61181 ==== 
 * signature: undefined __stdcall FUN_2bf61181(void)
 * body: 2bf61181-2bf6118a
 */

void FUN_2bf61181(void)

{
  CWnd::~CWnd((CWnd *)&DAT_2bf7ba40);
  return;
}



/* ==== __break @ 2bf6118b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6118b-2bf6118b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6118c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6118c-2bf6118c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6118d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6118d-2bf6118d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6118e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6118e-2bf6118e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6118f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6118f-2bf6118f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_2bf61190 @ 2bf61190 ==== 
 * signature: LPVOID __thiscall FUN_2bf61190(void * this, uint param_1)
 * body: 2bf61190-2bf611ae
 */

LPVOID __thiscall FUN_2bf61190(void *this,uint param_1)

{
  FUN_2bf7415d();
  if ((param_1 & 1) != 0) {
    FUN_2bf73036(this);
  }
  return this;
}



/* ==== FUN_2bf611b0 @ 2bf611b0 ==== 
 * signature: undefined __stdcall FUN_2bf611b0(void)
 * body: 2bf611b0-2bf611b2
 */

void FUN_2bf611b0(void)

{
  return;
}



/* ==== FUN_2bf611c0 @ 2bf611c0 ==== 
 * signature: undefined __stdcall FUN_2bf611c0(void)
 * body: 2bf611c0-2bf611c0
 */

void FUN_2bf611c0(void)

{
  return;
}



/* ==== FUN_2bf611d0 @ 2bf611d0 ==== 
 * signature: undefined __stdcall FUN_2bf611d0(void)
 * body: 2bf611d0-2bf611d2
 */

void FUN_2bf611d0(void)

{
  return;
}



/* ==== FUN_2bf611e0 @ 2bf611e0 ==== 
 * signature: undefined __cdecl FUN_2bf611e0(int * param_1)
 * body: 2bf611e0-2bf61395
 */

void __cdecl FUN_2bf611e0(int *param_1)

{
  BYTE BVar1;
  HKEY hKey;
  int iVar2;
  uint uVar3;
  BYTE *pBVar4;
  BYTE *local_304;
  CHAR local_300 [256];
  CHAR local_200 [256];
  CHAR local_100 [256];
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf79110 + 9);
  }
  hKey = FUN_2bf613a0(param_1);
  if (hKey == (HKEY)0x0) {
    __assert(&DAT_2bf797f0,s____joycpl_cpp_2bf79818,DAT_2bf79110 + 0xc);
  }
  else {
    iVar2 = *param_1;
    if (iVar2 == 0) {
      __assert(&DAT_2bf79810,s____joycpl_cpp_2bf79818,DAT_2bf79110 + 0x15);
    }
    if ((param_1[3] & 4U) != 0) {
      local_304 = *(BYTE **)(param_1[0x1b] * 0x78 + -0x5a0 + *(int *)(iVar2 + 4));
    }
    wsprintfA(local_100,s_Joystick_dConfiguration_2bf797f8,param_1[0x4e] + 1);
    wsprintfA(local_200,s_Joystick_dOEMName_2bf797dc,param_1[0x4e] + 1);
    wsprintfA(local_300,s_Joystick_dOEMCallout_2bf797c4,param_1[0x4e] + 1);
    RegSetValueExA(hKey,local_100,0,3,(BYTE *)(param_1 + 1),0x70);
    if ((param_1[3] & 4U) == 0) {
      RegDeleteValueA(hKey,local_200);
      RegDeleteValueA(hKey,local_300);
    }
    else {
      uVar3 = 0xffffffff;
      pBVar4 = local_304;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        BVar1 = *pBVar4;
        pBVar4 = pBVar4 + 1;
      } while (BVar1 != '\0');
      RegSetValueExA(hKey,local_200,0,1,local_304,~uVar3);
      pBVar4 = *(BYTE **)(*(int *)(iVar2 + 4) + 8 + (param_1[0x1b] * 8 + -0x60) * 0xf);
      if (*pBVar4 == '\0') {
        RegDeleteValueA(hKey,local_300);
      }
      else {
        iVar2 = lstrlenA((LPCSTR)pBVar4);
        RegSetValueExA(hKey,local_300,0,1,pBVar4,iVar2 + 1);
      }
    }
    RegCloseKey(hKey);
  }
  return;
}



/* ==== FUN_2bf613a0 @ 2bf613a0 ==== 
 * signature: HKEY __cdecl FUN_2bf613a0(int * param_1)
 * body: 2bf613a0-2bf613f0
 */

HKEY __cdecl FUN_2bf613a0(int *param_1)

{
  LSTATUS LVar1;
  HKEY local_4;
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf7910c + 1);
  }
  LVar1 = RegCreateKeyA((HKEY)0x80000002,*(LPCSTR *)(*param_1 + 0x7c),&local_4);
  if (LVar1 == 0) {
    return local_4;
  }
  return (HKEY)0x0;
}



/* ==== FUN_2bf61400 @ 2bf61400 ==== 
 * signature: undefined __stdcall FUN_2bf61400(void)
 * body: 2bf61400-2bf61402
 */

void FUN_2bf61400(void)

{
  return;
}



/* ==== FUN_2bf61410 @ 2bf61410 ==== 
 * signature: undefined __fastcall FUN_2bf61410(int param_1)
 * body: 2bf61410-2bf6141e
 */

void __fastcall FUN_2bf61410(int param_1)

{
  EnableWindow(*(HWND *)(param_1 + 0x1c),0);
  return;
}



/* ==== FUN_2bf61420 @ 2bf61420 ==== 
 * signature: undefined __fastcall FUN_2bf61420(int param_1)
 * body: 2bf61420-2bf6142e
 */

void __fastcall FUN_2bf61420(int param_1)

{
  EnableWindow(*(HWND *)(param_1 + 0x1c),1);
  return;
}



/* ==== FUN_2bf61430 @ 2bf61430 ==== 
 * signature: undefined4 __stdcall FUN_2bf61430(HWND param_1, uint param_2, HWND param_3, int param_4)
 * body: 2bf61430-2bf615dd
 */

undefined4 FUN_2bf61430(HWND param_1,uint param_2,HWND param_3,int param_4)

{
  int iVar1;
  
  if (param_2 < 7) {
    if (param_2 != 6) {
      if (param_2 != 2) {
        return 0;
      }
      FUN_2bf616d0(param_1);
      return 0;
    }
    if ((short)param_3 != 0) {
      SendMessageA(param_1,0x111,0x2002,0);
      return 0;
    }
  }
  else {
    switch(param_2) {
    case 0x4e:
      switch(*(undefined4 *)(param_4 + 8)) {
      case 0xffffff35:
        SendMessageA(param_1,0x111,2,0);
        return 1;
      case 0xffffff36:
        SendMessageA(param_1,0x111,0x2001,0);
        return 1;
      case 0xffffff37:
        SendMessageA(param_1,0x111,1,0);
        SendMessageA(param_1,0x111,0x2002,0);
        KillTimer(param_1,1);
        return 1;
      case 0xffffff38:
        SendMessageA(param_1,0x111,0x2002,0);
        if (DAT_2bf79100 == 0) {
          DAT_2bf79100 = 1;
          return 0;
        }
        return 1;
      }
      break;
    case 0x7b:
      FUN_2bf63560(param_3);
      return 1;
    case 0x110:
      iVar1 = FUN_2bf61730(param_1,param_4);
      if (iVar1 == 0) {
        EndDialog(param_1,0);
      }
      return 0;
    case 0x111:
      FUN_2bf61eb0(param_1,(uint)param_3 & 0xffff,param_4,(uint)param_3 >> 0x10);
    }
  }
  return 0;
}



/* ==== FUN_2bf616d0 @ 2bf616d0 ==== 
 * signature: undefined __cdecl FUN_2bf616d0(HWND param_1)
 * body: 2bf616d0-2bf61727
 */

void __cdecl FUN_2bf616d0(HWND param_1)

{
  int *piVar1;
  
  if (param_1 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joycpl_cpp_2bf79818,DAT_2bf79148 + 1);
  }
  piVar1 = (int *)GetWindowLongA(param_1,8);
  if ((piVar1 != (int *)0x0) && (*(int *)(*piVar1 + 0x8c) != 0)) {
    KillTimer(param_1,1);
    *(undefined4 *)(*piVar1 + 0x8c) = 0;
  }
  return;
}



/* ==== FUN_2bf61730 @ 2bf61730 ==== 
 * signature: undefined4 __cdecl FUN_2bf61730(HWND param_1, int param_2)
 * body: 2bf61730-2bf61b55
 */

undefined4 __cdecl FUN_2bf61730(HWND param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  HANDLE pvVar3;
  HWND pHVar4;
  DWORD dwLen;
  LPCVOID lpData;
  int iVar5;
  uint uVar6;
  UINT UVar7;
  CHAR *pCVar8;
  byte *pbVar9;
  code *pcVar10;
  bool bVar11;
  BYTE *lpString;
  DWORD local_4e4;
  LPVOID local_4e0;
  HKEY local_4dc;
  HINSTANCE local_4d8;
  uint local_4d4 [9];
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  CHAR local_4a0 [12];
  BYTE local_494 [256];
  int *local_394 [61];
  tagJOYCAPSA tStack_2a0;
  CHAR local_100 [256];
  
  if (param_1 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joycpl_cpp_2bf79818,DAT_2bf79158 + 1);
  }
  GetWindowLongA(param_1,-6);
  local_4d8 = (HINSTANCE)FUN_2bf66bf0();
  if (DAT_2bf79a24 != 0) {
    pvVar3 = LoadImageA(local_4d8,(LPCSTR)0x7c,1,0x40,0x40,0);
    pHVar4 = GetDlgItem(param_1,0x3f9);
    ShowWindow(pHVar4,5);
    pHVar4 = GetDlgItem(param_1,0x3f9);
    SendMessageA(pHVar4,0x170,(WPARAM)pvVar3,0);
    FUN_2bf73043(DAT_2bf79bbc,0x14aa);
    lstrcpyA((LPSTR)local_494,(LPCSTR)*DAT_2bf79bbc);
    lpString = local_494;
    pHVar4 = GetParent(param_1);
    SetWindowTextA(pHVar4,(LPCSTR)lpString);
    FUN_2bf67910(param_1,0x400,0x152d);
    GetSystemDirectoryA((LPSTR)local_494,0x100);
    lstrcatA((LPSTR)local_494,s__MSGAME_VXD_2bf798b0);
    dwLen = GetFileVersionInfoSizeA((LPCSTR)local_494,&local_4e4);
    pcVar10 = SetDlgItemTextA_exref;
    if (dwLen != 0) {
      lpData = (LPCVOID)FUN_2bf68bd0(dwLen);
      GetFileVersionInfoA((LPCSTR)local_494,0,dwLen,lpData);
      VerQueryValueA(lpData,&DAT_2bf798ac,&local_4e0,local_4d4);
      wsprintfA((LPSTR)local_494,s__d__02d__02d_2bf7989c,*(uint *)((int)local_4e0 + 8) >> 0x10,
                *(uint *)((int)local_4e0 + 8) & 0xffff,(uint)*(ushort *)((int)local_4e0 + 0xc));
      pcVar10 = SetDlgItemTextA_exref;
      SetDlgItemTextA(param_1,0x401,(LPCSTR)local_494);
      FUN_2bf68bb0(lpData);
    }
    FUN_2bf67910(param_1,0x402,0x1541);
    FUN_2bf73043(DAT_2bf79bbc,0x152e);
    lstrcpyA((LPSTR)local_394,(LPCSTR)*DAT_2bf79bbc);
    wsprintfA((LPSTR)local_494,s_Software_Microsoft__s_1_0_regist_2bf79874,local_394);
    RegOpenKeyA((HKEY)0x80000002,(LPCSTR)local_494,&local_4dc);
    local_494[0] = '\0';
    local_4e4 = 0x100;
    RegQueryValueExA(local_4dc,s_ProductID_2bf79868,(LPDWORD)0x0,(LPDWORD)0x0,local_494,&local_4e4);
    RegCloseKey(local_4dc);
    (*pcVar10)(param_1,0x403,local_494);
    joyGetDevCapsA(0,&tStack_2a0,0x194);
    pCVar8 = tStack_2a0.szOEMVxD;
    pbVar9 = &DAT_2bf7985c;
    do {
      bVar1 = *pCVar8;
      bVar11 = bVar1 < *pbVar9;
      if (bVar1 != *pbVar9) {
LAB_2bf619c2:
        iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_2bf619c7;
      }
      if (bVar1 == 0) break;
      bVar1 = pCVar8[1];
      bVar11 = bVar1 < pbVar9[1];
      if (bVar1 != pbVar9[1]) goto LAB_2bf619c2;
      pCVar8 = pCVar8 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar1 != 0);
    iVar5 = 0;
LAB_2bf619c7:
    if (iVar5 == 0) {
      pvVar3 = CreateFileA(s_____MSGAME_VXD_2bf7984c,0,0,(LPSECURITY_ATTRIBUTES)0x0,0,0x4000000,
                           (HANDLE)0x0);
      if (pvVar3 != (HANDLE)0xffffffff) {
        DeviceIoControl(pvVar3,6,&local_4dc,0x3c,(LPVOID)0x0,0,(LPDWORD)&stack0xfffffb10,
                        (LPOVERLAPPED)0x0);
        CloseHandle(pvVar3);
      }
      wsprintfA(local_4a0,s__08x__08x__02x_2bf7983c,uStack_4b0,uStack_4ac,local_4dc);
      (*pcVar10)(param_1,0x404,local_4a0);
    }
    (*pcVar10)(param_1,0x404,local_4a0);
    pHVar4 = GetDlgItem(param_1,0x3003);
    ShowWindow(pHVar4,0);
    pHVar4 = GetDlgItem(param_1,0x3fa);
    ShowWindow(pHVar4,0);
    pHVar4 = GetDlgItem(param_1,0x3fb);
    ShowWindow(pHVar4,0);
    pHVar4 = GetDlgItem(param_1,0x302d);
    ShowWindow(pHVar4,0);
  }
  piVar2 = *(int **)(param_2 + 0x1c);
  uVar6 = (uint)DAT_2bf7bb64;
  piVar2[1] = uVar6;
  local_394[0] = (int *)(uVar6 * 0x140 + *(int *)(*piVar2 + 0x94));
  FUN_2bf61070((int)local_394[0]);
  iVar5 = LoadStringA(local_4d8,0x177a,local_100,0x100);
  if (iVar5 != 0) {
    iVar5 = 0;
    UVar7 = joyGetNumDevs();
    if (0 < (int)UVar7) {
      do {
        iVar5 = iVar5 + 1;
        wsprintfA(tStack_2a0.szPname + 8,s__s__d_2bf79834,local_100,iVar5);
        SendDlgItemMessageA(param_1,0x3039,0x143,0,(LPARAM)(tStack_2a0.szPname + 8));
      } while (iVar5 < (int)UVar7);
    }
  }
  FUN_2bf61b60(local_394[0],param_1,piVar2[1]);
  return 1;
}



/* ==== FUN_2bf61b60 @ 2bf61b60 ==== 
 * signature: int * __cdecl FUN_2bf61b60(int * param_1, HWND param_2, int param_3)
 * body: 2bf61b60-2bf61c2c
 */

int * __cdecl FUN_2bf61b60(int *param_1,HWND param_2,int param_3)

{
  int *dwNewLong;
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf79154 + 2);
  }
  if (param_2 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joycpl_cpp_2bf79818,DAT_2bf79154 + 3);
  }
  dwNewLong = (int *)(*(int *)(*param_1 + 0x94) + param_3 * 0x140);
  dwNewLong[0x4e] = param_3;
  SetWindowLongA(param_2,8,(LONG)dwNewLong);
  dwNewLong[0x4f] = -1;
  FUN_2bf61c30(dwNewLong,param_2);
  CheckDlgButton(param_2,0x302d,dwNewLong[3] & 1);
  SendDlgItemMessageA(param_2,0x3009,0x14e,dwNewLong[0x1b],0);
  SendDlgItemMessageA(param_2,0x3039,0x14e,dwNewLong[0x4e],0);
  return dwNewLong;
}



/* ==== FUN_2bf61c30 @ 2bf61c30 ==== 
 * signature: undefined __cdecl FUN_2bf61c30(int * param_1, HWND param_2)
 * body: 2bf61c30-2bf61d6a
 */

void __cdecl FUN_2bf61c30(int *param_1,HWND param_2)

{
  byte bVar1;
  undefined3 extraout_var;
  HWND hWnd;
  UINT UVar2;
  HINSTANCE hInstance;
  uint uVar3;
  BOOL bEnable;
  CHAR *lpBuffer;
  int cchBufferMax;
  CHAR local_100 [256];
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf7914c + 1);
  }
  if (param_2 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joycpl_cpp_2bf79818,DAT_2bf7914c + 2);
  }
  bVar1 = FUN_2bf61d70((int)param_1);
  if (param_1[0x4f] == CONCAT31(extraout_var,bVar1)) {
    return;
  }
  param_1[0x4f] = CONCAT31(extraout_var,bVar1);
  if ((bVar1 & 2) == 0) {
    param_1[3] = param_1[3] & 0xfffffffe;
    CheckDlgButton(param_2,0x302d,0);
  }
  FUN_2bf61e90(param_1,param_2,bVar1 & 1);
  hWnd = GetDlgItem(param_2,0x302d);
  if (((bVar1 & 1) == 0) || (bEnable = 1, (bVar1 & 2) == 0)) {
    bEnable = 0;
  }
  EnableWindow(hWnd,bEnable);
  if ((bVar1 & 1) == 0) {
    lpBuffer = local_100;
    cchBufferMax = 0x100;
    UVar2 = joyGetNumDevs();
    UVar2 = (-(uint)(UVar2 == 0) & 0x8c) + 0x1810;
    hInstance = (HINSTANCE)FUN_2bf66bf0();
    LoadStringA(hInstance,UVar2,lpBuffer,cchBufferMax);
    if ((bVar1 & 1) != 0) goto LAB_2bf61d2c;
  }
  else {
LAB_2bf61d2c:
    FUN_2bf61e60(param_2,param_1[0x1b]);
    if ((bVar1 & 1) != 0) {
      uVar3 = param_1[3] | 2;
      goto LAB_2bf61d4b;
    }
  }
  uVar3 = param_1[3] & 0xfffffffd;
LAB_2bf61d4b:
  param_1[3] = uVar3;
  FUN_2bf611e0(param_1);
  FUN_2bf61050((int)param_1);
  return;
}



/* ==== FUN_2bf61d70 @ 2bf61d70 ==== 
 * signature: byte __cdecl FUN_2bf61d70(int param_1)
 * body: 2bf61d70-2bf61e07
 */

byte __cdecl FUN_2bf61d70(int param_1)

{
  MMRESULT MVar1;
  int iVar2;
  byte bVar3;
  joyinfoex_tag local_34;
  
  if (param_1 == 0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf79144 + 5);
  }
  local_34.dwSize = 0x34;
  local_34.dwFlags = 0x30003;
  MVar1 = joyGetPosEx(*(UINT *)(param_1 + 0x138),&local_34);
  bVar3 = MVar1 == 0;
  local_34.dwFlags = 0x2000008;
  iVar2 = FUN_2bf61e10(param_1);
  if (((iVar2 < 4) && ((*(uint *)(param_1 + 4) & 0x80000) == 0)) &&
     (MVar1 = joyGetPosEx(*(UINT *)(param_1 + 0x138),&local_34), MVar1 == 0)) {
    bVar3 = bVar3 | 2;
  }
  return bVar3;
}



/* ==== FUN_2bf61e10 @ 2bf61e10 ==== 
 * signature: int __cdecl FUN_2bf61e10(int param_1)
 * body: 2bf61e10-2bf61e5b
 */

int __cdecl FUN_2bf61e10(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf79138 + 1);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = 2;
  if ((uVar1 & 1) != 0) {
    iVar2 = 3;
  }
  if ((uVar1 & 0x80000) != 0) {
    iVar2 = iVar2 + 1;
  }
  if (((uVar1 & 2) != 0) && ((uVar1 & 8) != 0)) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}



/* ==== FUN_2bf61e60 @ 2bf61e60 ==== 
 * signature: undefined __cdecl FUN_2bf61e60(HWND param_1, int param_2)
 * body: 2bf61e60-2bf61e8a
 */

void __cdecl FUN_2bf61e60(HWND param_1,int param_2)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(param_1,0x3003);
  EnableWindow(hWnd,(uint)(param_2 != 0));
  return;
}



/* ==== FUN_2bf61e90 @ 2bf61e90 ==== 
 * signature: undefined __cdecl FUN_2bf61e90(undefined4 param_1, HWND param_2, BOOL param_3)
 * body: 2bf61e90-2bf61eae
 */

void __cdecl FUN_2bf61e90(undefined4 param_1,HWND param_2,BOOL param_3)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(param_2,0x3003);
  EnableWindow(hWnd,param_3);
  return;
}



/* ==== FUN_2bf61eb0 @ 2bf61eb0 ==== 
 * signature: undefined __cdecl FUN_2bf61eb0(HWND param_1, int param_2, undefined4 param_3, int param_4)
 * body: 2bf61eb0-2bf621b7
 */

void __cdecl FUN_2bf61eb0(HWND param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  HWND pHVar2;
  uint uVar3;
  LRESULT LVar4;
  UINT UVar5;
  RECT *lpRect;
  BOOL bErase;
  LPARAM LVar6;
  
  if (param_1 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joycpl_cpp_2bf79818,DAT_2bf7915c + 1);
  }
  piVar1 = (int *)GetWindowLongA(param_1,8);
  if (piVar1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf7915c + 6);
  }
  if (0x2001 < param_2) {
    if (0x3003 < param_2) {
      if (param_2 == 0x302d) {
        if ((uint *)(piVar1 + 1) == (uint *)0x0) {
          __assert(&DAT_2bf798bc,s____joycpl_cpp_2bf79818,DAT_2bf7915c + 0x3c);
        }
        uVar3 = piVar1[1];
        if (((uVar3 & 2) == 0) || ((uVar3 & 4) == 0)) {
          piVar1[0x1a] = 0;
        }
        else {
          piVar1[0x1a] = piVar1[0x1a] & 0x20;
        }
        UVar5 = IsDlgButtonChecked(param_1,0x302d);
        if (UVar5 == 0) {
          uVar3 = piVar1[3] & 0xfffffffe;
        }
        else {
          uVar3 = piVar1[3] | 1;
        }
        piVar1[3] = uVar3;
        piVar1[0x4f] = -1;
        FUN_2bf61c30(piVar1,param_1);
        joyConfigChanged(0);
        LVar6 = 0;
        UVar5 = 0x468;
        pHVar2 = GetParent(param_1);
        SendMessageA(pHVar2,UVar5,(WPARAM)param_1,LVar6);
        return;
      }
      if (param_2 == 0x3039) {
        if (param_4 == 1) {
          LVar4 = SendDlgItemMessageA(param_1,0x3039,0x147,0,0);
          piVar1 = FUN_2bf61b60(piVar1,param_1,LVar4);
          FUN_2bf62390(*piVar1,1);
          FUN_2bf611e0(piVar1);
          FUN_2bf61050((int)piVar1);
          return;
        }
      }
      else {
        if (param_2 != 0x303f) {
          return;
        }
        LVar6 = 0;
        UVar5 = 0x468;
        *(undefined4 *)(*piVar1 + 0x98) = 1;
        pHVar2 = GetParent(param_1);
        SendMessageA(pHVar2,UVar5,(WPARAM)param_1,LVar6);
      }
      return;
    }
    if (param_2 != 0x3003) {
      if (param_2 != 0x2002) {
        return;
      }
      joyConfigChanged(0);
      piVar1[0x4e] = (uint)DAT_2bf7bb64;
      FUN_2bf62390(*piVar1,1);
      FUN_2bf611e0(piVar1);
      FUN_2bf61050((int)piVar1);
      return;
    }
    *(undefined4 *)(*piVar1 + 0x90) = 0;
    FUN_2bf65f90(piVar1,param_1);
    *(undefined4 *)(*piVar1 + 0x90) = 1;
    return;
  }
  if (param_2 == 0x2001) {
    FUN_2bf621c0((int *)(*(int *)(*piVar1 + 0x94) + (uint)DAT_2bf7bb64 * 0x140));
    FUN_2bf62760((undefined4 *)(*(int *)(*piVar1 + 0x94) + (uint)DAT_2bf7bb64 * 0x140));
    if (*(int *)(*piVar1 + 0x98) != 0) {
      FUN_2bf62690(*piVar1);
      FUN_2bf62510(*piVar1);
      *(undefined4 *)(*piVar1 + 0x98) = 0;
    }
    bErase = 0;
    lpRect = (RECT *)0x0;
    pHVar2 = GetParent(param_1);
    InvalidateRect(pHVar2,lpRect,bErase);
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    *(undefined4 *)(*piVar1 + 0x98) = 0;
    FUN_2bf627a0((int *)(*(int *)(*piVar1 + 0x94) + (uint)DAT_2bf7bb64 * 0x140));
    FUN_2bf61050((int)piVar1);
    EndDialog(param_1,0);
    return;
  }
  joyConfigChanged(0);
  EndDialog(param_1,1);
  return;
}



/* ==== FUN_2bf621c0 @ 2bf621c0 ==== 
 * signature: undefined __cdecl FUN_2bf621c0(int * param_1)
 * body: 2bf621c0-2bf62202
 */

void __cdecl FUN_2bf621c0(int *param_1)

{
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf79114 + 2);
  }
  FUN_2bf62210((int)param_1);
  FUN_2bf611e0(param_1);
  FUN_2bf61050((int)param_1);
  return;
}



/* ==== FUN_2bf62210 @ 2bf62210 ==== 
 * signature: undefined __stdcall FUN_2bf62210(int param_1)
 * body: 2bf62210-2bf622ba
 * note: Original instruction-boundary correction with independent raw-byte evidence: inventory/crt-filter-evidence/gcdef_dll__e4dd917fc54c/flow-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Original instruction-boundary correction with independent raw-byte evidence:
   inventory/crt-filter-evidence/gcdef_dll__e4dd917fc54c/flow-evidence.json */

void FUN_2bf62210(int param_1)

{
  LSTATUS LVar1;
  HKEY pHStack_204;
  CHAR aCStack_200 [256];
  CHAR aCStack_100 [256];
  
  if (param_1 == 0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,_DAT_2bf79108 + 1);
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    FUN_2bf622c0((int *)param_1,aCStack_200);
    LVar1 = RegCreateKeyA((HKEY)0x80000002,aCStack_200,&pHStack_204);
    if (LVar1 == 0) {
      wsprintfA(aCStack_100,s_Joystick_dConfiguration_2bf797f8,*(int *)(param_1 + 0x138) + 1);
      RegSetValueExA(pHStack_204,aCStack_100,0,3,(BYTE *)(param_1 + 4),0x70);
      RegCloseKey(pHStack_204);
    }
  }
  return;
}



/* ==== FUN_2bf622c0 @ 2bf622c0 ==== 
 * signature: undefined __cdecl FUN_2bf622c0(int * param_1, LPSTR param_2)
 * body: 2bf622c0-2bf6238b
 */

void __cdecl FUN_2bf622c0(int *param_1,LPSTR param_2)

{
  int iVar1;
  int iVar2;
  CHAR local_100 [256];
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf79104 + 1);
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    __assert(&DAT_2bf79810,s____joycpl_cpp_2bf79818,DAT_2bf79104 + 8);
  }
  if ((param_1[3] & 4U) == 0) {
    wsprintfA(local_100,s_predef_d_2bf798cc,param_1[0x1b]);
  }
  else {
    iVar2 = param_1[0x1b] + -0xc;
    if ((iVar2 < 0) || (*(int *)(iVar1 + 8) <= iVar2)) {
      local_100[0] = '\0';
    }
    else {
      lstrcpyA(local_100,*(LPCSTR *)(*(int *)(iVar1 + 4) + iVar2 * 0x78));
    }
  }
  wsprintfA(param_2,s__s__s_2bf798c4,*(undefined4 *)(iVar1 + 0x80),local_100);
  return;
}



/* ==== FUN_2bf62390 @ 2bf62390 ==== 
 * signature: undefined __cdecl FUN_2bf62390(int param_1, int param_2)
 * body: 2bf62390-2bf62503
 */

void __cdecl FUN_2bf62390(int param_1,int param_2)

{
  LSTATUS LVar1;
  int iVar2;
  uint *puVar3;
  BYTE *pBVar4;
  undefined4 *puVar5;
  bool bVar6;
  HKEY local_d4;
  DWORD local_d0;
  DWORD local_cc;
  uint local_c8 [19];
  undefined4 local_7c;
  undefined4 local_78;
  BYTE local_64 [100];
  
  if (param_1 == 0) {
    __assert(&DAT_2bf79810,s____joycpl_cpp_2bf79818,DAT_2bf79128 + 1);
  }
  LVar1 = RegOpenKeyA((HKEY)0x80000002,*(LPCSTR *)(param_1 + 0x78),&local_d4);
  if (LVar1 == 0) {
    puVar3 = local_c8;
    for (iVar2 = 0x19; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    local_c8[0] = *(uint *)(param_1 + 0x14);
    if (local_c8[0] < 0x1001) {
      local_c8[0] = 0x1000;
    }
    local_7c = 0;
    local_78 = 0;
    local_c8[1] = 0;
    local_c8[2] = 0;
    local_c8[3] = 0;
    local_c8[4] = 0;
    local_c8[5] = 0;
    local_c8[6] = 0;
    local_c8[7] = 0xffff;
    local_c8[8] = 0xffff;
    local_c8[9] = 0xffff;
    local_c8[10] = 0xffff;
    local_c8[0xb] = 0xffff;
    local_c8[0xc] = 0xffff;
    if (param_2 != 0) {
      local_d0 = 100;
      LVar1 = RegQueryValueExA(local_d4,s_JoystickUserValues_2bf798d8,(LPDWORD)0x0,&local_cc,
                               local_64,&local_d0);
      if (LVar1 == 0) {
        if ((local_cc == 3) && (local_d0 == 100)) {
          iVar2 = 100;
          bVar6 = true;
          puVar3 = local_c8;
          pBVar4 = local_64;
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar6 = (BYTE)*puVar3 == *pBVar4;
            puVar3 = (uint *)((int)puVar3 + 1);
            pBVar4 = pBVar4 + 1;
          } while (bVar6);
          if (!bVar6) {
            *(undefined4 *)(param_1 + 0x10) = 0;
            *(undefined4 *)(param_1 + 0xc) = 1;
            pBVar4 = local_64;
            puVar5 = (undefined4 *)(param_1 + 0x14);
            for (iVar2 = 0x19; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar5 = *(undefined4 *)pBVar4;
              pBVar4 = pBVar4 + 4;
              puVar5 = puVar5 + 1;
            }
          }
        }
      }
      else if (*(int *)(param_1 + 0xc) != 0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(undefined4 *)(param_1 + 0x10) = 1;
      }
    }
    RegSetValueExA(local_d4,s_JoystickUserValues_2bf798d8,0,3,(BYTE *)local_c8,100);
    RegCloseKey(local_d4);
  }
  return;
}



/* ==== FUN_2bf62510 @ 2bf62510 ==== 
 * signature: undefined __cdecl FUN_2bf62510(int param_1)
 * body: 2bf62510-2bf625e2
 */

void __cdecl FUN_2bf62510(int param_1)

{
  LSTATUS LVar1;
  undefined4 uVar2;
  DWORD local_c;
  HKEY local_8;
  DWORD local_4;
  
  if (param_1 == 0) {
    __assert(&DAT_2bf79810,s____joycpl_cpp_2bf79818,DAT_2bf7912c + 1);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  LVar1 = RegOpenKeyA((HKEY)0x80000002,*(LPCSTR *)(param_1 + 0x78),&local_8);
  if (LVar1 == 0) {
    local_c = 100;
    LVar1 = RegQueryValueExA(local_8,s_JoystickUserValues_2bf798d8,(LPDWORD)0x0,&local_4,
                             (LPBYTE)(param_1 + 0x14),&local_c);
    if (LVar1 == 0) {
      if ((local_4 == 3) && (local_c == 100)) {
        *(undefined4 *)(param_1 + 0xc) = 1;
      }
      uVar2 = FUN_2bf625f0((int *)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x9c) = uVar2;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 1;
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
    RegCloseKey(local_8);
  }
  FUN_2bf62390(param_1,0);
  return;
}



/* ==== FUN_2bf625f0 @ 2bf625f0 ==== 
 * signature: undefined4 __cdecl FUN_2bf625f0(int * param_1)
 * body: 2bf625f0-2bf6268e
 */

undefined4 __cdecl FUN_2bf625f0(int *param_1)

{
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf798ec,s____joycpl_cpp_2bf79818,DAT_2bf79124 + 1);
  }
  if (((((param_1[1] == 0) && (param_1[2] == 0)) && (param_1[3] == 0)) &&
      (((param_1[4] == 0 && (param_1[5] == 0)) &&
       ((param_1[6] == 0 && ((param_1[7] == 0xffff && (param_1[8] == 0xffff)))))))) &&
     ((param_1[9] == 0xffff &&
      (((((param_1[10] == 0xffff && (param_1[0xb] == 0xffff)) && (param_1[0xc] == 0xffff)) &&
        ((*param_1 == 0x1000 && (param_1[0x13] == 0)))) && (param_1[0x14] == 0)))))) {
    return 0;
  }
  return 1;
}



/* ==== FUN_2bf62690 @ 2bf62690 ==== 
 * signature: undefined __cdecl FUN_2bf62690(int param_1)
 * body: 2bf62690-2bf62758
 */

void __cdecl FUN_2bf62690(int param_1)

{
  LSTATUS LVar1;
  HKEY local_4;
  
  if (param_1 == 0) {
    __assert(&DAT_2bf79810,s____joycpl_cpp_2bf79818,DAT_2bf79130 + 1);
  }
  if (*(int *)(param_1 + 0x98) != 0) {
    RegDeleteValueA(local_4,s_JoystickUserValues_2bf798d8);
    FUN_2bf61050(0);
    return;
  }
  if ((*(int *)(param_1 + 0xc) != 0) || (*(int *)(param_1 + 0x10) != 0)) {
    LVar1 = RegOpenKeyA((HKEY)0x80000002,*(LPCSTR *)(param_1 + 0x78),&local_4);
    if (LVar1 == 0) {
      if (*(int *)(param_1 + 0xc) == 0) {
        RegDeleteValueA(local_4,s_JoystickUserValues_2bf798d8);
      }
      else {
        RegSetValueExA(local_4,s_JoystickUserValues_2bf798d8,0,3,(BYTE *)(param_1 + 0x14),100);
      }
      FUN_2bf61050(0);
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}



/* ==== FUN_2bf62760 @ 2bf62760 ==== 
 * signature: undefined __cdecl FUN_2bf62760(undefined4 * param_1)
 * body: 2bf62760-2bf62794
 */

void __cdecl FUN_2bf62760(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf7913c + 1);
  }
  puVar2 = param_1 + 0x1d;
  for (iVar1 = 0x1c; param_1 = param_1 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    puVar2 = puVar2 + 1;
  }
  return;
}



/* ==== FUN_2bf627a0 @ 2bf627a0 ==== 
 * signature: undefined __cdecl FUN_2bf627a0(int * param_1)
 * body: 2bf627a0-2bf627df
 */

void __cdecl FUN_2bf627a0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf79140 + 1);
  }
  piVar2 = param_1 + 0x1d;
  piVar3 = param_1;
  for (iVar1 = 0x1c; piVar3 = piVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
  }
  FUN_2bf611e0(param_1);
  return;
}



/* ==== FUN_2bf627e0 @ 2bf627e0 ==== 
 * signature: int * __stdcall FUN_2bf627e0(void)
 * body: 2bf627e0-2bf628ce
 */

int * FUN_2bf627e0(void)

{
  int *piVar1;
  HBRUSH pHVar2;
  UINT UVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  piVar1 = (int *)FUN_2bf61030(0xa0);
  if (piVar1 == (int *)0x0) {
    __assert(&DAT_2bf79810,s____joycpl_cpp_2bf79818,DAT_2bf79750 + 4);
    return (int *)0x0;
  }
  FUN_2bf62b80(piVar1);
  FUN_2bf63460((int)piVar1);
  pHVar2 = CreateSolidBrush(0xff);
  piVar1[0x21] = (int)pHVar2;
  pHVar2 = CreateSolidBrush(0x80);
  piVar1[0x22] = (int)pHVar2;
  FUN_2bf62510((int)piVar1);
  UVar3 = joyGetNumDevs();
  if (UVar3 != 0) {
    iVar4 = FUN_2bf61030(UVar3 * 0x140);
    piVar1[0x25] = iVar4;
    if (iVar4 != 0) {
      iVar4 = 0;
      if (0 < (int)UVar3) {
        iVar6 = 0;
        do {
          *(int *)(piVar1[0x25] + 0x138 + iVar6) = iVar4;
          iVar4 = iVar4 + 1;
          *(int **)(piVar1[0x25] + iVar6) = piVar1;
          piVar5 = (int *)(piVar1[0x25] + iVar6);
          iVar6 = iVar6 + 0x140;
          FUN_2bf628d0(piVar5);
        } while (iVar4 < (int)UVar3);
      }
      return piVar1;
    }
    return (int *)0x0;
  }
  return (int *)0x0;
}



/* ==== FUN_2bf628d0 @ 2bf628d0 ==== 
 * signature: undefined __cdecl FUN_2bf628d0(int * param_1)
 * body: 2bf628d0-2bf62911
 */

void __cdecl FUN_2bf628d0(int *param_1)

{
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf79150 + 1);
  }
  FUN_2bf62920(param_1);
  param_1[0x4f] = -1;
  FUN_2bf62760(param_1);
  return;
}



/* ==== FUN_2bf62920 @ 2bf62920 ==== 
 * signature: undefined __cdecl FUN_2bf62920(int * param_1)
 * body: 2bf62920-2bf629f7
 */

void __cdecl FUN_2bf62920(int *param_1)

{
  HKEY hKey;
  LSTATUS LVar1;
  int iVar2;
  int *piVar3;
  DWORD local_178;
  DWORD local_174;
  int local_170 [28];
  CHAR local_100 [256];
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf7911c + 1);
  }
  hKey = FUN_2bf613a0(param_1);
  if (hKey != (HKEY)0x0) {
    local_178 = 0x70;
    wsprintfA(local_100,s_Joystick_dConfiguration_2bf797f8,param_1[0x4e] + 1);
    LVar1 = RegQueryValueExA(hKey,local_100,(LPDWORD)0x0,&local_174,(LPBYTE)local_170,&local_178);
    if (((LVar1 == 0) && (local_174 == 3)) && (local_178 == 0x70)) {
      iVar2 = FUN_2bf62a00(param_1,hKey,(int)local_170);
      if (iVar2 != 0) {
        piVar3 = local_170;
        for (iVar2 = 0x1c; param_1 = param_1 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
          *param_1 = *piVar3;
          piVar3 = piVar3 + 1;
        }
      }
    }
  }
  local_178 = 0x70;
  RegCloseKey(hKey);
  return;
}



/* ==== FUN_2bf62a00 @ 2bf62a00 ==== 
 * signature: undefined4 __cdecl FUN_2bf62a00(int * param_1, HKEY param_2, int param_3)
 * body: 2bf62a00-2bf62b75
 */

undefined4 __cdecl FUN_2bf62a00(int *param_1,HKEY param_2,int param_3)

{
  int iVar1;
  LSTATUS LVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  DWORD local_208;
  DWORD local_204;
  CHAR local_200 [256];
  BYTE local_100 [256];
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf79118 + 1);
  }
  if (param_2 == (HKEY)0x0) {
    __assert(&DAT_2bf797f0,s____joycpl_cpp_2bf79818,DAT_2bf79118 + 2);
  }
  if (param_3 == 0) {
    __assert(&DAT_2bf798bc,s____joycpl_cpp_2bf79818,DAT_2bf79118 + 3);
  }
  if ((*(uint *)(param_3 + 8) & 4) == 0) {
    return 1;
  }
  wsprintfA(local_200,s_Joystick_dOEMName_2bf797dc,param_1[0x4e] + 1);
  local_208 = 0x100;
  LVar2 = RegQueryValueExA(param_2,local_200,(LPDWORD)0x0,&local_204,local_100,&local_208);
  if (LVar2 != 0) {
    return 0;
  }
  if (local_204 != 1) {
    return 0;
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    __assert(&DAT_2bf79810,s____joycpl_cpp_2bf79818,DAT_2bf79118 + 0x18);
  }
  iVar4 = 0;
  if (0 < *(int *)(iVar1 + 8)) {
    iVar5 = 0;
    do {
      iVar3 = lstrcmpiA((LPCSTR)local_100,*(LPCSTR *)(*(int *)(iVar1 + 4) + iVar5));
      if (iVar3 == 0) {
        *(int *)(param_3 + 0x68) = iVar4 + 0xc;
        return 1;
      }
      iVar5 = iVar5 + 0x78;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar1 + 8));
  }
  return 0;
}



/* ==== FUN_2bf62b80 @ 2bf62b80 ==== 
 * signature: undefined __cdecl FUN_2bf62b80(int * param_1)
 * body: 2bf62b80-2bf63229
 */

void __cdecl FUN_2bf62b80(int *param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  LSTATUS LVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  LPBYTE pBVar19;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  undefined3 extraout_var_08;
  undefined3 extraout_var_09;
  undefined3 extraout_var_10;
  undefined3 extraout_var_11;
  undefined3 extraout_var_12;
  undefined3 extraout_var_13;
  undefined3 extraout_var_14;
  int *piVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  undefined4 *puVar24;
  int *piVar25;
  int iVar26;
  LPSTR pCVar27;
  int *piVar28;
  DWORD local_1bc;
  HKEY local_1b8;
  DWORD local_1b4;
  int local_1b0;
  DWORD local_1ac;
  LPSTR local_1a8;
  DWORD local_1a4;
  DWORD local_1a0;
  HKEY local_19c;
  DWORD local_198 [4];
  undefined4 local_188;
  undefined4 local_184;
  _FILETIME local_180;
  int local_178 [30];
  CHAR local_100 [256];
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79810,s____joycpl_cpp_2bf79818,DAT_2bf79744 + 1);
  }
  iVar23 = 0xc;
  param_1[2] = 0;
  LVar15 = RegOpenKeyA((HKEY)0x80000002,s_System_CurrentControlSet_Control_2bf799c8,&local_19c);
  if (LVar15 == 0) {
    local_198[1] = 0x100;
    LVar15 = RegQueryInfoKeyA(local_19c,local_100,local_198 + 1,(LPDWORD)0x0,local_198,&local_1a0,
                              &local_1ac,&local_1ac,&local_1ac,&local_1ac,&local_1ac,&local_180);
    if (LVar15 == 0) {
      iVar16 = FUN_2bf61030(local_198[0] * 0x78);
      param_1[1] = iVar16;
      if (iVar16 != 0) {
        param_1[2] = local_198[0];
        iVar23 = local_198[0] + 0xc;
      }
      local_1a0 = local_1a0 + 1;
    }
  }
  puVar17 = (undefined4 *)FUN_2bf61030(iVar23 * 0x70);
  *param_1 = (int)puVar17;
  if (puVar17 == (undefined4 *)0x0) {
    *param_1 = (int)&DAT_2bf79160;
    return;
  }
  puVar24 = &DAT_2bf79160;
  for (iVar16 = 0x150; iVar16 != 0; iVar16 = iVar16 + -1) {
    *puVar17 = *puVar24;
    puVar24 = puVar24 + 1;
    puVar17 = puVar17 + 1;
  }
  if (0xc < iVar23) {
    local_1b0 = 0;
    local_1a4 = 0;
    local_1a8 = (LPSTR)FUN_2bf61030(local_1a0);
    if (local_1a8 == (LPSTR)0x0) {
      local_1a0 = 0x100;
      local_1a8 = local_100;
    }
    LVar15 = RegEnumKeyA(local_19c,0,local_1a8,local_1a0);
    if (LVar15 == 0) {
      local_178[0] = 0;
      local_1bc = 0;
      do {
        LVar15 = RegOpenKeyA(local_19c,local_1a8,&local_1b8);
        if ((LVar15 == 0) &&
           (LVar15 = RegQueryInfoKeyA(local_1b8,local_100,local_198 + 1,(LPDWORD)0x0,&local_1ac,
                                      &local_1ac,&local_1ac,&local_1ac,&local_1ac,&local_1b4,
                                      &local_1ac,&local_180), LVar15 == 0)) {
          uVar21 = 0xffffffff;
          pCVar27 = local_1a8;
          do {
            if (uVar21 == 0) break;
            uVar21 = uVar21 - 1;
            cVar1 = *pCVar27;
            pCVar27 = pCVar27 + 1;
          } while (cVar1 != '\0');
          uVar18 = FUN_2bf61030(~uVar21);
          *(undefined4 *)(param_1[1] + local_1bc) = uVar18;
          pBVar19 = (LPBYTE)FUN_2bf61030(local_1b4 + 1);
          pCVar27 = *(LPSTR *)(param_1[1] + local_1bc);
          if ((pCVar27 == (LPSTR)0x0) || (pBVar19 == (LPBYTE)0x0)) {
            FUN_2bf61040(pCVar27);
          }
          else {
            lstrcpyA(pCVar27,local_1a8);
            local_198[2] = 8;
            LVar15 = RegQueryValueExA(local_1b8,s_OEMData_2bf799c0,(LPDWORD)0x0,local_198 + 3,
                                      (LPBYTE)&local_188,local_198 + 2);
            if (((LVar15 == 0) && (local_198[3] == 3)) && (local_198[2] == 8)) {
              iVar23 = param_1[1];
              *(undefined4 *)(iVar23 + local_1bc + 0x70) = local_188;
              *(undefined4 *)(iVar23 + local_1bc + 0x74) = local_184;
            }
            bVar2 = FUN_2bf63230(local_1b8,s_OEMCallout_2bf799b4,pBVar19,local_1b4,
                                 (undefined4 *)(param_1[1] + local_1bc + 8));
            iVar23 = 0;
            bVar3 = FUN_2bf63230(local_1b8,s_OEMName_2bf799ac,pBVar19,local_1b4,
                                 (undefined4 *)(param_1[1] + local_1bc + 4));
            uVar21 = CONCAT31(extraout_var,bVar2) | CONCAT31(extraout_var_00,bVar3);
            do {
              iVar16 = local_178[0] + iVar23;
              iVar23 = iVar23 + 1;
              bVar2 = FUN_2bf63230(local_1b8,*(LPCSTR *)(iVar23 * 4 + 0x2bf7969c),pBVar19,local_1b4,
                                   (undefined4 *)(param_1[1] + iVar16 * 4 + 0x40));
              uVar21 = uVar21 | CONCAT31(extraout_var_01,bVar2);
            } while (iVar23 < 0xc);
            bVar2 = FUN_2bf63230(local_1b8,s_OEMXYLabel_2bf799a0,pBVar19,local_1b4,
                                 (undefined4 *)(param_1[1] + local_1bc + 0xc));
            bVar3 = FUN_2bf63230(local_1b8,s_OEMZLabel_2bf79994,pBVar19,local_1b4,
                                 (undefined4 *)(param_1[1] + local_1bc + 0x10));
            bVar4 = FUN_2bf63230(local_1b8,s_OEMRLabel_2bf79988,pBVar19,local_1b4,
                                 (undefined4 *)(param_1[1] + local_1bc + 0x14));
            bVar5 = FUN_2bf63230(local_1b8,s_OEMULabel_2bf7997c,pBVar19,local_1b4,
                                 (undefined4 *)(param_1[1] + local_1bc + 0x18));
            bVar6 = FUN_2bf63230(local_1b8,s_OEMVLabel_2bf79970,pBVar19,local_1b4,
                                 (undefined4 *)(param_1[1] + local_1bc + 0x1c));
            bVar7 = FUN_2bf63230(local_1b8,s_OEMPOVLabel_2bf79964,pBVar19,local_1b4,
                                 (undefined4 *)(param_1[1] + local_1bc + 0x20));
            bVar8 = FUN_2bf63230(local_1b8,s_OEMTestMoveDesc_2bf79954,pBVar19,local_1b4,
                                 (undefined4 *)(param_1[1] + local_1bc + 0x24));
            bVar9 = FUN_2bf63230(local_1b8,s_OEMTestButtonDesc_2bf79940,pBVar19,local_1b4,
                                 (undefined4 *)(param_1[1] + local_1bc + 0x28));
            bVar10 = FUN_2bf63230(local_1b8,s_OEMTestMoveCap_2bf79930,pBVar19,local_1b4,
                                  (undefined4 *)(param_1[1] + local_1bc + 0x2c));
            bVar11 = FUN_2bf63230(local_1b8,s_OEMTestButtonCap_2bf7991c,pBVar19,local_1b4,
                                  (undefined4 *)(param_1[1] + local_1bc + 0x30));
            bVar12 = FUN_2bf63230(local_1b8,s_OEMTestWinCap_2bf7990c,pBVar19,local_1b4,
                                  (undefined4 *)(param_1[1] + local_1bc + 0x34));
            bVar13 = FUN_2bf63230(local_1b8,s_OEMCalCap_2bf79900,pBVar19,local_1b4,
                                  (undefined4 *)(param_1[1] + local_1bc + 0x38));
            bVar14 = FUN_2bf63230(local_1b8,s_OEMCalWinCap_2bf798f0,pBVar19,local_1b4,
                                  (undefined4 *)(param_1[1] + local_1bc + 0x3c));
            if (((((((((((((uVar21 == 0 && CONCAT31(extraout_var_02,bVar2) == 0) &&
                          CONCAT31(extraout_var_03,bVar3) == 0) &&
                         CONCAT31(extraout_var_04,bVar4) == 0) &&
                        CONCAT31(extraout_var_05,bVar5) == 0) &&
                       CONCAT31(extraout_var_06,bVar6) == 0) && CONCAT31(extraout_var_07,bVar7) == 0
                      ) && CONCAT31(extraout_var_08,bVar8) == 0) &&
                    CONCAT31(extraout_var_09,bVar9) == 0) && CONCAT31(extraout_var_10,bVar10) == 0)
                  && CONCAT31(extraout_var_11,bVar11) == 0) && CONCAT31(extraout_var_12,bVar12) == 0
                 ) && CONCAT31(extraout_var_13,bVar13) == 0) &&
                CONCAT31(extraout_var_14,bVar14) == 0) {
              local_178[0] = local_178[0] + 0x1e;
              local_1bc = local_1bc + 0x78;
              local_1b0 = local_1b0 + 1;
            }
            else {
              FUN_2bf63320((int)param_1,local_1b0);
            }
          }
          FUN_2bf61040(pBVar19);
          RegCloseKey(local_1b8);
        }
        local_1a4 = local_1a4 + 1;
        LVar15 = RegEnumKeyA(local_19c,local_1a4,local_1a8,local_1a0);
      } while (LVar15 == 0);
    }
    param_1[2] = local_1b0;
    if (0 < local_1b0) {
      local_1bc = 0;
      local_1b0 = 0;
      do {
        local_1a4 = local_1bc;
        iVar23 = local_1b0;
        if ((int)local_1bc < param_1[2]) {
          do {
            iVar16 = lstrcmpA(*(LPCSTR *)(local_1b0 + 4 + param_1[1]),
                              *(LPCSTR *)(iVar23 + 4 + param_1[1]));
            if (0 < iVar16) {
              iVar16 = param_1[1];
              piVar20 = (int *)(local_1b0 + iVar16);
              piVar25 = piVar20;
              piVar28 = local_178;
              for (iVar22 = 0x1e; iVar22 != 0; iVar22 = iVar22 + -1) {
                *piVar28 = *piVar25;
                piVar25 = piVar25 + 1;
                piVar28 = piVar28 + 1;
              }
              piVar25 = (int *)(iVar23 + iVar16);
              for (iVar22 = 0x1e; iVar22 != 0; iVar22 = iVar22 + -1) {
                *piVar20 = *piVar25;
                piVar25 = piVar25 + 1;
                piVar20 = piVar20 + 1;
              }
              piVar25 = local_178;
              piVar20 = (int *)(param_1[1] + iVar23);
              for (iVar16 = 0x1e; iVar16 != 0; iVar16 = iVar16 + -1) {
                *piVar20 = *piVar25;
                piVar25 = piVar25 + 1;
                piVar20 = piVar20 + 1;
              }
            }
            local_1a4 = local_1a4 + 1;
            iVar23 = iVar23 + 0x78;
          } while ((int)local_1a4 < param_1[2]);
        }
        local_1b0 = local_1b0 + 0x78;
        local_1bc = local_1bc + 1;
      } while ((int)local_1bc < param_1[2]);
      iVar23 = 0;
      if (0 < param_1[2]) {
        local_178[0] = 0;
        do {
          iVar16 = iVar23 + 0xc;
          iVar26 = ((iVar23 * 8 + 0x60) - iVar16) * 0x10;
          puVar17 = (undefined4 *)(*param_1 + iVar26);
          for (iVar22 = 0x1c; iVar22 != 0; iVar22 = iVar22 + -1) {
            *puVar17 = 0;
            puVar17 = puVar17 + 1;
          }
          iVar22 = *param_1;
          iVar23 = iVar23 + 1;
          uVar18 = *(undefined4 *)(param_1[1] + local_178[0] + 0x74);
          *(undefined4 *)(iVar22 + iVar26) = *(undefined4 *)(param_1[1] + local_178[0] + 0x70);
          ((undefined4 *)(iVar22 + iVar26))[1] = uVar18;
          *(undefined4 *)(*param_1 + 8 + iVar26) = 6;
          local_178[0] = local_178[0] + 0x78;
          *(int *)(*param_1 + 0x68 + iVar26) = iVar16;
        } while (iVar23 < param_1[2]);
      }
    }
    if (local_1a8 != local_100) {
      FUN_2bf61040(local_1a8);
    }
  }
  return;
}



/* ==== FUN_2bf63230 @ 2bf63230 ==== 
 * signature: bool __cdecl FUN_2bf63230(HKEY param_1, LPCSTR param_2, LPBYTE param_3, DWORD param_4, undefined4 * param_5)
 * body: 2bf63230-2bf63316
 */

bool __cdecl
FUN_2bf63230(HKEY param_1,LPCSTR param_2,LPBYTE param_3,DWORD param_4,undefined4 *param_5)

{
  BYTE BVar1;
  LSTATUS LVar2;
  LPSTR lpString1;
  uint uVar3;
  LPBYTE pBVar4;
  DWORD local_8;
  DWORD local_4;
  
  if (param_1 == (HKEY)0x0) {
    __assert(&DAT_2bf797f0,s____joycpl_cpp_2bf79818,DAT_2bf79120 + 1);
  }
  if (param_2 == (LPCSTR)0x0) {
    __assert(s_keyname_2bf79a1c,s____joycpl_cpp_2bf79818,DAT_2bf79120 + 2);
  }
  uVar3 = 1;
  local_8 = param_4;
  LVar2 = RegQueryValueExA(param_1,param_2,(LPDWORD)0x0,&local_4,param_3,&local_8);
  if ((LVar2 == 0) && (local_4 == 1)) {
    uVar3 = 0xffffffff;
    pBVar4 = param_3;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      BVar1 = *pBVar4;
      pBVar4 = pBVar4 + 1;
    } while (BVar1 != '\0');
    uVar3 = ~uVar3;
  }
  lpString1 = (LPSTR)FUN_2bf61030(uVar3);
  if (lpString1 == (LPSTR)0x0) {
    __assert(&DAT_2bf79a18,s____joycpl_cpp_2bf79818,DAT_2bf79120 + 0x12);
  }
  else if (uVar3 == 1) {
    *lpString1 = '\0';
  }
  else {
    lstrcpyA(lpString1,(LPCSTR)param_3);
  }
  *param_5 = lpString1;
  return lpString1 == (LPSTR)0x0;
}



/* ==== FUN_2bf63320 @ 2bf63320 ==== 
 * signature: undefined __cdecl FUN_2bf63320(int param_1, int param_2)
 * body: 2bf63320-2bf63452
 */

void __cdecl FUN_2bf63320(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 * 0x78;
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 4 + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 8 + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0xc + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x10 + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x14 + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x18 + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x1c + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x20 + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x24 + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x28 + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x2c + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x30 + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x34 + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x38 + iVar2));
  iVar1 = 0xc;
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x3c + iVar2));
  do {
    iVar2 = iVar2 + 4;
    FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x3c + iVar2));
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



/* ==== FUN_2bf63460 @ 2bf63460 ==== 
 * signature: undefined __cdecl FUN_2bf63460(int param_1)
 * body: 2bf63460-2bf63558
 */

void __cdecl FUN_2bf63460(int param_1)

{
  SIZE_T SVar1;
  char cVar2;
  LPSTR pCVar3;
  uint uVar4;
  CHAR *pCVar5;
  tagJOYCAPSA local_194;
  
  if (param_1 == 0) {
    __assert(&DAT_2bf79810,s____joycpl_cpp_2bf79818,DAT_2bf7974c + 4);
  }
  joyGetDevCapsA(0xffffffff,&local_194,0x194);
  uVar4 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  pCVar5 = local_194.szRegKey;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar2 = *pCVar5;
    pCVar5 = pCVar5 + 1;
  } while (cVar2 != '\0');
  uVar4 = ~uVar4;
  SVar1 = uVar4 + 0x39;
  pCVar3 = (LPSTR)FUN_2bf61030(SVar1);
  *(LPSTR *)(param_1 + 0x78) = pCVar3;
  if (pCVar3 != (LPSTR)0x0) {
    lstrcpyA(pCVar3,s_System_CurrentControlSet_Control_2bf796d0);
    lstrcpyA((LPSTR)(*(int *)(param_1 + 0x78) + 0x39),local_194.szRegKey);
    pCVar3 = (LPSTR)FUN_2bf61030(uVar4 + 0x51);
    *(LPSTR *)(param_1 + 0x7c) = pCVar3;
    if (pCVar3 != (LPSTR)0x0) {
      lstrcpyA(pCVar3,*(LPCSTR *)(param_1 + 0x78));
      lstrcpyA((LPSTR)(*(int *)(param_1 + 0x7c) + SVar1 + -1),s__CurrentJoystickSettings_2bf79710);
    }
    pCVar3 = (LPSTR)FUN_2bf61030(uVar4 + 0x4a);
    *(LPSTR *)(param_1 + 0x80) = pCVar3;
    if (pCVar3 != (LPSTR)0x0) {
      lstrcpyA(pCVar3,*(LPCSTR *)(param_1 + 0x78));
      lstrcpyA((LPSTR)(*(int *)(param_1 + 0x80) + SVar1 + -1),s__JoystickSettings_2bf79730);
    }
  }
  return;
}



/* ==== FUN_2bf63560 @ 2bf63560 ==== 
 * signature: undefined __cdecl FUN_2bf63560(HWND param_1)
 * body: 2bf63560-2bf635ab
 */

void __cdecl FUN_2bf63560(HWND param_1)

{
  LPSTR lpszHelp;
  short local_2;
  
  local_2 = 0x20;
  lpszHelp = (LPSTR)FUN_2bf73004(0x20);
  FUN_2bf635b0(lpszHelp,&local_2);
  WinHelpA(param_1,lpszHelp,10,0x2bf76000);
  if (lpszHelp != (LPSTR)0x0) {
    FUN_2bf73036(lpszHelp);
  }
  return;
}



/* ==== FUN_2bf635b0 @ 2bf635b0 ==== 
 * signature: uint __cdecl FUN_2bf635b0(LPSTR param_1, short * param_2)
 * body: 2bf635b0-2bf635da
 */

uint __cdecl FUN_2bf635b0(LPSTR param_1,short *param_2)

{
  HINSTANCE hInstance;
  int iVar1;
  UINT uID;
  
  iVar1 = (int)*param_2;
  uID = 0x352;
  hInstance = (HINSTANCE)FUN_2bf66bf0();
  iVar1 = LoadStringA(hInstance,uID,param_1,iVar1);
  return -(uint)(iVar1 == 0) & 0x80004005;
}



/* ==== FUN_2bf635e0 @ 2bf635e0 ==== 
 * signature: undefined4 __stdcall FUN_2bf635e0(HWND param_1, uint param_2, HWND param_3, int param_4)
 * body: 2bf635e0-2bf63a04
 */

undefined4 FUN_2bf635e0(HWND param_1,uint param_2,HWND param_3,int param_4)

{
  byte bVar1;
  HLOCAL pvVar2;
  LONG LVar3;
  undefined3 extraout_var;
  int *piVar4;
  MMRESULT MVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  uint uVar9;
  bool bVar10;
  HKEY local_310;
  DWORD local_30c;
  joyinfoex_tag local_308;
  byte local_2d4 [64];
  CHAR local_294 [256];
  tagJOYCAPSA local_194;
  
  if (param_1 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joytest_cpp_2bf79ac0,DAT_2bf79a38 + 3);
  }
  if (param_2 < 0x10) {
    if (param_2 == 0xf) {
      LVar3 = GetWindowLongA(param_1,8);
      if (LVar3 == 0) {
        __assert(&DAT_2bf79abc,s____joytest_cpp_2bf79ac0,DAT_2bf79a38 + 0x80);
      }
      FUN_2bf665e0(LVar3 + 0x18,1);
      return 0;
    }
    if (param_2 != 2) {
      return 0;
    }
    pvVar2 = (HLOCAL)GetWindowLongA(param_1,8);
    if (pvVar2 == (HLOCAL)0x0) {
      __assert(&DAT_2bf79abc,s____joytest_cpp_2bf79ac0,DAT_2bf79a38 + 0x4a);
    }
    FUN_2bf61040(pvVar2);
    FUN_2bf611e0(DAT_2bf7ba7c);
    FUN_2bf61050((int)DAT_2bf7ba7c);
    return 0;
  }
  switch(param_2) {
  case 0x4e:
    if (*(int *)(param_4 + 8) == -0xc9) {
      KillTimer(param_1,1);
      return 1;
    }
    if (*(int *)(param_4 + 8) == -200) {
      LVar3 = GetWindowLongA(param_1,8);
      if (LVar3 == 0) {
        __assert(&DAT_2bf79abc,s____joytest_cpp_2bf79ac0,DAT_2bf79a38 + 0x6d);
      }
      *(undefined4 *)(LVar3 + 0x10) = 1;
      FUN_2bf63cc0(param_1);
      return 1;
    }
    return 1;
  case 0x7b:
    FUN_2bf63e20(param_3);
    return 1;
  case 0x110:
    FUN_2bf679c0(0,&DAT_2bf79a3c);
    DAT_2bf7ba7c[0x4e] = (uint)DAT_2bf7bb64;
    FUN_2bf611e0(DAT_2bf7ba7c);
    FUN_2bf61050((int)DAT_2bf7ba7c);
    bVar10 = FUN_2bf63cc0(param_1);
    if (CONCAT31(extraout_var,bVar10) == 0) {
      EndDialog(param_1,0);
    }
    break;
  case 0x111:
    LVar3 = GetWindowLongA(param_1,8);
    if (LVar3 == 0) {
      __assert(&DAT_2bf79abc,s____joytest_cpp_2bf79ac0,DAT_2bf79a38 + 0x8b);
    }
    uVar9 = (uint)param_3 & 0xffff;
    if ((uVar9 != 0) && (uVar9 < 3)) {
      if (*(int *)(LVar3 + 0xc) != 0) {
        KillTimer(param_1,1);
      }
      EndDialog(param_1,(uint)(uVar9 == 1));
    }
    break;
  case 0x113:
    piVar4 = (int *)GetWindowLongA(param_1,8);
    if (piVar4 == (int *)0x0) {
      __assert(&DAT_2bf79abc,s____joytest_cpp_2bf79ac0,DAT_2bf79a38 + 0xe);
    }
    if (piVar4[4] == 0) {
      return 0;
    }
    piVar4[4] = 0;
    local_308.dwSize = 0x34;
    local_308.dwFlags = 0x4ff;
    MVar5 = joyGetPosEx(*(UINT *)(*piVar4 + 0x138),&local_308);
    if (DAT_2bf79a24 == 0) {
LAB_2bf639a7:
      if (MVar5 != 0) goto LAB_2bf639e2;
      FUN_2bf66630((int *)*piVar4,param_1,(int)&local_308,(int)(piVar4 + 6),0x1f);
      FUN_2bf63af0(piVar4,param_1,(int)&local_308);
      FUN_2bf63c10((int)piVar4,(int)param_1,(int)&local_308.dwYpos);
    }
    else {
      if (MVar5 == 0) {
        local_30c = 0x40;
        joyGetDevCapsA(*(UINT_PTR *)(*piVar4 + 0x138),&local_194,0x194);
        wsprintfA(local_294,s__s__s__s_2bf79a5c,s_System_CurrentControlSet_Control_2bf79a68,
                  local_194.szRegKey,s_CurrentJoystickSettings_2bf79aa4);
        RegOpenKeyA((HKEY)0x80000002,local_294,&local_310);
        wsprintfA(local_294,s_Joystick_dOEMName_2bf797dc,1);
        RegQueryValueExA(local_310,local_294,(LPDWORD)0x0,(LPDWORD)0x0,local_2d4,&local_30c);
        RegCloseKey(local_310);
        pbVar7 = local_2d4;
        pcVar8 = s_Microsoft_SideWinder_3D_Pro_2bf79a40;
        do {
          bVar1 = *pbVar7;
          bVar10 = bVar1 < (byte)*pcVar8;
          if (bVar1 != *pcVar8) {
LAB_2bf63999:
            iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            goto LAB_2bf6399e;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar10 = bVar1 < (byte)pcVar8[1];
          if (bVar1 != pcVar8[1]) goto LAB_2bf63999;
          pbVar7 = pbVar7 + 2;
          pcVar8 = pcVar8 + 2;
        } while (bVar1 != 0);
        iVar6 = 0;
LAB_2bf6399e:
        if (iVar6 != 0) {
          MVar5 = 0xa7;
        }
        goto LAB_2bf639a7;
      }
LAB_2bf639e2:
      iVar6 = FUN_2bf66400(param_1);
      if (iVar6 == 0) {
        return 0;
      }
    }
    piVar4[4] = 1;
  }
  return 0;
}



/* ==== FUN_2bf63af0 @ 2bf63af0 ==== 
 * signature: undefined __stdcall FUN_2bf63af0(int * param_1, HWND param_2, int param_3)
 * body: 2bf63af0-2bf63af9
 */

void FUN_2bf63af0(int *param_1,HWND param_2,int param_3)

{
  uint uVar1;
  HINSTANCE pHVar2;
  HICON wParam;
  HICON pHVar3;
  HWND hWnd;
  LPCSTR lpIconName;
  LPCSTR lpIconName_00;
  byte bStack_5;
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79abc,s____joytest_cpp_2bf79ac0,DAT_2bf79a2c + 2);
  }
  if (param_3 == 0) {
    __assert(&DAT_2bf79ad0,s____joytest_cpp_2bf79ac0,DAT_2bf79a2c + 3);
  }
  uVar1 = *(uint *)(*param_1 + 8);
  if ((param_1[0xe] != *(int *)(param_3 + 0x20)) && (bStack_5 = 0, uVar1 != 0)) {
    do {
      lpIconName_00 = (LPCSTR)((byte)(bStack_5 * '\x02') + 0x2711);
      lpIconName = (LPCSTR)((byte)(bStack_5 * '\x02') + 0x2712);
      pHVar2 = (HINSTANCE)GetWindowLongA(param_2,-6);
      wParam = LoadIconA(pHVar2,lpIconName_00);
      pHVar2 = (HINSTANCE)GetWindowLongA(param_2,-6);
      pHVar3 = LoadIconA(pHVar2,lpIconName);
      hWnd = GetDlgItem(param_2,bStack_5 + 0x1b59);
      if ((*(uint *)(param_3 + 0x20) & 1 << (bStack_5 & 0x1f)) == 0) {
        wParam = pHVar3;
      }
      SendMessageA(hWnd,0x170,(WPARAM)wParam,0);
      bStack_5 = bStack_5 + 1;
    } while (bStack_5 < uVar1);
  }
  param_1[0xe] = *(int *)(param_3 + 0x20);
  return;
}



/* ==== FUN_2bf63afa @ 2bf63afa ==== 
 * signature: undefined __cdecl FUN_2bf63afa(undefined4 param_1, undefined4 param_2, int * param_3, HWND param_4, int param_5)
 * body: 2bf63afa-2bf63c0b
 */

void __cdecl
FUN_2bf63afa(undefined4 param_1,undefined4 param_2,int *param_3,HWND param_4,int param_5)

{
  uint uVar1;
  HINSTANCE pHVar2;
  HICON wParam;
  HICON pHVar3;
  HWND hWnd;
  LPCSTR lpIconName;
  bool in_ZF;
  byte bVar4;
  LPCSTR lpIconName_00;
  
  if (in_ZF) {
    __assert(&DAT_2bf79abc,s____joytest_cpp_2bf79ac0,DAT_2bf79a2c + 2);
  }
  if (param_5 == 0) {
    __assert(&DAT_2bf79ad0,s____joytest_cpp_2bf79ac0,DAT_2bf79a2c + 3);
  }
  uVar1 = *(uint *)(*param_3 + 8);
  if ((param_3[0xe] != *(int *)(param_5 + 0x20)) && (bVar4 = 0, uVar1 != 0)) {
    do {
      lpIconName_00 = (LPCSTR)((byte)(bVar4 * '\x02') + 0x2711);
      lpIconName = (LPCSTR)((byte)(bVar4 * '\x02') + 0x2712);
      pHVar2 = (HINSTANCE)GetWindowLongA(param_4,-6);
      wParam = LoadIconA(pHVar2,lpIconName_00);
      pHVar2 = (HINSTANCE)GetWindowLongA(param_4,-6);
      pHVar3 = LoadIconA(pHVar2,lpIconName);
      hWnd = GetDlgItem(param_4,bVar4 + 0x1b59);
      if ((*(uint *)(param_5 + 0x20) & 1 << (bVar4 & 0x1f)) == 0) {
        wParam = pHVar3;
      }
      SendMessageA(hWnd,0x170,(WPARAM)wParam,0);
      bVar4 = bVar4 + 1;
    } while (bVar4 < uVar1);
  }
  param_3[0xe] = *(int *)(param_5 + 0x20);
  return;
}



/* ==== FUN_2bf63c10 @ 2bf63c10 ==== 
 * signature: undefined __cdecl FUN_2bf63c10(int param_1, int param_2, int param_3)
 * body: 2bf63c10-2bf63cb7
 */

void __cdecl FUN_2bf63c10(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    __assert(&DAT_2bf79abc,s____joytest_cpp_2bf79ac0,DAT_2bf79a30 + 2);
  }
  if (param_2 == 0) {
    __assert(&DAT_2bf7982c,s____joytest_cpp_2bf79ac0,DAT_2bf79a30 + 3);
  }
  if (param_3 == 0) {
    __assert(&DAT_2bf79ad0,s____joytest_cpp_2bf79ac0,DAT_2bf79a30 + 4);
  }
  iVar1 = *(int *)(param_3 + 0x28);
  if (*(int *)(param_1 + 0x40) != iVar1) {
    if (iVar1 != 0xffff) {
      FUN_2bf66bb0(iVar1);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_3 + 0x28);
      return;
    }
    FUN_2bf66bb0(-1);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_3 + 0x28);
  }
  return;
}



/* ==== FUN_2bf63cc0 @ 2bf63cc0 ==== 
 * signature: bool __cdecl FUN_2bf63cc0(HWND param_1)
 * body: 2bf63cc0-2bf63e14
 */

bool __cdecl FUN_2bf63cc0(HWND param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *dwNewLong;
  HWND hWnd;
  UINT_PTR UVar3;
  uint uVar4;
  
  if (param_1 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joytest_cpp_2bf79ac0,DAT_2bf79a34 + 7);
  }
  iVar2 = FUN_2bf66bf0();
  if (iVar2 == 0) {
    __assert(s_hinst_2bf79ad4,s____joytest_cpp_2bf79ac0,DAT_2bf79a34 + 10);
  }
  dwNewLong = (undefined4 *)FUN_2bf61030(0x4c);
  if (dwNewLong == (undefined4 *)0x0) {
    __assert(&DAT_2bf79abc,s____joytest_cpp_2bf79ac0,DAT_2bf79a34 + 0xf);
  }
  SetWindowLongA(param_1,8,(LONG)dwNewLong);
  piVar1 = DAT_2bf7ba7c;
  if (dwNewLong != (undefined4 *)0x0) {
    if (DAT_2bf7ba7c == (int *)0x0) {
      __assert(&DAT_2bf79814,s____joytest_cpp_2bf79ac0,DAT_2bf79a34 + 0x15);
    }
    *dwNewLong = piVar1;
    dwNewLong[2] = param_1;
    FUN_2bf66110(piVar1,param_1,1);
    if ((uint *)(piVar1 + 1) == (uint *)0x0) {
      __assert(&DAT_2bf798bc,s____joytest_cpp_2bf79ac0,DAT_2bf79a34 + 0x46);
    }
    uVar4 = piVar1[2];
    dwNewLong[5] = 1;
    if (2 < uVar4) {
      dwNewLong[5] = 0;
    }
    for (uVar4 = piVar1[2]; uVar4 < 0x20; uVar4 = uVar4 + 1) {
      hWnd = GetDlgItem(param_1,uVar4 + 0x1b59);
      ShowWindow(hWnd,0);
    }
    FUN_2bf662e0((uint *)(piVar1 + 1),param_1);
    UVar3 = SetTimer(param_1,1,0x19,(TIMERPROC)0x0);
    dwNewLong[3] = UVar3;
    dwNewLong[4] = 1;
    return (bool)('\x01' - (dwNewLong[3] == 0));
  }
  return false;
}



/* ==== FUN_2bf63e20 @ 2bf63e20 ==== 
 * signature: undefined __cdecl FUN_2bf63e20(HWND param_1)
 * body: 2bf63e20-2bf63e6b
 */

void __cdecl FUN_2bf63e20(HWND param_1)

{
  LPSTR lpszHelp;
  short local_2;
  
  local_2 = 0x20;
  lpszHelp = (LPSTR)FUN_2bf73004(0x20);
  FUN_2bf635b0(lpszHelp,&local_2);
  WinHelpA(param_1,lpszHelp,10,0x2bf76158);
  if (lpszHelp != (LPSTR)0x0) {
    FUN_2bf73036(lpszHelp);
  }
  return;
}



/* ==== FUN_2bf63e70 @ 2bf63e70 ==== 
 * signature: undefined4 __stdcall FUN_2bf63e70(HWND param_1, uint param_2, HWND param_3, int * param_4)
 * body: 2bf63e70-2bf63e7a
 */

undefined4 FUN_2bf63e70(HWND param_1,uint param_2,HWND param_3,int *param_4)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  HLOCAL pvVar4;
  LONG LVar5;
  undefined3 extraout_var;
  HWND hWnd;
  int *piVar6;
  LPJOYINFOEX pji;
  MMRESULT MVar7;
  int iVar8;
  uint uVar9;
  
  if (param_2 < 0x10) {
    if (param_2 == 0xf) {
      LVar5 = GetWindowLongA(param_1,8);
      if (LVar5 == 0) {
        __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79afc + 0x6c);
      }
      FUN_2bf665e0(LVar5 + 0x14,0);
      return 0;
    }
    if (param_2 == 2) {
      pvVar4 = (HLOCAL)GetWindowLongA(param_1,8);
      if (pvVar4 == (HLOCAL)0x0) {
        __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79afc + 0x54);
      }
      FUN_2bf61040(pvVar4);
    }
  }
  else {
    switch(param_2) {
    case 0x7b:
      FUN_2bf66080(param_3);
      return 1;
    case 0x110:
      bVar3 = FUN_2bf65930(param_1,param_4);
      if (CONCAT31(extraout_var,bVar3) == 0) {
        LVar5 = GetWindowLongA(param_1,8);
        if (LVar5 == 0) {
          __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79afc + 0x5d);
        }
        else if (*(int *)(LVar5 + 8) != 0) {
          KillTimer(param_1,1);
          *(undefined4 *)(LVar5 + 8) = 0;
        }
        EndDialog(param_1,0);
      }
      return 0;
    case 0x111:
      piVar6 = (int *)GetWindowLongA(param_1,8);
      if (piVar6 == (int *)0x0) {
        __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79afc + 0x74);
      }
      uVar9 = (uint)param_3 & 0xffff;
      if (uVar9 < 0x3022) {
        if ((uVar9 == 0x3021) || (uVar9 == 2)) {
          if (piVar6[2] != 0) {
            KillTimer(param_1,1);
            piVar6[2] = 0;
          }
          EndDialog(param_1,(uint)(uVar9 == 0x3021));
        }
      }
      else if (uVar9 == 0x3028) {
        uVar9 = FUN_2bf65c20(piVar6,param_1);
        if (uVar9 == 0) {
          hWnd = GetDlgItem(param_1,0x3028);
          ShowWindow(hWnd,0);
          EnableWindow(hWnd,0);
        }
      }
      else if (uVar9 == 0x3029) {
        piVar6[3] = 1;
        FUN_2bf652c0(piVar6,param_1);
      }
      else if (uVar9 == 0x302a) {
        piVar6[3] = 1;
        FUN_2bf642c0(piVar6,param_1);
      }
      break;
    case 0x113:
      piVar6 = (int *)GetWindowLongA(param_1,8);
      if (piVar6 == (int *)0x0) {
        __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79afc + 10);
      }
      if (piVar6[3] != 0) {
        pji = (LPJOYINFOEX)FUN_2bf73004(0x34);
        iVar2 = *piVar6;
        if (iVar2 == 0) {
          __assert(&DAT_2bf79814,s____joycal_cpp_2bf79b04,DAT_2bf79afc + 0x16);
        }
        puVar1 = (uint *)(iVar2 + 4);
        piVar6[3] = 0;
        pji->dwSize = 0x34;
        while( true ) {
          pji->dwFlags = 0x1bf;
          if ((*puVar1 & 2) != 0) {
            FUN_2bf65b60((int)piVar6,puVar1,&pji->dwFlags);
          }
          MVar7 = joyGetPosEx(*(UINT *)(iVar2 + 0x138),pji);
          if (MVar7 == 0) break;
          if (((*puVar1 & 8) == 0) && ((pji->dwFlags & 0xcc0000) != 0)) {
            pji->dwFlags = pji->dwFlags & 0xff33ffff;
            MVar7 = joyGetPosEx(*(UINT *)(iVar2 + 0x138),pji);
            if (MVar7 == 0) break;
          }
          iVar8 = FUN_2bf66400(param_1);
          if (iVar8 == 0) {
            PostMessageA(param_1,0x111,2,0);
            return 0;
          }
        }
        FUN_2bf655c0(piVar6,param_1,(int)pji);
        if (pji != (LPJOYINFOEX)0x0) {
          FUN_2bf73036(pji);
        }
        if (piVar6[1] < 0xb) {
          piVar6[3] = 1;
        }
      }
    }
  }
  return 0;
}



/* ==== FUN_2bf63e7b @ 2bf63e7b ==== 
 * signature: undefined4 __stdcall FUN_2bf63e7b(undefined4 param_1, HWND param_2, undefined4 param_3, HWND param_4, int * param_5)
 * body: 2bf63e7b-2bf64209
 */

undefined4
FUN_2bf63e7b(undefined4 param_1,HWND param_2,undefined4 param_3,HWND param_4,int *param_5)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  int in_EAX;
  HLOCAL pvVar4;
  LONG LVar5;
  undefined3 extraout_var;
  HWND hWnd;
  int *piVar6;
  LPJOYINFOEX pji;
  MMRESULT MVar7;
  int iVar8;
  uint uVar9;
  bool in_CF;
  bool in_ZF;
  
  if (in_CF || in_ZF) {
    if (in_ZF) {
      LVar5 = GetWindowLongA(param_2,8);
      if (LVar5 == 0) {
        __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79afc + 0x6c);
      }
      FUN_2bf665e0(LVar5 + 0x14,0);
      return 0;
    }
    if (in_EAX == 2) {
      pvVar4 = (HLOCAL)GetWindowLongA(param_2,8);
      if (pvVar4 == (HLOCAL)0x0) {
        __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79afc + 0x54);
      }
      FUN_2bf61040(pvVar4);
    }
  }
  else {
    switch(in_EAX) {
    case 0x7b:
      FUN_2bf66080(param_4);
      return 1;
    case 0x110:
      bVar3 = FUN_2bf65930(param_2,param_5);
      if (CONCAT31(extraout_var,bVar3) == 0) {
        LVar5 = GetWindowLongA(param_2,8);
        if (LVar5 == 0) {
          __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79afc + 0x5d);
        }
        else if (*(int *)(LVar5 + 8) != 0) {
          KillTimer(param_2,1);
          *(undefined4 *)(LVar5 + 8) = 0;
        }
        EndDialog(param_2,0);
      }
      return 0;
    case 0x111:
      piVar6 = (int *)GetWindowLongA(param_2,8);
      if (piVar6 == (int *)0x0) {
        __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79afc + 0x74);
      }
      uVar9 = (uint)param_4 & 0xffff;
      if (uVar9 < 0x3022) {
        if ((uVar9 == 0x3021) || (uVar9 == 2)) {
          if (piVar6[2] != 0) {
            KillTimer(param_2,1);
            piVar6[2] = 0;
          }
          EndDialog(param_2,(uint)(uVar9 == 0x3021));
        }
      }
      else if (uVar9 == 0x3028) {
        uVar9 = FUN_2bf65c20(piVar6,param_2);
        if (uVar9 == 0) {
          hWnd = GetDlgItem(param_2,0x3028);
          ShowWindow(hWnd,0);
          EnableWindow(hWnd,0);
        }
      }
      else if (uVar9 == 0x3029) {
        piVar6[3] = 1;
        FUN_2bf652c0(piVar6,param_2);
      }
      else if (uVar9 == 0x302a) {
        piVar6[3] = 1;
        FUN_2bf642c0(piVar6,param_2);
      }
      break;
    case 0x113:
      piVar6 = (int *)GetWindowLongA(param_2,8);
      if (piVar6 == (int *)0x0) {
        __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79afc + 10);
      }
      if (piVar6[3] != 0) {
        pji = (LPJOYINFOEX)FUN_2bf73004(0x34);
        iVar2 = *piVar6;
        if (iVar2 == 0) {
          __assert(&DAT_2bf79814,s____joycal_cpp_2bf79b04,DAT_2bf79afc + 0x16);
        }
        puVar1 = (uint *)(iVar2 + 4);
        piVar6[3] = 0;
        pji->dwSize = 0x34;
        while( true ) {
          pji->dwFlags = 0x1bf;
          if ((*puVar1 & 2) != 0) {
            FUN_2bf65b60((int)piVar6,puVar1,&pji->dwFlags);
          }
          MVar7 = joyGetPosEx(*(UINT *)(iVar2 + 0x138),pji);
          if (MVar7 == 0) break;
          if (((*puVar1 & 8) == 0) && ((pji->dwFlags & 0xcc0000) != 0)) {
            pji->dwFlags = pji->dwFlags & 0xff33ffff;
            MVar7 = joyGetPosEx(*(UINT *)(iVar2 + 0x138),pji);
            if (MVar7 == 0) break;
          }
          iVar8 = FUN_2bf66400(param_2);
          if (iVar8 == 0) {
            PostMessageA(param_2,0x111,2,0);
            return 0;
          }
        }
        FUN_2bf655c0(piVar6,param_2,(int)pji);
        if (pji != (LPJOYINFOEX)0x0) {
          FUN_2bf73036(pji);
        }
        if (piVar6[1] < 0xb) {
          piVar6[3] = 1;
        }
      }
    }
  }
  return 0;
}



/* ==== FUN_2bf642c0 @ 2bf642c0 ==== 
 * signature: undefined __cdecl FUN_2bf642c0(undefined4 * param_1, HWND param_2)
 * body: 2bf642c0-2bf64376
 */

void __cdecl FUN_2bf642c0(undefined4 *param_1,HWND param_2)

{
  int iVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79ae4 + 2);
  }
  if (param_2 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joycal_cpp_2bf79b04,DAT_2bf79ae4 + 3);
  }
  iVar1 = param_1[1];
  if (iVar1 < 3) {
    param_1[1] = 2;
  }
  else if (iVar1 < 4) {
    param_1[1] = 4;
  }
  else if (iVar1 < 6) {
    param_1[1] = 6;
  }
  else if (iVar1 < 8) {
    param_1[1] = 8;
  }
  else {
    param_1[1] = 10;
    if (9 < iVar1) {
      param_1[1] = 0xe;
    }
  }
  FUN_2bf665e0((int)(param_1 + 5),0);
  FUN_2bf64380(param_1,param_2,1);
  return;
}



/* ==== FUN_2bf64380 @ 2bf64380 ==== 
 * signature: undefined4 __cdecl FUN_2bf64380(undefined4 * param_1, HWND param_2, BOOL param_3)
 * body: 2bf64380-2bf64b54
 */

undefined4 __cdecl FUN_2bf64380(undefined4 *param_1,HWND param_2,BOOL param_3)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  LPCSTR lpString;
  bool bVar5;
  HWND pHVar6;
  int iVar7;
  UINT uID;
  UINT *lpString_00;
  int local_4e0;
  uint local_4dc;
  uint local_4d8;
  uint local_4d4;
  HINSTANCE local_4d0;
  CHAR *local_4cc;
  CHAR *local_4c8;
  undefined4 local_4c4;
  HINSTANCE__ local_4c0 [16];
  CHAR local_480 [64];
  CHAR local_440 [64];
  UINT local_400 [128];
  UINT local_200 [128];
  
  local_4e0 = 0;
  if (param_1 == (undefined4 *)0x0) {
    __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79ae0 + 0x14);
  }
  if (param_2 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joycal_cpp_2bf79b04,DAT_2bf79ae0 + 0x15);
  }
  piVar2 = (int *)*param_1;
  if (piVar2 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycal_cpp_2bf79b04,DAT_2bf79ae0 + 0x1c);
  }
  local_4c4 = 1;
  puVar1 = (uint *)(piVar2 + 1);
  param_1[1] = param_1[1] + 1;
  local_4dc = 0xffffffff;
  local_4d8 = 0xffffffff;
  local_4d4 = 0xffffffff;
  pHVar6 = GetDlgItem(param_2,0x3029);
  EnableWindow(pHVar6,param_3);
  uID = local_400[0];
  do {
    local_4d0 = (HINSTANCE)0x1;
    switch(param_1[1]) {
    case 0:
      param_1[0x12] = 0xffffffff;
      param_1[0x13] = 0xffffffff;
      param_1[0x14] = 0xffffffff;
      param_1[0x15] = 0xffffffff;
      param_1[0x16] = 0xffffffff;
      param_1[0x17] = 0xffffffff;
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      param_1[0x1c] = 0;
      param_1[0x1d] = 0;
      local_4e0 = 0;
      uVar3 = *puVar1;
      if ((uVar3 & 0x10) == 0) {
        uID = 0x186a;
        if ((uVar3 & 0x40) == 0) {
          uID = (-(uint)((uVar3 & 0x20) == 0) & 0xffffff60) + 0x1838;
        }
      }
      else {
        uID = 0x1842;
      }
      FUN_2bf64ba0(piVar2,(int)puVar1,param_2,0);
      break;
    case 1:
      local_4e0 = 1;
      uVar3 = *puVar1;
      if ((uVar3 & 0x10) == 0) {
        if ((uVar3 & 0x40) == 0) {
          uID = (-(uint)((uVar3 & 0x20) == 0) & 0xffffff74) + 0x182e;
        }
        else {
          uID = 0x1860;
        }
      }
      else {
        uID = 0x181a;
      }
      break;
    case 2:
      local_4e0 = 2;
      uVar3 = *puVar1;
      if ((uVar3 & 0x10) == 0) {
        if ((uVar3 & 0x40) == 0) {
          uID = (-(uint)((uVar3 & 0x20) == 0) & 0xffffff9c) + 0x18d8;
        }
        else {
          uID = 0x18ec;
        }
      }
      else {
        uID = 0x18e2;
      }
      break;
    case 3:
      local_4e0 = 3;
      if ((*puVar1 & 1) == 0) {
        param_1[1] = 5;
        local_4d0 = (HINSTANCE)0x0;
      }
      else {
        uID = 0x17ac;
        FUN_2bf64ba0(piVar2,(int)puVar1,param_2,1);
        local_4dc = FUN_2bf65260(puVar1,1);
      }
      break;
    case 4:
      param_1[1] = 5;
      local_4d0 = (HINSTANCE)0x0;
      break;
    case 5:
      local_4e0 = 4;
      if (((*puVar1 & 0x80000) == 0) && ((piVar2[3] & 1U) == 0)) {
        param_1[1] = 7;
        local_4d0 = (HINSTANCE)0x0;
      }
      else {
        uID = 0x1856;
        FUN_2bf64ba0(piVar2,(int)puVar1,param_2,6);
        local_4dc = FUN_2bf65260(puVar1,1);
      }
      break;
    case 6:
      param_1[1] = 7;
      local_4d0 = (HINSTANCE)0x0;
      break;
    case 7:
      local_4e0 = 5;
      if ((*puVar1 & 0x800000) == 0) {
        param_1[1] = 9;
        local_4d0 = (HINSTANCE)0x0;
      }
      else {
        uID = 0x18b0;
        FUN_2bf64ba0(piVar2,(int)puVar1,param_2,7);
        local_4dc = FUN_2bf65260(puVar1,1);
      }
      break;
    case 8:
      param_1[1] = 9;
      local_4d0 = (HINSTANCE)0x0;
      break;
    case 9:
      local_4e0 = 6;
      if ((*puVar1 & 0x1000000) == 0) {
        param_1[1] = 0xb;
        local_4d0 = (HINSTANCE)0x0;
      }
      else {
        uID = 0x18ba;
        FUN_2bf64ba0(piVar2,(int)puVar1,param_2,8);
        local_4dc = FUN_2bf65260(puVar1,1);
      }
      break;
    case 10:
      param_1[1] = 0xb;
      local_4d0 = (HINSTANCE)0x0;
      break;
    case 0xb:
      local_4e0 = 7;
      if ((*puVar1 & 2) == 0) {
        param_1[1] = 0xf;
        local_4d0 = (HINSTANCE)0x0;
      }
      else {
        uID = 0x17b6;
        FUN_2bf64ba0(piVar2,(int)puVar1,param_2,2);
        local_4dc = 0x17c0;
        local_4d8 = FUN_2bf65260(puVar1,1);
        local_4d4 = 0x17c0;
      }
      break;
    case 0xc:
      uID = 0x17b6;
      local_4e0 = 8;
      FUN_2bf64ba0(piVar2,(int)puVar1,param_2,3);
      local_4dc = 0x17de;
      local_4d8 = FUN_2bf65260(puVar1,1);
      local_4d4 = 0x17de;
      break;
    case 0xd:
      uID = 0x17b6;
      local_4e0 = 9;
      FUN_2bf64ba0(piVar2,(int)puVar1,param_2,4);
      local_4dc = 0x17ca;
      local_4d8 = FUN_2bf65260(puVar1,1);
      local_4d4 = 0x17ca;
      break;
    case 0xe:
      uID = 0x17b6;
      local_4e0 = 10;
      FUN_2bf64ba0(piVar2,(int)puVar1,param_2,5);
      local_4dc = 0x17d4;
      local_4d8 = FUN_2bf65260(puVar1,1);
      local_4d4 = 0x17d4;
      break;
    case 0xf:
      uVar3 = piVar2[0x1a];
      if ((uVar3 & 1) == 0) {
        bVar5 = false;
      }
      else {
        uVar4 = *puVar1;
        if (((uVar4 & 1) == 0) || ((uVar3 & 2) != 0)) {
          if ((((uVar4 & 0x80000) == 0) && ((piVar2[3] & 1U) == 0)) || ((uVar3 & 4) != 0)) {
            if (((uVar4 & 2) == 0) || ((uVar3 & 0x20) != 0)) {
              if (((uVar4 & 0x800000) == 0) || ((uVar3 & 8) != 0)) {
                if (((uVar4 & 0x1000000) == 0) || (bVar5 = false, (uVar3 & 0x10) != 0)) {
                  bVar5 = true;
                }
              }
              else {
                bVar5 = false;
              }
            }
            else {
              bVar5 = false;
            }
          }
          else {
            bVar5 = false;
          }
        }
        else {
          bVar5 = false;
        }
      }
      local_4dc = FUN_2bf65260(puVar1,0);
      uID = (-(uint)!bVar5 & 0x82) + 0x1824;
      local_4d8 = FUN_2bf65260(puVar1,1);
      local_4e0 = 0xb;
      FUN_2bf64ba0(piVar2,(int)puVar1,param_2,9);
      local_4c4 = 0;
    }
  } while (local_4d0 == (HINSTANCE)0x0);
  local_4d0 = (HINSTANCE)FUN_2bf66bf0();
  if (local_4d0 == (HINSTANCE)0x0) {
    __assert(s_hinst_2bf79ad4,s____joycal_cpp_2bf79b04,DAT_2bf79ae0 + 0x12f);
  }
  pHVar6 = GetDlgItem(param_2,0x3020);
  if ((piVar2[3] & 4U) != 0) {
    iVar7 = *piVar2;
    if (iVar7 == 0) {
      __assert(&DAT_2bf79810,s____joycal_cpp_2bf79b04,DAT_2bf79ae0 + 0x136);
    }
    lpString = *(LPCSTR *)
                (*(int *)(iVar7 + 4) + 0x40 + ((piVar2[0x1b] * 2 + -0x18) * 0xf + local_4e0) * 4);
    if (*lpString != '\0') {
      SetWindowTextA(pHVar6,lpString);
      return local_4c4;
    }
  }
  LoadStringA(local_4d0,uID,(LPSTR)local_200,0x200);
  iVar7 = lstrlenA((LPCSTR)local_200);
  if (iVar7 == 0) {
    return local_4c4;
  }
  if (local_4dc == 0xffffffff) {
    lpString_00 = local_200;
  }
  else {
    FUN_2bf73043(DAT_2bf79bbc,local_4dc);
    lstrcpyA((LPSTR)local_4c0,(LPCSTR)*DAT_2bf79bbc);
    if (local_4d8 == 0xffffffff) {
      wsprintfA((LPSTR)local_400,(LPCSTR)local_200,local_4c0,local_4c0);
      lpString_00 = local_400;
    }
    else {
      FUN_2bf73043(DAT_2bf79bbc,local_4d8);
      lstrcpyA(local_480,(LPCSTR)*DAT_2bf79bbc);
      iVar7 = lstrlenA(local_480);
      if (iVar7 == 0) {
        return local_4c4;
      }
      if (local_4d4 == 0xffffffff) {
        wsprintfA((LPSTR)local_400,(LPCSTR)local_200,local_4c0,local_480);
        lpString_00 = local_400;
      }
      else {
        FUN_2bf73043(DAT_2bf79bbc,local_4d4);
        lstrcpyA(local_440,(LPCSTR)*DAT_2bf79bbc);
        iVar7 = lstrlenA(local_440);
        if (iVar7 == 0) {
          return local_4c4;
        }
        local_4d0 = local_4c0;
        local_4cc = local_480;
        local_4c8 = local_440;
        FormatMessageA(0x2400,local_200,0,0,(LPSTR)local_400,0x200,(va_list *)&local_4d0);
        lpString_00 = local_400;
      }
    }
  }
  SetWindowTextA(pHVar6,(LPCSTR)lpString_00);
  return local_4c4;
}



/* ==== FUN_2bf64ba0 @ 2bf64ba0 ==== 
 * signature: undefined __cdecl FUN_2bf64ba0(int * param_1, int param_2, HWND param_3, int param_4)
 * body: 2bf64ba0-2bf64e34
 */

void __cdecl FUN_2bf64ba0(int *param_1,int param_2,HWND param_3,int param_4)

{
  HWND pHVar1;
  HWND pHVar2;
  uint uVar3;
  int bEnable;
  int bEnable_00;
  
  pHVar1 = GetDlgItem(param_3,0x3021);
  if (param_4 == 9) {
    pHVar2 = GetDlgItem(param_3,0x302a);
    ShowWindow(pHVar2,0);
    EnableWindow(pHVar1,1);
    ShowWindow(pHVar1,1);
    SetFocus(pHVar1);
    FUN_2bf64e50(param_3,pHVar1);
  }
  else {
    pHVar2 = GetDlgItem(param_3,0x302a);
    ShowWindow(pHVar2,1);
    EnableWindow(pHVar1,0);
    ShowWindow(pHVar1,0);
  }
  FUN_2bf64ee0(param_1,param_3,0x301a,param_2);
  uVar3 = (uint)(param_4 == 0);
  pHVar1 = GetDlgItem(param_3,0x3005);
  if (uVar3 == 0) {
    InvalidateRect(pHVar1,(RECT *)0x0,1);
  }
  EnableWindow(pHVar1,uVar3);
  pHVar1 = GetDlgItem(param_3,0x301a);
  EnableWindow(pHVar1,uVar3);
  uVar3 = (uint)(param_4 == 1);
  pHVar1 = GetDlgItem(param_3,0x3014);
  if (uVar3 == 0) {
    InvalidateRect(pHVar1,(RECT *)0x0,1);
  }
  EnableWindow(pHVar1,uVar3);
  pHVar1 = GetDlgItem(param_3,0x301b);
  EnableWindow(pHVar1,uVar3);
  uVar3 = (uint)(param_4 == 6);
  pHVar1 = GetDlgItem(param_3,0x302e);
  if (uVar3 == 0) {
    InvalidateRect(pHVar1,(RECT *)0x0,1);
  }
  EnableWindow(pHVar1,uVar3);
  pHVar1 = GetDlgItem(param_3,0x302f);
  EnableWindow(pHVar1,uVar3);
  uVar3 = (uint)(param_4 == 7);
  pHVar1 = GetDlgItem(param_3,0x303b);
  if (pHVar1 != (HWND)0x0) {
    if (uVar3 == 0) {
      InvalidateRect(pHVar1,(RECT *)0x0,1);
    }
    EnableWindow(pHVar1,uVar3);
    pHVar1 = GetDlgItem(param_3,0x303c);
    EnableWindow(pHVar1,uVar3);
  }
  uVar3 = (uint)(param_4 == 8);
  pHVar1 = GetDlgItem(param_3,0x303d);
  if (pHVar1 != (HWND)0x0) {
    if (uVar3 == 0) {
      InvalidateRect(pHVar1,(RECT *)0x0,1);
    }
    EnableWindow(pHVar1,uVar3);
    pHVar2 = GetDlgItem(param_3,0x303e);
    EnableWindow(pHVar2,uVar3);
  }
  bEnable = 0;
  if ((1 < param_4) && (param_4 < 6)) {
    bEnable = 1;
  }
  bEnable_00 = bEnable;
  pHVar2 = GetDlgItem(param_3,0x301c);
  EnableWindow(pHVar2,bEnable_00);
  pHVar2 = GetDlgItem(param_3,0x3028);
  EnableWindow(pHVar2,bEnable);
  if (bEnable == 0) {
    ShowWindow(pHVar2,0);
    UpdateWindow(pHVar2);
    pHVar1 = (HWND)0x6b;
  }
  else {
    ShowWindow(pHVar2,1);
    SetFocus(pHVar2);
    FUN_2bf64e50(param_3,pHVar2);
    switch(param_4) {
    case 2:
      pHVar1 = (HWND)0x67;
      break;
    case 3:
      pHVar1 = (HWND)0x6a;
      break;
    case 4:
      pHVar1 = (HWND)0x68;
      break;
    case 5:
      pHVar1 = (HWND)0x69;
    }
  }
  FUN_2bf66520(param_3,(uint)pHVar1,0x3015);
  return;
}



/* ==== FUN_2bf64e50 @ 2bf64e50 ==== 
 * signature: undefined __cdecl FUN_2bf64e50(HWND param_1, HWND param_2)
 * body: 2bf64e50-2bf64eda
 */

void __cdecl FUN_2bf64e50(HWND param_1,HWND param_2)

{
  HWND hWnd;
  uint uVar1;
  int *piVar2;
  int local_14 [5];
  
  local_14[0] = 0x3029;
  local_14[1] = 0x302a;
  local_14[2] = 0x3028;
  local_14[3] = 0x3021;
  local_14[4] = 0x3004;
  piVar2 = local_14;
  do {
    hWnd = GetDlgItem(param_1,*piVar2);
    uVar1 = GetWindowLongA(hWnd,-0x10);
    if ((uVar1 & 1) != 0) {
      SetWindowLongA(hWnd,-0x10,uVar1 & 0xfffffffe);
    }
    piVar2 = piVar2 + 1;
  } while (piVar2 < &stack0x00000000);
  uVar1 = GetWindowLongA(param_2,-0x10);
  SetWindowLongA(param_2,-0x10,uVar1 & 0xfffffffe | 1);
  return;
}



/* ==== FUN_2bf64ee0 @ 2bf64ee0 ==== 
 * signature: undefined __cdecl FUN_2bf64ee0(int * param_1, HWND param_2, int param_3, int param_4)
 * body: 2bf64ee0-2bf65214
 */

void __cdecl FUN_2bf64ee0(int *param_1,HWND param_2,int param_3,int param_4)

{
  LPCSTR pCVar1;
  int iVar2;
  HWND hWnd;
  CHAR local_100 [256];
  
  iVar2 = FUN_2bf66bf0();
  if (iVar2 == 0) {
    __assert(s_hinst_2bf79ad4,s____joycal_cpp_2bf79b04,DAT_2bf79adc + 7);
  }
  if ((*(uint *)(param_4 + 8) & 4) == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = *(int *)(param_4 + 0x68) + -0xc;
    if (iVar2 < 0) {
      iVar2 = -1;
    }
    else if (*(int *)(*param_1 + 8) <= iVar2) {
      iVar2 = -1;
    }
  }
  switch(param_3) {
  case 0x301a:
    if ((iVar2 == -1) ||
       (pCVar1 = *(LPCSTR *)(*(int *)(*param_1 + 4) + 0xc + iVar2 * 0x78), *pCVar1 == '\0')) {
      FUN_2bf73043(DAT_2bf79bbc,0x1946);
      lstrcpyA(local_100,(LPCSTR)*DAT_2bf79bbc);
      iVar2 = lstrlenA(local_100);
      if (iVar2 == 0) {
        return;
      }
    }
    else {
      lstrcpyA(local_100,pCVar1);
    }
    break;
  case 0x301b:
    if ((iVar2 == -1) ||
       (pCVar1 = *(LPCSTR *)(*(int *)(*param_1 + 4) + 0x10 + iVar2 * 0x78), *pCVar1 == '\0')) {
      FUN_2bf73043(DAT_2bf79bbc,0x193c);
      lstrcpyA(local_100,(LPCSTR)*DAT_2bf79bbc);
      iVar2 = lstrlenA(local_100);
      if (iVar2 == 0) {
        return;
      }
    }
    else {
      lstrcpyA(local_100,pCVar1);
    }
    break;
  case 0x301c:
    if ((iVar2 == -1) ||
       (pCVar1 = *(LPCSTR *)(*(int *)(*param_1 + 4) + 0x20 + iVar2 * 0x78), *pCVar1 == '\0')) {
      FUN_2bf73043(DAT_2bf79bbc,0x1932);
      lstrcpyA(local_100,(LPCSTR)*DAT_2bf79bbc);
      iVar2 = lstrlenA(local_100);
      if (iVar2 == 0) {
        return;
      }
    }
    else {
      lstrcpyA(local_100,pCVar1);
    }
    break;
  case 0x302f:
    if ((iVar2 == -1) ||
       (pCVar1 = *(LPCSTR *)(*(int *)(*param_1 + 4) + 0x14 + iVar2 * 0x78), *pCVar1 == '\0')) {
      FUN_2bf73043(DAT_2bf79bbc,0x1950);
      lstrcpyA(local_100,(LPCSTR)*DAT_2bf79bbc);
      iVar2 = lstrlenA(local_100);
      if (iVar2 == 0) {
        return;
      }
    }
    else {
      lstrcpyA(local_100,pCVar1);
    }
    break;
  case 0x303c:
    if ((iVar2 == -1) ||
       (pCVar1 = *(LPCSTR *)(*(int *)(*param_1 + 4) + 0x18 + iVar2 * 0x78), *pCVar1 == '\0')) {
      FUN_2bf73043(DAT_2bf79bbc,0x1928);
      lstrcpyA(local_100,(LPCSTR)*DAT_2bf79bbc);
      iVar2 = lstrlenA(local_100);
      if (iVar2 == 0) {
        return;
      }
    }
    else {
      lstrcpyA(local_100,pCVar1);
    }
    break;
  case 0x303e:
    if ((iVar2 == -1) ||
       (pCVar1 = *(LPCSTR *)(*(int *)(*param_1 + 4) + 0x1c + iVar2 * 0x78), *pCVar1 == '\0')) {
      FUN_2bf73043(DAT_2bf79bbc,0x191e);
      lstrcpyA(local_100,(LPCSTR)*DAT_2bf79bbc);
      iVar2 = lstrlenA(local_100);
      if (iVar2 == 0) {
        return;
      }
    }
    else {
      lstrcpyA(local_100,pCVar1);
    }
  }
  hWnd = GetDlgItem(param_2,param_3);
  if (hWnd != (HWND)0x0) {
    SetWindowTextA(hWnd,local_100);
  }
  return;
}



/* ==== FUN_2bf65260 @ 2bf65260 ==== 
 * signature: int __cdecl FUN_2bf65260(uint * param_1, int param_2)
 * body: 2bf65260-2bf652b1
 */

int __cdecl FUN_2bf65260(uint *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if ((uVar1 & 0x10) != 0) {
    return (-(uint)(param_2 == 0) & 0xffffff88) + 0x18f6;
  }
  if ((uVar1 & 0x40) != 0) {
    return (-(uint)(param_2 == 0) & 0xffffff88) + 0x1900;
  }
  if ((uVar1 & 0x20) != 0) {
    return (-(uint)(param_2 == 0) & 0xffffff88) + 0x190a;
  }
  return (-(uint)(param_2 == 0) & 0xfffffff6) + 0x178e;
}



/* ==== FUN_2bf652c0 @ 2bf652c0 ==== 
 * signature: undefined __cdecl FUN_2bf652c0(int * param_1, HWND param_2)
 * body: 2bf652c0-2bf6553a
 */

void __cdecl FUN_2bf652c0(int *param_1,HWND param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  HWND pHVar5;
  BOOL local_4;
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79aec + 1);
  }
  if (param_2 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joycal_cpp_2bf79b04,DAT_2bf79aec + 2);
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    __assert(&DAT_2bf79814,s____joycal_cpp_2bf79b04,DAT_2bf79aec + 9);
  }
  local_4 = 1;
  puVar1 = (uint *)(iVar2 + 4);
  if (puVar1 == (uint *)0x0) {
    __assert(&DAT_2bf798bc,s____joycal_cpp_2bf79b04,DAT_2bf79aec + 0xc);
  }
  iVar3 = param_1[1];
  if (iVar3 == 0xf) {
    pHVar5 = GetDlgItem(param_2,0x3029);
    SetFocus(pHVar5);
    uVar4 = *puVar1;
    if ((uVar4 & 2) != 0) {
      param_1[1] = 10;
      FUN_2bf65540(iVar2,puVar1);
      goto LAB_2bf65516;
    }
    if ((uVar4 & 0x1000000) != 0) {
      param_1[1] = 8;
      goto LAB_2bf65516;
    }
    if ((uVar4 & 0x800000) != 0) {
      param_1[1] = 6;
      goto LAB_2bf65516;
    }
    if (((uVar4 & 0x80000) != 0) || ((*(uint *)(iVar2 + 0xc) & 1) != 0)) {
      param_1[1] = 4;
      goto LAB_2bf65516;
    }
    if ((uVar4 & 1) != 0) {
      param_1[1] = 2;
      goto LAB_2bf65516;
    }
    goto LAB_2bf654f4;
  }
  if (0xb < iVar3) {
    param_1[1] = 10;
    FUN_2bf65540(iVar2,puVar1);
    goto LAB_2bf65516;
  }
  if (iVar3 == 0xb) {
    pHVar5 = GetDlgItem(param_2,0x3029);
    SetFocus(pHVar5);
    uVar4 = *puVar1;
    if ((uVar4 & 0x1000000) != 0) {
      param_1[1] = 8;
      goto LAB_2bf65516;
    }
    if ((uVar4 & 0x800000) != 0) {
      param_1[1] = 6;
      goto LAB_2bf65516;
    }
    if (((uVar4 & 0x80000) != 0) || ((*(uint *)(iVar2 + 0xc) & 1) != 0)) {
      param_1[1] = 4;
      goto LAB_2bf65516;
    }
    if ((uVar4 & 1) != 0) {
      param_1[1] = 2;
      goto LAB_2bf65516;
    }
LAB_2bf654f4:
    pHVar5 = GetDlgItem(param_2,0x302a);
    SetFocus(pHVar5);
  }
  else {
    if (iVar3 == 9) {
      uVar4 = *puVar1;
      if ((uVar4 & 0x800000) != 0) {
        param_1[1] = 6;
        goto LAB_2bf65516;
      }
      if (((uVar4 & 0x80000) != 0) || ((*(uint *)(iVar2 + 0xc) & 1) != 0)) {
        param_1[1] = 4;
        goto LAB_2bf65516;
      }
      if ((uVar4 & 1) != 0) {
        param_1[1] = 2;
        goto LAB_2bf65516;
      }
      goto LAB_2bf654f4;
    }
    if (iVar3 != 7) {
      if ((iVar3 == 5) && ((*puVar1 & 1) != 0)) {
        param_1[1] = 2;
        goto LAB_2bf65516;
      }
      goto LAB_2bf654f4;
    }
    if (((*puVar1 & 0x80000) != 0) || ((*(uint *)(iVar2 + 0xc) & 1) != 0)) {
      param_1[1] = 4;
      goto LAB_2bf65516;
    }
    if ((*puVar1 & 1) != 0) {
      param_1[1] = 2;
      goto LAB_2bf65516;
    }
  }
  param_1[1] = -1;
  local_4 = 0;
LAB_2bf65516:
  FUN_2bf665e0((int)(param_1 + 5),0);
  FUN_2bf64380(param_1,param_2,local_4);
  return;
}



/* ==== FUN_2bf65540 @ 2bf65540 ==== 
 * signature: undefined __cdecl FUN_2bf65540(int param_1, uint * param_2)
 * body: 2bf65540-2bf655b7
 */

void __cdecl FUN_2bf65540(int param_1,uint *param_2)

{
  uint uVar1;
  
  if (param_1 == 0) {
    __assert(&DAT_2bf79814,s____joycal_cpp_2bf79b04,DAT_2bf79ae8 + 1);
  }
  if (param_2 == (uint *)0x0) {
    __assert(&DAT_2bf798bc,s____joycal_cpp_2bf79b04,DAT_2bf79ae8 + 2);
  }
  if (param_2[0x1a] == 1) {
    uVar1 = *param_2;
    *param_2 = uVar1 & 0xfffffff3;
    if (*(int *)(param_1 + 300) != 0) {
      *param_2 = uVar1 & 0xfffffff3 | 8;
    }
    if (*(int *)(param_1 + 0x130) != 0) {
      *param_2 = *param_2 | 4;
    }
  }
  return;
}



/* ==== FUN_2bf655c0 @ 2bf655c0 ==== 
 * signature: undefined4 __cdecl FUN_2bf655c0(undefined4 * param_1, HWND param_2, int param_3)
 * body: 2bf655c0-2bf658db
 */

undefined4 __cdecl FUN_2bf655c0(undefined4 *param_1,HWND param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79af0 + 1);
  }
  if (param_2 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joycal_cpp_2bf79b04,DAT_2bf79af0 + 2);
  }
  if (param_3 == 0) {
    __assert(&DAT_2bf79ad0,s____joycal_cpp_2bf79b04,DAT_2bf79af0 + 3);
  }
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycal_cpp_2bf79b04,DAT_2bf79af0 + 9);
  }
  switch(param_1[1]) {
  case 0:
  case 2:
    if (param_1[0x1f] == 0) {
      piVar1[0x40] = *(int *)(param_3 + 0xc) * 2;
      param_1[0x1f] = *(undefined4 *)(param_3 + 0xc);
    }
    if (param_1[0x1e] == 0) {
      piVar1[0x3f] = *(int *)(param_3 + 8) * 2;
      param_1[0x1e] = *(undefined4 *)(param_3 + 8);
    }
    uVar4 = 1;
    piVar1[0x39] = 0;
    piVar1[0x3a] = 0;
    break;
  case 1:
    if ((uint)param_1[0x18] < *(uint *)(param_3 + 8)) {
      param_1[0x18] = *(uint *)(param_3 + 8);
    }
    if (*(uint *)(param_3 + 8) < (uint)param_1[0x12]) {
      param_1[0x12] = *(uint *)(param_3 + 8);
    }
    if ((uint)param_1[0x19] < *(uint *)(param_3 + 0xc)) {
      param_1[0x19] = *(uint *)(param_3 + 0xc);
    }
    if (*(uint *)(param_3 + 0xc) < (uint)param_1[0x13]) {
      param_1[0x13] = *(uint *)(param_3 + 0xc);
    }
    uVar4 = 1;
    break;
  case 3:
    if ((uint)param_1[0x1a] < *(uint *)(param_3 + 0x10)) {
      param_1[0x1a] = *(uint *)(param_3 + 0x10);
    }
    if (*(uint *)(param_3 + 0x10) < (uint)param_1[0x14]) {
      param_1[0x14] = *(uint *)(param_3 + 0x10);
    }
    uVar4 = 4;
    *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) * 100;
    break;
  default:
    goto switchD_2bf65660_caseD_4;
  case 5:
    if ((uint)param_1[0x1b] < *(uint *)(param_3 + 0x14)) {
      param_1[0x1b] = *(uint *)(param_3 + 0x14);
    }
    if (*(uint *)(param_3 + 0x14) < (uint)param_1[0x15]) {
      param_1[0x15] = *(uint *)(param_3 + 0x14);
    }
    uVar4 = 2;
    *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) * 100;
    break;
  case 7:
    if ((uint)param_1[0x1c] < *(uint *)(param_3 + 0x18)) {
      param_1[0x1c] = *(uint *)(param_3 + 0x18);
    }
    if (*(uint *)(param_3 + 0x18) < (uint)param_1[0x16]) {
      param_1[0x16] = *(uint *)(param_3 + 0x18);
    }
    uVar4 = 8;
    *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) * 100;
    break;
  case 9:
    if ((uint)param_1[0x1d] < *(uint *)(param_3 + 0x1c)) {
      param_1[0x1d] = *(uint *)(param_3 + 0x1c);
    }
    if (*(uint *)(param_3 + 0x1c) < (uint)param_1[0x17]) {
      param_1[0x17] = *(uint *)(param_3 + 0x1c);
    }
    uVar4 = 0x10;
    *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) * 100;
  }
  FUN_2bf66630(piVar1,param_2,param_3,(int)(param_1 + 5),uVar4);
switchD_2bf65660_caseD_4:
  uVar4 = *(uint *)(param_3 + 0x20);
  if ((param_1[0xd] == uVar4) ||
     ((((char)uVar4 == '\0' && ((char)(uVar4 >> 8) == '\0')) && ((uVar4 & 0xffff0000) == 0)))) {
    param_1[0xd] = uVar4;
    return 1;
  }
  if (piVar1 == (int *)0xfffffffc) {
    __assert(&DAT_2bf798bc,s____joycal_cpp_2bf79b04,DAT_2bf79af0 + 0x80);
  }
  switch(param_1[1]) {
  case 0:
    param_1[0x1e] = *(undefined4 *)(param_3 + 8);
    param_1[0x1f] = *(undefined4 *)(param_3 + 0xc);
  default:
    goto switchD_2bf65800_caseD_1;
  case 2:
    uVar3 = *(int *)(param_3 + 8) + param_1[0x1e];
    param_1[0x1e] = uVar3;
    uVar4 = *(int *)(param_3 + 0xc) + param_1[0x1f];
    param_1[0x1e] = uVar3 >> 1;
    param_1[0x1f] = uVar4;
    param_1[0x1f] = uVar4 >> 1;
    piVar1[4] = param_1[0x12];
    piVar1[5] = param_1[0x13];
    piVar1[10] = param_1[0x18];
    piVar1[0xb] = param_1[0x19];
    piVar1[0x10] = param_1[0x1e];
    piVar1[0x11] = param_1[0x1f];
    piVar1[0x1a] = piVar1[0x1a] | 1;
    goto switchD_2bf65800_caseD_1;
  case 3:
    piVar1[6] = param_1[0x14];
    piVar1[0xc] = param_1[0x1a];
    uVar4 = piVar1[0x1a] | 2;
    break;
  case 5:
    piVar1[7] = param_1[0x15];
    piVar1[0xd] = param_1[0x1b];
    uVar4 = piVar1[0x1a] | 4;
    break;
  case 7:
    piVar1[8] = param_1[0x16];
    piVar1[0xe] = param_1[0x1c];
    uVar4 = piVar1[0x1a] | 8;
    break;
  case 9:
    piVar1[9] = param_1[0x17];
    piVar1[0xf] = param_1[0x1d];
    uVar4 = piVar1[0x1a] | 0x10;
  }
  piVar1[0x1a] = uVar4;
switchD_2bf65800_caseD_1:
  param_1[0xd] = *(undefined4 *)(param_3 + 0x20);
  uVar2 = FUN_2bf64380(param_1,param_2,1);
  return uVar2;
}



/* ==== FUN_2bf65930 @ 2bf65930 ==== 
 * signature: bool __cdecl FUN_2bf65930(HWND param_1, int * param_2)
 * body: 2bf65930-2bf65b54
 */

bool __cdecl FUN_2bf65930(HWND param_1,int *param_2)

{
  uint *puVar1;
  undefined4 *dwNewLong;
  LPCSTR pCVar2;
  LPSTR lpString;
  HINSTANCE hInstance;
  HWND hWnd;
  UINT_PTR UVar3;
  UINT uID;
  LPCSTR lpBuffer;
  int iVar4;
  
  dwNewLong = (undefined4 *)FUN_2bf61030(0xa8);
  if (dwNewLong == (undefined4 *)0x0) {
    return false;
  }
  SetWindowLongA(param_1,8,(LONG)dwNewLong);
  if (dwNewLong == (undefined4 *)0x0) {
    __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79af4 + 0xe);
  }
  if (param_2 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycal_cpp_2bf79b04,DAT_2bf79af4 + 0x11);
  }
  *dwNewLong = param_2;
  pCVar2 = (LPCSTR)FUN_2bf73004(0xff);
  lpString = (LPSTR)FUN_2bf73004(0xff);
  iVar4 = 0xff;
  uID = 0x1806;
  lpBuffer = pCVar2;
  hInstance = (HINSTANCE)FUN_2bf66bf0();
  LoadStringA(hInstance,uID,lpBuffer,iVar4);
  wsprintfA(lpString,pCVar2,param_2[0x4e] + 1);
  SetWindowTextA(param_1,lpString);
  if (pCVar2 != (LPCSTR)0x0) {
    FUN_2bf73036(pCVar2);
  }
  if (lpString != (LPSTR)0x0) {
    FUN_2bf73036(lpString);
  }
  puVar1 = (uint *)(param_2 + 1);
  dwNewLong[1] = 0xffffffff;
  FUN_2bf66110(param_2,param_1,0);
  if (puVar1 == (uint *)0x0) {
    __assert(&DAT_2bf798bc,s____joycal_cpp_2bf79b04,DAT_2bf79af4 + 0x35);
  }
  dwNewLong[0x28] = 2;
  if ((*puVar1 & 1) != 0) {
    dwNewLong[0x28] = 3;
  }
  if (((*puVar1 & 0x80000) != 0) || ((param_2[3] & 1U) != 0)) {
    dwNewLong[0x28] = dwNewLong[0x28] + 1;
  }
  if (((*puVar1 & 2) != 0) && ((*puVar1 & 8) != 0)) {
    dwNewLong[0x28] = dwNewLong[0x28] + 1;
  }
  if ((*puVar1 & 0x800000) != 0) {
    dwNewLong[0x28] = dwNewLong[0x28] + 1;
  }
  if ((*puVar1 & 0x1000000) != 0) {
    dwNewLong[0x28] = dwNewLong[0x28] + 1;
  }
  FUN_2bf662e0(puVar1,param_1);
  hWnd = GetDlgItem(param_1,0x301c);
  ShowWindow(hWnd,(int)(*puVar1 << 0x1e) >> 0x1f & 5);
  if ((((*puVar1 & 2) != 0) && (param_2[0x4d] == 4)) && (dwNewLong[0x28] == 4)) {
    *puVar1 = *puVar1 | 4;
  }
  dwNewLong[0x29] = 0;
  UVar3 = SetTimer(param_1,1,0x19,(TIMERPROC)0x0);
  dwNewLong[2] = UVar3;
  dwNewLong[3] = 1;
  if (dwNewLong[2] == 0) {
    return false;
  }
  iVar4 = FUN_2bf64380(dwNewLong,param_1,0);
  return (bool)('\x01' - (iVar4 == 0));
}



/* ==== FUN_2bf65b60 @ 2bf65b60 ==== 
 * signature: undefined __cdecl FUN_2bf65b60(int param_1, uint * param_2, uint * param_3)
 * body: 2bf65b60-2bf65bf7
 */

void __cdecl FUN_2bf65b60(int param_1,uint *param_2,uint *param_3)

{
  if ((*param_2 & 8) == 0) {
    if ((*param_2 & 0xc) == 0) {
      switch(*(undefined4 *)(param_1 + 0xa0)) {
      case 2:
        *param_3 = *param_3 | 0x40000;
        return;
      case 3:
        *param_3 = *param_3 | 0x80000;
        return;
      case 4:
        *param_3 = *param_3 | 0x400000;
        return;
      case 5:
        *param_3 = *param_3 | 0x800000;
      }
    }
  }
  else {
    switch(*(undefined4 *)(param_1 + 0xa0)) {
    case 3:
      *param_3 = *param_3 | 0x40000;
      return;
    case 4:
      *param_3 = *param_3 | 0x80000;
      return;
    case 5:
      *param_3 = *param_3 | 0x400000;
      return;
    case 6:
      *param_3 = *param_3 | 0x800000;
      return;
    }
  }
  return;
}



/* ==== FUN_2bf65c20 @ 2bf65c20 ==== 
 * signature: uint __cdecl FUN_2bf65c20(undefined4 * param_1, HWND param_2)
 * body: 2bf65c20-2bf65f7b
 */

uint __cdecl FUN_2bf65c20(undefined4 *param_1,HWND param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  MMRESULT MVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  joyinfoex_tag local_38;
  int local_4;
  
  if (param_1 == (undefined4 *)0x0) {
    __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79af8 + 1);
  }
  if (param_2 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joycal_cpp_2bf79b04,DAT_2bf79af8 + 2);
  }
  piVar2 = (int *)*param_1;
  if (piVar2 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycal_cpp_2bf79b04,DAT_2bf79af8 + 0xf);
  }
  iVar7 = param_1[1];
  if ((((iVar7 != 0xb) && (iVar7 != 0xd)) && (iVar7 != 0xe)) && (iVar7 != 0xc)) {
    return 0;
  }
  puVar1 = (uint *)(piVar2 + 1);
  if (puVar1 == (uint *)0x0) {
    __assert(&DAT_2bf798bc,s____joycal_cpp_2bf79b04,DAT_2bf79af8 + 0x18);
  }
  local_4 = 0;
  local_38.dwSize = 0x34;
  local_38.dwFlags = 0x1bf;
  if ((*puVar1 & 2) != 0) {
    FUN_2bf65b60((int)param_1,puVar1,&local_38.dwFlags);
  }
  MVar6 = joyGetPosEx(piVar2[0x4e],&local_38);
  if (MVar6 != 0) {
    if (((*puVar1 & 8) != 0) || ((local_38.dwFlags & 0xcc0000) == 0)) {
      iVar7 = FUN_2bf66400(param_2);
      return (uint)(iVar7 != 0);
    }
    local_38.dwFlags = local_38.dwFlags & 0xff33ffff;
    MVar6 = joyGetPosEx(piVar2[0x4e],&local_38);
    if (MVar6 != 0) {
      iVar7 = FUN_2bf66400(param_2);
      return (uint)(iVar7 != 0);
    }
    local_4 = 1;
  }
  bVar5 = false;
  bVar4 = false;
  uVar8 = *puVar1;
  if ((uVar8 & 8) == 0) {
    if ((uVar8 & 4) != 0) {
      bVar4 = true;
    }
  }
  else {
    bVar5 = true;
  }
  if (!bVar4) {
    if (!bVar5) {
      if ((local_4 == 0) &&
         (((((local_38.dwButtons == 0 || (local_38.dwButtons == 1)) ||
            ((local_38.dwButtons == 2 ||
             (((((local_38.dwButtons == 4 || (local_38.dwButtons == 8)) ||
                (local_38.dwButtons == 0x10)) ||
               ((local_38.dwButtons == 0x20 || (local_38.dwButtons == 0x40)))) ||
              (local_38.dwButtons == 0x80)))))) ||
           ((((local_38.dwButtons == 0x100 || (local_38.dwButtons == 0x200)) ||
             ((local_38.dwButtons == 0x400 ||
              (((local_38.dwButtons == 0x800 || (local_38.dwButtons == 0x1000)) ||
               (local_38.dwButtons == 0x2000)))))) ||
            (((local_38.dwButtons == 0x4000 || (local_38.dwButtons == 0x8000)) ||
             ((local_38.dwButtons == 0x10000 ||
              ((local_38.dwButtons == 0x20000 || (local_38.dwButtons == 0x40000)))))))))) ||
          (((local_38.dwButtons == 0x80000 ||
            ((((local_38.dwButtons == 0x100000 || (local_38.dwButtons == 0x200000)) ||
              (local_38.dwButtons == 0x400000)) ||
             ((local_38.dwButtons == 0x800000 || (local_38.dwButtons == 0x1000000)))))) ||
           ((((local_38.dwButtons == 0x2000000 ||
              ((local_38.dwButtons == 0x4000000 || (local_38.dwButtons == 0x8000000)))) ||
             (local_38.dwButtons == 0x10000000)) ||
            (((local_38.dwButtons == 0x20000000 || (local_38.dwButtons == 0x40000000)) ||
             (local_38.dwButtons == 0x80000000)))))))))) {
        uVar8 = uVar8 | 8;
      }
      else {
        bVar4 = true;
        uVar8 = uVar8 | 4;
      }
      *puVar1 = uVar8;
      FUN_2bf611e0(piVar2);
      FUN_2bf61050((int)piVar2);
    }
    if ((!bVar4) && (local_38.dwButtons = local_38.dwZpos, (*puVar1 & 1) != 0)) {
      local_38.dwButtons = local_38.dwRpos;
    }
  }
  switch(param_1[1]) {
  case 0xb:
    param_1[0x24] = local_38.dwButtons;
    break;
  case 0xc:
    param_1[0x27] = local_38.dwButtons;
    break;
  case 0xd:
    param_1[0x25] = local_38.dwButtons;
    break;
  case 0xe:
    piVar10 = param_1 + 0x24;
    piVar9 = piVar2 + 0x16;
    param_1[0x26] = local_38.dwButtons;
    iVar7 = 4;
    do {
      iVar3 = *piVar10;
      piVar10 = piVar10 + 1;
      *piVar9 = iVar3;
      piVar9 = piVar9 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    piVar2[0x1a] = piVar2[0x1a] | 0x20;
    param_1[0x29] = 1;
  }
  uVar8 = FUN_2bf64380(param_1,param_2,1);
  return uVar8;
}



/* ==== FUN_2bf65f90 @ 2bf65f90 ==== 
 * signature: undefined __cdecl FUN_2bf65f90(int * param_1, HWND param_2)
 * body: 2bf65f90-2bf6607b
 */

void __cdecl FUN_2bf65f90(int *param_1,HWND param_2)

{
  uint uVar1;
  LPCSTR lpTemplateName;
  HINSTANCE hInstance;
  INT_PTR IVar2;
  HWND pHVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  UINT Msg;
  code *lpDialogFunc;
  int *dwInitParam;
  LPARAM lParam;
  uint local_70 [28];
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycal_cpp_2bf79b04,DAT_2bf79b00 + 1);
  }
  puVar7 = (uint *)(param_1 + 1);
  puVar5 = puVar7;
  puVar6 = local_70;
  for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  if (param_1[0x1b] == 1) {
    uVar1 = *puVar7;
    param_1[0x4b] = uVar1 & 8;
    param_1[0x4c] = uVar1 & 4;
    *puVar7 = uVar1 & 0xfffffff3;
  }
  FUN_2bf611e0(param_1);
  FUN_2bf61050((int)param_1);
  lpDialogFunc = FUN_2bf63e70;
  lpTemplateName = (LPCSTR)((-(uint)((*puVar7 & 0x1800000) == 0) & 0x65) + 0x1005);
  pHVar3 = param_2;
  dwInitParam = param_1;
  hInstance = (HINSTANCE)FUN_2bf66bf0();
  IVar2 = DialogBoxParamA(hInstance,lpTemplateName,pHVar3,lpDialogFunc,(LPARAM)dwInitParam);
  if (IVar2 == 0) {
    puVar5 = local_70;
    for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
  }
  else {
    lParam = 0;
    Msg = 0x468;
    pHVar3 = GetParent(param_2);
    SendMessageA(pHVar3,Msg,(WPARAM)param_2,lParam);
  }
  FUN_2bf611e0(param_1);
  FUN_2bf61050((int)param_1);
  return;
}



/* ==== FUN_2bf66080 @ 2bf66080 ==== 
 * signature: undefined __cdecl FUN_2bf66080(HWND param_1)
 * body: 2bf66080-2bf660cb
 */

void __cdecl FUN_2bf66080(HWND param_1)

{
  LPSTR lpszHelp;
  short local_2;
  
  local_2 = 0x20;
  lpszHelp = (LPSTR)FUN_2bf73004(0x20);
  FUN_2bf635b0(lpszHelp,&local_2);
  WinHelpA(param_1,lpszHelp,10,0x2bf762b0);
  if (lpszHelp != (LPSTR)0x0) {
    FUN_2bf73036(lpszHelp);
  }
  return;
}



/* ==== FUN_2bf660d0 @ 2bf660d0 ==== 
 * signature: int __cdecl FUN_2bf660d0(int param_1, int param_2, uint param_3)
 * body: 2bf660d0-2bf660eb
 */

int __cdecl FUN_2bf660d0(int param_1,int param_2,uint param_3)

{
  if (param_3 == 0) {
    param_3 = 1;
  }
  return (uint)(param_2 * param_1) / param_3 + 5;
}



/* ==== FUN_2bf660f0 @ 2bf660f0 ==== 
 * signature: int __cdecl FUN_2bf660f0(int param_1, int param_2, uint param_3)
 * body: 2bf660f0-2bf6610b
 */

int __cdecl FUN_2bf660f0(int param_1,int param_2,uint param_3)

{
  if (param_3 == 0) {
    param_3 = 1;
  }
  return (uint)(param_2 * param_1) / param_3 + 5;
}



/* ==== FUN_2bf66110 @ 2bf66110 ==== 
 * signature: undefined __cdecl FUN_2bf66110(int * param_1, HWND param_2, int param_3)
 * body: 2bf66110-2bf66282
 */

void __cdecl FUN_2bf66110(int *param_1,HWND param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  HINSTANCE hInstance;
  int iVar3;
  LPCSTR lpString;
  CHAR local_200 [256];
  CHAR local_100 [256];
  
  iVar1 = *param_1;
  hInstance = (HINSTANCE)FUN_2bf66bf0();
  iVar3 = LoadStringA(hInstance,(-(uint)(param_3 == 0) & 0x1e) + 0x17e8,local_100,0x100);
  if (iVar3 == 0) {
    local_200[0] = '\0';
  }
  else {
    wsprintfA(local_200,local_100,param_1[0x4e] + 1);
  }
  lpString = local_200;
  if ((param_1[3] & 4U) != 0) {
    iVar3 = (param_1[0x1b] * 8 + -0x60) * 0xf;
    FUN_2bf66290(param_2,0x301a,*(LPCSTR *)(*(int *)(iVar1 + 4) + 0xc + iVar3));
    FUN_2bf66290(param_2,0x301b,*(LPCSTR *)(*(int *)(iVar1 + 4) + 0x10 + iVar3));
    FUN_2bf66290(param_2,0x302f,*(LPCSTR *)(*(int *)(iVar1 + 4) + 0x14 + iVar3));
    FUN_2bf66290(param_2,0x303c,*(LPCSTR *)(*(int *)(iVar1 + 4) + 0x18 + iVar3));
    FUN_2bf66290(param_2,0x303e,*(LPCSTR *)(*(int *)(iVar1 + 4) + 0x1c + iVar3));
    FUN_2bf66290(param_2,0x301c,*(LPCSTR *)(*(int *)(iVar1 + 4) + 0x20 + iVar3));
    if (param_3 == 0) {
      FUN_2bf66290(param_2,0x2007,*(LPCSTR *)(*(int *)(iVar1 + 4) + 0x38 + iVar3));
      pcVar2 = *(char **)(*(int *)(iVar1 + 4) + 0x3c + iVar3);
      if (*pcVar2 != '\0') {
        lpString = pcVar2;
      }
    }
    else {
      pcVar2 = *(char **)(*(int *)(iVar1 + 4) + 0x34 + iVar3);
      if (*pcVar2 != '\0') {
        lpString = pcVar2;
      }
    }
  }
  if (*lpString != '\0') {
    SetWindowTextA(param_2,lpString);
  }
  return;
}



/* ==== FUN_2bf66290 @ 2bf66290 ==== 
 * signature: undefined __cdecl FUN_2bf66290(HWND param_1, int param_2, LPCSTR param_3)
 * body: 2bf66290-2bf662da
 */

void __cdecl FUN_2bf66290(HWND param_1,int param_2,LPCSTR param_3)

{
  HWND hWnd;
  
  if (param_1 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joymisc_cpp_2bf79b34,DAT_2bf79b14 + 1);
  }
  if (*param_3 != '\0') {
    hWnd = GetDlgItem(param_1,param_2);
    if (hWnd != (HWND)0x0) {
      SetWindowTextA(hWnd,param_3);
    }
  }
  return;
}



/* ==== FUN_2bf662e0 @ 2bf662e0 ==== 
 * signature: undefined __cdecl FUN_2bf662e0(uint * param_1, HWND param_2)
 * body: 2bf662e0-2bf663f2
 */

void __cdecl FUN_2bf662e0(uint *param_1,HWND param_2)

{
  HWND pHVar1;
  uint uVar2;
  int nCmdShow;
  
  if (param_1 == (uint *)0x0) {
    __assert(&DAT_2bf798bc,s____joymisc_cpp_2bf79b34,DAT_2bf79b18 + 1);
  }
  uVar2 = (int)(*param_1 << 0x1f) >> 0x1f & 5;
  pHVar1 = GetDlgItem(param_2,0x3014);
  ShowWindow(pHVar1,uVar2);
  pHVar1 = GetDlgItem(param_2,0x301b);
  ShowWindow(pHVar1,uVar2);
  if (((*param_1 & 0x80000) != 0) || (nCmdShow = 0, (param_1[2] & 1) != 0)) {
    nCmdShow = 5;
  }
  pHVar1 = GetDlgItem(param_2,0x302e);
  ShowWindow(pHVar1,nCmdShow);
  pHVar1 = GetDlgItem(param_2,0x302f);
  ShowWindow(pHVar1,nCmdShow);
  uVar2 = *param_1;
  pHVar1 = GetDlgItem(param_2,0x3015);
  ShowWindow(pHVar1,(int)(uVar2 << 0x1e) >> 0x1f & 5);
  uVar2 = *param_1;
  pHVar1 = GetDlgItem(param_2,0x303b);
  uVar2 = (int)(uVar2 << 8) >> 0x1f & 5;
  if (pHVar1 != (HWND)0x0) {
    ShowWindow(pHVar1,uVar2);
    pHVar1 = GetDlgItem(param_2,0x303c);
    ShowWindow(pHVar1,uVar2);
  }
  uVar2 = *param_1;
  pHVar1 = GetDlgItem(param_2,0x303d);
  uVar2 = (int)(uVar2 << 7) >> 0x1f & 5;
  if (pHVar1 != (HWND)0x0) {
    ShowWindow(pHVar1,uVar2);
    pHVar1 = GetDlgItem(param_2,0x303e);
    ShowWindow(pHVar1,uVar2);
  }
  return;
}



/* ==== FUN_2bf66400 @ 2bf66400 ==== 
 * signature: undefined4 __cdecl FUN_2bf66400(HWND param_1)
 * body: 2bf66400-2bf66516
 */

undefined4 __cdecl FUN_2bf66400(HWND param_1)

{
  LONG LVar1;
  int iVar2;
  HWND hWnd;
  int iVar3;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  CHAR local_200 [256];
  CHAR local_100 [256];
  
  if (param_1 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joymisc_cpp_2bf79b34,DAT_2bf79b1c + 1);
  }
  LVar1 = GetWindowLongA(param_1,-6);
  if (LVar1 == 0) {
    __assert(s_hinst_2bf79ad4,s____joymisc_cpp_2bf79b34,DAT_2bf79b1c + 9);
  }
  iVar3 = 2;
  FUN_2bf73043(DAT_2bf79bbc,0x184c);
  lstrcpyA(local_200,(LPCSTR)*DAT_2bf79bbc);
  FUN_2bf73043(DAT_2bf79bbc,0x1810);
  lstrcpyA(local_100,(LPCSTR)*DAT_2bf79bbc);
  iVar2 = lstrlenA(local_200);
  if (iVar2 != 0) {
    iVar2 = lstrlenA(local_100);
    if (iVar2 != 0) {
      iVar3 = MessageBoxA(param_1,local_100,local_200,0x2015);
    }
  }
  if (iVar3 == 2) {
    lParam = 0;
    wParam = 2;
    Msg = 0x111;
    hWnd = GetParent(param_1);
    PostMessageA(hWnd,Msg,wParam,lParam);
    return 0;
  }
  return 1;
}



/* ==== FUN_2bf66520 @ 2bf66520 ==== 
 * signature: undefined __cdecl FUN_2bf66520(HWND param_1, uint param_2, int param_3)
 * body: 2bf66520-2bf665d5
 */

void __cdecl FUN_2bf66520(HWND param_1,uint param_2,int param_3)

{
  HINSTANCE hInstance;
  HICON pHVar1;
  HWND hWnd;
  
  if (param_1 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joymisc_cpp_2bf79b34,DAT_2bf79b20 + 2);
  }
  hInstance = (HINSTANCE)FUN_2bf66bf0();
  if (hInstance == (HINSTANCE)0x0) {
    __assert(s_hinst_2bf79ad4,s____joymisc_cpp_2bf79b34,DAT_2bf79b20 + 9);
  }
  pHVar1 = LoadIconA(hInstance,(LPCSTR)(param_2 & 0xffff));
  if (pHVar1 == (HICON)0x0) {
    __assert(s_hicon_2bf79b44,s____joymisc_cpp_2bf79b34,DAT_2bf79b20 + 0xc);
  }
  else {
    hWnd = GetDlgItem(param_1,param_3);
    pHVar1 = (HICON)SendMessageA(hWnd,0x170,(WPARAM)pHVar1,0);
    if (pHVar1 != (HICON)0x0) {
      DestroyIcon(pHVar1);
    }
  }
  return;
}



/* ==== FUN_2bf665e0 @ 2bf665e0 ==== 
 * signature: undefined __cdecl FUN_2bf665e0(int param_1, int param_2)
 * body: 2bf665e0-2bf66628
 */

void __cdecl FUN_2bf665e0(int param_1,int param_2)

{
  if (param_1 == 0) {
    __assert(&DAT_2bf79ad0,s____joymisc_cpp_2bf79b34,DAT_2bf79b24 + 1);
  }
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28) = 0xffff;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  }
  return;
}



/* ==== FUN_2bf66630 @ 2bf66630 ==== 
 * signature: undefined __cdecl FUN_2bf66630(int * param_1, HWND param_2, int param_3, int param_4, uint param_5)
 * body: 2bf66630-2bf668e0
 */

void __cdecl FUN_2bf66630(int *param_1,HWND param_2,int param_3,int param_4,uint param_5)

{
  HWND hWnd;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  tagRECT local_10;
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joymisc_cpp_2bf79b34,DAT_2bf79b30 + 6);
  }
  if (param_2 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joymisc_cpp_2bf79b34,DAT_2bf79b30 + 7);
  }
  if (param_3 == 0) {
    __assert(&DAT_2bf79ad0,s____joymisc_cpp_2bf79b34,DAT_2bf79b30 + 8);
  }
  if (param_4 == 0) {
    __assert(&DAT_2bf79b4c,s____joymisc_cpp_2bf79b34,DAT_2bf79b30 + 9);
  }
  if ((param_5 & 1) != 0) {
    uVar3 = param_1[0x3f];
    if ((uVar3 < *(uint *)(param_3 + 8)) || (uVar3 = param_1[0x39], *(uint *)(param_3 + 8) < uVar3))
    {
      *(uint *)(param_3 + 8) = uVar3;
    }
    uVar3 = param_1[0x40];
    if ((uVar3 < *(uint *)(param_3 + 0xc)) ||
       (uVar3 = param_1[0x3a], *(uint *)(param_3 + 0xc) < uVar3)) {
      *(uint *)(param_3 + 0xc) = uVar3;
    }
    hWnd = GetDlgItem(param_2,0x3005);
    GetClientRect(hWnd,&local_10);
    iVar4 = local_10.bottom - local_10.top;
    iVar1 = FUN_2bf660d0(*(int *)(param_3 + 8),(local_10.right - local_10.left) + -10,param_1[0x3f])
    ;
    iVar2 = FUN_2bf660f0(*(int *)(param_3 + 0xc),iVar4 + -10,param_1[0x40]);
    iVar4 = *(int *)(param_4 + 8);
    if ((iVar1 != iVar4) || (*(int *)(param_4 + 0xc) != iVar2)) {
      if (iVar4 != -1) {
        FUN_2bf66ab0(hWnd,iVar4,*(int *)(param_4 + 0xc),5);
      }
      FUN_2bf66ab0(hWnd,iVar1,iVar2,8);
      *(LONG *)(param_4 + 8) = local_10.bottom;
      *(int *)(param_4 + 0xc) = iVar2;
    }
  }
  if ((param_5 & 4) != 0) {
    uVar3 = param_1[0x41];
    if ((uVar3 < *(uint *)(param_3 + 0x10)) ||
       (uVar3 = param_1[0x3b], *(uint *)(param_3 + 0x10) < uVar3)) {
      *(uint *)(param_3 + 0x10) = uVar3;
    }
    if (*(int *)(param_4 + 0x10) != *(int *)(param_3 + 0x10)) {
      FUN_2bf668f0(param_1,param_2,*(int *)(param_3 + 0x10),0x3014);
      *(undefined4 *)(param_4 + 0x10) = *(undefined4 *)(param_3 + 0x10);
    }
  }
  if ((param_5 & 2) != 0) {
    uVar3 = param_1[0x42];
    if ((uVar3 < *(uint *)(param_3 + 0x14)) ||
       (uVar3 = param_1[0x3c], *(uint *)(param_3 + 0x14) < uVar3)) {
      *(uint *)(param_3 + 0x14) = uVar3;
    }
    if (*(int *)(param_4 + 0x14) != *(int *)(param_3 + 0x14)) {
      FUN_2bf668f0(param_1,param_2,*(int *)(param_3 + 0x14),0x302e);
      *(undefined4 *)(param_4 + 0x14) = *(undefined4 *)(param_3 + 0x14);
    }
  }
  if ((param_5 & 8) != 0) {
    uVar3 = param_1[0x43];
    if ((uVar3 < *(uint *)(param_3 + 0x18)) ||
       (uVar3 = param_1[0x3d], *(uint *)(param_3 + 0x18) < uVar3)) {
      *(uint *)(param_3 + 0x18) = uVar3;
    }
    if (*(int *)(param_4 + 0x18) != *(int *)(param_3 + 0x18)) {
      FUN_2bf668f0(param_1,param_2,*(int *)(param_3 + 0x18),0x303b);
      *(undefined4 *)(param_4 + 0x18) = *(undefined4 *)(param_3 + 0x18);
    }
  }
  if ((param_5 & 0x10) != 0) {
    uVar3 = param_1[0x44];
    if ((uVar3 < *(uint *)(param_3 + 0x1c)) ||
       (uVar3 = param_1[0x3e], *(uint *)(param_3 + 0x1c) < uVar3)) {
      *(uint *)(param_3 + 0x1c) = uVar3;
    }
    if (*(int *)(param_4 + 0x1c) != *(int *)(param_3 + 0x1c)) {
      FUN_2bf668f0(param_1,param_2,*(int *)(param_3 + 0x1c),0x303d);
      *(undefined4 *)(param_4 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
    }
  }
  return;
}



/* ==== FUN_2bf668f0 @ 2bf668f0 ==== 
 * signature: undefined __cdecl FUN_2bf668f0(int * param_1, HWND param_2, int param_3, int param_4)
 * body: 2bf668f0-2bf66a6f
 */

void __cdecl FUN_2bf668f0(int *param_1,HWND param_2,int param_3,int param_4)

{
  int iVar1;
  HWND hWnd;
  HDC hDC;
  uint uVar2;
  tagRECT local_10;
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joymisc_cpp_2bf79b34,DAT_2bf79b28 + 1);
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    __assert(&DAT_2bf79810,s____joymisc_cpp_2bf79b34,DAT_2bf79b28 + 0xb);
  }
  hWnd = GetDlgItem(param_2,param_4);
  if ((hWnd != (HWND)0x0) && (hDC = GetDC(hWnd), hDC != (HDC)0x0)) {
    GetClientRect(hWnd,&local_10);
    switch(param_4) {
    case 0x3014:
      uVar2 = (uint)((param_3 - param_1[0x3b]) * local_10.bottom) /
              ((param_1[0x41] - param_1[0x3b]) + 1U);
      break;
    default:
      uVar2 = local_10.left;
      break;
    case 0x302e:
      uVar2 = (uint)((param_3 - param_1[0x3c]) * local_10.bottom) /
              ((param_1[0x42] - param_1[0x3c]) + 1U);
      break;
    case 0x303b:
      uVar2 = (uint)((param_3 - param_1[0x3d]) * local_10.bottom) /
              ((param_1[0x43] - param_1[0x3d]) + 1U);
      break;
    case 0x303d:
      uVar2 = (uint)((param_3 - param_1[0x3e]) * local_10.bottom) /
              ((param_1[0x44] - param_1[0x3e]) + 1U);
    }
    local_10.top = uVar2;
    FillRect(hDC,&local_10,*(HBRUSH *)(iVar1 + 0x84));
    local_10.top = 0;
    local_10.bottom = uVar2;
    FillRect(hDC,&local_10,*(HBRUSH *)(iVar1 + 0x88));
    ReleaseDC(hWnd,hDC);
  }
  return;
}



/* ==== FUN_2bf66ab0 @ 2bf66ab0 ==== 
 * signature: undefined __stdcall FUN_2bf66ab0(HWND param_1, int param_2, int param_3, int param_4)
 * body: 2bf66ab0-2bf66ab9
 */

void FUN_2bf66ab0(HWND param_1,int param_2,int param_3,int param_4)

{
  HDC hdc;
  DWORD color;
  HPEN h;
  HGDIOBJ h_00;
  
  if (param_1 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joymisc_cpp_2bf79b34,DAT_2bf79b2c + 5);
  }
  hdc = GetDC(param_1);
  if (hdc != (HDC)0x0) {
    if (param_4 == 0) {
      h = GetStockObject(0);
    }
    else {
      color = GetSysColor(param_4);
      h = CreatePen(0,0,color);
    }
    if (h == (HPEN)0x0) {
      ReleaseDC(param_1,hdc);
      return;
    }
    h_00 = SelectObject(hdc,h);
    MoveToEx(hdc,param_2 + -4,param_3,(LPPOINT)0x0);
    LineTo(hdc,param_2 + 5,param_3);
    MoveToEx(hdc,param_2,param_3 + -4,(LPPOINT)0x0);
    LineTo(hdc,param_2,param_3 + 5);
    SelectObject(hdc,h_00);
    if (param_4 != 0) {
      DeleteObject(h);
    }
    ReleaseDC(param_1,hdc);
  }
  return;
}



/* ==== FUN_2bf66aba @ 2bf66aba ==== 
 * signature: undefined __cdecl FUN_2bf66aba(undefined4 param_1, HWND param_2, int param_3, int param_4, int param_5)
 * body: 2bf66aba-2bf66bab
 */

void __cdecl FUN_2bf66aba(undefined4 param_1,HWND param_2,int param_3,int param_4,int param_5)

{
  HDC hdc;
  DWORD color;
  HPEN h;
  HGDIOBJ h_00;
  bool in_ZF;
  
  if (in_ZF) {
    __assert(&DAT_2bf7982c,s____joymisc_cpp_2bf79b34,DAT_2bf79b2c + 5);
  }
  hdc = GetDC(param_2);
  if (hdc != (HDC)0x0) {
    if (param_5 == 0) {
      h = GetStockObject(0);
    }
    else {
      color = GetSysColor(param_5);
      h = CreatePen(0,0,color);
    }
    if (h == (HPEN)0x0) {
      ReleaseDC(param_2,hdc);
      return;
    }
    h_00 = SelectObject(hdc,h);
    MoveToEx(hdc,param_3 + -4,param_4,(LPPOINT)0x0);
    LineTo(hdc,param_3 + 5,param_4);
    MoveToEx(hdc,param_3,param_4 + -4,(LPPOINT)0x0);
    LineTo(hdc,param_3,param_4 + 5);
    SelectObject(hdc,h_00);
    if (param_5 != 0) {
      DeleteObject(h);
    }
    ReleaseDC(param_2,hdc);
  }
  return;
}



/* ==== FUN_2bf66bb0 @ 2bf66bb0 ==== 
 * signature: undefined __cdecl FUN_2bf66bb0(int param_1)
 * body: 2bf66bb0-2bf66bd8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_2bf66bb0(int param_1)

{
  _DAT_2bf79b60 = (double)param_1;
  PostMessageA(DAT_2bf79b58,0x7e8,0,0);
  return;
}



/* ==== FUN_2bf66be0 @ 2bf66be0 ==== 
 * signature: undefined __cdecl FUN_2bf66be0(undefined4 param_1)
 * body: 2bf66be0-2bf66be9
 */

void __cdecl FUN_2bf66be0(undefined4 param_1)

{
  DAT_2bf7ba90 = param_1;
  return;
}



/* ==== FUN_2bf66bf0 @ 2bf66bf0 ==== 
 * signature: undefined4 __stdcall FUN_2bf66bf0(void)
 * body: 2bf66bf0-2bf66bf5
 */

undefined4 FUN_2bf66bf0(void)

{
  return DAT_2bf7ba90;
}



/* ==== FUN_2bf66c00 @ 2bf66c00 ==== 
 * signature: LRESULT __stdcall FUN_2bf66c00(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 2bf66c00-2bf66ce4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LRESULT FUN_2bf66c00(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  
  if (param_2 == 1) {
    DAT_2bf79b58 = param_1;
    return 0;
  }
  if (param_2 == 0xf) {
    _DAT_2bf7baec = BeginPaint(param_1,(LPPAINTSTRUCT)&DAT_2bf7ba98);
    FUN_2bf66cf0(param_1,_DAT_2bf7baec);
    EndPaint(param_1,(PAINTSTRUCT *)&DAT_2bf7ba98);
    return 0;
  }
  if (param_2 == 0x7e8) {
    _DAT_2bf79b60 = _DAT_2bf79b60 * 0.01;
    FUN_2bf670b0(&DAT_2bf7bae4);
    GetRgnBox(DAT_2bf7bae4,DAT_2bf7bae8);
    InvalidateRect(param_1,DAT_2bf7bad8,1);
    InvalidateRect(param_1,DAT_2bf7bae8,1);
    DeleteObject(DAT_2bf7bae4);
  }
  LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar1;
}



/* ==== FUN_2bf66cf0 @ 2bf66cf0 ==== 
 * signature: undefined __cdecl FUN_2bf66cf0(HWND param_1, HDC param_2)
 * body: 2bf66cf0-2bf66f71
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_2bf66cf0(HWND param_1,HDC param_2)

{
  HGDIOBJ pvVar1;
  HPEN h;
  HBRUSH h_00;
  
  if (param_1 == (HWND)0x0) {
    __assert(&DAT_2bf79ba0,s____pov_cpp_2bf79ba8,DAT_2bf79b6c + 1);
  }
  if (param_2 == (HDC)0x0) {
    __assert(&DAT_2bf79b9c,s____pov_cpp_2bf79ba8,DAT_2bf79b6c + 2);
  }
  SetMapMode(param_2,1);
  GetClientRect(param_1,(LPRECT)&DAT_2bf7ba80);
  DAT_2bf7badc = DAT_2bf7ba88 - DAT_2bf7ba80;
  DAT_2bf7bae0 = DAT_2bf7ba84 - DAT_2bf7ba8c;
  DAT_2bf79b68 = LoadBitmapA(DAT_2bf7ba90,(LPCSTR)0x7f);
  if (DAT_2bf79b68 == (HBITMAP)0x0) {
    __assert(s_hPOVHubBitmap_2bf79b8c,s____pov_cpp_2bf79ba8,DAT_2bf79b6c + 0xc);
  }
  FUN_2bf67000(param_2,DAT_2bf79b68,DAT_2bf7badc / 2 + -8,-8 - DAT_2bf7bae0 / 2);
  DeleteObject(DAT_2bf79b68);
  SetMapMode(param_2,7);
  SetWindowExtEx(param_2,1000,1000,(LPSIZE)0x0);
  SetViewportExtEx(param_2,DAT_2bf7badc / 2,DAT_2bf7bae0 / 2,(LPSIZE)0x0);
  SetViewportOrgEx(param_2,DAT_2bf7badc / 2,-(DAT_2bf7bae0 / 2),(LPPOINT)0x0);
  pvVar1 = GetStockObject(5);
  SelectObject(param_2,pvVar1);
  h = CreatePen(0,1,0x606060);
  pvVar1 = SelectObject(param_2,h);
  Ellipse(param_2,-0x352,0x352,0x352,-0x352);
  SelectObject(param_2,pvVar1);
  DeleteObject(h);
  if (0.0 <= _DAT_2bf79b60) {
    h_00 = CreateSolidBrush(0x606060);
    if (h_00 == (HBRUSH)0x0) {
      __assert(s_hBrush_2bf79b84,s____pov_cpp_2bf79ba8,DAT_2bf79b6c + 0x23);
    }
    pvVar1 = SelectObject(param_2,h_00);
    if (pvVar1 == (HGDIOBJ)0x0) {
      __assert(s_hBrushOld_2bf79b78,s____pov_cpp_2bf79ba8,DAT_2bf79b6c + 0x26);
    }
    FUN_2bf670b0(&DAT_2bf7bae4);
    if (DAT_2bf7bae4 == (HRGN)0x0) {
      __assert(s_hRegion_2bf79b70,s____pov_cpp_2bf79ba8,DAT_2bf79b6c + 0x29);
    }
    PaintRgn(param_2,DAT_2bf7bae4);
    GetRgnBox(DAT_2bf7bae4,DAT_2bf7bad8);
    SelectObject(param_2,pvVar1);
    DeleteObject(h_00);
    DeleteObject(DAT_2bf7bae4);
  }
  return;
}



/* ==== FUN_2bf66f80 @ 2bf66f80 ==== 
 * signature: bool __cdecl FUN_2bf66f80(HINSTANCE param_1)
 * body: 2bf66f80-2bf66ff2
 */

bool __cdecl FUN_2bf66f80(HINSTANCE param_1)

{
  ATOM AVar1;
  WNDCLASSEXA local_30;
  
  local_30.cbSize = 0x30;
  local_30.style = 3;
  local_30.hInstance = param_1;
  local_30.cbClsExtra = 0;
  local_30.cbWndExtra = 0;
  local_30.hIcon = (HICON)0x0;
  local_30.lpfnWndProc = FUN_2bf66c00;
  local_30.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  local_30.lpszMenuName = (LPCSTR)0x0;
  local_30.hIconSm = (HICON)0x0;
  local_30.hbrBackground = (HBRUSH)0x10;
  local_30.lpszClassName = s_POVHAT_2bf79bb4;
  AVar1 = RegisterClassExA(&local_30);
  return (bool)('\x01' - (AVar1 == 0));
}



/* ==== FUN_2bf67000 @ 2bf67000 ==== 
 * signature: undefined __cdecl FUN_2bf67000(HDC param_1, HANDLE param_2, int param_3, int param_4)
 * body: 2bf67000-2bf670ae
 */

void __cdecl FUN_2bf67000(HDC param_1,HANDLE param_2,int param_3,int param_4)

{
  HDC hdc;
  int iMode;
  tagPOINT local_28;
  tagPOINT local_20;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  
  hdc = CreateCompatibleDC(param_1);
  SelectObject(hdc,param_2);
  iMode = GetMapMode(param_1);
  SetMapMode(hdc,iMode);
  GetObjectA(param_2,0x18,local_18);
  local_20.x = local_14;
  local_20.y = local_10;
  DPtoLP(param_1,&local_20,1);
  local_28.x = 0;
  local_28.y = 0;
  DPtoLP(hdc,&local_28,1);
  BitBlt(param_1,param_3,param_4,local_20.x,local_20.y,hdc,local_28.x,local_28.y,0x8800c6);
  DeleteDC(hdc);
  return;
}



/* ==== FUN_2bf670b0 @ 2bf670b0 ==== 
 * signature: undefined __cdecl FUN_2bf670b0(undefined4 * param_1)
 * body: 2bf670b0-2bf67229
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_2bf670b0(undefined4 *param_1)

{
  HRGN pHVar1;
  unkbyte10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  POINT local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  LONG local_10;
  LONG local_c;
  double local_8;
  
  fsin((float10)_DAT_2bf79b60 * (float10)6.28318 * (float10)0.002777777777777778);
  lVar3 = __ftol();
  fcos(extraout_ST1);
  local_48.x = (LONG)lVar3;
  lVar4 = __ftol();
  local_48.y = (LONG)lVar4;
  lVar5 = __ftol();
  local_40 = (undefined4)lVar5;
  lVar5 = __ftol();
  local_3c = (undefined4)lVar5;
  lVar5 = __ftol();
  local_38 = (undefined4)lVar5;
  fVar2 = extraout_ST1_00;
  lVar5 = __ftol();
  local_34 = (undefined4)lVar5;
  lVar5 = __ftol();
  local_30 = (undefined4)lVar5;
  lVar5 = __ftol();
  local_2c = (undefined4)lVar5;
  local_8 = (double)((float10)-75.0 * fVar2);
  lVar5 = __ftol();
  local_28 = (undefined4)lVar5;
  lVar5 = __ftol();
  local_24 = (undefined4)lVar5;
  lVar5 = __ftol();
  local_20 = (undefined4)lVar5;
  lVar5 = __ftol();
  local_1c = (undefined4)lVar5;
  lVar5 = __ftol();
  local_18 = (undefined4)lVar5;
  lVar5 = __ftol();
  local_14 = (undefined4)lVar5;
  local_10 = (LONG)lVar3;
  local_c = (LONG)lVar4;
  pHVar1 = CreatePolygonRgn(&local_48,8,2);
  *param_1 = pHVar1;
  return;
}



/* ==== FUN_2bf67230 @ 2bf67230 ==== 
 * signature: undefined4 __stdcall FUN_2bf67230(HINSTANCE param_1, int param_2)
 * body: 2bf67230-2bf674ee
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_2bf67230(HINSTANCE param_1,int param_2)

{
  HINSTANCE pHVar1;
  int iVar2;
  undefined4 *puVar3;
  CString *pCVar4;
  LPCSTR lpBuffer;
  int iVar5;
  byte bVar6;
  wchar_t *pwVar7;
  undefined4 *unaff_FS_OFFSET;
  byte local_11;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bf674ef;
  *unaff_FS_OFFSET = &local_10;
  if (param_2 == 0) {
    bVar6 = 0;
    do {
      if (*(LPVOID *)(&DAT_2bf7bb04 + (uint)bVar6 * 0x28) != (LPVOID)0x0) {
        FUN_2bf73036(*(LPVOID *)(&DAT_2bf7bb04 + (uint)bVar6 * 0x28));
      }
      bVar6 = bVar6 + 1;
    } while (bVar6 < 2);
    if (DAT_2bf7bb58 != (wchar_t *)0x0) {
      FUN_2bf73036(DAT_2bf7bb58);
    }
    pCVar4 = DAT_2bf79bbc;
    if (DAT_2bf79bbc != (CString *)0x0) {
      CString::~CString(DAT_2bf79bbc);
      FUN_2bf73036(pCVar4);
    }
  }
  else if (param_2 == 1) {
    DAT_2bf7bafc = param_1;
    _DAT_2bf7bb68 = param_1;
    FUN_2bf66be0(param_1);
    pHVar1 = DAT_2bf7bafc;
    iVar2 = FUN_2bf74b55();
    *(HINSTANCE *)(iVar2 + 0xc) = pHVar1;
    puVar3 = (undefined4 *)FUN_2bf73004(4);
    local_8 = 0;
    pCVar4 = (CString *)0x0;
    if (puVar3 != (undefined4 *)0x0) {
      pCVar4 = (CString *)FUN_2bf730b9(puVar3);
    }
    local_8 = 0xffffffff;
    DAT_2bf79bbc = pCVar4;
    lpBuffer = (LPCSTR)FUN_2bf73004(0x40);
    local_11 = 2;
    do {
      local_11 = local_11 - 1;
      pwVar7 = (wchar_t *)0x0;
      iVar2 = (uint)local_11 * 0x28;
      *(undefined4 *)(&DAT_2bf7bb00 + iVar2) = 0x28;
      iVar5 = FUN_2bf73004(0x100);
      *(int *)(&DAT_2bf7bb04 + iVar2) = iVar5;
      LoadStringA(DAT_2bf7bafc,0x232a - (local_11 ^ 1),lpBuffer,0x40);
      if (lpBuffer != (LPCSTR)0x0) {
        pwVar7 = (wchar_t *)&stack0xffffffdc;
        iVar5 = lstrlenA(lpBuffer);
        FUN_2bf68d10();
        MultiByteToWideChar(0,0,lpBuffer,-1,(LPWSTR)&stack0xffffffdc,iVar5 + 1);
      }
      _wcscpy(*(wchar_t **)(&DAT_2bf7bb04 + iVar2),pwVar7);
      *(code **)(iVar2 + 0x2bf7bb08) = FUN_2bf635e0;
      pHVar1 = DAT_2bf7bafc;
      if (local_11 == 0) {
        pcRam2bf7bb08 = FUN_2bf61430;
      }
      *(undefined4 *)(iVar2 + 0x2bf7bb0c) = 0;
      *(undefined4 *)(iVar2 + 0x2bf7bb10) = 0;
      *(undefined4 *)(iVar2 + 0x2bf7bb14) = 0;
      *(undefined4 *)(iVar2 + 0x2bf7bb18) = 0;
      *(uint *)(iVar2 + 0x2bf7bb1c) = (-(uint)(local_11 == 0) & 0xfffffffe) + 0x106b;
      *(undefined4 *)(&DAT_2bf7bb20 + iVar2) = 0;
      *(HINSTANCE *)(iVar2 + 0x2bf7bb24) = pHVar1;
    } while (local_11 != 0);
    _DAT_2bf7bb50 = 0x14;
    _DAT_2bf7bb54 = 2;
    pwVar7 = (wchar_t *)0x0;
    LoadStringA(pHVar1,9000,lpBuffer,0x40);
    DAT_2bf7bb58 = (wchar_t *)FUN_2bf73004(0x80);
    if (lpBuffer != (LPCSTR)0x0) {
      pwVar7 = (wchar_t *)&stack0xffffffdc;
      iVar2 = lstrlenA(lpBuffer);
      FUN_2bf68d10();
      MultiByteToWideChar(0,0,lpBuffer,-1,(LPWSTR)&stack0xffffffdc,iVar2 + 1);
    }
    _wcscpy(DAT_2bf7bb58,pwVar7);
    if (lpBuffer != (LPCSTR)0x0) {
      FUN_2bf73036(lpBuffer);
    }
    _DAT_2bf7bb5c = 0;
    _DAT_2bf7bb60 = 0;
    FUN_2bf66f80(DAT_2bf7bafc);
  }
  *unaff_FS_OFFSET = local_10;
  return 1;
}



/* ==== FUN_2bf674ef @ 2bf674ef ==== 
 * signature: undefined __cdecl FUN_2bf674ef(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf674ef-2bf674f8
 */

void __cdecl
FUN_2bf674ef(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf674f9 @ 2bf674f9 ==== 
 * signature: undefined __stdcall FUN_2bf674f9(void)
 * body: 2bf674f9-2bf67505
 */

void FUN_2bf674f9(void)

{
  int unaff_EBP;
  
  FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x14));
  return;
}



/* ==== __break @ 2bf67506 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf67506-2bf67506
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf67507 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf67507-2bf67507
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf67508 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf67508-2bf67508
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf67509 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf67509-2bf67509
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6750a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6750a-2bf6750a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6750b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6750b-2bf6750b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6750c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6750c-2bf6750c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6750d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6750d-2bf6750d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6750e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6750e-2bf6750e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6750f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6750f-2bf6750f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== DllGetClassObject @ 2bf67510 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 2bf67510-2bf675c6
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
  HRESULT HVar1;
  undefined4 *puVar2;
  int iVar3;
  IID *pIVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 *unaff_FS_OFFSET;
  bool bVar7;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x7510  2  DllGetClassObject */
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bf675c7;
  *unaff_FS_OFFSET = &local_10;
  bVar7 = &stack0x00000000 == (undefined1 *)0x14;
  iVar3 = 0x10;
  *ppv = (LPVOID)0x0;
  pcVar5 = &DAT_2bf767c0;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar7 = (char)rclsid->Data1 == *pcVar5;
    rclsid = (IID *)((int)&rclsid->Data1 + 1);
    pcVar5 = pcVar5 + 1;
  } while (bVar7);
  if (bVar7) {
    iVar3 = 0x10;
    bVar7 = true;
    pIVar4 = riid;
    pcVar5 = "\x01";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar7 = (char)pIVar4->Data1 == *pcVar5;
      pIVar4 = (IID *)((int)&pIVar4->Data1 + 1);
      pcVar5 = pcVar5 + 1;
    } while (bVar7);
    if (bVar7) {
      puVar2 = (undefined4 *)FUN_2bf73004(8);
      piVar6 = (int *)0x0;
      local_8 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        piVar6 = FUN_2bf675f0(puVar2);
      }
      local_8 = 0xffffffff;
      if (piVar6 == (int *)0x0) {
        HVar1 = -0x7ff8fff2;
      }
      else {
        puVar2 = (undefined4 *)*piVar6;
        HVar1 = (*(code *)*puVar2)(piVar6,riid,ppv);
        (*(code *)puVar2[2])(piVar6);
      }
    }
    else {
      HVar1 = -0x7fffbffe;
    }
  }
  else {
    HVar1 = -0x7ffbfeef;
  }
  *unaff_FS_OFFSET = local_10;
  return HVar1;
}



/* ==== FUN_2bf675c7 @ 2bf675c7 ==== 
 * signature: undefined __cdecl FUN_2bf675c7(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf675c7-2bf675d0
 */

void __cdecl
FUN_2bf675c7(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf675d1 @ 2bf675d1 ==== 
 * signature: undefined __stdcall FUN_2bf675d1(void)
 * body: 2bf675d1-2bf675dd
 */

void FUN_2bf675d1(void)

{
  int unaff_EBP;
  
  FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== __break @ 2bf675de ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf675de-2bf675de
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf675df ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf675df-2bf675df
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== DllCanUnloadNow @ 2bf675e0 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 2bf675e0-2bf675ea
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x75e0  1  DllCanUnloadNow */
  return (uint)(DAT_2bf79bc0 != 0);
}



/* ==== FUN_2bf675f0 @ 2bf675f0 ==== 
 * signature: undefined4 * __fastcall FUN_2bf675f0(undefined4 * param_1)
 * body: 2bf675f0-2bf67605
 */

undefined4 * __fastcall FUN_2bf675f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_2bf767d0;
  DAT_2bf79bc0 = DAT_2bf79bc0 + 1;
  param_1[1] = 1;
  return param_1;
}



/* ==== FUN_2bf67610 @ 2bf67610 ==== 
 * signature: undefined __fastcall FUN_2bf67610(undefined4 * param_1)
 * body: 2bf67610-2bf6761c
 */

void __fastcall FUN_2bf67610(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_2bf767d0;
  DAT_2bf79bc0 = DAT_2bf79bc0 + -1;
  return;
}



/* ==== FUN_2bf67620 @ 2bf67620 ==== 
 * signature: undefined4 __stdcall FUN_2bf67620(int param_1, char * param_2, int * param_3)
 * body: 2bf67620-2bf67672
 */

undefined4 FUN_2bf67620(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 in_ZF;
  
  iVar1 = 0x10;
  pcVar2 = param_2;
  pcVar3 = "";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    in_ZF = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while ((bool)in_ZF);
  if (!(bool)in_ZF) {
    iVar1 = 0x10;
    pcVar2 = "\x01";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      in_ZF = *param_2 == *pcVar2;
      param_2 = param_2 + 1;
      pcVar2 = pcVar2 + 1;
    } while ((bool)in_ZF);
    if (!(bool)in_ZF) {
      *param_3 = 0;
      return 0x80004002;
    }
  }
  *param_3 = param_1;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return 0;
}



/* ==== FUN_2bf67680 @ 2bf67680 ==== 
 * signature: undefined __stdcall FUN_2bf67680(int param_1)
 * body: 2bf67680-2bf6768d
 */

void FUN_2bf67680(int param_1)

{
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return;
}



/* ==== FUN_2bf67690 @ 2bf67690 ==== 
 * signature: int __stdcall FUN_2bf67690(undefined4 * param_1)
 * body: 2bf67690-2bf676b7
 */

int FUN_2bf67690(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1] + -1;
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_2bf67610(param_1);
      FUN_2bf73036(param_1);
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_2bf676c0 @ 2bf676c0 ==== 
 * signature: undefined4 __stdcall FUN_2bf676c0(undefined4 param_1, int param_2, char * param_3, undefined4 * param_4)
 * body: 2bf676c0-2bf67756;2bf6776e-2bf67785
 */

undefined4 FUN_2bf676c0(undefined4 param_1,int param_2,char *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 *unaff_FS_OFFSET;
  bool bVar7;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bf67757;
  *unaff_FS_OFFSET = &local_10;
  *param_4 = 0;
  if (param_2 == 0) {
    iVar3 = 0x10;
    bVar7 = true;
    pcVar4 = param_3;
    pcVar5 = &DAT_2bf76750;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar7 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar7);
    if (bVar7) {
      puVar2 = (undefined4 *)FUN_2bf73004(8);
      piVar6 = (int *)0x0;
      local_8 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        piVar6 = FUN_2bf677a0(puVar2);
      }
      local_8 = 0xffffffff;
      if (piVar6 == (int *)0x0) {
        uVar1 = 0x8007000e;
      }
      else {
        puVar2 = (undefined4 *)*piVar6;
        (*(code *)*puVar2)(piVar6,param_3,param_4);
        (*(code *)puVar2[1])(piVar6);
        (*(code *)puVar2[2])(piVar6);
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0x80004002;
    }
  }
  else {
    uVar1 = 0x80040110;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ==== FUN_2bf67757 @ 2bf67757 ==== 
 * signature: undefined __cdecl FUN_2bf67757(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf67757-2bf67760
 */

void __cdecl
FUN_2bf67757(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf67761 @ 2bf67761 ==== 
 * signature: undefined __stdcall FUN_2bf67761(void)
 * body: 2bf67761-2bf6776d
 */

void FUN_2bf67761(void)

{
  int unaff_EBP;
  
  FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf67790 @ 2bf67790 ==== 
 * signature: undefined4 __stdcall FUN_2bf67790(void)
 * body: 2bf67790-2bf67797
 */

undefined4 FUN_2bf67790(void)

{
  return 0x80004001;
}



/* ==== FUN_2bf677a0 @ 2bf677a0 ==== 
 * signature: undefined4 * __fastcall FUN_2bf677a0(undefined4 * param_1)
 * body: 2bf677a0-2bf677b4
 */

undefined4 * __fastcall FUN_2bf677a0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_2bf767e8;
  DAT_2bf79bc0 = DAT_2bf79bc0 + 1;
  *(undefined2 *)(param_1 + 1) = 0;
  return param_1;
}



/* ==== FUN_2bf677c0 @ 2bf677c0 ==== 
 * signature: undefined2 __stdcall FUN_2bf677c0(int param_1)
 * body: 2bf677c0-2bf677ca
 */

undefined2 FUN_2bf677c0(int param_1)

{
  return *(undefined2 *)(param_1 + 6);
}



/* ==== FUN_2bf677d0 @ 2bf677d0 ==== 
 * signature: undefined __fastcall FUN_2bf677d0(undefined4 * param_1)
 * body: 2bf677d0-2bf677dc
 */

void __fastcall FUN_2bf677d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_2bf767e8;
  DAT_2bf79bc0 = DAT_2bf79bc0 + -1;
  return;
}



/* ==== FUN_2bf677e0 @ 2bf677e0 ==== 
 * signature: undefined4 __stdcall FUN_2bf677e0(int param_1, char * param_2, int * param_3)
 * body: 2bf677e0-2bf67844
 */

undefined4 FUN_2bf677e0(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 in_ZF;
  bool bVar4;
  
  iVar1 = 0x10;
  pcVar2 = param_2;
  pcVar3 = "";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    in_ZF = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while ((bool)in_ZF);
  if ((bool)in_ZF) {
    *param_3 = param_1;
    *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + 1;
    return 0;
  }
  iVar1 = 0x10;
  bVar4 = false;
  pcVar2 = &DAT_2bf76750;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *param_2 == *pcVar2;
    param_2 = param_2 + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar4);
  if (bVar4) {
    *param_3 = param_1;
    *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + 1;
    return 0;
  }
  *param_3 = 0;
  return 0x80004002;
}



/* ==== FUN_2bf67850 @ 2bf67850 ==== 
 * signature: int __stdcall FUN_2bf67850(int param_1)
 * body: 2bf67850-2bf67863
 */

int FUN_2bf67850(int param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 4) + 1;
  *(short *)(param_1 + 4) = sVar1;
  return (int)sVar1;
}



/* ==== FUN_2bf67870 @ 2bf67870 ==== 
 * signature: int __stdcall FUN_2bf67870(undefined4 * param_1)
 * body: 2bf67870-2bf678a4
 */

int FUN_2bf67870(undefined4 *param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 1) + -1;
  *(short *)(param_1 + 1) = sVar1;
  if (0 < sVar1) {
    return (int)sVar1;
  }
  if (param_1 != (undefined4 *)0x0) {
    FUN_2bf677d0(param_1);
    FUN_2bf73036(param_1);
  }
  return 0;
}



/* ==== FUN_2bf678b0 @ 2bf678b0 ==== 
 * signature: undefined4 __stdcall FUN_2bf678b0(undefined4 param_1, undefined4 * param_2)
 * body: 2bf678b0-2bf678be
 */

undefined4 FUN_2bf678b0(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = &DAT_2bf7bb50;
  return 0;
}



/* ==== FUN_2bf678c0 @ 2bf678c0 ==== 
 * signature: undefined4 __stdcall FUN_2bf678c0(undefined4 param_1, undefined4 * param_2)
 * body: 2bf678c0-2bf678e7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_2bf678c0(undefined4 param_1,undefined4 *param_2)

{
  _DAT_2bf7baf0 = FUN_2bf627e0();
  _DAT_2bf7bb20 = &DAT_2bf7baf0;
  DAT_2bf7baf8 = _DAT_2bf7baf0;
  *param_2 = &DAT_2bf7bb00;
  return 0;
}



/* ==== FUN_2bf678f0 @ 2bf678f0 ==== 
 * signature: undefined4 __stdcall FUN_2bf678f0(int param_1, undefined2 param_2)
 * body: 2bf678f0-2bf67907
 */

undefined4 FUN_2bf678f0(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 6) = param_2;
  DAT_2bf7bb64 = param_2;
  return 0;
}



/* ==== FUN_2bf67910 @ 2bf67910 ==== 
 * signature: undefined4 __cdecl FUN_2bf67910(HWND param_1, int param_2, uint param_3)
 * body: 2bf67910-2bf679a8
 */

undefined4 __cdecl FUN_2bf67910(HWND param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  CString *this;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bf679a9;
  *unaff_FS_OFFSET = &local_10;
  puVar1 = (undefined4 *)FUN_2bf73004(4);
  this = (CString *)0x0;
  local_8 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    this = (CString *)FUN_2bf730b9(puVar1);
  }
  local_8 = 0xffffffff;
  if (this == (CString *)0x0) {
    uVar2 = 0;
  }
  else {
    FUN_2bf73043(this,param_3);
    SetDlgItemTextA(param_1,param_2,*(LPCSTR *)this);
    if (this != (CString *)0x0) {
      CString::~CString(this);
      FUN_2bf73036(this);
    }
    uVar2 = 1;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}



/* ==== FUN_2bf679a9 @ 2bf679a9 ==== 
 * signature: undefined __cdecl FUN_2bf679a9(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf679a9-2bf679b2
 */

void __cdecl
FUN_2bf679a9(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf679b3 @ 2bf679b3 ==== 
 * signature: undefined __stdcall FUN_2bf679b3(void)
 * body: 2bf679b3-2bf679bf
 */

void FUN_2bf679b3(void)

{
  int unaff_EBP;
  
  FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf679c0 @ 2bf679c0 ==== 
 * signature: undefined4 __cdecl FUN_2bf679c0(undefined4 param_1, byte * param_2)
 * body: 2bf679c0-2bf67a25
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_2bf679c0(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  
  pcVar3 = s_Microsoft_SideWinder_3D_Pro_2bf79a40;
  do {
    bVar1 = *param_2;
    bVar4 = bVar1 < (byte)*pcVar3;
    if (bVar1 != *pcVar3) {
LAB_2bf679e9:
      iVar2 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
      goto LAB_2bf679ee;
    }
    if (bVar1 == 0) break;
    bVar1 = param_2[1];
    bVar4 = bVar1 < (byte)pcVar3[1];
    if (bVar1 != pcVar3[1]) goto LAB_2bf679e9;
    param_2 = param_2 + 2;
    pcVar3 = pcVar3 + 2;
  } while (bVar1 != 0);
  iVar2 = 0;
LAB_2bf679ee:
  if (iVar2 == 0) {
    DAT_2bf79a24 = 1;
  }
  _DAT_2bf7baf4 = (uint)DAT_2bf7bb64;
  DAT_2bf7ba7c = *(int *)(DAT_2bf7baf8 + 0x94) + (uint)DAT_2bf7bb64 * 0x140;
  return 0;
}



/* ==== VERSION.DLL::VerQueryValueA @ 2bf67a26 ==== 
 * signature: BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID * lplpBuffer, PUINT puLen)
 * body: 2bf67a26-2bf67a2b
 * thunk to: VERSION.DLL::VerQueryValueA
 */

BOOL VerQueryValueA(LPCVOID pBlock,LPCSTR lpSubBlock,LPVOID *lplpBuffer,PUINT puLen)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x2bf67a26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = VerQueryValueA(pBlock,lpSubBlock,lplpBuffer,puLen);
  return BVar1;
}



/* ==== VERSION.DLL::GetFileVersionInfoA @ 2bf67a2c ==== 
 * signature: BOOL __stdcall GetFileVersionInfoA(LPCSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
 * body: 2bf67a2c-2bf67a31
 * thunk to: VERSION.DLL::GetFileVersionInfoA
 */

BOOL GetFileVersionInfoA(LPCSTR lptstrFilename,DWORD dwHandle,DWORD dwLen,LPVOID lpData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x2bf67a2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetFileVersionInfoA(lptstrFilename,dwHandle,dwLen,lpData);
  return BVar1;
}



/* ==== VERSION.DLL::GetFileVersionInfoSizeA @ 2bf67a32 ==== 
 * signature: DWORD __stdcall GetFileVersionInfoSizeA(LPCSTR lptstrFilename, LPDWORD lpdwHandle)
 * body: 2bf67a32-2bf67a37
 * thunk to: VERSION.DLL::GetFileVersionInfoSizeA
 */

DWORD GetFileVersionInfoSizeA(LPCSTR lptstrFilename,LPDWORD lpdwHandle)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x2bf67a32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileVersionInfoSizeA(lptstrFilename,lpdwHandle);
  return DVar1;
}



/* ==== FUN_2bf67a38 @ 2bf67a38 ==== 
 * signature: undefined __fastcall FUN_2bf67a38(int * param_1)
 * body: 2bf67a38-2bf67a3f
 */

void __fastcall FUN_2bf67a38(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x2bf67a3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 200))();
  return;
}



/* ==== FUN_2bf67a40 @ 2bf67a40 ==== 
 * signature: undefined __fastcall FUN_2bf67a40(int * param_1)
 * body: 2bf67a40-2bf67a47
 */

void __fastcall FUN_2bf67a40(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x2bf67a42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xcc))();
  return;
}



/* ==== FUN_2bf67a48 @ 2bf67a48 ==== 
 * signature: undefined4 * __stdcall FUN_2bf67a48(void)
 * body: 2bf67a48-2bf67a8e
 */

undefined4 * FUN_2bf67a48(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  pvVar1 = CNoTrackObject::operator_new(0x10);
  *(void **)(unaff_EBP + -0x10) = pvVar1;
  puVar2 = (undefined4 *)0x0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar1 != (void *)0x0) {
    puVar2 = FUN_2bf75729();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar2;
}



/* ==== FUN_2bf67a8f @ 2bf67a8f ==== 
 * signature: undefined __cdecl FUN_2bf67a8f(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf67a8f-2bf67a98
 */

void __cdecl
FUN_2bf67a8f(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf67a99 @ 2bf67a99 ==== 
 * signature: undefined __stdcall FUN_2bf67a99(void)
 * body: 2bf67a99-2bf67aa1
 */

void FUN_2bf67a99(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf67aa2 @ 2bf67aa2 ==== 
 * signature: undefined __stdcall FUN_2bf67aa2(LPVOID param_1)
 * body: 2bf67aa2-2bf67ab0
 */

void FUN_2bf67aa2(LPVOID param_1)

{
  FUN_2bf73036(param_1);
  return;
}



/* ==== FUN_2bf67ab1 @ 2bf67ab1 ==== 
 * signature: undefined __stdcall FUN_2bf67ab1(void)
 * body: 2bf67ab1-2bf67abd
 */

void FUN_2bf67ab1(void)

{
  FUN_2bf74b55();
  FUN_2bf72dba();
  return;
}



/* ==== CreateObject @ 2bf67abe ==== 
 * signature: undefined4 * __stdcall CreateObject(void)
 * body: 2bf67abe-2bf67af7;2bf67b00-2bf67b17
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CNoTrackObject * __stdcall CProcessLocal<class COccManager>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_CTL3D_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_DB_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_MAIL_STATE>::CreateObject(void)   6 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   COccManager>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_CTL3D_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_DB_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_MAIL_STATE>::CreateObject(void)
     6 names - too many to list
   
   Library: Visual Studio 1998 Release */

undefined4 * CreateObject(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  puVar1 = CNoTrackObject::operator_new(0x30);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *puVar1 = &PTR_FUN_2bf76dbc;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    *puVar1 = &PTR__scalar_deleting_destructor__2bf76dc4;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar1;
}



/* ==== FUN_2bf67af8 @ 2bf67af8 ==== 
 * signature: undefined __stdcall FUN_2bf67af8(void)
 * body: 2bf67af8-2bf67aff
 */

void FUN_2bf67af8(void)

{
  int unaff_EBP;
  
  FUN_2bf67b2b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf67b18 @ 2bf67b18 ==== 
 * signature: undefined __cdecl FUN_2bf67b18(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf67b18-2bf67b21
 */

void __cdecl
FUN_2bf67b18(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf67b22 @ 2bf67b22 ==== 
 * signature: undefined __stdcall FUN_2bf67b22(void)
 * body: 2bf67b22-2bf67b2a
 */

void FUN_2bf67b22(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf67b2b @ 2bf67b2b ==== 
 * signature: undefined __fastcall FUN_2bf67b2b(undefined4 * param_1)
 * body: 2bf67b2b-2bf67b31
 */

void __fastcall FUN_2bf67b2b(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_2bf76dbc;
  return;
}



/* ==== FUN_2bf67b32 @ 2bf67b32 ==== 
 * signature: undefined4 * __thiscall FUN_2bf67b32(void * this, byte param_1)
 * body: 2bf67b32-2bf67b4d
 */

undefined4 * __thiscall FUN_2bf67b32(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_2bf76dbc;
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== _AFX_CTL3D_STATE::`scalar_deleting_destructor' @ 2bf67b4e ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(_AFX_CTL3D_STATE * this, uint param_1)
 * body: 2bf67b4e-2bf67b68
 * note: Library Function - Single Match  public: virtual void * __thiscall _AFX_CTL3D_STATE::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall _AFX_CTL3D_STATE::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall
_AFX_CTL3D_STATE::_scalar_deleting_destructor_(_AFX_CTL3D_STATE *this,uint param_1)

{
  ~_AFX_CTL3D_STATE(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== FUN_2bf67b69 @ 2bf67b69 ==== 
 * signature: undefined4 * __thiscall FUN_2bf67b69(void * this, byte param_1)
 * body: 2bf67b69-2bf67b87
 */

undefined4 * __thiscall FUN_2bf67b69(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_2bf76eec;
  if ((param_1 & 1) != 0) {
    FUN_2bf73036(this);
  }
  return this;
}



/* ==== FUN_2bf67b88 @ 2bf67b88 ==== 
 * signature: undefined __fastcall FUN_2bf67b88(undefined4 * param_1)
 * body: 2bf67b88-2bf67b8e
 */

void __fastcall FUN_2bf67b88(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_2bf76eec;
  return;
}



/* ==== CProcessLocal<_AFX_BASE_MODULE_STATE>::CreateObject @ 2bf67b8f ==== 
 * signature: CNoTrackObject * __stdcall CreateObject(void)
 * body: 2bf67b8f-2bf67bcf;2bf67bd8-2bf67bf0
 * note: Library Function - Single Match  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_BASE_MODULE_STATE>::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_BASE_MODULE_STATE>::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CNoTrackObject * CProcessLocal<_AFX_BASE_MODULE_STATE>::CreateObject(void)

{
  CNoTrackObject *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  pCVar1 = CNoTrackObject::operator_new(0x103c);
  *(CNoTrackObject **)(unaff_EBP + -0x10) = pCVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pCVar1 == (CNoTrackObject *)0x0) {
    pCVar1 = (CNoTrackObject *)0x0;
  }
  else {
    FUN_2bf745ff();
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(undefined ***)pCVar1 = &PTR_FUN_2bf76f3c;
    *(undefined1 *)(unaff_EBP + -4) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}



/* ==== FUN_2bf67bd0 @ 2bf67bd0 ==== 
 * signature: undefined __stdcall FUN_2bf67bd0(void)
 * body: 2bf67bd0-2bf67bd7
 */

void FUN_2bf67bd0(void)

{
  FUN_2bf74a9a();
  return;
}



/* ==== FUN_2bf67bf1 @ 2bf67bf1 ==== 
 * signature: undefined __cdecl FUN_2bf67bf1(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf67bf1-2bf67bfa
 */

void __cdecl
FUN_2bf67bf1(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf67bfb @ 2bf67bfb ==== 
 * signature: undefined __stdcall FUN_2bf67bfb(void)
 * body: 2bf67bfb-2bf67c03
 */

void FUN_2bf67bfb(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== CreateObject @ 2bf67c04 ==== 
 * signature: undefined4 * __stdcall CreateObject(void)
 * body: 2bf67c04-2bf67c4a
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_CHECKLIST_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_COLOR_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_EDIT_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_OLE_STATE>::CreateObject(void)   5 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_CHECKLIST_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_COLOR_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_EDIT_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_OLE_STATE>::CreateObject(void)
     5 names - too many to list
   
   Library: Visual Studio 1998 Release */

undefined4 * CreateObject(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  pvVar1 = CNoTrackObject::operator_new(0x14);
  *(void **)(unaff_EBP + -0x10) = pvVar1;
  puVar2 = (undefined4 *)0x0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar1 != (void *)0x0) {
    puVar2 = FUN_2bf74790();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar2;
}



/* ==== FUN_2bf67c4b @ 2bf67c4b ==== 
 * signature: undefined __cdecl FUN_2bf67c4b(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf67c4b-2bf67c54
 */

void __cdecl
FUN_2bf67c4b(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf67c55 @ 2bf67c55 ==== 
 * signature: undefined __stdcall FUN_2bf67c55(void)
 * body: 2bf67c55-2bf67c5d
 */

void FUN_2bf67c55(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== CreateObject @ 2bf67c5e ==== 
 * signature: undefined4 * __stdcall CreateObject(void)
 * body: 2bf67c5e-2bf67ca4
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_CHECKLIST_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_COLOR_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_EDIT_STATE>::CreateObject(void)  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_OLE_STATE>::CreateObject(void)   5 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_CHECKLIST_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_COLOR_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_EDIT_STATE>::CreateObject(void)
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_OLE_STATE>::CreateObject(void)
     5 names - too many to list
   
   Library: Visual Studio 1998 Release */

undefined4 * CreateObject(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  pvVar1 = CNoTrackObject::operator_new(0x2c);
  *(void **)(unaff_EBP + -0x10) = pvVar1;
  puVar2 = (undefined4 *)0x0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar1 != (void *)0x0) {
    puVar2 = FUN_2bf74847();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar2;
}



/* ==== FUN_2bf67ca5 @ 2bf67ca5 ==== 
 * signature: undefined __cdecl FUN_2bf67ca5(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf67ca5-2bf67cae
 */

void __cdecl
FUN_2bf67ca5(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf67caf @ 2bf67caf ==== 
 * signature: undefined __stdcall FUN_2bf67caf(void)
 * body: 2bf67caf-2bf67cb7
 */

void FUN_2bf67caf(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== CThreadLocal<_AFX_THREAD_STATE>::CreateObject @ 2bf67cb8 ==== 
 * signature: CNoTrackObject * __stdcall CreateObject(void)
 * body: 2bf67cb8-2bf67d01
 * note: Library Function - Single Match  public: static class CNoTrackObject * __stdcall CThreadLocal<class _AFX_THREAD_STATE>::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CNoTrackObject * __stdcall CThreadLocal<class
   _AFX_THREAD_STATE>::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CNoTrackObject * CThreadLocal<_AFX_THREAD_STATE>::CreateObject(void)

{
  _AFX_THREAD_STATE *this;
  CNoTrackObject *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  this = CNoTrackObject::operator_new(0x10c);
  *(_AFX_THREAD_STATE **)(unaff_EBP + -0x10) = this;
  pCVar1 = (CNoTrackObject *)0x0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (this != (_AFX_THREAD_STATE *)0x0) {
    pCVar1 = (CNoTrackObject *)_AFX_THREAD_STATE::_AFX_THREAD_STATE(this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}



/* ==== FUN_2bf67d02 @ 2bf67d02 ==== 
 * signature: undefined __cdecl FUN_2bf67d02(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf67d02-2bf67d0b
 */

void __cdecl
FUN_2bf67d02(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf67d0c @ 2bf67d0c ==== 
 * signature: undefined __stdcall FUN_2bf67d0c(void)
 * body: 2bf67d0c-2bf67d14
 */

void FUN_2bf67d0c(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf67d15 @ 2bf67d15 ==== 
 * signature: undefined __stdcall FUN_2bf67d15(void)
 * body: 2bf67d15-2bf67d43
 */

void FUN_2bf67d15(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *extraout_ECX = &PTR_FUN_2bf7703c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bf67d4e();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf67d44 @ 2bf67d44 ==== 
 * signature: undefined __cdecl FUN_2bf67d44(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf67d44-2bf67d4d
 */

void __cdecl
FUN_2bf67d44(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf67d4e @ 2bf67d4e ==== 
 * signature: undefined __stdcall FUN_2bf67d4e(void)
 * body: 2bf67d4e-2bf67d55
 */

void FUN_2bf67d4e(void)

{
  int unaff_EBP;
  
  FUN_2bf67b88(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf67d56 @ 2bf67d56 ==== 
 * signature: undefined4 __stdcall FUN_2bf67d56(void)
 * body: 2bf67d56-2bf67d9b
 */

undefined4 FUN_2bf67d56(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *extraout_ECX = &PTR_FUN_2bf7703c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bf67da6();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bf67d9c @ 2bf67d9c ==== 
 * signature: undefined __cdecl FUN_2bf67d9c(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf67d9c-2bf67da5
 */

void __cdecl
FUN_2bf67d9c(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf67da6 @ 2bf67da6 ==== 
 * signature: undefined __stdcall FUN_2bf67da6(void)
 * body: 2bf67da6-2bf67dad
 */

void FUN_2bf67da6(void)

{
  int unaff_EBP;
  
  FUN_2bf67b88(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf67dae @ 2bf67dae ==== 
 * signature: undefined4 __stdcall FUN_2bf67dae(void)
 * body: 2bf67dae-2bf67df3
 */

undefined4 FUN_2bf67dae(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *extraout_ECX = &PTR_FUN_2bf76ffc;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bf67dfe();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bf67df4 @ 2bf67df4 ==== 
 * signature: undefined __cdecl FUN_2bf67df4(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf67df4-2bf67dfd
 */

void __cdecl
FUN_2bf67df4(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf67dfe @ 2bf67dfe ==== 
 * signature: undefined __stdcall FUN_2bf67dfe(void)
 * body: 2bf67dfe-2bf67e05
 */

void FUN_2bf67dfe(void)

{
  FUN_2bf67d15();
  return;
}



/* ==== FUN_2bf67e06 @ 2bf67e06 ==== 
 * signature: undefined __stdcall FUN_2bf67e06(void)
 * body: 2bf67e06-2bf67e34
 */

void FUN_2bf67e06(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *extraout_ECX = &PTR_FUN_2bf76ffc;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bf67e3f();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf67e35 @ 2bf67e35 ==== 
 * signature: undefined __cdecl FUN_2bf67e35(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf67e35-2bf67e3e
 */

void __cdecl
FUN_2bf67e35(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf67e3f @ 2bf67e3f ==== 
 * signature: undefined __stdcall FUN_2bf67e3f(void)
 * body: 2bf67e3f-2bf67e46
 */

void FUN_2bf67e3f(void)

{
  FUN_2bf67d15();
  return;
}



/* ==== FUN_2bf67e47 @ 2bf67e47 ==== 
 * signature: undefined4 __stdcall FUN_2bf67e47(void)
 * body: 2bf67e47-2bf67e8c
 */

undefined4 FUN_2bf67e47(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *extraout_ECX = &PTR_FUN_2bf76fdc;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bf67e97();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bf67e8d @ 2bf67e8d ==== 
 * signature: undefined __cdecl FUN_2bf67e8d(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf67e8d-2bf67e96
 */

void __cdecl
FUN_2bf67e8d(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf67e97 @ 2bf67e97 ==== 
 * signature: undefined __stdcall FUN_2bf67e97(void)
 * body: 2bf67e97-2bf67e9e
 */

void FUN_2bf67e97(void)

{
  FUN_2bf67e06();
  return;
}



/* ==== FUN_2bf67e9f @ 2bf67e9f ==== 
 * signature: undefined4 __stdcall FUN_2bf67e9f(void)
 * body: 2bf67e9f-2bf67ee4
 */

undefined4 FUN_2bf67e9f(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *extraout_ECX = &PTR_FUN_2bf7701c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bf67eef();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bf67ee5 @ 2bf67ee5 ==== 
 * signature: undefined __cdecl FUN_2bf67ee5(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf67ee5-2bf67eee
 */

void __cdecl
FUN_2bf67ee5(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf67eef @ 2bf67eef ==== 
 * signature: undefined __stdcall FUN_2bf67eef(void)
 * body: 2bf67eef-2bf67ef6
 */

void FUN_2bf67eef(void)

{
  FUN_2bf67e06();
  return;
}



/* ==== FUN_2bf67ef7 @ 2bf67ef7 ==== 
 * signature: undefined4 __stdcall FUN_2bf67ef7(void)
 * body: 2bf67ef7-2bf67f48
 */

undefined4 FUN_2bf67ef7(void)

{
  undefined4 uVar1;
  CImageList *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined ***)this = &PTR_FUN_2bf76fc4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CImageList **)(unaff_EBP + -0x10) = this;
  CImageList::DeleteImageList(this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf67f53();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bf67f49 @ 2bf67f49 ==== 
 * signature: undefined __cdecl FUN_2bf67f49(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf67f49-2bf67f52
 */

void __cdecl
FUN_2bf67f49(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf67f53 @ 2bf67f53 ==== 
 * signature: undefined __stdcall FUN_2bf67f53(void)
 * body: 2bf67f53-2bf67f5a
 */

void FUN_2bf67f53(void)

{
  int unaff_EBP;
  
  FUN_2bf67b88(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf67f5b @ 2bf67f5b ==== 
 * signature: undefined __thiscall FUN_2bf67f5b(void * this, int param_1, int param_2)
 * body: 2bf67f5b-2bf67f6e
 */

void __thiscall FUN_2bf67f5b(void *this,int param_1,int param_2)

{
  PtVisible(*(HDC *)((int)this + 4),param_1,param_2);
  return;
}



/* ==== FUN_2bf67f6f @ 2bf67f6f ==== 
 * signature: undefined __thiscall FUN_2bf67f6f(void * this, RECT * param_1)
 * body: 2bf67f6f-2bf67f7e
 */

void __thiscall FUN_2bf67f6f(void *this,RECT *param_1)

{
  RectVisible(*(HDC *)((int)this + 4),param_1);
  return;
}



/* ==== FUN_2bf67f7f @ 2bf67f7f ==== 
 * signature: undefined __thiscall FUN_2bf67f7f(void * this, int param_1, int param_2, LPCSTR param_3, int param_4)
 * body: 2bf67f7f-2bf67f9b
 */

void __thiscall FUN_2bf67f7f(void *this,int param_1,int param_2,LPCSTR param_3,int param_4)

{
  TextOutA(*(HDC *)((int)this + 4),param_1,param_2,param_3,param_4);
  return;
}



/* ==== CDC::ExtTextOutA @ 2bf67f9c ==== 
 * signature: int __thiscall ExtTextOutA(CDC * this, int param_1, int param_2, uint param_3, tagRECT * param_4, char * param_5, uint param_6, int * param_7)
 * body: 2bf67f9c-2bf67fc1
 * note: Library Function - Single Match  public: virtual int __thiscall CDC::ExtTextOutA(int,int,unsigned int,struct tagRECT const *,char const *,unsigned int,int *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CDC::ExtTextOutA(int,int,unsigned int,struct tagRECT const *,char
   const *,unsigned int,int *)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CDC::ExtTextOutA(CDC *this,int param_1,int param_2,uint param_3,tagRECT *param_4,char *param_5,
                uint param_6,int *param_7)

{
  BOOL BVar1;
  
  BVar1 = ::ExtTextOutA(*(HDC *)(this + 4),param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return BVar1;
}



/* ==== CDC::TabbedTextOutA @ 2bf67fc2 ==== 
 * signature: CSize __thiscall TabbedTextOutA(CDC * this, int param_1, int param_2, char * param_3, int param_4, int param_5, int * param_6, int param_7)
 * body: 2bf67fc2-2bf67ffa
 * note: Library Function - Single Match  public: virtual class CSize __thiscall CDC::TabbedTextOutA(int,int,char const *,int,int,int *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual class CSize __thiscall CDC::TabbedTextOutA(int,int,char const *,int,int,int
   *,int)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CDC::TabbedTextOutA(CDC *this,int param_1,int param_2,char *param_3,int param_4,int param_5,
                   int *param_6,int param_7)

{
  LONG LVar1;
  int in_stack_00000020;
  
  LVar1 = ::TabbedTextOutA(*(HDC *)(this + 4),param_2,(int)param_3,(LPCSTR)param_4,param_5,
                           (int)param_6,(INT *)param_7,in_stack_00000020);
  *(int *)param_1 = (int)(short)LVar1;
  *(int *)(param_1 + 4) = (int)(short)((uint)LVar1 >> 0x10);
  return param_1;
}



/* ==== FUN_2bf67ffb @ 2bf67ffb ==== 
 * signature: undefined __thiscall FUN_2bf67ffb(void * this, LPCSTR param_1, int param_2, LPRECT param_3, UINT param_4)
 * body: 2bf67ffb-2bf68017
 */

void __thiscall FUN_2bf67ffb(void *this,LPCSTR param_1,int param_2,LPRECT param_3,UINT param_4)

{
  DrawTextA(*(HDC *)((int)this + 4),param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf68018 @ 2bf68018 ==== 
 * signature: undefined __thiscall FUN_2bf68018(void * this, int param_1, GRAYSTRINGPROC param_2, LPARAM param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
 * body: 2bf68018-2bf6804d
 */

void __thiscall
FUN_2bf68018(void *this,int param_1,GRAYSTRINGPROC param_2,LPARAM param_3,int param_4,int param_5,
            int param_6,int param_7,int param_8)

{
  HBRUSH hBrush;
  
  hBrush = (HBRUSH)0x0;
  if (param_1 != 0) {
    hBrush = *(HBRUSH *)(param_1 + 4);
  }
  GrayStringA(*(HDC *)((int)this + 4),hBrush,param_2,param_3,param_4,param_5,param_6,param_7,param_8
             );
  return;
}



/* ==== FUN_2bf6804e @ 2bf6804e ==== 
 * signature: undefined __thiscall FUN_2bf6804e(void * this, int param_1, int param_2, LPCSTR param_3, LPVOID param_4)
 * body: 2bf6804e-2bf6806a
 */

void __thiscall FUN_2bf6804e(void *this,int param_1,int param_2,LPCSTR param_3,LPVOID param_4)

{
  Escape(*(HDC *)((int)this + 4),param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf6806b @ 2bf6806b ==== 
 * signature: undefined4 __stdcall FUN_2bf6806b(void)
 * body: 2bf6806b-2bf680b0
 */

undefined4 FUN_2bf6806b(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *extraout_ECX = &PTR_FUN_2bf7705c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bf680bb();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bf680b1 @ 2bf680b1 ==== 
 * signature: undefined __cdecl FUN_2bf680b1(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf680b1-2bf680ba
 */

void __cdecl
FUN_2bf680b1(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf680bb @ 2bf680bb ==== 
 * signature: undefined __stdcall FUN_2bf680bb(void)
 * body: 2bf680bb-2bf680c2
 */

void FUN_2bf680bb(void)

{
  FUN_2bf67e06();
  return;
}



/* ==== FUN_2bf680c3 @ 2bf680c3 ==== 
 * signature: undefined4 __stdcall FUN_2bf680c3(void)
 * body: 2bf680c3-2bf68108
 */

undefined4 FUN_2bf680c3(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *extraout_ECX = &PTR_FUN_2bf7707c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bf68113();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bf68109 @ 2bf68109 ==== 
 * signature: undefined __cdecl FUN_2bf68109(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf68109-2bf68112
 */

void __cdecl
FUN_2bf68109(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf68113 @ 2bf68113 ==== 
 * signature: undefined __stdcall FUN_2bf68113(void)
 * body: 2bf68113-2bf6811a
 */

void FUN_2bf68113(void)

{
  FUN_2bf67e06();
  return;
}



/* ==== FUN_2bf6811b @ 2bf6811b ==== 
 * signature: undefined4 __stdcall FUN_2bf6811b(void)
 * body: 2bf6811b-2bf6816c
 */

undefined4 FUN_2bf6811b(void)

{
  undefined4 uVar1;
  CImageList *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined ***)this = &PTR_FUN_2bf7717c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CImageList **)(unaff_EBP + -0x10) = this;
  CImageList::DeleteImageList(this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf68177();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bf6816d @ 2bf6816d ==== 
 * signature: undefined __cdecl FUN_2bf6816d(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf6816d-2bf68176
 */

void __cdecl
FUN_2bf6816d(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf68177 @ 2bf68177 ==== 
 * signature: undefined __stdcall FUN_2bf68177(void)
 * body: 2bf68177-2bf6817e
 */

void FUN_2bf68177(void)

{
  int unaff_EBP;
  
  FUN_2bf67b88(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== __onexit @ 2bf68180 ==== 
 * signature: _onexit_t __cdecl __onexit(_onexit_t _Func)
 * body: 2bf68180-2bf6820b
 * note: Library Function - Single Match  __onexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 1998 Release */

_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  FID_conflict___lockexit();
  uVar1 = FUN_2bf69360(DAT_2bf7ed44);
  if (uVar1 < (uint)((int)DAT_2bf7ed40 + (4 - (int)DAT_2bf7ed44))) {
    iVar2 = FUN_2bf69360(DAT_2bf7ed44);
    pvVar3 = FUN_2bf69950(DAT_2bf7ed44,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      FID_conflict___lockexit();
      return (_onexit_t)0x0;
    }
    DAT_2bf7ed40 = (undefined4 *)
                   (((int)DAT_2bf7ed40 - (int)DAT_2bf7ed44 & 0xfffffffcU) + (int)pvVar3);
    DAT_2bf7ed44 = pvVar3;
  }
  *DAT_2bf7ed40 = _Func;
  DAT_2bf7ed40 = DAT_2bf7ed40 + 1;
  FID_conflict___lockexit();
  return _Func;
}



/* ==== _atexit @ 2bf68210 ==== 
 * signature: int __cdecl _atexit(_func_4879 * param_1)
 * body: 2bf68210-2bf68222
 * note: Library Function - Single Match  _atexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _atexit
   
   Library: Visual Studio 1998 Release */

int __cdecl _atexit(_func_4879 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = __onexit((_onexit_t)param_1);
  return -(uint)(p_Var1 == (_onexit_t)0x0);
}



/* ==== FUN_2bf68230 @ 2bf68230 ==== 
 * signature: undefined __stdcall FUN_2bf68230(void)
 * body: 2bf68230-2bf68265
 */

void FUN_2bf68230(void)

{
  DAT_2bf7ed44 = (undefined4 *)FUN_2bf68bd0(0x80);
  if (DAT_2bf7ed44 == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_2bf7ed44 = 0;
  DAT_2bf7ed40 = DAT_2bf7ed44;
  return;
}



/* ==== __break @ 2bf68266 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf68266-2bf68266
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf68267 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf68267-2bf68267
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf68268 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf68268-2bf68268
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf68269 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf68269-2bf68269
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6826a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6826a-2bf6826a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6826b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6826b-2bf6826b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6826c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6826c-2bf6826c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6826d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6826d-2bf6826d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6826e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6826e-2bf6826e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6826f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6826f-2bf6826f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _JumpToContinuation @ 2bf68270 ==== 
 * signature: void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
 * body: 2bf68270-2bf6829d
 * note: Library Function - Single Match  void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void _JumpToContinuation(void *param_1,EHRegistrationNode *param_2)

{
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)*unaff_FS_OFFSET;
                    /* WARNING: Could not recover jumptable at 0x2bf6829c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_1)();
  return;
}



/* ==== FUN_2bf6829e @ 2bf6829e ==== 
 * signature: undefined __stdcall FUN_2bf6829e(void)
 * body: 2bf6829e-2bf682a4
 */

void FUN_2bf6829e(void)

{
  return;
}



/* ==== __break @ 2bf682a5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf682a5-2bf682a5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf682a6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf682a6-2bf682a6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf682a7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf682a7-2bf682a7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf682a8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf682a8-2bf682a8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf682a9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf682a9-2bf682a9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf682aa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf682aa-2bf682aa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf682ab ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf682ab-2bf682ab
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf682ac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf682ac-2bf682ac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf682ad ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf682ad-2bf682ad
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf682ae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf682ae-2bf682ae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf682af ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf682af-2bf682af
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _CallMemberFunction0 @ 2bf682b0 ==== 
 * signature: void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
 * body: 2bf682b0-2bf682b6
 * note: Library Function - Single Match  void __stdcall _CallMemberFunction0(void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _CallMemberFunction0(void *,void *)
   
   Library: Visual Studio 1998 Release */

void _CallMemberFunction0(void *param_1,void *param_2)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x2bf682b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_2)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 2bf682c0 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 2bf682c0-2bf682c6
 * note: Library Function - Multiple Matches With Different Base Names  void __stdcall _CallMemberFunction1(void *,void *,void *)  void __stdcall _CallMemberFunction2(void *,void *,void *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    void __stdcall _CallMemberFunction1(void *,void *,void *)
    void __stdcall _CallMemberFunction2(void *,void *,void *,int)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CallMemberFunction1(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x2bf682c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 2bf682d0 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 2bf682d0-2bf682d6
 * note: Library Function - Multiple Matches With Different Base Names  void __stdcall _CallMemberFunction1(void *,void *,void *)  void __stdcall _CallMemberFunction2(void *,void *,void *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    void __stdcall _CallMemberFunction1(void *,void *,void *)
    void __stdcall _CallMemberFunction2(void *,void *,void *,int)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CallMemberFunction1(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x2bf682d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== _UnwindNestedFrames @ 2bf682e0 ==== 
 * signature: void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
 * body: 2bf682e0-2bf68330
 * note: Library Function - Single Match  void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void _UnwindNestedFrames(EHRegistrationNode *param_1,EHExceptionRecord *param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  
  puVar1 = (undefined4 *)*unaff_FS_OFFSET;
  RtlUnwind(param_1,(PVOID)0x2bf6830c,(PEXCEPTION_RECORD)param_2,(PVOID)0x0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *puVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = puVar1;
  return;
}



/* ==== ___CxxFrameHandler @ 2bf68340 ==== 
 * signature: undefined4 __cdecl ___CxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf68340-2bf6837b
 * note: Library Function - Single Match  ___CxxFrameHandler  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___CxxFrameHandler
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
___CxxFrameHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
                  void *param_4)

{
  _s_FuncInfo *in_EAX;
  undefined4 uVar1;
  
  uVar1 = ___InternalCxxFrameHandler
                    (param_1,param_2,param_3,param_4,in_EAX,0,(EHRegistrationNode *)0x0,0);
  return uVar1;
}



/* ==== _CallCatchBlock2 @ 2bf68380 ==== 
 * signature: void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
 * body: 2bf68380-2bf683e1
 * note: Library Function - Single Match  void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void *,int,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void
   *,int,unsigned long)
   
   Library: Visual Studio 1998 Release */

void * __cdecl
_CallCatchBlock2(EHRegistrationNode *param_1,_s_FuncInfo *param_2,void *param_3,int param_4,
                ulong param_5)

{
  void *pvVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *local_10;
  _s_FuncInfo *local_c;
  EHRegistrationNode *local_8;
  int local_4;
  
  local_c = param_2;
  local_8 = param_1;
  local_10 = FUN_2bf683f0;
  local_4 = param_4 + 1;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  pvVar1 = (void *)__CallSettingFrame_12(param_3,param_1,param_5);
  *unaff_FS_OFFSET = local_14;
  return pvVar1;
}



/* ==== FUN_2bf683f0 @ 2bf683f0 ==== 
 * signature: undefined __cdecl FUN_2bf683f0(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
 * body: 2bf683f0-2bf68418
 */

void __cdecl FUN_2bf683f0(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3)

{
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),param_2,0);
  return;
}



/* ==== _CallSETranslator @ 2bf68420 ==== 
 * signature: int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
 * body: 2bf68420-2bf684f2
 * note: Library Function - Single Match  int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void
   *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl
_CallSETranslator(EHExceptionRecord *param_1,EHRegistrationNode *param_2,void *param_3,void *param_4
                 ,_s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7)

{
  _ptiddata p_Var1;
  int *unaff_FS_OFFSET;
  undefined4 uVar2;
  EHExceptionRecord **ppEVar3;
  undefined4 *local_38;
  code *local_34;
  _s_FuncInfo *local_30;
  EHRegistrationNode *local_2c;
  int local_28;
  EHRegistrationNode *local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  int local_14;
  EHExceptionRecord *local_10;
  void *local_c;
  undefined4 local_8;
  
  local_18 = &stack0xfffffffc;
  local_1c = &stack0xffffffbc;
  local_34 = TranslatorGuardHandler;
  local_30 = param_5;
  local_2c = param_2;
  local_28 = param_6;
  local_24 = param_7;
  local_14 = 0;
  local_20 = 0x2bf684b9;
  local_38 = (undefined4 *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_38;
  local_8 = 1;
  local_10 = param_1;
  local_c = param_3;
  ppEVar3 = &local_10;
  uVar2 = *(undefined4 *)param_1;
  p_Var1 = __getptd();
  (*(code *)p_Var1->ptmbcinfo)(uVar2,ppEVar3);
  if (local_14 == 0) {
    *unaff_FS_OFFSET = (int)local_38;
  }
  else {
    *local_38 = *(undefined4 *)*unaff_FS_OFFSET;
    *unaff_FS_OFFSET = (int)local_38;
  }
  return 0;
}



/* ==== TranslatorGuardHandler @ 2bf68500 ==== 
 * signature: _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
 * body: 2bf68500-2bf68561
 * note: Library Function - Single Match  enum _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(struct EHExceptionRecord *,struct TranslatorGuardRN *,void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    enum _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(struct EHExceptionRecord *,struct
   TranslatorGuardRN *,void *,void *)
   
   Library: Visual Studio 1998 Release */

_EXCEPTION_DISPOSITION __cdecl
TranslatorGuardHandler
          (EHExceptionRecord *param_1,TranslatorGuardRN *param_2,void *param_3,void *param_4)

{
  _EXCEPTION_DISPOSITION _Var1;
  
  if (((byte)param_1[4] & 0x66) != 0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    return 1;
  }
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),
             *(EHRegistrationNode **)(param_2 + 0x14),1);
  if (*(int *)(param_2 + 0x24) == 0) {
    _UnwindNestedFrames((EHRegistrationNode *)param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x2bf6855f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = (**(code **)(param_2 + 0x18))();
  return _Var1;
}



/* ==== FUN_2bf68562 @ 2bf68562 ==== 
 * signature: undefined4 __stdcall FUN_2bf68562(void)
 * body: 2bf68562-2bf6856a
 */

undefined4 FUN_2bf68562(void)

{
  return 1;
}



/* ==== __break @ 2bf6856b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6856b-2bf6856b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __global_unwind2 @ 2bf6856c ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 2bf6856c-2bf6858b
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x2bf68584,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_2bf6858c @ 2bf6858c ==== 
 * signature: undefined4 __cdecl FUN_2bf6858c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 2bf6858c-2bf685ad
 */

undefined4 __cdecl
FUN_2bf6858c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 2bf685ae ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 2bf685ae-2bf68615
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
  pcStack_18 = FUN_2bf6858c;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_2bf68642();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== __abnormal_termination @ 2bf68616 ==== 
 * signature: int __cdecl __abnormal_termination(void)
 * body: 2bf68616-2bf68638
 * note: Library Function - Single Match  __abnormal_termination  Library: Visual Studio
 */

/* Library Function - Single Match
    __abnormal_termination
   
   Library: Visual Studio */

int __cdecl __abnormal_termination(void)

{
  int iVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  
  iVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_2bf6858c) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    iVar2 = 1;
  }
  return iVar2;
}



/* ==== FUN_2bf68639 @ 2bf68639 ==== 
 * signature: undefined __fastcall FUN_2bf68639(undefined4 param_1)
 * body: 2bf68639-2bf68641
 */

void __fastcall FUN_2bf68639(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_2bf7a460 = param_1;
  DAT_2bf7a45c = in_EAX;
  DAT_2bf7a464 = unaff_EBP;
  return;
}



/* ==== FUN_2bf68642 @ 2bf68642 ==== 
 * signature: undefined __stdcall FUN_2bf68642(void)
 * body: 2bf68642-2bf68659
 */

void FUN_2bf68642(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_2bf7a460 = *(undefined4 *)(unaff_EBP + 8);
  DAT_2bf7a45c = in_EAX;
  DAT_2bf7a464 = unaff_EBP;
  return;
}



/* ==== __assert @ 2bf68660 ==== 
 * signature: undefined __cdecl __assert(char * param_1, char * param_2, int param_3)
 * body: 2bf68660-2bf68b2e;2bf68b32-2bf68b37;2bf68b3f-2bf68b48;2bf68b50-2bf68ba5
 * note: Library Function - Single Match  __assert  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __assert
   
   Library: Visual Studio 1998 Release */

void __cdecl __assert(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  code *pcVar2;
  DWORD DVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  CHAR *pCVar8;
  char *pcVar9;
  char *pcVar10;
  char local_324 [4];
  char local_320 [4];
  char local_31c [4];
  char local_318 [4];
  char local_314 [474];
  char acStack_13a [50];
  CHAR local_108 [260];
  
  if ((DAT_2bf7a608 == 1) || ((DAT_2bf7a608 == 0 && (DAT_2bf7a60c == 1)))) {
    if ((_DAT_2bf7ac5c & 0x10c) == 0) {
      FUN_2bf6a970((FILE *)&DAT_2bf7ac50,(int *)0x0,4,0);
    }
    _fprintf((FILE *)&DAT_2bf7ac50,s_Assertion_failed___s__file__s__l_2bf7a478,param_1,param_2,
             param_3);
    _fflush((FILE *)&DAT_2bf7ac50);
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  local_324 = (char  [4])s_Assertion_failed__2bf7a5c8._0_4_;
  local_320 = (char  [4])s_Assertion_failed__2bf7a5c8._4_4_;
  local_31c = (char  [4])s_Assertion_failed__2bf7a5c8._8_4_;
  local_318 = (char  [4])s_Assertion_failed__2bf7a5c8._12_4_;
  local_314._0_2_ = s_Assertion_failed__2bf7a5c8._16_2_;
  uVar4 = 0xffffffff;
  pcVar7 = PTR_DAT_2bf7a4a8;
  do {
    pcVar10 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  pcVar7 = local_324;
  do {
    pcVar9 = pcVar7;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  pcVar7 = pcVar10 + -uVar4;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar7 = s_Program__2bf7a5bc;
  do {
    pcVar10 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  pcVar7 = local_324;
  do {
    pcVar9 = pcVar7;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  pcVar7 = pcVar10 + -uVar4;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  DVar3 = GetModuleFileNameA((HMODULE)0x0,local_108,0x104);
  if (DVar3 == 0) {
    pcVar7 = s_<program_name_unknown>_2bf7a5a4;
    pCVar8 = local_108;
    for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined4 *)pCVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pCVar8 = pCVar8 + 4;
    }
    *(undefined2 *)pCVar8 = *(undefined2 *)pcVar7;
    pCVar8[2] = pcVar7[2];
  }
  pcVar7 = local_108;
  uVar4 = 0xffffffff;
  pcVar10 = pcVar7;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  if (0x3c < ~uVar4 + 10) {
    uVar4 = 0xffffffff;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    pcVar7 = acStack_13a + ~uVar4;
    FUN_2bf6ade0(pcVar7,PTR_DAT_2bf7a4a0,3);
  }
  uVar4 = 0xffffffff;
  do {
    pcVar10 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  pcVar7 = local_324;
  do {
    pcVar9 = pcVar7;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  pcVar7 = pcVar10 + -uVar4;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar7 = PTR_DAT_2bf7a4a4;
  do {
    pcVar10 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  pcVar7 = local_324;
  do {
    pcVar9 = pcVar7;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  pcVar7 = pcVar10 + -uVar4;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar7 = s_File__2bf7a59c;
  do {
    pcVar10 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  pcVar7 = local_324;
  do {
    pcVar9 = pcVar7;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  pcVar7 = pcVar10 + -uVar4;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar7 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  if (0x3c < ~uVar4 + 7) {
    uVar4 = 0xffffffff;
    pcVar7 = param_2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    param_2 = param_2 + (~uVar4 - 0x35);
    FUN_2bf6ade0(param_2,PTR_DAT_2bf7a4a0,3);
  }
  uVar4 = 0xffffffff;
  do {
    pcVar7 = param_2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  pcVar10 = local_324;
  do {
    pcVar9 = pcVar10;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar9;
  } while (cVar1 != '\0');
  pcVar7 = pcVar7 + -uVar4;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar7 = PTR_DAT_2bf7a4a4;
  do {
    pcVar10 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  pcVar7 = local_324;
  do {
    pcVar9 = pcVar7;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  pcVar7 = pcVar10 + -uVar4;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar7 = s_Line__2bf7a594;
  do {
    pcVar10 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  pcVar7 = local_324;
  do {
    pcVar9 = pcVar7;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  pcVar7 = pcVar10 + -uVar4;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar7 = local_324;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  __itoa(param_3,&stack0xfffffcdb + ~uVar4,10);
  uVar4 = 0xffffffff;
  pcVar7 = PTR_DAT_2bf7a4a8;
  do {
    pcVar10 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  pcVar7 = local_324;
  do {
    pcVar9 = pcVar7;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  pcVar7 = pcVar10 + -uVar4;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar7 = s_Expression__2bf7a584;
  do {
    pcVar10 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  pcVar7 = local_324;
  do {
    pcVar9 = pcVar7;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  pcVar7 = pcVar10 + -uVar4;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar7 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar6 = 0xffffffff;
  pcVar7 = local_324;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  if (0x21c < ~uVar6 + ~uVar4 + 0xae) {
    uVar4 = 0xffffffff;
    pcVar7 = local_324;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_2bf6ad00(local_324,param_1,0x16b - (~uVar4 - 1));
    param_1 = PTR_DAT_2bf7a4a0;
  }
  uVar4 = 0xffffffff;
  do {
    pcVar7 = param_1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  pcVar10 = local_324;
  do {
    pcVar9 = pcVar10;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar9;
  } while (cVar1 != '\0');
  pcVar7 = pcVar7 + -uVar4;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar7 = PTR_DAT_2bf7a4a8;
  do {
    pcVar10 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  pcVar7 = local_324;
  do {
    pcVar9 = pcVar7;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  pcVar7 = pcVar10 + -uVar4;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar7 = s_For_information_on_how_your_prog_2bf7a514;
  do {
    pcVar10 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  pcVar7 = local_324;
  do {
    pcVar9 = pcVar7;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  pcVar7 = pcVar10 + -uVar4;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar7 = PTR_DAT_2bf7a4a8;
  do {
    pcVar10 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  pcVar7 = local_324;
  do {
    pcVar9 = pcVar7;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  pcVar7 = pcVar10 + -uVar4;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar7 = s__Press_Retry_to_debug_the_applic_2bf7a4d4;
  do {
    pcVar10 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  pcVar7 = local_324;
  do {
    pcVar9 = pcVar7;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  pcVar7 = pcVar10 + -uVar4;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  iVar5 = ___crtMessageBoxA(local_324,s_Microsoft_Visual_C___Runtime_Lib_2bf7a4ac,0x12012);
  if (iVar5 == 3) {
    _raise(0x16);
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (iVar5 == 4) {
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (iVar5 == 5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_2bf68b38 @ 2bf68b38 ==== 
 * signature: undefined __stdcall FUN_2bf68b38(void)
 * body: 2bf68b38-2bf68b3e
 */

void FUN_2bf68b38(void)

{
  return;
}



/* ==== FUN_2bf68bb0 @ 2bf68bb0 ==== 
 * signature: undefined __cdecl FUN_2bf68bb0(LPVOID param_1)
 * body: 2bf68bb0-2bf68bc7
 */

void __cdecl FUN_2bf68bb0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_2bf7dd30,0,param_1);
  }
  return;
}



/* ==== FUN_2bf68bd0 @ 2bf68bd0 ==== 
 * signature: undefined __cdecl FUN_2bf68bd0(SIZE_T param_1)
 * body: 2bf68bd0-2bf68be3
 */

void __cdecl FUN_2bf68bd0(SIZE_T param_1)

{
  FUN_2bf68bf0(param_1,DAT_2bf7aef4);
  return;
}



/* ==== FUN_2bf68bf0 @ 2bf68bf0 ==== 
 * signature: int __cdecl FUN_2bf68bf0(SIZE_T param_1, int param_2)
 * body: 2bf68bf0-2bf68c2f
 */

int __cdecl FUN_2bf68bf0(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_2bf68c30(param_1);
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



/* ==== FUN_2bf68c30 @ 2bf68c30 ==== 
 * signature: undefined __cdecl FUN_2bf68c30(SIZE_T param_1)
 * body: 2bf68c30-2bf68c44
 */

void __cdecl FUN_2bf68c30(SIZE_T param_1)

{
  HeapAlloc(DAT_2bf7dd30,0,param_1);
  return;
}



/* ==== __fpmath @ 2bf68c50 ==== 
 * signature: void __cdecl __fpmath(int param_1)
 * body: 2bf68c50-2bf68c66
 * note: Library Function - Single Match  __fpmath  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_2bf68c80();
  _DAT_2bf7a5e8 = FUN_2bf6aef0();
  __setdefaultprecision();
  return;
}



/* ==== FUN_2bf68c70 @ 2bf68c70 ==== 
 * signature: undefined __stdcall FUN_2bf68c70(void)
 * body: 2bf68c70-2bf68c70
 */

void FUN_2bf68c70(void)

{
  return;
}



/* ==== FUN_2bf68c80 @ 2bf68c80 ==== 
 * signature: undefined __stdcall FUN_2bf68c80(void)
 * body: 2bf68c80-2bf68cb7
 */

void FUN_2bf68c80(void)

{
  PTR___fptrap_2bf7af64 = FUN_2bf6b080;
  PTR___fptrap_2bf7af68 = FUN_2bf6b100;
  PTR___fptrap_2bf7af6c = FUN_2bf6b010;
  PTR___fptrap_2bf7af70 = FUN_2bf6b0e0;
  PTR___fptrap_2bf7af60 = FUN_2bf6b4a0;
  PTR___fptrap_2bf7af74 = FUN_2bf6b4a0;
  return;
}



/* ==== __ftol @ 2bf68cb8 ==== 
 * signature: longlong __stdcall __ftol(void)
 * body: 2bf68cb8-2bf68cde
 * note: Library Function - Single Match  __ftol  Library: Visual Studio
 */

/* Library Function - Single Match
    __ftol
   
   Library: Visual Studio */

longlong __ftol(void)

{
  float10 in_ST0;
  
  return (longlong)ROUND(in_ST0);
}



/* ==== _wcscpy @ 2bf68ce0 ==== 
 * signature: wchar_t * __cdecl _wcscpy(wchar_t * _Dest, wchar_t * _Source)
 * body: 2bf68ce0-2bf68d01
 * note: Library Function - Single Match  _wcscpy  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _wcscpy
   
   Library: Visual Studio 1998 Release */

wchar_t * __cdecl _wcscpy(wchar_t *_Dest,wchar_t *_Source)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  
  pwVar2 = _Dest;
  do {
    wVar1 = *_Source;
    *_Dest = wVar1;
    _Dest = _Dest + 1;
    _Source = _Source + 1;
  } while (wVar1 != L'\0');
  return pwVar2;
}



/* ==== FUN_2bf68d10 @ 2bf68d10 ==== 
 * signature: undefined __stdcall FUN_2bf68d10(void)
 * body: 2bf68d10-2bf68d3e
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_2bf68d10(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}



/* ==== FUN_2bf68d40 @ 2bf68d40 ==== 
 * signature: undefined4 __stdcall FUN_2bf68d40(undefined4 param_1, int param_2)
 * body: 2bf68d40-2bf68e8c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_2bf68d40(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_2bf7a648 = GetVersion();
    if (DAT_2bf7a60c == 0) {
      if (((char)DAT_2bf7a648 == '\x03') && ((DAT_2bf7a648 & 0x80000000) != 0)) {
        FUN_2bf6bc80(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_2bf7a618);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_2bf7a610);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_2bf6bc80(1);
        }
      }
    }
    FUN_2bf6ae10();
    _DAT_2bf7a654 = DAT_2bf7a648 >> 8 & 0xff;
    _DAT_2bf7a650 = DAT_2bf7a648 & 0xff;
    DAT_2bf7a5f8 = DAT_2bf7a5f8 + 1;
    DAT_2bf7a648 = DAT_2bf7a648 >> 0x10;
    _DAT_2bf7a64c = _DAT_2bf7a650 * 0x100 + _DAT_2bf7a654;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_2bf6ae30();
      return 0;
    }
    DAT_2bf7ed48 = GetCommandLineA();
    DAT_2bf7a5fc = FUN_2bf6bae0();
    if ((DAT_2bf7ed48 != (LPSTR)0x0) && (DAT_2bf7a5fc != (LPSTR)0x0)) {
      FUN_2bf6b540();
      FUN_2bf698a0();
      __setargv();
      FUN_2bf6b780();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_2bf6ae30();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_2bf7a5f8) {
    DAT_2bf7a5f8 = DAT_2bf7a5f8 + -1;
    if (DAT_2bf7a680 == 0) {
      FUN_2bf69400();
    }
    __ioterm();
    __mtterm();
    FUN_2bf6ae30();
    return 1;
  }
  return 0;
}



/* ==== entry @ 2bf68e90 ==== 
 * signature: int __stdcall entry(HINSTANCE param_1, int param_2, undefined4 param_3)
 * body: 2bf68e90-2bf68f5d
 */

int entry(HINSTANCE param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_2bf7a5f8 = DAT_2bf7a5f8 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_2bf7a5f8 < 1) {
      return 0;
    }
    DAT_2bf7a5f8 = DAT_2bf7a5f8 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_2bf7ed4c != (code *)0x0) {
      iVar2 = (*DAT_2bf7ed4c)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_2bf68d40(param_1,param_2);
      goto LAB_2bf68f09;
    }
LAB_2bf68f17:
    if (iVar1 != 0) goto LAB_2bf68f2a;
  }
  else {
LAB_2bf68f09:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_2bf67230(param_1,param_2);
      goto LAB_2bf68f17;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_2bf6ae30();
  }
LAB_2bf68f2a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_2bf68d40(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_2bf7ed4c != (code *)0x0)) {
      iVar1 = (*DAT_2bf7ed4c)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 2bf68f60 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 2bf68f60-2bf68f93
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_2bf7a608 == 1) || ((DAT_2bf7a608 == 0 && (DAT_2bf7a60c == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_2bf6bcd0(param_1);
  (*(code *)PTR___exit_2bf7a604)(0xff);
  return;
}



/* ==== type_info::~type_info @ 2bf68fa0 ==== 
 * signature: void __thiscall ~type_info(type_info * this)
 * body: 2bf68fa0-2bf68fce
 * note: Library Function - Single Match  public: virtual __thiscall type_info::~type_info(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall type_info::~type_info(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall type_info::~type_info(type_info *this)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__2bf771ec;
  __lock(0x1b);
  if (*(LPVOID *)(this + 4) != (LPVOID)0x0) {
    FUN_2bf68bb0(*(LPVOID *)(this + 4));
  }
  FUN_2bf6bfd0(0x1b);
  return;
}



/* ==== type_info::`scalar_deleting_destructor' @ 2bf68fd0 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(type_info * this, uint param_1)
 * body: 2bf68fd0-2bf68fed
 * note: Library Function - Single Match  public: virtual void * __thiscall type_info::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall type_info::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall type_info::_scalar_deleting_destructor_(type_info *this,uint param_1)

{
  ~type_info(this);
  if ((param_1 & 1) != 0) {
    FUN_2bf73036(this);
  }
  return this;
}



/* ==== FUN_2bf68ff0 @ 2bf68ff0 ==== 
 * signature: undefined __stdcall FUN_2bf68ff0(void)
 * body: 2bf68ff0-2bf6900e
 */

void FUN_2bf68ff0(void)

{
  undefined4 unaff_FS_OFFSET;
  undefined1 auStack_c [12];
  
  *(undefined1 **)unaff_FS_OFFSET = auStack_c;
  return;
}



/* ==== _memset @ 2bf69010 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 2bf69010-2bf69067
 * note: Library Function - Single Match  _memset  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  puVar4 = _Dst;
  if (3 < _Size) {
    uVar2 = -(int)_Dst & 3;
    sVar3 = _Size;
    if (uVar2 != 0) {
      sVar3 = _Size - uVar2;
      do {
        *(undefined1 *)puVar4 = (undefined1)_Val;
        puVar4 = (uint *)((int)puVar4 + 1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar3 & 3;
    uVar2 = sVar3 >> 2;
    if (uVar2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar4 = (char)uVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



/* ==== __CxxThrowException@8 @ 2bf69070 ==== 
 * signature: undefined __stdcall __CxxThrowException@8(undefined4 param_1, undefined4 param_2)
 * body: 2bf69070-2bf690b6
 * note: Library Function - Single Match  __CxxThrowException@8  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __CxxThrowException@8
   
   Library: Visual Studio 1998 Release */

void __CxxThrowException_8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  DWORD *pDVar2;
  DWORD *pDVar3;
  DWORD local_20 [4];
  DWORD local_10;
  ULONG_PTR local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pDVar2 = &DAT_2bf771f0;
  pDVar3 = local_20;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pDVar3 = *pDVar2;
    pDVar2 = pDVar2 + 1;
    pDVar3 = pDVar3 + 1;
  }
  local_8 = param_1;
  local_4 = param_2;
  RaiseException(local_20[0],local_20[1],local_10,&local_c);
  return;
}



/* ==== FID_conflict:_memcpy @ 2bf690c0 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 2bf690c0-2bf690f6;2bf69108-2bf6911a;2bf6911c-2bf69128;2bf69138-2bf6915c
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
switchD_2bf69189_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_2bf69189_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_2bf69189_caseD_3:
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
        goto switchD_2bf69189_caseD_1;
      case 2:
        goto switchD_2bf69189_caseD_2;
      case 3:
        goto switchD_2bf69189_caseD_3;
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
switchD_2bf690f0_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_2bf690f0_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_2bf690f0_caseD_3:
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
      goto switchD_2bf690f0_caseD_1;
    case 2:
      goto switchD_2bf690f0_caseD_2;
    case 3:
      goto switchD_2bf690f0_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_2bf69129 @ 2bf69129 ==== 
 * signature: undefined4 __stdcall FUN_2bf69129(void)
 * body: 2bf69129-2bf69136
 */

undefined4 FUN_2bf69129(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_2bf6915d @ 2bf6915d ==== 
 * signature: undefined4 __fastcall FUN_2bf6915d(int param_1)
 * body: 2bf6915d-2bf69168
 */

undefined4 __fastcall FUN_2bf6915d(int param_1)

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



/* ==== FUN_2bf69169 @ 2bf69169 ==== 
 * signature: undefined4 __fastcall FUN_2bf69169(uint param_1, int param_2)
 * body: 2bf69169-2bf6918f;2bf691a0-2bf691b5;2bf691c8-2bf691d5
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_2bf69169(uint param_1,int param_2)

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
switchD_2bf69189_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_2bf69189_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_2bf69189_caseD_3:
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
      goto switchD_2bf69189_caseD_0;
    case 2:
      goto switchD_2bf69189_caseD_2;
    case 3:
      goto switchD_2bf69189_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_2bf69189_caseD_0;
}



/* ==== FUN_2bf691b6 @ 2bf691b6 ==== 
 * signature: undefined4 __stdcall FUN_2bf691b6(void)
 * body: 2bf691b6-2bf691c7
 */

undefined4 FUN_2bf691b6(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_2bf691d6 @ 2bf691d6 ==== 
 * signature: undefined4 __fastcall FUN_2bf691d6(uint param_1, int param_2)
 * body: 2bf691d6-2bf69202;2bf69204-2bf6920d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_2bf691d6(uint param_1,int param_2)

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



/* ==== FID_conflict:_memcpy @ 2bf69210 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 2bf69210-2bf69246;2bf69258-2bf6926a;2bf6926c-2bf69278;2bf69288-2bf692ac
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
switchD_2bf692d9_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_2bf692d9_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_2bf692d9_caseD_3:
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
        goto switchD_2bf692d9_caseD_1;
      case 2:
        goto switchD_2bf692d9_caseD_2;
      case 3:
        goto switchD_2bf692d9_caseD_3;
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
switchD_2bf69240_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_2bf69240_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_2bf69240_caseD_3:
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
      goto switchD_2bf69240_caseD_1;
    case 2:
      goto switchD_2bf69240_caseD_2;
    case 3:
      goto switchD_2bf69240_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_2bf69279 @ 2bf69279 ==== 
 * signature: undefined4 __stdcall FUN_2bf69279(void)
 * body: 2bf69279-2bf69286
 */

undefined4 FUN_2bf69279(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_2bf692ad @ 2bf692ad ==== 
 * signature: undefined4 __fastcall FUN_2bf692ad(int param_1)
 * body: 2bf692ad-2bf692b8
 */

undefined4 __fastcall FUN_2bf692ad(int param_1)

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



/* ==== FUN_2bf692b9 @ 2bf692b9 ==== 
 * signature: undefined4 __fastcall FUN_2bf692b9(uint param_1, int param_2)
 * body: 2bf692b9-2bf692df;2bf692f0-2bf69305;2bf69318-2bf69325
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_2bf692b9(uint param_1,int param_2)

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
switchD_2bf692d9_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_2bf692d9_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_2bf692d9_caseD_3:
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
      goto switchD_2bf692d9_caseD_0;
    case 2:
      goto switchD_2bf692d9_caseD_2;
    case 3:
      goto switchD_2bf692d9_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_2bf692d9_caseD_0;
}



/* ==== FUN_2bf69306 @ 2bf69306 ==== 
 * signature: undefined4 __stdcall FUN_2bf69306(void)
 * body: 2bf69306-2bf69317
 */

undefined4 FUN_2bf69306(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_2bf69326 @ 2bf69326 ==== 
 * signature: undefined4 __fastcall FUN_2bf69326(uint param_1, int param_2)
 * body: 2bf69326-2bf69352;2bf69354-2bf6935d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_2bf69326(uint param_1,int param_2)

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



/* ==== FUN_2bf69360 @ 2bf69360 ==== 
 * signature: undefined __cdecl FUN_2bf69360(LPCVOID param_1)
 * body: 2bf69360-2bf69374
 */

void __cdecl FUN_2bf69360(LPCVOID param_1)

{
  HeapSize(DAT_2bf7dd30,0,param_1);
  return;
}



/* ==== FUN_2bf69380 @ 2bf69380 ==== 
 * signature: undefined __cdecl FUN_2bf69380(LPVOID param_1, SIZE_T param_2)
 * body: 2bf69380-2bf693ac
 */

void __cdecl FUN_2bf69380(LPVOID param_1,SIZE_T param_2)

{
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (0xffffffe0 < param_2) {
    param_2 = 0xffffffe0;
  }
  HeapReAlloc(DAT_2bf7dd30,0x10,param_1,param_2);
  return;
}



/* ==== __cinit @ 2bf693b0 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 2bf693b0-2bf693df
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (PTR___fpmath_2bf7a5ec != (undefined *)0x0) {
    (*(code *)PTR___fpmath_2bf7a5ec)();
  }
  __initterm((undefined4 *)&DAT_2bf790d0,(undefined4 *)&DAT_2bf790dc);
  iVar1 = __initterm((undefined4 *)&DAT_2bf79000,(undefined4 *)&DAT_2bf790cc);
  return iVar1;
}



/* ==== __exit @ 2bf693e0 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 2bf693e0-2bf693f1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_2bf69410(_Code,1,0);
  return;
}



/* ==== FUN_2bf69400 @ 2bf69400 ==== 
 * signature: undefined __stdcall FUN_2bf69400(void)
 * body: 2bf69400-2bf6940e
 */

void FUN_2bf69400(void)

{
  FUN_2bf69410(0,0,1);
  return;
}



/* ==== FUN_2bf69410 @ 2bf69410 ==== 
 * signature: undefined __cdecl FUN_2bf69410(UINT param_1, int param_2, int param_3)
 * body: 2bf69410-2bf69499
 */

void __cdecl FUN_2bf69410(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FID_conflict___lockexit();
  DAT_2bf7a680 = 1;
  DAT_2bf7a67c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_2bf7ed44 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_2bf7ed40 + -4), DAT_2bf7ed44 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_2bf7ed44 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_2bf790e0,(undefined4 *)&DAT_2bf790e8);
  }
  __initterm((undefined4 *)&DAT_2bf790ec,(undefined4 *)&DAT_2bf790f0);
  if (param_3 != 0) {
    FID_conflict___lockexit();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FID_conflict:__lockexit @ 2bf694a0 ==== 
 * signature: void __cdecl FID_conflict:__lockexit(void)
 * body: 2bf694a0-2bf694aa
 * note: Library Function - Multiple Matches With Different Base Names  __lockexit  __unlockexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lockexit
    __unlockexit
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lockexit(void)

{
  __lock(0xd);
  return;
}



/* ==== FID_conflict:__lockexit @ 2bf694b0 ==== 
 * signature: void __cdecl FID_conflict:__lockexit(void)
 * body: 2bf694b0-2bf694ba
 * note: Library Function - Multiple Matches With Different Base Names  __lockexit  __unlockexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lockexit
    __unlockexit
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lockexit(void)

{
  FUN_2bf6bfd0(0xd);
  return;
}



/* ==== __initterm @ 2bf694c0 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 2bf694c0-2bf694df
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



/* ==== FUN_2bf694e0 @ 2bf694e0 ==== 
 * signature: char * __cdecl FUN_2bf694e0(uint * param_1)
 * body: 2bf694e0-2bf69556
 */

char * __cdecl FUN_2bf694e0(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = param_1;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_2bf694fc;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_2bf6952f:
  return (char *)((int)puVar2 + (-1 - (int)param_1));
LAB_2bf694fc:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (char *)((int)puVar3 - (int)param_1);
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (char *)((int)puVar3 + (1 - (int)param_1));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (char *)((int)puVar3 + (2 - (int)param_1));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_2bf6952f;
}



/* ==== FUN_2bf69560 @ 2bf69560 ==== 
 * signature: undefined __cdecl FUN_2bf69560(uint * param_1)
 * body: 2bf69560-2bf69585
 */

void __cdecl FUN_2bf69560(uint *param_1)

{
  char *pcVar1;
  
  pcVar1 = FUN_2bf694e0(param_1);
  pcVar1 = (char *)FUN_2bf68bd0((SIZE_T)(pcVar1 + 1));
  if (pcVar1 != (char *)0x0) {
    FID_conflict___mbscpy(pcVar1,(char *)param_1);
  }
  return;
}



/* ==== FUN_2bf69590 @ 2bf69590 ==== 
 * signature: undefined4 __cdecl FUN_2bf69590(int param_1)
 * body: 2bf69590-2bf697b2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_2bf69590(int param_1)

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
  if (CodePage == DAT_2bf7a78c) {
    FUN_2bf6bfd0(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_2bf6bfd0(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_2bf7a7b0;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_2bf7a688;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_2bf7a7c0 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_2bf7a7a8)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_2bf7a688 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_2bf7a78c = CodePage;
      _DAT_2bf7a790 = _CPtoLCID(CodePage);
      DAT_2bf7a79c = *(undefined4 *)(&DAT_2bf7a7b8 + local_18 * 0x30);
      DAT_2bf7a798 = *(undefined4 *)(&DAT_2bf7a7b4 + local_18 * 0x30);
      DAT_2bf7a7a0 = *(undefined4 *)(local_18 * 0x30 + 0x2bf7a7bc);
      FUN_2bf6bfd0(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_2bf7a8a0);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_2bf7a688;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_2bf7a790 = 0;
      DAT_2bf7a78c = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_2bf7a688 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_2bf7a688 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_2bf7a78c = CodePage;
      _DAT_2bf7a790 = _CPtoLCID(CodePage);
    }
    DAT_2bf7a798 = 0;
    DAT_2bf7a79c = 0;
    DAT_2bf7a7a0 = 0;
    FUN_2bf6bfd0(0x19);
    return 0;
  }
  if (DAT_2bf7a7a4 == 0) {
    FUN_2bf6bfd0(0x19);
    return 0xffffffff;
  }
  setSBCS();
  FUN_2bf6bfd0(0x19);
  return 0;
}



/* ==== getSystemCP @ 2bf697c0 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 2bf697c0-2bf6980c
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
    DAT_2bf7a7a4 = 1;
                    /* WARNING: Could not recover jumptable at 0x2bf697dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_2bf7a7a4 = 1;
                    /* WARNING: Could not recover jumptable at 0x2bf697f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_2bf7b638;
  }
  DAT_2bf7a7a4 = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 2bf69810 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 2bf69810-2bf69847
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



/* ==== setSBCS @ 2bf69870 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 2bf69870-2bf6989b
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
  
  puVar2 = &DAT_2bf7a688;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_2bf7a798 = 0;
  DAT_2bf7a78c = 0;
  _DAT_2bf7a790 = 0;
  DAT_2bf7a79c = 0;
  DAT_2bf7a7a0 = 0;
  return;
}



/* ==== FUN_2bf698a0 @ 2bf698a0 ==== 
 * signature: undefined __stdcall FUN_2bf698a0(void)
 * body: 2bf698a0-2bf698aa
 */

void FUN_2bf698a0(void)

{
  FUN_2bf69590(-3);
  return;
}



/* ==== __dosmaperr @ 2bf698b0 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 2bf698b0-2bf69922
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
  
  puVar1 = FUN_2bf69940();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_2bf7a8a0;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_2bf69930();
      *piVar2 = *(int *)(iVar3 * 8 + 0x2bf7a8a4);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_2bf7aa08);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_2bf69930();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_2bf69930();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_2bf69930();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_2bf69930 @ 2bf69930 ==== 
 * signature: int * __stdcall FUN_2bf69930(void)
 * body: 2bf69930-2bf69938
 */

int * FUN_2bf69930(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_2bf69940 @ 2bf69940 ==== 
 * signature: ulong * __stdcall FUN_2bf69940(void)
 * body: 2bf69940-2bf69948
 */

ulong * FUN_2bf69940(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== FUN_2bf69950 @ 2bf69950 ==== 
 * signature: LPVOID __cdecl FUN_2bf69950(LPVOID param_1, uint param_2)
 * body: 2bf69950-2bf699be
 */

LPVOID __cdecl FUN_2bf69950(LPVOID param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar1 = (LPVOID)FUN_2bf68bd0(param_2);
    return pvVar1;
  }
  if (param_2 != 0) {
    do {
      if (param_2 < 0xffffffe1) {
        pvVar1 = HeapReAlloc(DAT_2bf7dd30,0,param_1,param_2);
      }
      else {
        pvVar1 = (LPVOID)0x0;
      }
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
      if (DAT_2bf7aef4 == 0) {
        return (LPVOID)0x0;
      }
      iVar2 = __callnewh(param_2);
    } while (iVar2 != 0);
    return (LPVOID)0x0;
  }
  FUN_2bf68bb0(param_1);
  return (LPVOID)0x0;
}



/* ==== ___InternalCxxFrameHandler @ 2bf699c0 ==== 
 * signature: undefined4 __cdecl ___InternalCxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
 * body: 2bf699c0-2bf69a7b
 * note: Library Function - Single Match  ___InternalCxxFrameHandler  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___InternalCxxFrameHandler
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
___InternalCxxFrameHandler
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  if (*(int *)param_5 != 0x19930520) {
    FUN_2bf6c550();
  }
  if (((byte)param_1[4] & 0x66) != 0) {
    if ((*(int *)(param_5 + 4) != 0) && (param_6 == 0)) {
      ___FrameUnwindToState((int)param_2,param_4,(int)param_5,-1);
    }
    return 1;
  }
  if (*(int *)(param_5 + 0xc) != 0) {
    if (((*(int *)param_1 == -0x1f928c9d) && (0x19930520 < *(uint *)(param_1 + 0x14))) &&
       (*(code **)(*(int *)(param_1 + 0x1c) + 8) != (code *)0x0)) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x1c) + 8))
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return uVar1;
    }
    FindHandler(param_1,param_2,param_3,param_4,param_5,(uchar)param_8,param_6,param_7);
  }
  return 1;
}



/* ==== FindHandler @ 2bf69a80 ==== 
 * signature: void __cdecl FindHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, uchar param_6, int param_7, EHRegistrationNode * param_8)
 * body: 2bf69a80-2bf69d1d
 * note: Library Function - Single Match  void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
   *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
FindHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
           _s_FuncInfo *param_5,uchar param_6,int param_7,EHRegistrationNode *param_8)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  _ptiddata p_Var4;
  int iVar5;
  _s_HandlerType *p_Var6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  bool bVar12;
  int *local_18;
  uint local_c;
  uint local_8;
  uint *local_4;
  
  iVar2 = *(int *)(param_2 + 8);
  if ((iVar2 < -1) || (*(int *)(param_5 + 4) <= iVar2)) {
    FUN_2bf6c550();
  }
  if ((((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
      (*(int *)(param_1 + 0x14) == 0x19930520)) && (*(int *)(param_1 + 0x1c) == 0)) {
    p_Var4 = __getptd();
    if (p_Var4->ptlocinfo == (pthreadlocinfo)0x0) {
      return;
    }
    p_Var4 = __getptd();
    param_1 = (EHExceptionRecord *)p_Var4->ptlocinfo;
    p_Var4 = __getptd();
    param_3 = (_CONTEXT *)p_Var4->_ownlocale;
    iVar5 = _ValidateRead(param_1,1);
    if (iVar5 == 0) {
      FUN_2bf6c550();
    }
    if (((((pthreadlocinfo)param_1)->refcount == -0x1f928c9d) &&
        (((pthreadlocinfo)param_1)->lc_category[0].locale == (char *)0x3)) &&
       ((((pthreadlocinfo)param_1)->lc_category[0].wlocale == (wchar_t *)0x19930520 &&
        (((pthreadlocinfo)param_1)->lc_category[0].wrefcount == (int *)0x0)))) {
      FUN_2bf6c550();
    }
  }
  if (((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
     (*(int *)(param_1 + 0x14) == 0x19930520)) {
    local_18 = (int *)FUN_2bf69e00((int)param_5,param_7,iVar2,&local_c,&local_8);
    if (local_c < local_8) {
      do {
        if ((*local_18 <= iVar2) && (iVar2 <= local_18[1])) {
          p_Var6 = (_s_HandlerType *)local_18[4];
          for (iVar5 = local_18[3]; iVar5 != 0; iVar5 = iVar5 + -1) {
            piVar8 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
            for (iVar7 = *piVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
              piVar8 = piVar8 + 1;
              iVar10 = *(int *)(p_Var6 + 4);
              local_4 = *(uint **)(param_1 + 0x1c);
              pbVar3 = (byte *)*piVar8;
              if ((iVar10 == 0) || (*(char *)(iVar10 + 8) == '\0')) {
LAB_2bf69c3f:
                bVar12 = true;
              }
              else {
                if (iVar10 == *(int *)(pbVar3 + 4)) {
LAB_2bf69c19:
                  if (((((*pbVar3 & 2) == 0) || (((byte)*p_Var6 & 8) != 0)) &&
                      (((*local_4 & 1) == 0 || (((byte)*p_Var6 & 1) != 0)))) &&
                     (((*local_4 & 2) == 0 || (((byte)*p_Var6 & 2) != 0)))) goto LAB_2bf69c3f;
                }
                else {
                  pbVar9 = (byte *)(iVar10 + 8);
                  pbVar11 = (byte *)(*(int *)(pbVar3 + 4) + 8);
                  do {
                    bVar1 = *pbVar9;
                    bVar12 = bVar1 < *pbVar11;
                    if (bVar1 != *pbVar11) {
LAB_2bf69c10:
                      iVar10 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                      goto LAB_2bf69c15;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar9[1];
                    bVar12 = bVar1 < pbVar11[1];
                    if (bVar1 != pbVar11[1]) goto LAB_2bf69c10;
                    pbVar9 = pbVar9 + 2;
                    pbVar11 = pbVar11 + 2;
                  } while (bVar1 != 0);
                  iVar10 = 0;
LAB_2bf69c15:
                  if (iVar10 == 0) goto LAB_2bf69c19;
                }
                bVar12 = false;
              }
              if (bVar12) {
                FUN_2bf69f90((pthreadlocinfo)param_1,param_2,(int)param_3,param_4,param_5,p_Var6,
                             (_s_CatchableType *)*piVar8,local_18,param_7,param_8);
                goto LAB_2bf69c9d;
              }
            }
            p_Var6 = p_Var6 + 0x10;
          }
        }
LAB_2bf69c9d:
        local_18 = local_18 + 5;
        local_c = local_c + 1;
      } while (local_c < local_8);
    }
    if (param_6 != '\0') {
      DestructExceptionObject(param_1,'\x01');
      return;
    }
  }
  else {
    if (param_6 == '\0') {
      FUN_2bf69d20((pthreadlocinfo)param_1,param_2,param_3,param_4,param_5,iVar2,param_7,param_8);
      return;
    }
    FUN_2bf6c4d0();
  }
  return;
}



/* ==== FUN_2bf69d20 @ 2bf69d20 ==== 
 * signature: undefined __cdecl FUN_2bf69d20(pthreadlocinfo param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
 * body: 2bf69d20-2bf69df5
 */

void __cdecl
FUN_2bf69d20(pthreadlocinfo param_1,EHRegistrationNode *param_2,void *param_3,void *param_4,
            _s_FuncInfo *param_5,int param_6,int param_7,EHRegistrationNode *param_8)

{
  _ptiddata p_Var1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint local_8;
  uint local_4;
  
  p_Var1 = __getptd();
  if (((p_Var1->ptmbcinfo == (pthreadmbcinfo)0x0) ||
      (iVar2 = _CallSETranslator((EHExceptionRecord *)param_1,param_2,param_3,param_4,param_5,
                                 param_7,param_8), iVar2 == 0)) &&
     (piVar3 = (int *)FUN_2bf69e00((int)param_5,param_7,param_6,&local_8,&local_4),
     local_8 < local_4)) {
    do {
      if ((*piVar3 <= param_6) && (param_6 <= piVar3[1])) {
        iVar4 = piVar3[3] * 0x10 + piVar3[4];
        iVar2 = *(int *)(iVar4 + -0xc);
        if ((iVar2 == 0) || (*(char *)(iVar2 + 8) == '\0')) {
          FUN_2bf69f90(param_1,param_2,(int)param_3,param_4,param_5,
                       (_s_HandlerType *)(iVar4 + -0x10),(_s_CatchableType *)0x0,piVar3,param_7,
                       param_8);
        }
      }
      piVar3 = piVar3 + 5;
      local_8 = local_8 + 1;
    } while (local_8 < local_4);
  }
  return;
}



/* ==== FUN_2bf69e00 @ 2bf69e00 ==== 
 * signature: int __cdecl FUN_2bf69e00(int param_1, int param_2, int param_3, uint * param_4, uint * param_5)
 * body: 2bf69e00-2bf69e9e
 */

int __cdecl FUN_2bf69e00(int param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint local_c;
  uint local_8;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = *(uint *)(param_1 + 0xc);
  local_c = uVar3;
  if (-1 < param_2) {
    piVar2 = (int *)(uVar3 * 0x14 + 4 + iVar1);
    local_8 = uVar3;
    do {
      if (uVar3 == 0xffffffff) {
        FUN_2bf6c550();
      }
      uVar3 = uVar3 - 1;
      if (((piVar2[-5] < param_3) && (param_3 <= piVar2[-4])) || (uVar3 == 0xffffffff)) {
        param_2 = param_2 + -1;
        local_c = local_8;
        local_8 = uVar3;
      }
      piVar2 = piVar2 + -5;
    } while (-1 < param_2);
  }
  uVar3 = uVar3 + 1;
  *param_4 = uVar3;
  *param_5 = local_c;
  if ((*(uint *)(param_1 + 0xc) < local_c) || (local_c < uVar3)) {
    FUN_2bf6c550();
  }
  return iVar1 + uVar3 * 0x14;
}



/* ==== ___FrameUnwindToState @ 2bf69ea0 ==== 
 * signature: undefined __cdecl ___FrameUnwindToState(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 2bf69ea0-2bf69f1d
 * note: Library Function - Single Match  ___FrameUnwindToState  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___FrameUnwindToState
   
   Library: Visual Studio 1998 Release */

void __cdecl ___FrameUnwindToState(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_2bf77210;
  pcStack_10 = FUN_2bf6c25c;
  *unaff_FS_OFFSET = &local_14;
  for (iVar1 = *(int *)(param_1 + 8); iVar1 != param_4;
      iVar1 = *(int *)(*(int *)(param_3 + 8) + iVar1 * 8)) {
    local_8 = 0xffffffff;
    if ((iVar1 < 0) || (*(int *)(param_3 + 4) <= iVar1)) {
      FUN_2bf6c550();
    }
    local_8 = 0;
    iVar2 = *(int *)(*(int *)(param_3 + 8) + 4 + iVar1 * 8);
    if (iVar2 != 0) {
      __CallSettingFrame_12(iVar2,param_1,0x103);
    }
  }
  local_8 = 0xffffffff;
  if (iVar1 != param_4) {
    FUN_2bf6c550();
  }
  *(int *)(param_1 + 8) = iVar1;
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_2bf69f1e @ 2bf69f1e ==== 
 * signature: undefined __stdcall FUN_2bf69f1e(void)
 * body: 2bf69f1e-2bf69f2a
 */

void FUN_2bf69f1e(void)

{
  int unaff_EBP;
  
  FUN_2bf69f70(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_2bf69f2b @ 2bf69f2b ==== 
 * signature: undefined __stdcall FUN_2bf69f2b(void)
 * body: 2bf69f2b-2bf69f6d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_2bf69f2b(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  while( true ) {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    iVar2 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 8) + *(int *)(unaff_EBP + -0x1c) * 8);
    *(int *)(unaff_EBP + -0x1c) = iVar2;
    if (iVar2 == *(int *)(unaff_EBP + 0x14)) break;
    if ((*(int *)(unaff_EBP + -0x1c) < 0) ||
       (*(int *)(*(int *)(unaff_EBP + 0x10) + 4) <= *(int *)(unaff_EBP + -0x1c))) {
      *(undefined4 *)(iVar1 + -4) = 0x2bf69eef;
      FUN_2bf6c550();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar2 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 8) + 4 + *(int *)(unaff_EBP + -0x1c) * 8)
    ;
    *(int *)(unaff_EBP + -0x24) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar1 + -4) = 0x103;
      *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + 8);
      *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(iVar1 + -0x10) = 0x2bf69f1c;
      __CallSettingFrame_12
                (*(undefined4 *)(iVar1 + -0xc),*(undefined4 *)(iVar1 + -8),
                 *(undefined4 *)(iVar1 + -4));
    }
  }
  if (*(int *)(unaff_EBP + -0x1c) != *(int *)(unaff_EBP + 0x14)) {
    *(undefined4 *)(iVar1 + -4) = 0x2bf69f56;
    FUN_2bf6c550();
  }
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_2bf69f70 @ 2bf69f70 ==== 
 * signature: undefined4 __cdecl FUN_2bf69f70(undefined4 * param_1)
 * body: 2bf69f70-2bf69f85
 */

undefined4 __cdecl FUN_2bf69f70(undefined4 *param_1)

{
  if (*(int *)*param_1 == -0x1f928c9d) {
    FUN_2bf6c4d0();
  }
  return 0;
}



/* ==== __break @ 2bf69f86 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf69f86-2bf69f86
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf69f87 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf69f87-2bf69f87
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf69f88 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf69f88-2bf69f88
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf69f89 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf69f89-2bf69f89
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf69f8a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf69f8a-2bf69f8a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf69f8b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf69f8b-2bf69f8b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf69f8c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf69f8c-2bf69f8c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf69f8d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf69f8d-2bf69f8d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf69f8e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf69f8e-2bf69f8e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf69f8f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf69f8f-2bf69f8f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_2bf69f90 @ 2bf69f90 ==== 
 * signature: undefined __cdecl FUN_2bf69f90(pthreadlocinfo param_1, EHRegistrationNode * param_2, int param_3, undefined4 param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, int * param_8, int param_9, EHRegistrationNode * param_10)
 * body: 2bf69f90-2bf6a023
 */

void __cdecl
FUN_2bf69f90(pthreadlocinfo param_1,EHRegistrationNode *param_2,int param_3,undefined4 param_4,
            _s_FuncInfo *param_5,_s_HandlerType *param_6,_s_CatchableType *param_7,int *param_8,
            int param_9,EHRegistrationNode *param_10)

{
  void *pvVar1;
  
  if (param_7 != (_s_CatchableType *)0x0) {
    BuildCatchObject((EHExceptionRecord *)param_1,param_2,param_6,param_7);
  }
  if (param_10 == (EHRegistrationNode *)0x0) {
    param_10 = param_2;
  }
  _UnwindNestedFrames(param_10,(EHExceptionRecord *)param_1);
  ___FrameUnwindToState((int)param_2,param_4,(int)param_5,*param_8);
  *(int *)(param_2 + 8) = param_8[1] + 1;
  pvVar1 = (void *)FUN_2bf6a030(param_1,param_2,param_3,param_5,*(void **)(param_6 + 0xc),param_9,
                                0x100);
  if (pvVar1 != (void *)0x0) {
    _JumpToContinuation(pvVar1,param_2);
  }
  return;
}



/* ==== FUN_2bf6a030 @ 2bf6a030 ==== 
 * signature: undefined __cdecl FUN_2bf6a030(pthreadlocinfo param_1, EHRegistrationNode * param_2, int param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
 * body: 2bf6a030-2bf6a112
 */

void __cdecl
FUN_2bf6a030(pthreadlocinfo param_1,EHRegistrationNode *param_2,int param_3,_s_FuncInfo *param_4,
            void *param_5,int param_6,ulong param_7)

{
  undefined4 uVar1;
  pthreadlocinfo ptVar2;
  _ptiddata p_Var3;
  void *pvVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_2bf77220;
  pcStack_10 = FUN_2bf6c25c;
  *unaff_FS_OFFSET = &uStack_14;
  uVar1 = *(undefined4 *)(param_2 + -4);
  p_Var3 = __getptd();
  ptVar2 = p_Var3->ptlocinfo;
  p_Var3 = __getptd();
  iVar5 = p_Var3->_ownlocale;
  p_Var3 = __getptd();
  p_Var3->ptlocinfo = param_1;
  p_Var3 = __getptd();
  p_Var3->_ownlocale = param_3;
  local_8 = 1;
  pvVar4 = _CallCatchBlock2(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  *(undefined4 *)(param_2 + -4) = uVar1;
  p_Var3 = __getptd();
  p_Var3->ptlocinfo = ptVar2;
  p_Var3 = __getptd();
  p_Var3->_ownlocale = iVar5;
  if ((((param_1->refcount == -0x1f928c9d) && (param_1->lc_category[0].locale == (char *)0x3)) &&
      (param_1->lc_category[0].wlocale == (wchar_t *)0x19930520)) && (pvVar4 != (void *)0x0)) {
    iVar5 = __abnormal_termination();
    DestructExceptionObject((EHExceptionRecord *)param_1,(uchar)iVar5);
  }
  return;
}



/* ==== FUN_2bf6a113 @ 2bf6a113 ==== 
 * signature: undefined __stdcall FUN_2bf6a113(void)
 * body: 2bf6a113-2bf6a11f
 */

void FUN_2bf6a113(void)

{
  int unaff_EBP;
  
  FUN_2bf6a150(*(int **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_2bf6a120 @ 2bf6a120 ==== 
 * signature: undefined4 __stdcall FUN_2bf6a120(void)
 * body: 2bf6a120-2bf6a139
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_2bf6a120(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  *(int *)(iVar1 + -8) = unaff_EBP + -0x10;
  *(undefined4 *)(iVar1 + -0xc) = 0x2bf6a133;
  __local_unwind2(*(int *)(iVar1 + -8),*(int *)(iVar1 + -4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_2bf6a13a @ 2bf6a13a ==== 
 * signature: undefined4 __stdcall FUN_2bf6a13a(void)
 * body: 2bf6a13a-2bf6a14d
 */

undefined4 FUN_2bf6a13a(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  uVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar1;
}



/* ==== FUN_2bf6a150 @ 2bf6a150 ==== 
 * signature: undefined4 __cdecl FUN_2bf6a150(int * param_1)
 * body: 2bf6a150-2bf6a17b
 */

undefined4 __cdecl FUN_2bf6a150(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* ==== __break @ 2bf6a17c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a17c-2bf6a17c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a17d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a17d-2bf6a17d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a17e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a17e-2bf6a17e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a17f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a17f-2bf6a17f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== BuildCatchObject @ 2bf6a180 ==== 
 * signature: void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
 * body: 2bf6a180-2bf6a358
 * note: Library Function - Single Match  void __cdecl BuildCatchObject(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _s_HandlerType const *,struct _s_CatchableType const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl BuildCatchObject(struct EHExceptionRecord *,struct EHRegistrationNode *,struct
   _s_HandlerType const *,struct _s_CatchableType const *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
BuildCatchObject(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_s_HandlerType *param_3,
                _s_CatchableType *param_4)

{
  EHRegistrationNode *_Dst;
  int iVar1;
  void *pvVar2;
  undefined4 *unaff_FS_OFFSET;
  size_t _Size;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_2bf77238;
  pcStack_10 = FUN_2bf6c25c;
  *unaff_FS_OFFSET = &local_14;
  if (((*(int *)(param_3 + 4) != 0) && (*(char *)(*(int *)(param_3 + 4) + 8) != '\0')) &&
     (*(int *)(param_3 + 8) != 0)) {
    _Dst = param_2 + *(int *)(param_3 + 8) + 0xc;
    local_8 = 0;
    if (((byte)*param_3 & 8) == 0) {
      if (((byte)*param_4 & 1) == 0) {
        if (*(int *)(param_4 + 0x18) == 0) {
          iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
          if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
            _Size = *(size_t *)(param_4 + 0x14);
            pvVar2 = AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
            FID_conflict__memcpy(_Dst,pvVar2,_Size);
            goto LAB_2bf6a36e;
          }
        }
        else {
          iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
          if (((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) &&
             (iVar1 = _ValidateExecute(*(_func_int **)(param_4 + 0x18)), iVar1 != 0)) {
            if (((byte)*param_4 & 4) == 0) {
              AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
              FID_conflict__CallMemberFunction1(_Dst,*(undefined **)(param_4 + 0x18));
            }
            else {
              AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
              FID_conflict__CallMemberFunction1(_Dst,*(undefined **)(param_4 + 0x18));
            }
            goto LAB_2bf6a36e;
          }
        }
      }
      else {
        iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
        if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
          FID_conflict__memcpy(_Dst,*(void **)(param_1 + 0x18),*(size_t *)(param_4 + 0x14));
          if ((*(int *)(param_4 + 0x14) == 4) && (*(void **)_Dst != (void *)0x0)) {
            pvVar2 = AdjustPointer(*(void **)_Dst,(PMD *)(param_4 + 8));
            *(void **)_Dst = pvVar2;
          }
          goto LAB_2bf6a36e;
        }
      }
    }
    else {
      iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
      if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
        pvVar2 = *(void **)(param_1 + 0x18);
        *(void **)_Dst = pvVar2;
        pvVar2 = AdjustPointer(pvVar2,(PMD *)(param_4 + 8));
        *(void **)_Dst = pvVar2;
        goto LAB_2bf6a36e;
      }
    }
    FUN_2bf6c550();
  }
LAB_2bf6a36e:
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_2bf6a359 @ 2bf6a359 ==== 
 * signature: undefined4 __stdcall FUN_2bf6a359(void)
 * body: 2bf6a359-2bf6a35e
 */

undefined4 FUN_2bf6a359(void)

{
  return 1;
}



/* ==== FUN_2bf6a35f @ 2bf6a35f ==== 
 * signature: undefined __stdcall FUN_2bf6a35f(void)
 * body: 2bf6a35f-2bf6a37d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_2bf6a35f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x2bf6a367;
  FUN_2bf6c4d0();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== DestructExceptionObject @ 2bf6a380 ==== 
 * signature: void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
 * body: 2bf6a380-2bf6a3c9
 * note: Library Function - Single Match  void __cdecl DestructExceptionObject(struct EHExceptionRecord *,unsigned char)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl DestructExceptionObject(struct EHExceptionRecord *,unsigned char)
   
   Library: Visual Studio 1998 Release */

void __cdecl DestructExceptionObject(EHExceptionRecord *param_1,uchar param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_2bf77248;
  pcStack_10 = FUN_2bf6c25c;
  *unaff_FS_OFFSET = &local_14;
  if ((param_1 != (EHExceptionRecord *)0x0) &&
     (*(void **)(*(int *)(param_1 + 0x1c) + 4) != (void *)0x0)) {
    local_8 = 0;
    _CallMemberFunction0(*(void **)(param_1 + 0x18),*(void **)(*(int *)(param_1 + 0x1c) + 4));
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_2bf6a3ca @ 2bf6a3ca ==== 
 * signature: bool __stdcall FUN_2bf6a3ca(void)
 * body: 2bf6a3ca-2bf6a3d1
 */

bool FUN_2bf6a3ca(void)

{
  int unaff_EBP;
  
  return (bool)('\x01' - (*(char *)(unaff_EBP + 0xc) == '\0'));
}



/* ==== FUN_2bf6a3d2 @ 2bf6a3d2 ==== 
 * signature: undefined __stdcall FUN_2bf6a3d2(void)
 * body: 2bf6a3d2-2bf6a3f0
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_2bf6a3d2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x2bf6a3da;
  FUN_2bf6c4d0();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== AdjustPointer @ 2bf6a400 ==== 
 * signature: void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
 * body: 2bf6a400-2bf6a420
 * note: Library Function - Single Match  void * __cdecl AdjustPointer(void *,struct PMD const &)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl AdjustPointer(void *,struct PMD const &)
   
   Library: Visual Studio 1998 Release */

void * __cdecl AdjustPointer(void *param_1,PMD *param_2)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = (void *)(*(int *)param_2 + (int)param_1);
  iVar1 = *(int *)(param_2 + 4);
  if (-1 < iVar1) {
    pvVar2 = (void *)((int)pvVar2 +
                     iVar1 + *(int *)(*(int *)(iVar1 + (int)param_1) + *(int *)(param_2 + 8)));
  }
  return pvVar2;
}



/* ==== __CallSettingFrame@12 @ 2bf6a430 ==== 
 * signature: undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 2bf6a430-2bf6a477
 * note: Library Function - Single Match  __CallSettingFrame@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Library Function - Single Match
    __CallSettingFrame@12
   
   Library: Visual Studio 1998 Release */

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_2bf68639(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  FUN_2bf68639(param_3);
  return;
}



/* ==== __mtinit @ 2bf6a480 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 2bf6a480-2bf6a4df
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
  DAT_2bf7ac0c = TlsAlloc();
  if (DAT_2bf7ac0c == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_2bf6c200(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_2bf7ac0c,_Ptd);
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



/* ==== __mtterm @ 2bf6a4e0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 2bf6a4e0-2bf6a500
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_2bf7ac0c != 0xffffffff) {
    TlsFree(DAT_2bf7ac0c);
    DAT_2bf7ac0c = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 2bf6a510 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 2bf6a510-2bf6a522
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_2bf7b378;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 2bf6a530 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 2bf6a530-2bf6a59e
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
  _Ptd = TlsGetValue(DAT_2bf7ac0c);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_2bf6c200(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_2bf7ac0c,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_2bf6a593;
      }
    }
    __amsg_exit(0x10);
  }
LAB_2bf6a593:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 2bf6a5a0 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 2bf6a5a0-2bf6a640
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_2bf7ac0c != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_2bf7ac0c), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_2bf68bb0(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_2bf68bb0(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_2bf68bb0(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_2bf68bb0(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_2bf68bb0(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_2bf68bb0(_Ptd->_gmtimebuf);
      }
      FUN_2bf68bb0(_Ptd);
    }
    TlsSetValue(DAT_2bf7ac0c,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== _abort @ 2bf6a650 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 2bf6a650-2bf6a66a
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_2bf6bcd0(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== _fflush @ 2bf6a670 ==== 
 * signature: int __cdecl _fflush(FILE * _File)
 * body: 2bf6a670-2bf6a6a8
 * note: Library Function - Single Match  _fflush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fflush
   
   Library: Visual Studio 1998 Release */

int __cdecl _fflush(FILE *_File)

{
  int iVar1;
  
  if (_File == (FILE *)0x0) {
    iVar1 = FUN_2bf6a770(0);
    return iVar1;
  }
  FID_conflict___lock_file(_File);
  iVar1 = __fflush_lk(_File);
  FID_conflict___lock_file(_File);
  return iVar1;
}



/* ==== __fflush_lk @ 2bf6a6b0 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 2bf6a6b0-2bf6a6eb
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
    iVar1 = FUN_2bf6c710(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 2bf6a6f0 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 2bf6a6f0-2bf6a753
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



/* ==== FUN_2bf6a760 @ 2bf6a760 ==== 
 * signature: undefined __stdcall FUN_2bf6a760(void)
 * body: 2bf6a760-2bf6a76a
 */

void FUN_2bf6a760(void)

{
  FUN_2bf6a770(1);
  return;
}



/* ==== __break @ 2bf6a76b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a76b-2bf6a76b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a76c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a76c-2bf6a76c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a76d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a76d-2bf6a76d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a76e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a76e-2bf6a76e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a76f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a76f-2bf6a76f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_2bf6a770 @ 2bf6a770 ==== 
 * signature: int __cdecl FUN_2bf6a770(int param_1)
 * body: 2bf6a770-2bf6a828
 */

int __cdecl FUN_2bf6a770(int param_1)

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
    iVar2 = *(int *)(DAT_2bf7dd38 + iVar3);
    if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
      FUN_2bf6c030(iVar4,iVar2);
      pFVar1 = *(FILE **)(DAT_2bf7dd38 + iVar3);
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
      FUN_2bf6c0a0(iVar4,*(int *)(DAT_2bf7dd38 + iVar3));
    }
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + 1;
  } while (iVar3 < 0x800);
  FUN_2bf6bfd0(2);
  if (param_1 != 1) {
    iVar5 = local_4;
  }
  return iVar5;
}



/* ==== FUN_2bf6a830 @ 2bf6a830 ==== 
 * signature: undefined __stdcall FUN_2bf6a830(void)
 * body: 2bf6a830-2bf6a8f6
 */

void FUN_2bf6a830(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_2bf7dd34 == 0) {
    DAT_2bf7dd34 = 0x200;
  }
  else if (DAT_2bf7dd34 < 0x14) {
    DAT_2bf7dd34 = 0x14;
  }
  DAT_2bf7dd38 = FUN_2bf6c200(DAT_2bf7dd34,4);
  if (DAT_2bf7dd38 == (LPVOID)0x0) {
    DAT_2bf7dd34 = 0x14;
    DAT_2bf7dd38 = FUN_2bf6c200(0x14,4);
    if (DAT_2bf7dd38 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_2bf7ac10;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_2bf7dd38 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_2bf7ac20;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_2bf7dc30 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_2bf7ac80);
  return;
}



/* ==== __break @ 2bf6a8f7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a8f7-2bf6a8f7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a8f8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a8f8-2bf6a8f8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a8f9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a8f9-2bf6a8f9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a8fa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a8fa-2bf6a8fa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a8fb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a8fb-2bf6a8fb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a8fc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a8fc-2bf6a8fc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a8fd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a8fd-2bf6a8fd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a8fe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a8fe-2bf6a8fe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a8ff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a8ff-2bf6a8ff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_2bf6a900 @ 2bf6a900 ==== 
 * signature: undefined __stdcall FUN_2bf6a900(void)
 * body: 2bf6a900-2bf6a913
 */

void FUN_2bf6a900(void)

{
  FUN_2bf6a760();
  if (DAT_2bf7a67c != '\0') {
    FUN_2bf6ca40();
    return;
  }
  return;
}



/* ==== __break @ 2bf6a914 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a914-2bf6a914
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a915 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a915-2bf6a915
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a916 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a916-2bf6a916
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a917 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a917-2bf6a917
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a918 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a918-2bf6a918
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a919 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a919-2bf6a919
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a91a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a91a-2bf6a91a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a91b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a91b-2bf6a91b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a91c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a91c-2bf6a91c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a91d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a91d-2bf6a91d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a91e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a91e-2bf6a91e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6a91f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a91f-2bf6a91f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _fprintf @ 2bf6a920 ==== 
 * signature: int __cdecl _fprintf(FILE * _File, char * _Format, ...)
 * body: 2bf6a920-2bf6a968
 * note: Library Function - Single Match  _fprintf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fprintf
   
   Library: Visual Studio 1998 Release */

int __cdecl _fprintf(FILE *_File,char *_Format,...)

{
  int _Flag;
  int iVar1;
  
  FID_conflict___lock_file(_File);
  _Flag = __stbuf(_File);
  iVar1 = FUN_2bf6cbc0(_File,(byte *)_Format,(undefined4 *)&stack0x0000000c);
  __ftbuf(_Flag,_File);
  FID_conflict___lock_file(_File);
  return iVar1;
}



/* ==== FUN_2bf6a970 @ 2bf6a970 ==== 
 * signature: undefined4 __cdecl FUN_2bf6a970(FILE * param_1, int * param_2, uint param_3, uint param_4)
 * body: 2bf6a970-2bf6aa3b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_2bf6a970(FILE *param_1,int *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((param_3 != 4) &&
     (((param_4 < 2 || (0x7fffffff < param_4)) || ((param_3 != 0 && (param_3 != 0x40)))))) {
    return 0xffffffff;
  }
  uVar2 = param_4 & 0xfffffffe;
  FID_conflict___lock_file(param_1);
  __flush(param_1);
  __freebuf(param_1);
  uVar1 = param_1->_flag & 0xffffc2f3;
  param_1->_flag = uVar1;
  if ((param_3 & 4) == 0) {
    if (param_2 == (int *)0x0) {
      param_2 = (int *)FUN_2bf68bd0(uVar2);
      if (param_2 == (int *)0x0) {
        uVar3 = 0xffffffff;
        _DAT_2bf7ae90 = _DAT_2bf7ae90 + 1;
        goto LAB_2bf6aa2c;
      }
      param_1->_flag = param_1->_flag | 0x408;
    }
    else {
      param_1->_flag = uVar1 | 0x500;
    }
  }
  else {
    param_2 = &param_1->_charbuf;
    uVar2 = 2;
    param_1->_flag = uVar1 | 4;
  }
  param_1->_bufsiz = uVar2;
  param_1->_base = (char *)param_2;
  param_1->_ptr = (char *)param_2;
  param_1->_cnt = 0;
LAB_2bf6aa2c:
  FID_conflict___lock_file(param_1);
  return uVar3;
}



/* ==== _raise @ 2bf6aa40 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 2bf6aa40-2bf6ab1b;2bf6ab1f-2bf6abe7
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 1998 Release */

int __cdecl _raise(int _SigNum)

{
  bool bVar1;
  _ptiddata p_Var2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 *local_c;
  _ptiddata local_8;
  void *local_4;
  
  bVar1 = false;
  switch(_SigNum) {
  case 2:
    local_c = &DAT_2bf7ae94;
    pcVar6 = DAT_2bf7ae94;
    break;
  default:
    return -1;
  case 4:
  case 8:
  case 0xb:
    p_Var2 = __getptd();
    uVar3 = siglookup(_SigNum,*(uint *)(p_Var2->_con_ch_buf + 4));
    pcVar6 = *(code **)(uVar3 + 8);
    local_c = (undefined4 *)(uVar3 + 8);
    goto LAB_2bf6aad8;
  case 0xf:
    local_c = &DAT_2bf7aea0;
    pcVar6 = DAT_2bf7aea0;
    break;
  case 0x15:
    local_c = &DAT_2bf7ae98;
    pcVar6 = DAT_2bf7ae98;
    break;
  case 0x16:
    local_c = &DAT_2bf7ae9c;
    pcVar6 = DAT_2bf7ae9c;
  }
  bVar1 = true;
  p_Var2 = local_8;
LAB_2bf6aad8:
  if (bVar1) {
    __lock(1);
  }
  if (pcVar6 == (code *)0x1) {
    if (bVar1) {
      FUN_2bf6bfd0(1);
    }
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
    if (bVar1) {
      FUN_2bf6bfd0(1);
    }
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_8 = p_Var2->_initaddr;
    p_Var2->_initaddr = (void *)0x0;
    if (_SigNum == 8) {
      local_4 = p_Var2->_initarg;
      p_Var2->_initarg = (void *)0x8c;
      goto LAB_2bf6ab4f;
    }
  }
  else {
LAB_2bf6ab4f:
    if (_SigNum == 8) {
      if (DAT_2bf7b3f0 < DAT_2bf7b3f4 + DAT_2bf7b3f0) {
        iVar4 = DAT_2bf7b3f0 * 0xc;
        iVar5 = DAT_2bf7b3f0;
        do {
          iVar4 = iVar4 + 0xc;
          iVar5 = iVar5 + 1;
          *(undefined4 *)(*(int *)(p_Var2->_con_ch_buf + 4) + -4 + iVar4) = 0;
        } while (iVar5 < DAT_2bf7b3f4 + DAT_2bf7b3f0);
      }
      goto LAB_2bf6ab96;
    }
  }
  *local_c = 0;
LAB_2bf6ab96:
  if (bVar1) {
    FUN_2bf6bfd0(1);
  }
  if (_SigNum == 8) {
    (*pcVar6)(8,p_Var2->_initarg);
  }
  else {
    (*pcVar6)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  p_Var2->_initaddr = local_8;
  if (_SigNum == 8) {
    p_Var2->_initarg = local_4;
  }
  return 0;
}



/* ==== siglookup @ 2bf6ac20 ==== 
 * signature: uint __cdecl siglookup(int param_1, uint param_2)
 * body: 2bf6ac20-2bf6ac50
 * note: Library Function - Single Match  _siglookup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 1998 Release */

uint __cdecl siglookup(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2;
  do {
    if (*(int *)(uVar1 + 4) == param_1) break;
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < param_2 + DAT_2bf7b3fc * 0xc);
  return -(uint)(*(int *)(uVar1 + 4) == param_1) & uVar1;
}



/* ==== ___crtMessageBoxA @ 2bf6ac60 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 2bf6ac60-2bf6acf1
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
  if (DAT_2bf7aea8 != (FARPROC)0x0) {
LAB_2bf6acaf:
    if (DAT_2bf7aeac != (FARPROC)0x0) {
      iVar1 = (*DAT_2bf7aeac)();
    }
    if ((iVar1 != 0) && (DAT_2bf7aeb0 != (FARPROC)0x0)) {
      iVar1 = (*DAT_2bf7aeb0)(iVar1);
    }
    iVar1 = (*DAT_2bf7aea8)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_2bf7aee4);
  if (hModule != (HMODULE)0x0) {
    DAT_2bf7aea8 = GetProcAddress(hModule,s_MessageBoxA_2bf7aed8);
    if (DAT_2bf7aea8 != (FARPROC)0x0) {
      DAT_2bf7aeac = GetProcAddress(hModule,s_GetActiveWindow_2bf7aec8);
      DAT_2bf7aeb0 = GetProcAddress(hModule,s_GetLastActivePopup_2bf7aeb4);
      goto LAB_2bf6acaf;
    }
  }
  return 0;
}



/* ==== FUN_2bf6ad00 @ 2bf6ad00 ==== 
 * signature: char * __cdecl FUN_2bf6ad00(char * param_1, char * param_2, int param_3)
 * body: 2bf6ad00-2bf6ad30
 */

char * __cdecl FUN_2bf6ad00(char *param_1,char *param_2,int param_3)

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



/* ==== __itoa @ 2bf6ad40 ==== 
 * signature: char * __cdecl __itoa(int _Value, char * _Dest, int _Radix)
 * body: 2bf6ad40-2bf6ad7b
 * note: Library Function - Single Match  __itoa  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __itoa
   
   Library: Visual Studio 1998 Release */

char * __cdecl __itoa(int _Value,char *_Dest,int _Radix)

{
  if ((_Radix == 10) && (_Value < 0)) {
    xtoa(_Value,_Dest,10,1);
    return _Dest;
  }
  xtoa(_Value,_Dest,_Radix,0);
  return _Dest;
}



/* ==== xtoa @ 2bf6ad80 ==== 
 * signature: undefined __cdecl xtoa(uint param_1, char * param_2, uint param_3, int param_4)
 * body: 2bf6ad80-2bf6addf
 * note: Library Function - Single Match  _xtoa  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _xtoa
   
   Library: Visual Studio 1998 Release */

void __cdecl xtoa(uint param_1,char *param_2,uint param_3,int param_4)

{
  ulonglong uVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  
  pcVar2 = param_2;
  if (param_4 != 0) {
    *param_2 = '-';
    param_2 = param_2 + 1;
    param_1 = -param_1;
    pcVar2 = param_2;
  }
  do {
    pcVar4 = pcVar2;
    uVar1 = (ulonglong)param_1;
    param_1 = param_1 / param_3;
    cVar3 = (char)(uVar1 % (ulonglong)param_3);
    if ((uint)(uVar1 % (ulonglong)param_3) < 10) {
      cVar3 = cVar3 + '0';
    }
    else {
      cVar3 = cVar3 + 'W';
    }
    *pcVar4 = cVar3;
    pcVar2 = pcVar4 + 1;
  } while (param_1 != 0);
  pcVar4[1] = '\0';
  do {
    cVar3 = *pcVar4;
    *pcVar4 = *param_2;
    pcVar4 = pcVar4 + -1;
    *param_2 = cVar3;
    param_2 = param_2 + 1;
  } while (param_2 < pcVar4);
  return;
}



/* ==== FUN_2bf6ade0 @ 2bf6ade0 ==== 
 * signature: char * __cdecl FUN_2bf6ade0(char * param_1, char * param_2, int param_3)
 * body: 2bf6ade0-2bf6ae03
 */

char * __cdecl FUN_2bf6ade0(char *param_1,char *param_2,int param_3)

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



/* ==== FUN_2bf6ae10 @ 2bf6ae10 ==== 
 * signature: undefined __stdcall FUN_2bf6ae10(void)
 * body: 2bf6ae10-2bf6ae24
 */

void FUN_2bf6ae10(void)

{
  DAT_2bf7dd30 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_2bf6ae30 @ 2bf6ae30 ==== 
 * signature: undefined __stdcall FUN_2bf6ae30(void)
 * body: 2bf6ae30-2bf6ae3c
 */

void FUN_2bf6ae30(void)

{
  HeapDestroy(DAT_2bf7dd30);
  return;
}



/* ==== __callnewh @ 2bf6ae40 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 2bf6ae40-2bf6ae7d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_2bf7dab0 != (code *)0x0) {
    iVar1 = (*DAT_2bf7dab0)(_Size);
    if (iVar1 != 0) {
      FUN_2bf6bfd0(9);
      return 1;
    }
  }
  FUN_2bf6bfd0(9);
  return 0;
}



/* ==== __setdefaultprecision @ 2bf6ae80 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 2bf6ae80-2bf6ae92
 * note: Library Function - Single Match  __setdefaultprecision  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 1998 Release */

void __setdefaultprecision(void)

{
  __controlfp(0x10000,0x30000);
  return;
}



/* ==== __ms_p5_test_fdiv @ 2bf6aea0 ==== 
 * signature: undefined1 __stdcall __ms_p5_test_fdiv(void)
 * body: 2bf6aea0-2bf6aeee
 * note: Library Function - Single Match  __ms_p5_test_fdiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Library: Visual Studio 1998 Release */

undefined1 __ms_p5_test_fdiv(void)

{
  return 0;
}



/* ==== FUN_2bf6aef0 @ 2bf6aef0 ==== 
 * signature: undefined4 __stdcall FUN_2bf6aef0(void)
 * body: 2bf6aef0-2bf6b005
 */

undefined4 FUN_2bf6aef0(void)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  HMODULE hModule;
  FARPROC pFVar2;
  FARPROC pFVar3;
  FARPROC pFVar4;
  FARPROC pFVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined3 extraout_var_00;
  uint unaff_EDI;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  uVar1 = __ms_p5_test_fdiv();
  if (CONCAT31(extraout_var,uVar1) != 0) {
    return 1;
  }
  hModule = LoadLibraryA(s_KERNEL32_2bf7af50);
  if (hModule == (HMODULE)0x0) {
    return 0;
  }
  pFVar2 = GetProcAddress(hModule,s_GetProcessAffinityMask_2bf7af38);
  if (pFVar2 == (FARPROC)0x0) {
    return 0;
  }
  pFVar3 = GetProcAddress(hModule,s_GetCurrentProcess_2bf7af24);
  if (pFVar3 == (FARPROC)0x0) {
    return 0;
  }
  pFVar4 = GetProcAddress(hModule,s_SetThreadAffinityMask_2bf7af0c);
  if (pFVar4 == (FARPROC)0x0) {
    return 0;
  }
  pFVar5 = GetProcAddress(hModule,s_GetCurrentThread_2bf7aef8);
  if (pFVar5 == (FARPROC)0x0) {
    return 0;
  }
  iVar6 = (*pFVar3)();
  iVar6 = (*pFVar2)(iVar6,auStack_4,auStack_8);
  if (iVar6 == 0) {
    return 0;
  }
  iVar6 = 0;
  do {
    uVar7 = 1 << ((byte)iVar6 & 0x1f);
    if ((unaff_EDI & uVar7) != 0) {
      iVar8 = (*pFVar5)(uVar7);
      (*pFVar4)(iVar8);
      uVar1 = __ms_p5_test_fdiv();
      if (CONCAT31(extraout_var_00,uVar1) != 0) {
        iVar6 = (*pFVar5)(unaff_EDI);
        (*pFVar4)(iVar6);
        return 1;
      }
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x20);
  iVar6 = (*pFVar5)(unaff_EDI);
  (*pFVar4)(iVar6);
  return 0;
}



/* ==== FUN_2bf6b010 @ 2bf6b010 ==== 
 * signature: undefined __cdecl FUN_2bf6b010(char * param_1)
 * body: 2bf6b010-2bf6b074
 */

void __cdecl FUN_2bf6b010(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  
  iVar2 = FUN_2bf6d8a0((int)*param_1);
  if (iVar2 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_2bf7b60c < 2) {
        uVar3 = *(ushort *)(PTR_DAT_2bf7b400 + *param_1 * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = DAT_2bf7b610;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}



/* ==== FUN_2bf6b080 @ 2bf6b080 ==== 
 * signature: undefined __cdecl FUN_2bf6b080(char * param_1)
 * body: 2bf6b080-2bf6b0d8
 */

void __cdecl FUN_2bf6b080(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (*param_1 != DAT_2bf7b610))) {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  pcVar2 = param_1 + 1;
  if (*param_1 != '\0') {
    cVar1 = *pcVar2;
    while (((cVar1 != '\0' && (*pcVar2 != 'e')) && (*pcVar2 != 'E'))) {
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    }
    pcVar3 = pcVar2 + -1;
    cVar1 = *pcVar3;
    while (cVar1 == '0') {
      pcVar3 = pcVar3 + -1;
      cVar1 = *pcVar3;
    }
    if (*pcVar3 == DAT_2bf7b610) {
      pcVar3 = pcVar3 + -1;
    }
    do {
      cVar1 = *pcVar2;
      pcVar3 = pcVar3 + 1;
      pcVar2 = pcVar2 + 1;
      *pcVar3 = cVar1;
    } while (cVar1 != '\0');
  }
  return;
}



/* ==== FUN_2bf6b0e0 @ 2bf6b0e0 ==== 
 * signature: bool __cdecl FUN_2bf6b0e0(double * param_1)
 * body: 2bf6b0e0-2bf6b0f6
 */

bool __cdecl FUN_2bf6b0e0(double *param_1)

{
  return 0.0 <= *param_1;
}



/* ==== FUN_2bf6b100 @ 2bf6b100 ==== 
 * signature: undefined __cdecl FUN_2bf6b100(int param_1, float * param_2, char * param_3)
 * body: 2bf6b100-2bf6b14b
 */

void __cdecl FUN_2bf6b100(int param_1,float *param_2,char *param_3)

{
  _CRT_FLOAT local_c;
  _CRT_FLOAT local_8;
  float local_4;
  
  if (param_1 != 0) {
    FID_conflict___atodbl(&local_8,param_3);
    *param_2 = local_8.f;
    param_2[1] = local_4;
    return;
  }
  FID_conflict___atodbl(&local_c,param_3);
  *param_2 = local_c.f;
  return;
}



/* ==== __cftoe @ 2bf6b150 ==== 
 * signature: errno_t __cdecl __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)
 * body: 2bf6b150-2bf6b1c6
 * note: Library Function - Single Match  __cftoe  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftoe
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftoe(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec,int _Caps)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (uint)(0 < (int)_SizeInBytes) + (uint)(local_28.sign == 0x2d),_SizeInBytes + 1,
            (int)&local_28,unaff_EDI);
  FUN_2bf6b1d0(_Buf,_SizeInBytes,_Dec,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== FUN_2bf6b1d0 @ 2bf6b1d0 ==== 
 * signature: undefined1 * __cdecl FUN_2bf6b1d0(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
 * body: 2bf6b1d0-2bf6b2b3
 */

undefined1 * __cdecl
FUN_2bf6b1d0(undefined1 *param_1,int param_2,int param_3,int *param_4,char param_5)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  
  if (param_5 != '\0') {
    __shift(param_1 + (*param_4 == 0x2d),(uint)(0 < param_2));
  }
  puVar2 = param_1;
  if (*param_4 == 0x2d) {
    puVar2 = param_1 + 1;
    *param_1 = 0x2d;
  }
  puVar3 = puVar2;
  if (0 < param_2) {
    puVar3 = puVar2 + 1;
    *puVar2 = *puVar3;
    *puVar3 = DAT_2bf7b610;
  }
  puVar1 = (undefined4 *)(puVar3 + (uint)(param_5 == '\0') + param_2);
  *puVar1 = DAT_2bf7af78;
  *(undefined2 *)(puVar1 + 1) = DAT_2bf7af7c;
  if (param_3 != 0) {
    *(undefined1 *)puVar1 = 0x45;
  }
  if (*(char *)param_4[3] != '0') {
    iVar4 = param_4[1] + -1;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
      *(undefined1 *)((int)puVar1 + 1) = 0x2d;
    }
    if (99 < iVar4) {
      *(char *)((int)puVar1 + 2) = *(char *)((int)puVar1 + 2) + (char)(iVar4 / 100);
      iVar4 = iVar4 % 100;
    }
    if (9 < iVar4) {
      *(char *)((int)puVar1 + 3) = *(char *)((int)puVar1 + 3) + (char)(iVar4 / 10);
      iVar4 = iVar4 % 10;
    }
    *(char *)(puVar1 + 1) = *(char *)(puVar1 + 1) + (char)iVar4;
  }
  return param_1;
}



/* ==== __cftof @ 2bf6b2c0 ==== 
 * signature: errno_t __cdecl __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
 * body: 2bf6b2c0-2bf6b327
 * note: Library Function - Single Match  __cftof  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftof(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (local_28.sign == 0x2d),local_28.decpt + _SizeInBytes,(int)&local_28,unaff_EDI);
  FUN_2bf6b330(_Buf,_SizeInBytes,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== FUN_2bf6b330 @ 2bf6b330 ==== 
 * signature: char * __cdecl FUN_2bf6b330(char * param_1, uint param_2, int * param_3, char param_4)
 * body: 2bf6b330-2bf6b3ed
 */

char * __cdecl FUN_2bf6b330(char *param_1,uint param_2,int *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar1 = param_3[1];
  if ((param_4 != '\0') && (iVar2 = *param_3, iVar1 - 1U == param_2)) {
    param_1[(iVar1 - 1U) + (uint)(iVar2 == 0x2d)] = '0';
    (param_1 + (iVar1 - 1U) + (uint)(iVar2 == 0x2d))[1] = '\0';
  }
  pcVar6 = param_1;
  if (*param_3 == 0x2d) {
    pcVar6 = param_1 + 1;
    *param_1 = '-';
  }
  if (param_3[1] < 1) {
    pcVar5 = pcVar6 + 1;
    __shift(pcVar6,1);
    *pcVar6 = '0';
  }
  else {
    pcVar5 = pcVar6 + param_3[1];
  }
  if (0 < (int)param_2) {
    __shift(pcVar5,1);
    *pcVar5 = DAT_2bf7b610;
    iVar1 = param_3[1];
    if (iVar1 < 0) {
      if (param_4 == '\0') {
        uVar4 = -iVar1;
        if ((int)param_2 <= -iVar1) {
          uVar4 = param_2;
        }
      }
      else {
        uVar4 = -iVar1;
      }
      __shift(pcVar5 + 1,uVar4);
      uVar3 = uVar4 >> 2;
      pcVar6 = pcVar5 + 1;
      while (uVar3 != 0) {
        uVar3 = uVar3 - 1;
        builtin_strncpy(pcVar6,"0000",4);
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = '0';
        pcVar6 = pcVar6 + 1;
      }
    }
  }
  return param_1;
}



/* ==== __cftog @ 2bf6b3f0 ==== 
 * signature: undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
 * body: 2bf6b3f0-2bf6b49a
 * note: Library Function - Single Match  __cftog  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftog
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftog(double *param_1,char *param_2,size_t param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  STRFLT unaff_EBP;
  char *pcVar3;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*param_1,&local_28,local_18,(size_t)unaff_EBP);
  iVar2 = local_28.decpt + -1;
  __fptostr(param_2 + (local_28.sign == 0x2d),param_3,(int)&local_28,unaff_EBP);
  local_28.decpt = local_28.decpt + -1;
  if ((-5 < local_28.decpt) && (local_28.decpt < (int)param_3)) {
    pcVar1 = param_2 + (local_28.sign == 0x2d);
    if (iVar2 < local_28.decpt) {
      do {
        pcVar3 = pcVar1;
        pcVar1 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_2bf6b330(param_2,param_3,&local_28.sign,'\x01');
    return;
  }
  FUN_2bf6b1d0(param_2,param_3,param_4,&local_28.sign,'\x01');
  return;
}



/* ==== FUN_2bf6b4a0 @ 2bf6b4a0 ==== 
 * signature: undefined __cdecl FUN_2bf6b4a0(double * param_1, char * param_2, int param_3, size_t param_4, int param_5)
 * body: 2bf6b4a0-2bf6b504
 */

void __cdecl FUN_2bf6b4a0(double *param_1,char *param_2,int param_3,size_t param_4,int param_5)

{
  int unaff_retaddr;
  
  if ((param_3 != 0x65) && (param_3 != 0x45)) {
    if (param_3 == 0x66) {
      __cftof(param_1,param_2,param_4,unaff_retaddr);
      return;
    }
    __cftog(param_1,param_2,param_4,param_5);
    return;
  }
  __cftoe(param_1,param_2,param_4,param_5,unaff_retaddr);
  return;
}



/* ==== __shift @ 2bf6b510 ==== 
 * signature: undefined __cdecl __shift(char * param_1, int param_2)
 * body: 2bf6b510-2bf6b53a
 * note: Library Function - Single Match  __shift  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __shift
   
   Library: Visual Studio 1998 Release */

void __cdecl __shift(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_2 != 0) {
    uVar2 = 0xffffffff;
    pcVar3 = param_1;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FID_conflict__memcpy(param_1 + param_2,param_1,~uVar2);
  }
  return;
}



/* ==== FUN_2bf6b540 @ 2bf6b540 ==== 
 * signature: undefined __stdcall FUN_2bf6b540(void)
 * body: 2bf6b540-2bf6b71a
 */

void FUN_2bf6b540(void)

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
  
  puVar1 = (undefined4 *)FUN_2bf68bd0(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_2bf7dc24 = 0x20;
  DAT_2bf7dc30 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_2bf7dc30 + 0x120);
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
    if ((int)DAT_2bf7dc24 < (int)UVar4) {
      piVar7 = &DAT_2bf7dc34;
      do {
        puVar1 = (undefined4 *)FUN_2bf68bd0(0x480);
        UVar5 = DAT_2bf7dc24;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_2bf7dc24 = DAT_2bf7dc24 + 0x20;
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
      } while ((int)DAT_2bf7dc24 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_2bf7dc30 + ((int)(uVar8 & 0xffffffe7) >> 3)));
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
    piVar7 = (int *)((int)DAT_2bf7dc30 + iVar9);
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
  SetHandleCount(DAT_2bf7dc24);
  return;
}



/* ==== __ioterm @ 2bf6b720 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 2bf6b720-2bf6b774
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_2bf7dc30;
  do {
    uVar1 = *puVar2;
    if (uVar1 != 0) {
      if (uVar1 < uVar1 + 0x480) {
        do {
          if (*(int *)(uVar1 + 8) != 0) {
            DeleteCriticalSection((LPCRITICAL_SECTION)(uVar1 + 0xc));
          }
          uVar1 = uVar1 + 0x24;
        } while (uVar1 < *puVar2 + 0x480);
      }
      FUN_2bf68bb0((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_2bf7dd30);
  return;
}



/* ==== FUN_2bf6b780 @ 2bf6b780 ==== 
 * signature: undefined __stdcall FUN_2bf6b780(void)
 * body: 2bf6b780-2bf6b85a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bf6b780(void)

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
  cVar1 = *DAT_2bf7a5fc;
  pcVar6 = DAT_2bf7a5fc;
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
  piVar2 = (int *)FUN_2bf68bd0(iVar7 * 4 + 4);
  _DAT_2bf7a664 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_2bf7a5fc;
  pcVar6 = DAT_2bf7a5fc;
  do {
    if (cVar1 == '\0') {
      FUN_2bf68bb0(DAT_2bf7a5fc);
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
      iVar7 = FUN_2bf68bd0(~uVar3);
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



/* ==== __setargv @ 2bf6b860 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 2bf6b860-2bf6b8fa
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_2bf7dab8,0x104);
  _DAT_2bf7a674 = &DAT_2bf7dab8;
  pbVar2 = &DAT_2bf7dab8;
  if (*DAT_2bf7ed48 != 0) {
    pbVar2 = DAT_2bf7ed48;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_2bf68bd0(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_2bf7a65c = puVar1;
  _DAT_2bf7a658 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 2bf6b900 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 2bf6b900-2bf6bad1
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
      if (((*(byte *)((int)&DAT_2bf7a688 + *pbVar6 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_2bf7a688 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_2bf6b970;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_2bf6b970:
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
          if ((*(byte *)((int)&DAT_2bf7a688 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_2bf6baa1;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_2bf7a688 + bVar1 + 1) & 4) != 0) {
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
LAB_2bf6baa1:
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



/* ==== FUN_2bf6bae0 @ 2bf6bae0 ==== 
 * signature: LPSTR __stdcall FUN_2bf6bae0(void)
 * body: 2bf6bae0-2bf6bc7a
 */

LPSTR FUN_2bf6bae0(void)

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
  if (DAT_2bf7afa8 == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_2bf7afa8 = 2;
    }
    else {
      DAT_2bf7afa8 = 1;
    }
  }
  if (DAT_2bf7afa8 != 1) {
    if (DAT_2bf7afa8 != 2) {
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
    pCVar4 = (LPSTR)FUN_2bf68bd0((SIZE_T)pcVar7);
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
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_2bf68bd0(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_2bf68bb0(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_2bf6bc80 @ 2bf6bc80 ==== 
 * signature: undefined __cdecl FUN_2bf6bc80(undefined4 param_1)
 * body: 2bf6bc80-2bf6bc89
 */

void __cdecl FUN_2bf6bc80(undefined4 param_1)

{
  DAT_2bf7a60c = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 2bf6bc90 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 2bf6bc90-2bf6bccc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_2bf7a608 == 1) || ((DAT_2bf7a608 == 0 && (DAT_2bf7a60c == 1)))) {
    FUN_2bf6bcd0(0xfc);
    if (DAT_2bf7b298 != (code *)0x0) {
      (*DAT_2bf7b298)();
    }
    FUN_2bf6bcd0(0xff);
  }
  return;
}



/* ==== FUN_2bf6bcd0 @ 2bf6bcd0 ==== 
 * signature: undefined __cdecl FUN_2bf6bcd0(int param_1)
 * body: 2bf6bcd0-2bf6bebd
 */

void __cdecl FUN_2bf6bcd0(int param_1)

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
  piVar4 = &DAT_2bf7b210;
  do {
    if (*piVar4 == param_1) break;
    piVar4 = piVar4 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar4 < &DAT_2bf7b298);
  if ((&DAT_2bf7b210)[iVar2 * 2] == param_1) {
    if ((DAT_2bf7a608 == 1) || ((DAT_2bf7a608 == 0 && (DAT_2bf7a60c == 1)))) {
      hFile = *(HANDLE *)(DAT_2bf7dc30 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar2 * 8 + 0x2bf7b214);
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
        pcVar8 = s_<program_name_unknown>_2bf7a5a4;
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
        FUN_2bf6ade0(pcVar8,&DAT_2bf7a470,3);
      }
      pcVar9 = s_Runtime_Error__Program__2bf7b29c;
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
      pcVar8 = &DAT_2bf7a468;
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
      pcVar8 = *(char **)(iVar2 * 8 + 0x2bf7b214);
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
      ___crtMessageBoxA(local_1a4,s_Microsoft_Visual_C___Runtime_Lib_2bf7a4ac,0x12010);
      return;
    }
  }
  return;
}



/* ==== __mtinitlocks @ 2bf6bec0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 2bf6bec0-2bf6bee9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bf7b2fc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bf7b2ec);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bf7b2dc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bf7b2bc);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 2bf6bef0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 2bf6bef0-2bf6bf53
 * note: Library Function - Single Match  __mtdeletelocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtdeletelocks
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_2bf7b2b8)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_2bf68bb0((LPVOID)(&DAT_2bf7b2b8)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bf7b2dc);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bf7b2ec);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bf7b2fc);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bf7b2bc);
  return;
}



/* ==== __lock @ 2bf6bf60 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 2bf6bf60-2bf6bfc7
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_2bf7b2b8 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_2bf68bd0(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_2bf68bb0(lpCriticalSection);
    }
    FUN_2bf6bfd0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_2bf6bfd0 @ 2bf6bfd0 ==== 
 * signature: undefined __cdecl FUN_2bf6bfd0(int param_1)
 * body: 2bf6bfd0-2bf6bfe6
 */

void __cdecl FUN_2bf6bfd0(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_2bf7b2b8)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 2bf6bff0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 2bf6bff0-2bf6c025
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)((int)&DAT_2bf7ac0c + 3U) < _File) && (_File < (FILE *)0x2bf7ae71)) {
    __lock(((int)&_File[-0x15fbd61]._file >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_2bf6c030 @ 2bf6c030 ==== 
 * signature: undefined __cdecl FUN_2bf6c030(int param_1, int param_2)
 * body: 2bf6c030-2bf6c057
 */

void __cdecl FUN_2bf6c030(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 2bf6c060 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 2bf6c060-2bf6c095
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)((int)&DAT_2bf7ac0c + 3U) < _File) && (_File < (FILE *)0x2bf7ae71)) {
    FUN_2bf6bfd0(((int)&_File[-0x15fbd61]._file >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_2bf6c0a0 @ 2bf6c0a0 ==== 
 * signature: undefined __cdecl FUN_2bf6c0a0(int param_1, int param_2)
 * body: 2bf6c0a0-2bf6c0c7
 */

void __cdecl FUN_2bf6c0a0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_2bf6bfd0(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== thunk_FUN_2bf6c0e0 @ 2bf6c0d0 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf6c0e0(void)
 * body: 2bf6c0d0-2bf6c0d4
 * thunk to: FUN_2bf6c0e0
 */

void thunk_FUN_2bf6c0e0(void)

{
  _atexit(FUN_2bf6c160);
  DAT_2bf7dc20 = SetUnhandledExceptionFilter(FUN_2bf6c100);
  return;
}



/* ==== FUN_2bf6c0e0 @ 2bf6c0e0 ==== 
 * signature: undefined __stdcall FUN_2bf6c0e0(void)
 * body: 2bf6c0e0-2bf6c0fd
 */

void FUN_2bf6c0e0(void)

{
  _atexit(FUN_2bf6c160);
  DAT_2bf7dc20 = SetUnhandledExceptionFilter(FUN_2bf6c100);
  return;
}



/* ==== FUN_2bf6c100 @ 2bf6c100 ==== 
 * signature: int __stdcall FUN_2bf6c100(int * param_1)
 * body: 2bf6c100-2bf6c157
 */

int FUN_2bf6c100(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    FUN_2bf6c4d0();
    return 1;
  }
  if (DAT_2bf7dc20 != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_2bf7dc20);
    if (iVar2 != 0) {
      iVar2 = (*DAT_2bf7dc20)(param_1);
      return iVar2;
    }
  }
  return 0;
}



/* ==== FUN_2bf6c160 @ 2bf6c160 ==== 
 * signature: undefined __stdcall FUN_2bf6c160(void)
 * body: 2bf6c160-2bf6c16c
 */

void FUN_2bf6c160(void)

{
  SetUnhandledExceptionFilter(DAT_2bf7dc20);
  return;
}



/* ==== FUN_2bf6c170 @ 2bf6c170 ==== 
 * signature: char * __cdecl FUN_2bf6c170(char * param_1, char param_2)
 * body: 2bf6c170-2bf6c187
 */

char * __cdecl FUN_2bf6c170(char *param_1,char param_2)

{
  while( true ) {
    if (param_2 == *param_1) {
      return param_1;
    }
    if (*param_1 == '\0') break;
    param_1 = param_1 + 1;
  }
  return (char *)0x0;
}



/* ==== __break @ 2bf6c188 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c188-2bf6c188
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6c189 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c189-2bf6c189
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6c18a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c18a-2bf6c18a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6c18b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c18b-2bf6c18b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6c18c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c18c-2bf6c18c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6c18d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c18d-2bf6c18d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6c18e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c18e-2bf6c18e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6c18f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c18f-2bf6c18f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _strpbrk @ 2bf6c190 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 2bf6c190-2bf6c1c9
 * note: Library Function - Single Match  _strpbrk  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strpbrk
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strpbrk(char *_Str,char *_Control)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = (byte *)_Str;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (char *)0x0;
    }
    _Str = (char *)(pbVar2 + 1);
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return (char *)pbVar2;
}



/* ==== __strrev @ 2bf6c1d0 ==== 
 * signature: char * __cdecl __strrev(char * _Str)
 * body: 2bf6c1d0-2bf6c1ff
 * note: Library Function - Single Match  __strrev  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strrev
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl __strrev(char *_Str)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = -1;
  pcVar3 = _Str;
  do {
    pcVar4 = pcVar3;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar4;
  } while (cVar1 != '\0');
  if (iVar2 != -2) {
    pcVar4 = pcVar4 + -2;
    for (pcVar3 = _Str; pcVar3 < pcVar4; pcVar3 = pcVar3 + 1) {
      cVar1 = *pcVar3;
      *pcVar3 = *pcVar4;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + -1;
    }
  }
  return _Str;
}



/* ==== FUN_2bf6c200 @ 2bf6c200 ==== 
 * signature: LPVOID __cdecl FUN_2bf6c200(int param_1, int param_2)
 * body: 2bf6c200-2bf6c251
 */

LPVOID __cdecl FUN_2bf6c200(int param_1,int param_2)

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
      pvVar1 = HeapAlloc(DAT_2bf7dd30,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_2bf7aef4 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== FUN_2bf6c25c @ 2bf6c25c ==== 
 * signature: undefined4 __cdecl FUN_2bf6c25c(int param_1, PVOID param_2, undefined4 param_3)
 * body: 2bf6c25c-2bf6c318
 */

undefined4 __cdecl FUN_2bf6c25c(int param_1,PVOID param_2,undefined4 param_3)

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
          FUN_2bf68642();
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



/* ==== FUN_2bf6c319 @ 2bf6c319 ==== 
 * signature: undefined __stdcall FUN_2bf6c319(int param_1)
 * body: 2bf6c319-2bf6c333
 */

void FUN_2bf6c319(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== __isctype @ 2bf6c340 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 2bf6c340-2bf6c3d0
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
    return (uint)*(ushort *)(PTR_DAT_2bf7b400 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_2bf7b400[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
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



/* ==== FID_conflict:__mbscpy @ 2bf6c3e0 ==== 
 * signature: char * __cdecl FID_conflict:__mbscpy(char * _Dest, char * _Source)
 * body: 2bf6c3e0-2bf6c3e6
 * note: Library Function - Multiple Matches With Different Base Names  __mbscpy  _strcpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __mbscpy
    _strcpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl FID_conflict___mbscpy(char *_Dest,char *_Source)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = (uint *)_Dest;
  while (((uint)_Source & 3) != 0) {
    bVar1 = (byte)*(uint *)_Source;
    uVar3 = (uint)bVar1;
    _Source = (char *)((int)_Source + 1);
    if (bVar1 == 0) goto LAB_2bf6c4c0;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *(uint *)_Source;
    uVar3 = *(uint *)_Source;
    _Source = (char *)((int)_Source + 4);
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_2bf6c4c0:
        *(byte *)puVar4 = (byte)uVar3;
        return _Dest;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return _Dest;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return _Dest;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return _Dest;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_2bf6c3e8 @ 2bf6c3e8 ==== 
 * signature: uint * __cdecl FUN_2bf6c3e8(uint * param_1, uint * param_2)
 * body: 2bf6c3e8-2bf6c4c7
 */

uint * __cdecl FUN_2bf6c3e8(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_2bf6c404;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_2bf6c437;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x2bf6c453;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_2bf6c404:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x2bf6c453;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x2bf6c453;
    }
  }
LAB_2bf6c437:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x2bf6c453:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_2bf6c4c0:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_2bf6c4c0;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== FUN_2bf6c4d0 @ 2bf6c4d0 ==== 
 * signature: undefined __stdcall FUN_2bf6c4d0(void)
 * body: 2bf6c4d0-2bf6c518
 */

void FUN_2bf6c4d0(void)

{
  _ptiddata p_Var1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_2bf77278;
  pcStack_10 = FUN_2bf6c25c;
  *unaff_FS_OFFSET = &uStack_14;
  local_8 = 0;
  p_Var1 = __getptd();
  if (p_Var1->_tpxcptinfoptrs != (void *)0x0) {
    local_8 = 1;
    p_Var1 = __getptd();
    (*p_Var1->_tpxcptinfoptrs)();
    FUN_2bf6c532();
    return;
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== crt_exception_filter_2bf6c519 @ 2bf6c519 ==== 
 * signature: undefined crt_exception_filter_2bf6c519(void)
 * body: 2bf6c519-2bf6c51e
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/crt-filter-evidence/gcdef_dll__e4dd917fc54c/evidence.json
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/crt-filter-evidence/gcdef_dll__e4dd917fc54c/evidence.json */

undefined4 crt_exception_filter_2bf6c519(void)

{
  return 1;
}



/* ==== FUN_2bf6c51f @ 2bf6c51f ==== 
 * signature: undefined __stdcall FUN_2bf6c51f(void)
 * body: 2bf6c51f-2bf6c52e
 */

void FUN_2bf6c51f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_2bf6c52f @ 2bf6c52f ==== 
 * signature: undefined __stdcall FUN_2bf6c52f(void)
 * body: 2bf6c52f-2bf6c531
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_2bf6c52f(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(code **)(*(int *)(unaff_EBP + -0x18) + -4) = FUN_2bf6c51f;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_2bf6c532 @ 2bf6c532 ==== 
 * signature: undefined __stdcall FUN_2bf6c532(void)
 * body: 2bf6c532-2bf6c549
 */

void FUN_2bf6c532(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_2bf6c550 @ 2bf6c550 ==== 
 * signature: undefined __stdcall FUN_2bf6c550(void)
 * body: 2bf6c550-2bf6c590
 */

void FUN_2bf6c550(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_2bf77290;
  pcStack_10 = FUN_2bf6c25c;
  *unaff_FS_OFFSET = &uStack_14;
  if (PTR_FUN_2bf7b618 != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_FUN_2bf7b618)();
    FUN_2bf6c5aa();
    return;
  }
  local_8 = 0xffffffff;
  FUN_2bf6c4d0();
  return;
}



/* ==== crt_exception_filter_2bf6c591 @ 2bf6c591 ==== 
 * signature: undefined crt_exception_filter_2bf6c591(void)
 * body: 2bf6c591-2bf6c596
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/crt-filter-evidence/gcdef_dll__e4dd917fc54c/evidence.json
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/crt-filter-evidence/gcdef_dll__e4dd917fc54c/evidence.json */

undefined4 crt_exception_filter_2bf6c591(void)

{
  return 1;
}



/* ==== FUN_2bf6c597 @ 2bf6c597 ==== 
 * signature: undefined __stdcall FUN_2bf6c597(void)
 * body: 2bf6c597-2bf6c5a6
 */

void FUN_2bf6c597(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_2bf6c5a7 @ 2bf6c5a7 ==== 
 * signature: undefined __stdcall FUN_2bf6c5a7(void)
 * body: 2bf6c5a7-2bf6c5a9
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_2bf6c5a7(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(code **)(*(int *)(unaff_EBP + -0x18) + -4) = FUN_2bf6c597;
  FUN_2bf6c4d0();
  return;
}



/* ==== FUN_2bf6c5aa @ 2bf6c5aa ==== 
 * signature: undefined __stdcall FUN_2bf6c5aa(void)
 * body: 2bf6c5aa-2bf6c5c1
 */

void FUN_2bf6c5aa(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf6c4d0();
  return;
}



/* ==== FUN_2bf6c5c2 @ 2bf6c5c2 ==== 
 * signature: undefined __stdcall FUN_2bf6c5c2(void)
 * body: 2bf6c5c2-2bf6c5c2
 */

void FUN_2bf6c5c2(void)

{
  return;
}



/* ==== __break @ 2bf6c5c3 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c5c3-2bf6c5c3
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6c5c4 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c5c4-2bf6c5c4
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6c5c5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c5c5-2bf6c5c5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6c5c6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c5c6-2bf6c5c6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6c5c7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c5c7-2bf6c5c7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6c5c8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c5c8-2bf6c5c8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6c5c9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c5c9-2bf6c5c9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6c5ca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c5ca-2bf6c5ca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6c5cb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c5cb-2bf6c5cb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6c5cc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c5cc-2bf6c5cc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6c5cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c5cd-2bf6c5cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6c5ce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c5ce-2bf6c5ce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 2bf6c5cf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c5cf-2bf6c5cf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _strrchr @ 2bf6c5d0 ==== 
 * signature: char * __cdecl _strrchr(char * _Str, int _Ch)
 * body: 2bf6c5d0-2bf6c5f6
 * note: Library Function - Single Match  _strrchr  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strrchr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strrchr(char *_Str,int _Ch)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = -1;
  do {
    pcVar4 = _Str;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = _Str + 1;
    cVar1 = *_Str;
    _Str = pcVar4;
  } while (cVar1 != '\0');
  iVar2 = -(iVar2 + 1);
  pcVar4 = pcVar4 + -1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while ((char)_Ch != cVar1);
  pcVar3 = pcVar3 + 1;
  if (*pcVar3 != (char)_Ch) {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}



/* ==== FUN_2bf6c600 @ 2bf6c600 ==== 
 * signature: int __cdecl FUN_2bf6c600(byte * param_1, byte * param_2)
 * body: 2bf6c600-2bf6c6a1
 */

int __cdecl FUN_2bf6c600(byte *param_1,byte *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  int _C_00;
  int _C;
  
  if (DAT_2bf7b628 == 0) {
    bVar4 = 0xff;
    do {
      do {
        cVar5 = '\0';
        if (bVar4 == 0) goto LAB_2bf6c64e;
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
LAB_2bf6c64e:
    _C = (int)cVar5;
  }
  else {
    __lock(0x15);
    _C = 0xff;
    _C_00 = 0;
    do {
      do {
        if ((char)_C == '\0') goto LAB_2bf6c68f;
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
LAB_2bf6c68f:
    FUN_2bf6bfd0(0x15);
  }
  return _C;
}



/* ==== _ValidateRead @ 2bf6c6b0 ==== 
 * signature: int __cdecl _ValidateRead(void * param_1, uint param_2)
 * body: 2bf6c6b0-2bf6c6cf
 * note: Library Function - Single Match  int __cdecl _ValidateRead(void const *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _ValidateRead(void const *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateRead(void *param_1,uint param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return (uint)(BVar1 == 0);
}



/* ==== _ValidateWrite @ 2bf6c6d0 ==== 
 * signature: int __cdecl _ValidateWrite(void * param_1, uint param_2)
 * body: 2bf6c6d0-2bf6c6ef
 * note: Library Function - Multiple Matches With Different Base Names  int __cdecl _ValidateRead(void const *,unsigned int)  int __cdecl _ValidateWrite(void *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    int __cdecl _ValidateRead(void const *,unsigned int)
    int __cdecl _ValidateWrite(void *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateWrite(void *param_1,uint param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return (uint)(BVar1 == 0);
}



/* ==== _ValidateExecute @ 2bf6c6f0 ==== 
 * signature: int __cdecl _ValidateExecute(_func_int * param_1)
 * body: 2bf6c6f0-2bf6c70a
 * note: Library Function - Single Match  int __cdecl _ValidateExecute(int (__stdcall*)(void))  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _ValidateExecute(int (__stdcall*)(void))
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateExecute(_func_int *param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr((FARPROC)param_1);
  return (uint)(BVar1 == 0);
}



/* ==== FUN_2bf6c710 @ 2bf6c710 ==== 
 * signature: undefined4 __cdecl FUN_2bf6c710(uint param_1)
 * body: 2bf6c710-2bf6c7b1
 */

undefined4 __cdecl FUN_2bf6c710(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_2bf7dc24 <= param_1) {
LAB_2bf6c79e:
    piVar4 = FUN_2bf69930();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_2bf7dc30 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_2bf6c79e;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_2bf6e2b0(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_2bf6c78f;
    puVar3 = FUN_2bf69940();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_2bf69930();
  *piVar4 = 9;
LAB_2bf6c78f:
  __unlock_fhandle(param_1);
  return uVar6;
}



/* ==== __write @ 2bf6c7c0 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 2bf6c7c0-2bf6c837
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
  
  if (((uint)_FileHandle < DAT_2bf7dc24) &&
     ((*(byte *)(*(int *)((int)&DAT_2bf7dc30 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_2bf69930();
  *piVar2 = 9;
  puVar3 = FUN_2bf69940();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 2bf6c840 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 2bf6c840-2bf6ca3a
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
  local_410 = (int *)((int)&DAT_2bf7dc30 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_2bf6c974:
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
      if (BVar2 == 0) goto LAB_2bf6c974;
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
    piVar3 = FUN_2bf69930();
    *piVar3 = 0x1c;
    puVar4 = FUN_2bf69940();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_2bf69930();
  *piVar3 = 9;
  puVar4 = FUN_2bf69940();
  *puVar4 = 5;
  return -1;
}



/* ==== FUN_2bf6ca40 @ 2bf6ca40 ==== 
 * signature: int __stdcall FUN_2bf6ca40(void)
 * body: 2bf6ca40-2bf6cad7
 */

int FUN_2bf6ca40(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_2bf7dd34) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_2bf7dd38 + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_2bf7dd38 + iVar2) + 0x20));
          FUN_2bf68bb0(*(LPVOID *)(DAT_2bf7dd38 + iVar2));
          *(undefined4 *)(DAT_2bf7dd38 + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_2bf7dd34);
  }
  FUN_2bf6bfd0(2);
  return iVar3;
}



/* ==== __stbuf @ 2bf6cae0 ==== 
 * signature: int __cdecl __stbuf(FILE * _File)
 * body: 2bf6cae0-2bf6cb71
 * note: Library Function - Single Match  __stbuf  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __stbuf
   
   Library: Visual Studio 1998 Release */

int __cdecl __stbuf(FILE *_File)

{
  int *piVar1;
  char *pcVar2;
  byte bVar3;
  undefined3 extraout_var;
  int iVar4;
  
  bVar3 = FUN_2bf6e550(_File->_file);
  if (CONCAT31(extraout_var,bVar3) == 0) {
    return 0;
  }
  if (_File == (FILE *)&DAT_2bf7ac30) {
    iVar4 = 0;
  }
  else {
    if (_File != (FILE *)&DAT_2bf7ac50) {
      return 0;
    }
    iVar4 = 1;
  }
  _DAT_2bf7ae90 = _DAT_2bf7ae90 + 1;
  if ((_File->_flag & 0x10cU) != 0) {
    return 0;
  }
  piVar1 = &DAT_2bf7b6e8 + iVar4;
  if (*piVar1 == 0) {
    iVar4 = FUN_2bf68bd0(0x1000);
    *piVar1 = iVar4;
    if (iVar4 == 0) {
      return 0;
    }
  }
  pcVar2 = (char *)*piVar1;
  _File->_base = pcVar2;
  _File->_ptr = pcVar2;
  _File->_bufsiz = 0x1000;
  _File->_cnt = 0x1000;
  _File->_flag = _File->_flag | 0x1102;
  return 1;
}



/* ==== __ftbuf @ 2bf6cb80 ==== 
 * signature: void __cdecl __ftbuf(int _Flag, FILE * _File)
 * body: 2bf6cb80-2bf6cbb7
 * note: Library Function - Single Match  __ftbuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ftbuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __ftbuf(int _Flag,FILE *_File)

{
  if ((_Flag != 0) && ((_File->_flag & 0x1000) != 0)) {
    __flush(_File);
    _File->_flag = _File->_flag & 0xffffeeff;
    _File->_bufsiz = 0;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
  }
  return;
}



/* ==== FUN_2bf6cbc0 @ 2bf6cbc0 ==== 
 * signature: int __cdecl FUN_2bf6cbc0(FILE * param_1, byte * param_2, undefined4 * param_3)
 * body: 2bf6cbc0-2bf6d48e
 */

int __cdecl FUN_2bf6cbc0(FILE *param_1,byte *param_2,undefined4 *param_3)

{
  char cVar1;
  byte *pbVar2;
  WCHAR WVar3;
  uint uVar4;
  WCHAR *pWVar5;
  int iVar6;
  short *psVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  WCHAR *pWVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  char *pcVar17;
  undefined8 uVar18;
  CHAR local_248 [2];
  char local_246;
  char local_245;
  CHAR local_244 [4];
  WCHAR *local_240;
  int local_23c;
  undefined8 local_238;
  int local_230;
  undefined8 local_22c;
  int local_224;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  int local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined1 uStack_1;
  
  local_230 = 0;
  bVar12 = *param_2;
  local_218 = 0;
  pbVar2 = param_2;
  puVar15 = local_200;
  puVar16 = local_200;
  do {
    if ((bVar12 == 0) || (param_2 = pbVar2 + 1, local_230 < 0)) {
      return local_230;
    }
    if (((char)bVar12 < ' ') || ('x' < (char)bVar12)) {
      uVar4 = 0;
    }
    else {
      uVar4 = (byte)"JanFebMarAprMayJunJulAugSepOctNovDec"[(char)bVar12 + 8] & 0xf;
    }
    local_218 = (int)((char)(&DAT_2bf772e8)[uVar4 * 8 + local_218] >> 4);
    switch(local_218) {
    case 0:
switchD_2bf6cc41_caseD_0:
      local_21c = 0;
      if ((PTR_DAT_2bf7b400[(uint)bVar12 * 2 + 1] & 0x80) != 0) {
        write_char((int)(char)bVar12,param_1,&local_230);
        bVar12 = *param_2;
        param_2 = pbVar2 + 2;
      }
      write_char((int)(char)bVar12,param_1,&local_230);
      break;
    case 1:
      local_20c = 0;
      local_210 = 0;
      local_224 = 0;
      local_220 = 0;
      local_23c = -1;
      puVar15 = (undefined1 *)0x0;
      local_21c = 0;
      break;
    case 2:
      switch(bVar12) {
      case 0x20:
        puVar15 = (undefined1 *)((uint)puVar15 | 2);
        break;
      case 0x23:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x80);
        break;
      case 0x2b:
        puVar15 = (undefined1 *)((uint)puVar15 | 1);
        break;
      case 0x2d:
        puVar15 = (undefined1 *)((uint)puVar15 | 4);
        break;
      case 0x30:
        puVar15 = (undefined1 *)((uint)puVar15 | 8);
      }
      break;
    case 3:
      if (bVar12 == 0x2a) {
        local_224 = FUN_2bf6d670((int *)&param_3);
        if (local_224 < 0) {
          local_224 = -local_224;
          puVar15 = (undefined1 *)((uint)puVar15 | 4);
        }
      }
      else {
        local_224 = (char)bVar12 + -0x30 + local_224 * 10;
      }
      break;
    case 4:
      local_23c = 0;
      break;
    case 5:
      if (bVar12 == 0x2a) {
        local_23c = FUN_2bf6d670((int *)&param_3);
        if (local_23c < 0) {
          local_23c = -1;
        }
      }
      else {
        local_23c = (char)bVar12 + -0x30 + local_23c * 10;
      }
      break;
    case 6:
      switch(bVar12) {
      case 0x49:
        if ((*param_2 != 0x36) || (pbVar2[2] != 0x34)) {
          local_218 = 0;
          goto switchD_2bf6cc41_caseD_0;
        }
        param_2 = pbVar2 + 3;
        puVar15 = (undefined1 *)((uint)puVar15 | 0x8000);
        break;
      case 0x68:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x20);
        break;
      case 0x6c:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x10);
        break;
      case 0x77:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x800);
      }
      break;
    case 7:
      pWVar13 = local_240;
      switch(bVar12) {
      case 0x43:
        if (((uint)puVar15 & 0x830) == 0) {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x800);
        }
      case 99:
        if (((uint)puVar15 & 0x810) == 0) {
          puVar16 = (undefined1 *)0x1;
          uVar9 = FUN_2bf6d670((int *)&param_3);
          local_200 = (undefined1 *)CONCAT31(local_200._1_3_,(char)uVar9);
        }
        else {
          WVar3 = FUN_2bf6d6a0(&param_3);
          puVar16 = (undefined1 *)FUN_2bf6e580((LPSTR)&local_200,WVar3);
          if ((int)puVar16 < 0) {
            local_210 = 1;
          }
        }
        pWVar13 = (WCHAR *)&local_200;
        break;
      case 0x45:
      case 0x47:
        local_20c = 1;
        bVar12 = bVar12 + 0x20;
      case 0x65:
      case 0x66:
      case 0x67:
        puVar14 = (undefined1 *)((uint)puVar15 | 0x40);
        local_240 = (WCHAR *)&local_200;
        if (local_23c < 0) {
          local_23c = 6;
        }
        else if ((local_23c == 0) && (bVar12 == 0x67)) {
          local_23c = 1;
        }
        local_208 = *param_3;
        local_204 = param_3[1];
        param_3 = param_3 + 2;
        (*(code *)PTR___fptrap_2bf7af60)
                  (&local_208,&local_200,(int)(char)bVar12,local_23c,local_20c);
        if ((((uint)puVar15 & 0x80) != 0) && (local_23c == 0)) {
          (*(code *)PTR___fptrap_2bf7af6c)(&local_200);
        }
        if ((bVar12 == 0x67) && (((uint)puVar15 & 0x80) == 0)) {
          (*(code *)PTR___fptrap_2bf7af64)(&local_200);
        }
        if ((char)local_200 == '-') {
          puVar14 = (undefined1 *)((uint)puVar15 | 0x140);
          local_240 = (WCHAR *)((int)&local_200 + 1);
        }
        uVar4 = 0xffffffff;
        pWVar13 = local_240;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          WVar3 = *pWVar13;
          pWVar13 = (WCHAR *)((int)pWVar13 + 1);
        } while ((char)WVar3 != '\0');
        puVar16 = (undefined1 *)(~uVar4 - 1);
        puVar15 = puVar14;
        pWVar13 = local_240;
        break;
      case 0x53:
        if (((uint)puVar15 & 0x830) == 0) {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x800);
        }
      case 0x73:
        iVar11 = 0x7fffffff;
        if (local_23c != -1) {
          iVar11 = local_23c;
        }
        local_240 = (WCHAR *)FUN_2bf6d670((int *)&param_3);
        if (((uint)puVar15 & 0x810) == 0) {
          pWVar13 = local_240;
          if (local_240 == (WCHAR *)0x0) {
            local_240 = (WCHAR *)PTR_DAT_2bf7b708;
            pWVar13 = (WCHAR *)PTR_DAT_2bf7b708;
          }
          for (; (iVar11 != 0 && (iVar11 = iVar11 + -1, (char)*pWVar13 != '\0'));
              pWVar13 = (WCHAR *)((int)pWVar13 + 1)) {
          }
          puVar16 = (undefined1 *)((int)pWVar13 - (int)local_240);
          pWVar13 = local_240;
        }
        else {
          pWVar5 = local_240;
          if (local_240 == (WCHAR *)0x0) {
            pWVar5 = (WCHAR *)PTR_DAT_2bf7b70c;
          }
          puVar16 = (undefined1 *)0x0;
          local_21c = 1;
          pWVar13 = pWVar5;
          local_240 = pWVar5;
          if (0 < iVar11) {
            do {
              pWVar13 = local_240;
              if ((*pWVar5 == L'\0') ||
                 (iVar6 = FUN_2bf6e580(local_248,*pWVar5), pWVar13 = local_240, iVar6 == 0)) break;
              puVar16 = puVar16 + iVar6;
              pWVar5 = pWVar5 + 1;
            } while ((int)puVar16 < iVar11);
          }
        }
        break;
      case 0x5a:
        psVar7 = (short *)FUN_2bf6d670((int *)&param_3);
        if ((psVar7 == (short *)0x0) || (pWVar13 = *(WCHAR **)(psVar7 + 2), pWVar13 == (WCHAR *)0x0)
           ) {
          uVar4 = 0xffffffff;
          local_240 = (WCHAR *)PTR_DAT_2bf7b708;
          pcVar17 = PTR_DAT_2bf7b708;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar17;
            pcVar17 = pcVar17 + 1;
          } while (cVar1 != '\0');
          puVar16 = (undefined1 *)(~uVar4 - 1);
          pWVar13 = local_240;
        }
        else if (((uint)puVar15 & 0x800) == 0) {
          local_21c = 0;
          puVar16 = (undefined1 *)(int)*psVar7;
        }
        else {
          local_21c = 1;
          puVar16 = (undefined1 *)((uint)(int)*psVar7 >> 1);
        }
        break;
      case 100:
      case 0x69:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x40);
        uVar4 = 10;
        goto LAB_2bf6d054;
      case 0x6e:
        piVar8 = (int *)FUN_2bf6d670((int *)&param_3);
        if (((uint)puVar15 & 0x20) == 0) {
          *piVar8 = local_230;
        }
        else {
          *(short *)piVar8 = (short)local_230;
        }
        local_210 = 1;
        pWVar13 = local_240;
        break;
      case 0x6f:
        uVar4 = 8;
        if (((uint)puVar15 & 0x80) != 0) {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x200);
        }
        goto LAB_2bf6d054;
      case 0x70:
        local_23c = 8;
      case 0x58:
        local_214 = 7;
        goto LAB_2bf6d030;
      case 0x75:
        uVar4 = 10;
        goto LAB_2bf6d054;
      case 0x78:
        local_214 = 0x27;
LAB_2bf6d030:
        uVar4 = 0x10;
        if (((uint)puVar15 & 0x80) != 0) {
          local_246 = '0';
          local_220 = 2;
          local_245 = (char)local_214 + 'Q';
        }
LAB_2bf6d054:
        if (((uint)puVar15 & 0x8000) == 0) {
          if (((uint)puVar15 & 0x20) == 0) {
            if (((uint)puVar15 & 0x40) == 0) {
              uVar10 = FUN_2bf6d670((int *)&param_3);
              goto LAB_2bf6d0f0;
            }
            iVar11 = FUN_2bf6d670((int *)&param_3);
            local_238 = (ulonglong)iVar11;
          }
          else if (((uint)puVar15 & 0x40) == 0) {
            uVar10 = FUN_2bf6d670((int *)&param_3);
            uVar10 = uVar10 & 0xffff;
LAB_2bf6d0f0:
            local_238 = (ulonglong)uVar10;
          }
          else {
            uVar9 = FUN_2bf6d670((int *)&param_3);
            local_238 = (ulonglong)(int)(short)uVar9;
          }
        }
        else {
          local_238 = FUN_2bf6d680((int *)&param_3);
        }
        if (((((uint)puVar15 & 0x40) == 0) || (0 < (int)local_238._4_4_)) ||
           (-1 < (longlong)local_238)) {
          local_22c = local_238;
        }
        else {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x100);
          local_22c = CONCAT44(-(local_238._4_4_ + ((uint)local_238 != 0)),-(uint)local_238);
        }
        if (((uint)puVar15 & 0x8000) == 0) {
          local_22c = local_22c & 0xffffffff;
        }
        if (local_23c < 0) {
          local_23c = 1;
        }
        else {
          puVar15 = (undefined1 *)((uint)puVar15 & 0xfffffff7);
        }
        pWVar13 = (WCHAR *)register0x00000010;
        if ((local_22c._4_4_ == 0) && ((uint)local_22c == 0)) {
          local_220 = 0;
        }
        while( true ) {
          local_240 = (WCHAR *)((int)pWVar13 + -1);
          iVar11 = local_23c + -1;
          if (((local_23c < 1) && (local_22c._4_4_ == 0)) && ((uint)local_22c == 0)) break;
          local_238 = (ulonglong)uVar4;
          local_23c = iVar11;
          uVar18 = __aullrem((uint)local_22c,local_22c._4_4_,uVar4,0);
          iVar11 = (int)uVar18 + 0x30;
          local_22c = __aulldiv((uint)local_22c,local_22c._4_4_,(uint)local_238,local_238._4_4_);
          if (0x39 < iVar11) {
            iVar11 = iVar11 + local_214;
          }
          *(char *)local_240 = (char)iVar11;
          pWVar13 = local_240;
        }
        puVar16 = &uStack_1 + -(int)local_240;
        local_23c = iVar11;
        if ((((uint)puVar15 & 0x200) != 0) &&
           (((char)*pWVar13 != '0' || (puVar16 == (undefined1 *)0x0)))) {
          puVar16 = &stack0x00000000 + -(int)local_240;
          *(char *)local_240 = '0';
          pWVar13 = local_240;
        }
      }
      local_240 = pWVar13;
      if (local_210 == 0) {
        if (((uint)puVar15 & 0x40) != 0) {
          if (((uint)puVar15 & 0x100) == 0) {
            if (((uint)puVar15 & 1) == 0) {
              if (((uint)puVar15 & 2) == 0) goto LAB_2bf6d37a;
              local_246 = ' ';
            }
            else {
              local_246 = '+';
            }
          }
          else {
            local_246 = '-';
          }
          local_220 = 1;
        }
LAB_2bf6d37a:
        iVar11 = (local_224 - local_220) - (int)puVar16;
        local_238 = CONCAT44(local_238._4_4_,iVar11);
        if (((uint)puVar15 & 0xc) == 0) {
          write_multi_char(0x20,iVar11,param_1,&local_230);
        }
        write_string(&local_246,local_220,param_1,&local_230);
        if ((((uint)puVar15 & 8) != 0) && (((uint)puVar15 & 4) == 0)) {
          write_multi_char(0x30,(uint)local_238,param_1,&local_230);
        }
        if ((local_21c == 0) || (pWVar13 = local_240, puVar14 = puVar16, (int)puVar16 < 1)) {
          write_string((char *)local_240,(int)puVar16,param_1,&local_230);
        }
        else {
          do {
            puVar14 = puVar14 + -1;
            iVar11 = FUN_2bf6e580(local_244,*pWVar13);
            if (iVar11 < 1) break;
            write_string(local_244,iVar11,param_1,&local_230);
            pWVar13 = pWVar13 + 1;
          } while (puVar14 != (undefined1 *)0x0);
        }
        if (((uint)puVar15 & 4) != 0) {
          write_multi_char(0x20,(uint)local_238,param_1,&local_230);
        }
      }
    }
    bVar12 = *param_2;
    pbVar2 = param_2;
  } while( true );
}



/* ==== FUN_2bf6d4d9 @ 2bf6d4d9 ==== 
 * signature: short __fastcall FUN_2bf6d4d9(char param_1, undefined4 param_2)
 * body: 2bf6d4d9-2bf6d4db
 */

short __fastcall FUN_2bf6d4d9(char param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  short sVar3;
  int *in_EAX;
  undefined3 uVar7;
  int iVar5;
  int iVar6;
  char extraout_CL;
  char cVar8;
  char extraout_DL;
  char extraout_DL_00;
  char *unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  bool in_PF;
  undefined8 uVar9;
  undefined4 uVar4;
  
  if (!in_PF) {
    sVar3 = (short)(char)in_EAX * (short)*unaff_EBX;
    uVar4 = CONCAT22((short)((uint)in_EAX >> 0x10),sVar3);
    pcVar1 = (code *)swi(4);
    if ((char)sVar3 != sVar3) {
      uVar9 = (*pcVar1)();
      param_2 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar4 = (undefined4)uVar9;
      param_1 = extraout_CL;
    }
    sVar3 = (short)(char)((char)uVar4 * *unaff_EBX * *unaff_EBX * *unaff_EBX) * (short)*unaff_EBX;
    iVar5 = CONCAT22((short)((uint)uVar4 >> 0x10),sVar3);
    cVar8 = (char)sVar3;
    (&stack0x00000000)[iVar5] = (&stack0x00000000)[iVar5] + cVar8;
    uVar7 = (undefined3)((uint)iVar5 >> 8);
    iVar5 = CONCAT31(uVar7,cVar8 + '8');
    *(int *)(&stack0x00000000 + iVar5) = *(int *)(&stack0x00000000 + iVar5) + iVar5;
    iVar6 = CONCAT31(uVar7,cVar8 + 'N');
    iVar5 = *(int *)(iVar6 + 0x2bf6ce56);
    cVar8 = (char)param_2 + (char)*(int *)(iVar6 + 0x2bf6ce56);
    *unaff_EDI = *unaff_ESI;
    pcVar1 = (code *)swi(4);
    if (SCARRY4(CONCAT22((short)((uint)param_2 >> 0x10),
                         CONCAT11((byte)((uint)param_2 >> 8) ^ param_1 - (char)unaff_ESI,
                                  (char)param_2)),iVar5)) {
      iVar6 = (*pcVar1)();
      cVar8 = extraout_DL;
    }
    sVar3 = (short)(char)iVar6 * (short)*unaff_EBX;
    cVar2 = (char)sVar3;
    unaff_EDI[1] = unaff_ESI[1];
    pcVar1 = (code *)swi(4);
    if (cVar2 != sVar3) {
      cVar2 = (*pcVar1)();
      cVar8 = extraout_DL_00;
    }
    return (short)(char)(cVar2 * *unaff_EBX * *unaff_EBX - cVar8) * (short)*unaff_EBX;
  }
  pcVar1 = (code *)swi(4);
  if (SBORROW4((int)unaff_EDI,*in_EAX)) {
    (*pcVar1)();
  }
  pcVar1 = (code *)swi(3);
  sVar3 = (*pcVar1)();
  return sVar3;
}



/* ==== write_char @ 2bf6d5a0 ==== 
 * signature: undefined __cdecl write_char(uint param_1, FILE * param_2, int * param_3)
 * body: 2bf6d5a0-2bf6d5e0
 * note: Library Function - Single Match  _write_char  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _write_char
   
   Library: Visual Studio 1998 Release */

void __cdecl write_char(uint param_1,FILE *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2->_cnt + -1;
  param_2->_cnt = iVar1;
  if (iVar1 < 0) {
    uVar2 = FUN_2bf6e740(param_1,param_2);
  }
  else {
    *param_2->_ptr = (char)param_1;
    uVar2 = (uint)(byte)*param_2->_ptr;
    param_2->_ptr = param_2->_ptr + 1;
  }
  if (uVar2 == 0xffffffff) {
    *param_3 = -1;
    return;
  }
  *param_3 = *param_3 + 1;
  return;
}



/* ==== write_multi_char @ 2bf6d5f0 ==== 
 * signature: undefined __cdecl write_multi_char(uint param_1, int param_2, FILE * param_3, int * param_4)
 * body: 2bf6d5f0-2bf6d620
 * note: Library Function - Single Match  _write_multi_char  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _write_multi_char
   
   Library: Visual Studio 1998 Release */

void __cdecl write_multi_char(uint param_1,int param_2,FILE *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    write_char(param_1,param_3,param_4);
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== write_string @ 2bf6d630 ==== 
 * signature: undefined __cdecl write_string(char * param_1, int param_2, FILE * param_3, int * param_4)
 * body: 2bf6d630-2bf6d666
 * note: Library Function - Single Match  _write_string  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _write_string
   
   Library: Visual Studio 1998 Release */

void __cdecl write_string(char *param_1,int param_2,FILE *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    write_char((int)*param_1,param_3,param_4);
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_2bf6d670 @ 2bf6d670 ==== 
 * signature: undefined4 __cdecl FUN_2bf6d670(int * param_1)
 * body: 2bf6d670-2bf6d67e
 */

undefined4 __cdecl FUN_2bf6d670(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_2bf6d680 @ 2bf6d680 ==== 
 * signature: undefined8 __cdecl FUN_2bf6d680(int * param_1)
 * body: 2bf6d680-2bf6d694
 */

undefined8 __cdecl FUN_2bf6d680(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_2bf6d6a0 @ 2bf6d6a0 ==== 
 * signature: undefined2 __cdecl FUN_2bf6d6a0(undefined4 * param_1)
 * body: 2bf6d6a0-2bf6d6af
 */

undefined2 __cdecl FUN_2bf6d6a0(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)*param_1;
  *param_1 = puVar1 + 2;
  return *puVar1;
}



/* ==== __freebuf @ 2bf6d6b0 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 2bf6d6b0-2bf6d6e8
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_2bf68bb0(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __control87 @ 2bf6d6f0 ==== 
 * signature: uint __cdecl __control87(uint _NewValue, uint _Mask)
 * body: 2bf6d6f0-2bf6d72e
 * note: Library Function - Single Match  __control87  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __control87
   
   Library: Visual Studio 1998 Release */

uint __cdecl __control87(uint _NewValue,uint _Mask)

{
  uint uVar1;
  ushort in_FPUControlWord;
  
  uVar1 = __abstract_cw(in_FPUControlWord);
  __hw_cw();
  return ~_Mask & uVar1 | _Mask & _NewValue;
}



/* ==== __controlfp @ 2bf6d730 ==== 
 * signature: uint __cdecl __controlfp(uint _NewValue, uint _Mask)
 * body: 2bf6d730-2bf6d747
 * note: Library Function - Single Match  __controlfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __controlfp
   
   Library: Visual Studio 1998 Release */

uint __cdecl __controlfp(uint _NewValue,uint _Mask)

{
  uint uVar1;
  
  uVar1 = __control87(_NewValue,_Mask & 0xfff7ffff);
  return uVar1;
}



/* ==== __abstract_cw @ 2bf6d750 ==== 
 * signature: uint __cdecl __abstract_cw(ushort param_1)
 * body: 2bf6d750-2bf6d7f0
 * note: Library Function - Single Match  __abstract_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __abstract_cw
   
   Library: Visual Studio 1998 Release */

uint __cdecl __abstract_cw(ushort param_1)

{
  uint uVar1;
  ushort uVar2;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  uVar2 = param_1 & 0xc00;
  if (uVar2 == 0x400) {
    uVar1 = uVar1 | 0x100;
  }
  else if (uVar2 == 0x800) {
    uVar1 = uVar1 | 0x200;
  }
  else if (uVar2 == 0xc00) {
    uVar1 = uVar1 | 0x300;
  }
  if ((param_1 & 0x300) == 0) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((param_1 & 0x300) == 0x200) {
    uVar1 = uVar1 | 0x10000;
  }
  if ((param_1 & 0x1000) != 0) {
    uVar1 = uVar1 | 0x40000;
  }
  return uVar1;
}



/* ==== __hw_cw @ 2bf6d800 ==== 
 * signature: undefined __stdcall __hw_cw(void)
 * body: 2bf6d800-2bf6d88c
 * note: Library Function - Single Match  __hw_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 1998 Release */

void __hw_cw(void)

{
  return;
}



/* ==== __fptrap @ 2bf6d890 ==== 
 * signature: void __cdecl __fptrap(void)
 * body: 2bf6d890-2bf6d89a
 * note: Library Function - Single Match  __fptrap  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fptrap
   
   Library: Visual Studio 1998 Release */

void __cdecl __fptrap(void)

{
  __amsg_exit(2);
  return;
}



/* ==== FUN_2bf6d8a0 @ 2bf6d8a0 ==== 
 * signature: int __cdecl FUN_2bf6d8a0(int param_1)
 * body: 2bf6d8a0-2bf6d8e3
 */

int __cdecl FUN_2bf6d8a0(int param_1)

{
  if (DAT_2bf7b628 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_2bf6bfd0(0x15);
  }
  return param_1;
}



/* ==== FID_conflict:_tolower @ 2bf6d8f0 ==== 
 * signature: int __cdecl FID_conflict:_tolower(int _C)
 * body: 2bf6d8f0-2bf6d9d4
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
  
  if (DAT_2bf7b628 == (_locale_t)0x0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      _C = _C + 0x20;
    }
    return _C;
  }
  if (_C < 0x100) {
    if (DAT_2bf7b60c < 2) {
      uVar1 = *(ushort *)(PTR_DAT_2bf7b400 + _C * 2) & 1;
    }
    else {
      uVar1 = __isctype(_C,1);
    }
    if (uVar1 == 0) {
      return _C;
    }
  }
  local_4 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_2bf7b400[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)_C;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2 = 0;
    local_3 = (byte)_C;
  }
  iVar2 = ___crtLCMapStringA(DAT_2bf7b628,(LPCWSTR)0x100,(DWORD)&local_4,_LpSrcStr,
                             (int)&stack0xfffffff8,(LPSTR)0x3,0,unaff_EBX,in_stack_fffffff8);
  if (iVar2 == 0) {
    return _C;
  }
  if (iVar2 == 1) {
    return in_stack_fffffff8 & 0xff;
  }
  return in_stack_fffffff8 & 0xffff;
}



/* ==== __ZeroTail @ 2bf6d9e0 ==== 
 * signature: undefined4 __cdecl __ZeroTail(int param_1, int param_2)
 * body: 2bf6d9e0-2bf6da43
 * note: Library Function - Single Match  __ZeroTail  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ZeroTail
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ZeroTail(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  if ((*(uint *)(param_1 + iVar2 * 4) &
      ~(-1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) & 0x1f))) != 0) {
    return 0;
  }
  iVar2 = iVar2 + 1;
  if (iVar2 < 3) {
    piVar3 = (int *)(param_1 + iVar2 * 4);
    do {
      if (*piVar3 != 0) {
        return 0;
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
  }
  return 1;
}



/* ==== __IncMan @ 2bf6da50 ==== 
 * signature: undefined __cdecl __IncMan(int param_1, int param_2)
 * body: 2bf6da50-2bf6dab2
 * note: Library Function - Single Match  __IncMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __IncMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __IncMan(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  puVar4 = (uint *)(param_1 + iVar2 * 4);
  iVar3 = FUN_2bf6eaf0(*puVar4,1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) -
                                            bVar1) & 0x1f),puVar4);
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    puVar4 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar3 == 0) {
        return;
      }
      iVar3 = FUN_2bf6eaf0(*puVar4,1,puVar4);
      iVar2 = iVar2 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar2);
  }
  return;
}



/* ==== __RoundMan @ 2bf6dac0 ==== 
 * signature: undefined4 __cdecl __RoundMan(int param_1, int param_2)
 * body: 2bf6dac0-2bf6db6b
 * note: Library Function - Single Match  __RoundMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __RoundMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __RoundMan(int param_1,int param_2)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_4;
  
  local_4 = 0;
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = 0x1f - ((((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2);
  puVar1 = (uint *)(param_1 + iVar3 * 4);
  if ((*puVar1 & 1 << (bVar2 & 0x1f)) != 0) {
    iVar4 = __ZeroTail(param_1,param_2 + 1);
    if (iVar4 == 0) {
      local_4 = __IncMan(param_1,param_2 + -1);
    }
  }
  iVar3 = iVar3 + 1;
  *puVar1 = *puVar1 & -1 << (bVar2 & 0x1f);
  if (iVar3 < 3) {
    puVar5 = (undefined4 *)(param_1 + iVar3 * 4);
    for (iVar4 = 3 - iVar3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  return local_4;
}



/* ==== __CopyMan @ 2bf6db70 ==== 
 * signature: undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
 * body: 2bf6db70-2bf6db8c
 * note: Library Function - Single Match  __CopyMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __CopyMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __CopyMan(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 3;
  do {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = uVar1;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* ==== __FillZeroMan @ 2bf6db90 ==== 
 * signature: undefined __cdecl __FillZeroMan(undefined4 * param_1)
 * body: 2bf6db90-2bf6db9e
 * note: Library Function - Single Match  __FillZeroMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FillZeroMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __FillZeroMan(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ==== __IsZeroMan @ 2bf6dba0 ==== 
 * signature: undefined4 __cdecl __IsZeroMan(int * param_1)
 * body: 2bf6dba0-2bf6dbbc
 * note: Library Function - Single Match  __IsZeroMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __IsZeroMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __IsZeroMan(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    param_1 = param_1 + 1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return 1;
}



/* ==== FUN_2bf6dbc0 @ 2bf6dbc0 ==== 
 * signature: undefined __cdecl FUN_2bf6dbc0(uint * param_1, int param_2)
 * body: 2bf6dbc0-2bf6dc6c
 */

void __cdecl FUN_2bf6dbc0(uint *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  uVar5 = 0;
  bVar2 = (((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2;
  iVar6 = 3;
  puVar4 = param_1;
  do {
    uVar1 = *puVar4;
    uVar8 = uVar1 >> (bVar2 & 0x1f);
    *puVar4 = uVar8;
    *puVar4 = uVar5 | uVar8;
    uVar5 = (~(-1 << (bVar2 & 0x1f)) & uVar1) << (0x20 - bVar2 & 0x1f);
    iVar6 = iVar6 + -1;
    puVar4 = puVar4 + 1;
  } while (iVar6 != 0);
  iVar6 = 2;
  puVar7 = param_1 + 2;
  puVar4 = param_1 + (2 - iVar3);
  do {
    if (iVar6 < iVar3) {
      *puVar7 = 0;
    }
    else {
      *puVar7 = *puVar4;
    }
    puVar4 = puVar4 + -1;
    puVar7 = puVar7 + -1;
    iVar6 = iVar6 + -1;
  } while (-1 < iVar6);
  return;
}



/* ==== __ld12cvt @ 2bf6dc70 ==== 
 * signature: undefined4 __cdecl __ld12cvt(ushort * param_1, uint * param_2, int * param_3)
 * body: 2bf6dc70-2bf6de3a
 * note: Library Function - Single Match  __ld12cvt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ld12cvt
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ld12cvt(ushort *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint local_18;
  uint local_14;
  int local_10;
  undefined4 local_c [3];
  
  uVar1 = param_1[5];
  uVar4 = uVar1 & 0x7fff;
  iVar5 = uVar4 - 0x3fff;
  local_14 = *(uint *)(param_1 + 1);
  local_18 = *(uint *)(param_1 + 3);
  local_10 = (uint)*param_1 << 0x10;
  if (iVar5 == -0x3fff) {
    iVar5 = 0;
    iVar2 = __IsZeroMan((int *)&local_18);
    if (iVar2 == 0) {
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    __CopyMan(local_c,&local_18);
    iVar2 = __RoundMan((int)&local_18,param_3[2]);
    if (iVar2 != 0) {
      iVar5 = uVar4 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar5 < iVar2 - param_3[2]) {
      iVar5 = 0;
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else if (iVar2 < iVar5) {
      if (iVar5 < *param_3) {
        iVar5 = iVar5 + param_3[5];
        local_18 = local_18 & 0x7fffffff;
        FUN_2bf6dbc0(&local_18,param_3[3]);
        uVar3 = 0;
      }
      else {
        __FillZeroMan(&local_18);
        local_18 = local_18 | 0x80000000;
        FUN_2bf6dbc0(&local_18,param_3[3]);
        iVar5 = param_3[5] + *param_3;
        uVar3 = 1;
      }
    }
    else {
      __CopyMan(&local_18,local_c);
      FUN_2bf6dbc0(&local_18,iVar2 - iVar5);
      __RoundMan((int)&local_18,param_3[2]);
      iVar5 = 0;
      FUN_2bf6dbc0(&local_18,param_3[3] + 1);
      uVar3 = 2;
    }
  }
  local_18 = iVar5 << (0x1fU - (char)param_3[3] & 0x1f) | ((uVar1 & 0x8000) == 0) - 1 & 0x80000000 |
             local_18;
  if (param_3[4] == 0x40) {
    param_2[1] = local_18;
    *param_2 = local_14;
    return uVar3;
  }
  if (param_3[4] == 0x20) {
    *param_2 = local_18;
  }
  return uVar3;
}



/* ==== FID_conflict:__ld12tod @ 2bf6de40 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 2bf6de40-2bf6de57
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_2bf7b710);
  return IVar1;
}



/* ==== FID_conflict:__ld12tod @ 2bf6de60 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 2bf6de60-2bf6de77
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_2bf7b728);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 2bf6de80 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 2bf6de80-2bf6deb4
 * note: Library Function - Multiple Matches With Different Base Names  __atodbl  __atoflt  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  int local_10;
  _LDBL12 local_c;
  
  FUN_2bf6ed00((ushort *)&local_c,&local_10,(byte *)_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 2bf6dec0 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 2bf6dec0-2bf6def4
 * note: Library Function - Multiple Matches With Different Base Names  __atodbl  __atoflt  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  int local_10;
  _LDBL12 local_c;
  
  FUN_2bf6ed00((ushort *)&local_c,&local_10,(byte *)_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== __fptostr @ 2bf6df00 ==== 
 * signature: errno_t __cdecl __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)
 * body: 2bf6df00-2bf6df80
 * note: Library Function - Single Match  __fptostr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fptostr
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __fptostr(char *_Buf,size_t _SizeInBytes,int _Digits,STRFLT _PtFlt)

{
  char cVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar7 = _Buf + 1;
  pcVar5 = *(char **)(_Digits + 0xc);
  *_Buf = '0';
  sVar2 = _SizeInBytes;
  pcVar6 = pcVar7;
  if (0 < (int)_SizeInBytes) {
    do {
      cVar1 = *pcVar5;
      if (cVar1 == '\0') {
        *pcVar6 = '0';
      }
      else {
        pcVar5 = pcVar5 + 1;
        *pcVar6 = cVar1;
      }
      pcVar6 = pcVar6 + 1;
      _SizeInBytes = _SizeInBytes - 1;
      sVar2 = 0;
    } while (_SizeInBytes != 0);
  }
  *pcVar6 = '\0';
  if ((-1 < (int)sVar2) && ('4' < *pcVar5)) {
    pcVar6 = pcVar6 + -1;
    cVar1 = *pcVar6;
    while (cVar1 == '9') {
      *pcVar6 = '0';
      pcVar6 = pcVar6 + -1;
      cVar1 = *pcVar6;
    }
    *pcVar6 = *pcVar6 + '\x01';
  }
  if (*_Buf == '1') {
    *(int *)(_Digits + 4) = *(int *)(_Digits + 4) + 1;
    return sVar2;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar5 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)_Buf = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    _Buf = _Buf + 4;
  }
  for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *_Buf = *pcVar7;
    pcVar7 = pcVar7 + 1;
    _Buf = _Buf + 1;
  }
  return uVar3;
}



/* ==== __fltout2 @ 2bf6df90 ==== 
 * signature: STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl, STRFLT _Flt, char * _ResultStr, size_t _SizeInBytes)
 * body: 2bf6df90-2bf6e010
 * note: Library Function - Single Match  __fltout2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fltout2
   
   Library: Visual Studio 1998 Release */

STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl,STRFLT _Flt,char *_ResultStr,size_t _SizeInBytes)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint local_28;
  uint local_24;
  ushort local_20;
  short local_1c;
  char local_1a;
  char local_18 [24];
  
  FUN_2bf6e020(&local_28,(uint *)&_Dbl);
  iVar2 = FUN_2bf6f450(local_28,local_24,local_20,0x11,0,&local_1c);
  _Flt->flag = iVar2;
  _Flt->sign = (int)local_1a;
  _Flt->decpt = (int)local_1c;
  uVar3 = 0xffffffff;
  pcVar5 = local_18;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = _ResultStr;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  _Flt->mantissa = _ResultStr;
  return _Flt;
}



/* ==== FUN_2bf6e020 @ 2bf6e020 ==== 
 * signature: undefined __cdecl FUN_2bf6e020(uint * param_1, uint * param_2)
 * body: 2bf6e020-2bf6e0da
 */

void __cdecl FUN_2bf6e020(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar1 = *(ushort *)((int)param_2 + 6);
  uVar5 = (uVar1 & 0x7ff0) >> 4;
  uVar4 = 0x80000000;
  uVar2 = param_2[1];
  uVar3 = *param_2;
  if (uVar5 == 0) {
    if (((uVar2 & 0xfffff) == 0) && (uVar3 == 0)) {
      *(undefined2 *)(param_1 + 2) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      return;
    }
    uVar5 = 0x3c01;
    uVar4 = 0;
  }
  else if (uVar5 == 0x7ff) {
    uVar5 = 0x7fff;
  }
  else {
    uVar5 = uVar5 + 0x3c00;
  }
  *param_1 = uVar3 << 0xb;
  param_1[1] = uVar3 >> 0x15 | (uVar2 & 0xfffff) << 0xb | uVar4;
  while (uVar4 == 0) {
    uVar5 = uVar5 - 1;
    uVar2 = *param_1;
    uVar3 = param_1[1];
    *param_1 = uVar2 * 2;
    param_1[1] = uVar2 >> 0x1f | uVar3 * 2;
    uVar4 = uVar3 * 2 & 0x80000000;
  }
  *(ushort *)(param_1 + 2) = uVar5 | uVar1 & 0x8000;
  return;
}



/* ==== ___crtGetStringTypeA @ 2bf6e0e0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 2bf6e0e0-2bf6e202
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
  
  iVar3 = DAT_2bf7b744;
  if (DAT_2bf7b744 == 0) {
    BVar1 = GetStringTypeA(0,1,&DAT_2bf7b748,1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,(LPCWSTR)&DAT_2bf7b74c,1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
  }
  DAT_2bf7b744 = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_2bf7b638;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_2bf6c200(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_2bf68bb0(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_2bf7b628;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== __free_osfhnd @ 2bf6e210 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 2bf6e210-2bf6e2a0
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
  
  if ((uint)param_1 < DAT_2bf7dc24) {
    piVar3 = (int *)((int)&DAT_2bf7dc30 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_2bf7a60c == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_2bf6e275;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_2bf6e275:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_2bf69930();
  *piVar3 = 9;
  puVar4 = FUN_2bf69940();
  *puVar4 = 0;
  return -1;
}



/* ==== FUN_2bf6e2b0 @ 2bf6e2b0 ==== 
 * signature: undefined4 __cdecl FUN_2bf6e2b0(uint param_1)
 * body: 2bf6e2b0-2bf6e2f9
 */

undefined4 __cdecl FUN_2bf6e2b0(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_2bf7dc24) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_2bf7dc30 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_2bf69930();
  *piVar2 = 9;
  puVar3 = FUN_2bf69940();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 2bf6e300 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 2bf6e300-2bf6e360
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
  
  piVar1 = (int *)((int)&DAT_2bf7dc30 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_2bf6bfd0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 2bf6e370 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 2bf6e370-2bf6e397
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_2bf7dc30 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __write @ 2bf6e3a0 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 2bf6e3a0-2bf6e417
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  DWORD DVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_2bf7dc24) &&
     ((*(byte *)(*(int *)((int)&DAT_2bf7dc30 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    DVar1 = __lseek_lk(_FileHandle,(LONG)_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return DVar1;
  }
  piVar2 = FUN_2bf69930();
  *piVar2 = 9;
  puVar3 = FUN_2bf69940();
  *puVar3 = 0;
  return -1;
}



/* ==== __lseek_lk @ 2bf6e420 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 2bf6e420-2bf6e4a1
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
  
  hFile = (HANDLE)FUN_2bf6e2b0(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_2bf69930();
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
  pbVar1 = (byte *)(*(int *)((int)&DAT_2bf7dc30 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== _fclose @ 2bf6e4b0 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 2bf6e4b0-2bf6e4ee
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



/* ==== __fclose_lk @ 2bf6e4f0 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 2bf6e4f0-2bf6e54e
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
      FUN_2bf68bb0(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== FUN_2bf6e550 @ 2bf6e550 ==== 
 * signature: byte __cdecl FUN_2bf6e550(uint param_1)
 * body: 2bf6e550-2bf6e57f
 */

byte __cdecl FUN_2bf6e550(uint param_1)

{
  if (DAT_2bf7dc24 <= param_1) {
    return 0;
  }
  return *(byte *)(*(int *)((int)&DAT_2bf7dc30 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                  (param_1 & 0x1f) * 0x24) & 0x40;
}



/* ==== FUN_2bf6e580 @ 2bf6e580 ==== 
 * signature: int __cdecl FUN_2bf6e580(LPSTR param_1, WCHAR param_2)
 * body: 2bf6e580-2bf6e5ad
 */

int __cdecl FUN_2bf6e580(LPSTR param_1,WCHAR param_2)

{
  int iVar1;
  
  __lock(0x15);
  iVar1 = __wctomb_lk(param_1,param_2);
  FUN_2bf6bfd0(0x15);
  return iVar1;
}



/* ==== __wctomb_lk @ 2bf6e5b0 ==== 
 * signature: int __cdecl __wctomb_lk(LPSTR param_1, WCHAR param_2)
 * body: 2bf6e5b0-2bf6e643
 * note: Library Function - Single Match  __wctomb_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __wctomb_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __wctomb_lk(LPSTR param_1,WCHAR param_2)

{
  int *piVar1;
  int iVar2;
  BOOL local_4;
  
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_2bf7b628 == 0) {
    if (0xff < (ushort)param_2) {
      piVar1 = FUN_2bf69930();
      *piVar1 = 0x2a;
      return -1;
    }
    *param_1 = (CHAR)param_2;
    return 1;
  }
  local_4 = 0;
  iVar2 = WideCharToMultiByte(DAT_2bf7b638,0x220,&param_2,1,param_1,DAT_2bf7b60c,(LPCSTR)0x0,
                              &local_4);
  if ((iVar2 == 0) || (local_4 != 0)) {
    piVar1 = FUN_2bf69930();
    *piVar1 = 0x2a;
    iVar2 = -1;
  }
  return iVar2;
}



/* ==== __aulldiv @ 2bf6e650 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 2bf6e650-2bf6e6b7
 * note: Library Function - Single Match  __aulldiv  Library: Visual Studio
 */

/* Library Function - Single Match
    __aulldiv
   
   Library: Visual Studio */

undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== __aullrem @ 2bf6e6c0 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 2bf6e6c0-2bf6e734
 * note: Library Function - Single Match  __aullrem  Library: Visual Studio
 */

/* Library Function - Single Match
    __aullrem
   
   Library: Visual Studio */

undefined8 __aullrem(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_2bf6e740 @ 2bf6e740 ==== 
 * signature: uint __cdecl FUN_2bf6e740(uint param_1, FILE * param_2)
 * body: 2bf6e740-2bf6e88c
 */

uint __cdecl FUN_2bf6e740(uint param_1,FILE *param_2)

{
  uint _FileHandle;
  FILE *_File;
  byte bVar1;
  undefined3 extraout_var;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  
  _File = param_2;
  _FileHandle = param_2->_file;
  uVar3 = param_2->_flag;
  if (((uVar3 & 0x82) == 0) || ((uVar3 & 0x40) != 0)) {
    param_2->_flag = uVar3 | 0x20;
    return 0xffffffff;
  }
  if ((uVar3 & 1) != 0) {
    param_2->_cnt = 0;
    if ((param_2->_flag & 0x10U) == 0) {
      param_2->_flag = param_2->_flag | 0x20;
      return 0xffffffff;
    }
    param_2->_ptr = param_2->_base;
    param_2->_flag = param_2->_flag & 0xfffffffe;
  }
  uVar3 = param_2->_flag;
  uVar4 = 0;
  param_2->_flag = uVar3 | 2;
  param_2->_flag = uVar3 & 0xffffffef | 2;
  param_2->_cnt = 0;
  if ((param_2->_flag & 0x10cU) == 0) {
    if ((param_2 == (FILE *)&DAT_2bf7ac30) || (param_2 == (FILE *)&DAT_2bf7ac50)) {
      bVar1 = FUN_2bf6e550(_FileHandle);
      if (CONCAT31(extraout_var,bVar1) != 0) goto LAB_2bf6e7c4;
    }
    __getbuf(_File);
  }
LAB_2bf6e7c4:
  if ((_File->_flag & 0x108U) == 0) {
    uVar3 = 1;
    uVar4 = __write(_FileHandle,&param_1,1);
  }
  else {
    uVar3 = (int)_File->_ptr - (int)_File->_base;
    _File->_ptr = _File->_base + 1;
    _File->_cnt = _File->_bufsiz + -1;
    if ((int)uVar3 < 1) {
      puVar2 = &DAT_2bf7af80;
      if (_FileHandle != 0xffffffff) {
        puVar2 = (undefined *)
                 (*(int *)((int)&DAT_2bf7dc30 + ((int)(_FileHandle & 0xffffffe7) >> 3)) +
                 (_FileHandle & 0x1f) * 0x24);
      }
      if ((puVar2[4] & 0x20) != 0) {
        __write(_FileHandle,(void *)0x0,2);
      }
    }
    else {
      uVar4 = __write(_FileHandle,_File->_base,uVar3);
    }
    *_File->_base = (char)param_1;
  }
  if (uVar4 != uVar3) {
    _File->_flag = _File->_flag | 0x20;
    return 0xffffffff;
  }
  return param_1 & 0xff;
}



/* ==== ___crtLCMapStringA @ 2bf6e890 ==== 
 * signature: int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
 * body: 2bf6e890-2bf6eaba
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
  
  if (DAT_2bf7b754 == 0) {
    iVar1 = LCMapStringA(0,0x100,&DAT_2bf7b748,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,(LPCWSTR)&DAT_2bf7b74c,1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_2bf7b754 = 1;
    }
    else {
      DAT_2bf7b754 = 2;
    }
  }
  if (0 < (int)_LpSrcStr) {
    _LpSrcStr = (LPCSTR)FUN_2bf6eac0((char *)_DwMapFlag,(int)_LpSrcStr);
  }
  if (DAT_2bf7b754 == 2) {
    iVar1 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,
                         (LPSTR)_CchSrc,(int)_LpDestStr);
    return iVar1;
  }
  if (DAT_2bf7b754 != 1) {
    return DAT_2bf7b754;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (_CchDest == 0) {
    _CchDest = DAT_2bf7b638;
  }
  iVar1 = MultiByteToWideChar(_CchDest,9,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_2bf68bd0(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(_CchDest,1,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)0x0,0),
     iVar2 != 0)) {
    if (((uint)_LocaleName & 0x400) == 0) {
      lpDestStr = (LPCWSTR)FUN_2bf68bd0(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,lpDestStr,
                               iVar2), iVar1 == 0)) goto LAB_2bf6ea0b;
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
      if (_LpDestStr == (LPSTR)0x0) goto LAB_2bf6eaa2;
      if ((int)_LpDestStr < iVar2) goto LAB_2bf6ea0b;
      iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)_CchSrc,
                           (int)_LpDestStr);
    }
    if (iVar1 != 0) {
LAB_2bf6eaa2:
      FUN_2bf68bb0(lpWideCharStr);
      FUN_2bf68bb0(lpDestStr);
      return iVar2;
    }
  }
LAB_2bf6ea0b:
  FUN_2bf68bb0(lpWideCharStr);
  FUN_2bf68bb0(lpDestStr);
  return 0;
}



/* ==== FUN_2bf6eac0 @ 2bf6eac0 ==== 
 * signature: int __cdecl FUN_2bf6eac0(char * param_1, int param_2)
 * body: 2bf6eac0-2bf6eaeb
 */

int __cdecl FUN_2bf6eac0(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_2bf6eae5;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_2bf6eae5:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}



/* ==== FUN_2bf6eaf0 @ 2bf6eaf0 ==== 
 * signature: undefined4 __cdecl FUN_2bf6eaf0(uint param_1, uint param_2, uint * param_3)
 * body: 2bf6eaf0-2bf6eb12
 */

undefined4 __cdecl FUN_2bf6eaf0(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_1 + param_2;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}



/* ==== ___add_12 @ 2bf6eb20 ==== 
 * signature: undefined __cdecl ___add_12(uint * param_1, uint * param_2)
 * body: 2bf6eb20-2bf6eb85
 * note: Library Function - Single Match  ___add_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_2bf6eaf0(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_2bf6eaf0(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_2bf6eaf0(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_2bf6eaf0(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== ___shl_12 @ 2bf6eb90 ==== 
 * signature: undefined __cdecl ___shl_12(uint * param_1)
 * body: 2bf6eb90-2bf6ebcd
 * note: Library Function - Single Match  ___shl_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___shl_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shl_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] * 2 | uVar2 >> 0x1f;
  return;
}



/* ==== ___shr_12 @ 2bf6ebd0 ==== 
 * signature: undefined __cdecl ___shr_12(uint * param_1)
 * body: 2bf6ebd0-2bf6ec05
 * note: Library Function - Single Match  ___shr_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___shr_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shr_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[2];
  uVar2 = param_1[1];
  param_1[2] = uVar1 >> 1;
  param_1[1] = uVar2 >> 1 | uVar1 << 0x1f;
  *param_1 = *param_1 >> 1 | uVar2 << 0x1f;
  return;
}



/* ==== FUN_2bf6ec10 @ 2bf6ec10 ==== 
 * signature: undefined __cdecl FUN_2bf6ec10(char * param_1, int param_2, uint * param_3)
 * body: 2bf6ec10-2bf6ecf7
 */

void __cdecl FUN_2bf6ec10(char *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  uint local_c;
  uint local_8;
  uint local_4;
  
  sVar3 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_c = *param_3;
    local_8 = param_3[1];
    local_4 = param_3[2];
    ___shl_12(param_3);
    ___shl_12(param_3);
    ___add_12(param_3,&local_c);
    ___shl_12(param_3);
    local_c = (uint)*param_1;
    local_8 = 0;
    local_4 = 0;
    ___add_12(param_3,&local_c);
    param_1 = param_1 + 1;
  }
  uVar2 = param_3[2];
  while (uVar2 == 0) {
    sVar3 = sVar3 + -0x10;
    uVar2 = param_3[1] >> 0x10;
    param_3[2] = uVar2;
    param_3[1] = param_3[1] << 0x10 | *param_3 >> 0x10;
    *param_3 = *param_3 << 0x10;
  }
  bVar1 = *(byte *)((int)param_3 + 9);
  while ((bVar1 & 0x80) == 0) {
    sVar3 = sVar3 + -1;
    ___shl_12(param_3);
    bVar1 = *(byte *)((int)param_3 + 9);
  }
  *(short *)((int)param_3 + 10) = sVar3;
  return;
}



/* ==== FUN_2bf6ed00 @ 2bf6ed00 ==== 
 * signature: undefined4 __cdecl FUN_2bf6ed00(ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 2bf6ed00-2bf6f329
 */

undefined4 __cdecl
FUN_2bf6ed00(ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  byte bVar8;
  char *pcVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  ushort local_52;
  uint local_50;
  byte *local_4c;
  int local_48;
  undefined4 local_40;
  int local_3c;
  undefined4 local_28 [5];
  char local_11;
  ushort local_c;
  undefined4 local_a;
  undefined4 local_6;
  ushort local_2;
  
  local_3c = 1;
  pcVar10 = (char *)local_28;
  iVar12 = 0;
  local_52 = 0;
  local_50 = 0;
  bVar2 = false;
  bVar4 = false;
  bVar3 = false;
  bVar5 = false;
  iVar7 = 0;
  bVar6 = false;
  local_48 = 0;
  local_40 = 0;
  local_4c = param_3;
  for (; (((bVar8 = *param_3, bVar8 == 0x20 || (bVar8 == 9)) || (bVar8 == 10)) || (bVar8 == 0xd));
      param_3 = param_3 + 1) {
  }
  do {
    bVar8 = *param_3;
    pbVar11 = param_3 + 1;
    switch(iVar7) {
    case 0:
      if (((char)bVar8 < '1') || ('9' < (char)bVar8)) {
        if (bVar8 == DAT_2bf7b610) {
          iVar7 = 5;
        }
        else if (bVar8 == 0x2b) {
          local_52 = 0;
          iVar7 = 2;
        }
        else if (bVar8 == 0x2d) {
          local_52 = 0x8000;
          iVar7 = 2;
        }
        else {
          if (bVar8 != 0x30) goto switchD_2bf6efb0_caseD_2c;
          iVar7 = 1;
        }
        break;
      }
      iVar7 = 3;
      goto LAB_2bf6f1b4;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_2bf6f1b4;
      }
      if (bVar8 == DAT_2bf7b610) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = param_3;
          break;
        default:
          goto switchD_2bf6efb0_caseD_2c;
        case 0x30:
          iVar7 = 1;
          break;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 2:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_2bf6f1b4;
      }
      if (bVar8 == DAT_2bf7b610) {
        iVar7 = 5;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 1;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 3:
      bVar2 = true;
      while( true ) {
        if (DAT_2bf7b60c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_2bf7b400 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar10 = bVar8 - 0x30;
          bVar8 = *pbVar11;
          pcVar10 = pcVar10 + 1;
          pbVar11 = pbVar11 + 1;
        }
        else {
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          local_48 = local_48 + 1;
        }
      }
      if (bVar8 == DAT_2bf7b610) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = pbVar11 + -1;
          break;
        default:
          goto switchD_2bf6efb0_caseD_2c;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 4:
      bVar2 = true;
      bVar4 = true;
      if (local_50 == 0) {
        while (bVar8 == 0x30) {
          local_48 = local_48 + -1;
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
        }
      }
      while( true ) {
        if (DAT_2bf7b60c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_2bf7b400 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        pcVar9 = pcVar10;
        if (local_50 < 0x19) {
          pcVar9 = pcVar10 + 1;
          local_50 = local_50 + 1;
          local_48 = local_48 + -1;
          *pcVar10 = bVar8 - 0x30;
        }
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        pcVar10 = pcVar9;
      }
      switch(bVar8) {
      case 0x2b:
      case 0x2d:
        iVar7 = 0xb;
        pbVar11 = pbVar11 + -1;
        break;
      default:
        goto switchD_2bf6efb0_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
        iVar7 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_2bf7b60c < 2) {
        uVar13 = *(ushort *)(PTR_DAT_2bf7b400 + (uint)bVar8 * 2) & 4;
      }
      else {
        uVar13 = __isctype((uint)bVar8,4);
      }
      if (uVar13 != 0) {
        iVar7 = 4;
        goto LAB_2bf6f1b4;
      }
      iVar7 = 10;
      pbVar11 = local_4c;
      break;
    case 6:
      local_4c = param_3 + -1;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_2bf6f1b4;
      }
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 7:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_2bf6f1b4;
      }
      if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 8:
      bVar3 = true;
      while (bVar8 == 0x30) {
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_2bf6f1b4;
      }
      goto switchD_2bf6efb0_caseD_2c;
    case 9:
      bVar3 = true;
      iVar12 = 0;
      while( true ) {
        if (DAT_2bf7b60c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_2bf7b400 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) goto LAB_2bf6f13a;
        iVar12 = (char)bVar8 + -0x30 + iVar12 * 10;
        if (0x1450 < iVar12) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      iVar12 = 0x1451;
LAB_2bf6f13a:
      while( true ) {
        if (DAT_2bf7b60c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_2bf7b400 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
switchD_2bf6efb0_caseD_2c:
      iVar7 = 10;
LAB_2bf6f1b4:
      pbVar11 = pbVar11 + -1;
      break;
    case 0xb:
      if (param_7 == 0) goto switchD_2bf6efb0_caseD_2c;
      local_4c = param_3;
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else {
        iVar7 = 10;
        pbVar11 = param_3;
      }
    }
    param_3 = pbVar11;
  } while (iVar7 != 10);
  *param_2 = (int)pbVar11;
  if (bVar2) {
    if (0x18 < local_50) {
      if ('\x04' < local_11) {
        local_11 = local_11 + '\x01';
      }
      pcVar10 = pcVar10 + -1;
      local_48 = local_48 + 1;
      local_50 = 0x18;
    }
    if (local_50 == 0) {
      local_c = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      goto LAB_2bf6f2b2;
    }
    pcVar10 = pcVar10 + -1;
    cVar1 = *pcVar10;
    while (cVar1 == '\0') {
      pcVar10 = pcVar10 + -1;
      local_50 = local_50 - 1;
      local_48 = local_48 + 1;
      cVar1 = *pcVar10;
    }
    FUN_2bf6ec10((char *)local_28,local_50,(uint *)&local_c);
    if (local_3c < 0) {
      iVar12 = -iVar12;
    }
    uVar13 = iVar12 + local_48;
    if (!bVar3) {
      uVar13 = uVar13 + param_5;
    }
    if (!bVar4) {
      uVar13 = uVar13 - param_6;
    }
    if ((int)uVar13 < 0x1451) {
      if (-0x1451 < (int)uVar13) {
        FUN_2bf6fbf0((int *)&local_c,uVar13,param_4);
        local_28[0] = local_a;
        goto LAB_2bf6f2b2;
      }
      bVar6 = true;
    }
    else {
      bVar5 = true;
    }
  }
  local_6 = local_28[0];
  local_c = (ushort)local_28[0];
  local_2 = (ushort)local_28[0];
LAB_2bf6f2b2:
  if (bVar2) {
    if (bVar5) {
      local_2 = 0x7fff;
      local_6 = 0x80000000;
      local_c = 0;
      local_28[0] = 0;
      local_40 = 2;
    }
    else if (bVar6) {
      local_c = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      local_40 = 1;
    }
  }
  else {
    local_c = 0;
    local_6 = 0;
    local_2 = 0;
    local_28[0] = 0;
    local_40 = 4;
  }
  *(undefined4 *)(param_1 + 1) = local_28[0];
  *param_1 = local_c;
  *(undefined4 *)(param_1 + 3) = local_6;
  param_1[5] = local_52 | local_2;
  return local_40;
}



/* ==== FUN_2bf6f450 @ 2bf6f450 ==== 
 * signature: undefined4 __cdecl FUN_2bf6f450(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
 * body: 2bf6f450-2bf6f7ea
 */

undefined4 __cdecl
FUN_2bf6f450(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  short sVar9;
  undefined2 local_28;
  undefined4 uStack_26;
  undefined4 uStack_22;
  undefined1 local_1e;
  char cStack_1d;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  uint local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_18 = 0xcc;
  local_17 = 0xcc;
  local_16 = 0xcc;
  local_15 = 0xcc;
  local_14 = 0xcc;
  local_13 = 0xcc;
  local_12 = 0xcc;
  local_11 = 0xcc;
  local_10 = 0xcc;
  local_f = 0xcc;
  local_e = 0xfb;
  local_d = 0x3f;
  local_1c = 1;
  uVar2 = param_3 & 0x7fff;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if (((uVar2 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (uVar2 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 != 0x80000000) || (param_1 != 0)) && ((param_2 & 0x40000000) == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_2bf7b770;
      param_6[4] = DAT_2bf7b774;
      *(undefined1 *)(param_6 + 5) = DAT_2bf7b776;
      *(undefined1 *)((int)param_6 + 3) = 6;
      return 0;
    }
    if ((((param_3 & 0x8000) != 0) && (param_2 == 0xc0000000)) && (param_1 == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_2bf7b768;
      param_6[4] = DAT_2bf7b76c;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    if ((param_2 == 0x80000000) && (param_1 == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_2bf7b760;
      param_6[4] = DAT_2bf7b764;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    *(undefined4 *)(param_6 + 2) = DAT_2bf7b758;
    param_6[4] = DAT_2bf7b75c;
    *(undefined1 *)(param_6 + 5) = DAT_2bf7b75e;
    *(undefined1 *)((int)param_6 + 3) = 6;
    return 0;
  }
  local_1e = (undefined1)uVar2;
  cStack_1d = (char)(uVar2 >> 8);
  sVar9 = (short)(((uint)(uVar2 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + (uint)uVar2 * 0x4d10 +
                  -0x134312f4 >> 0x10);
  local_28 = 0;
  uStack_22 = param_2;
  uStack_26 = param_1;
  FUN_2bf6fbf0((int *)&local_28,-(int)sVar9,1);
  if (0x3ffe < CONCAT11(cStack_1d,local_1e)) {
    sVar9 = sVar9 + 1;
    FUN_2bf6f940((int *)&local_28,(int *)&local_18);
  }
  *param_6 = sVar9;
  if (((param_5 & 1) != 0) && (param_4 = param_4 + sVar9, param_4 < 1)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (0x15 < param_4) {
    param_4 = 0x15;
  }
  iVar8 = 8;
  uVar2 = CONCAT11(cStack_1d,local_1e);
  local_1e = 0;
  cStack_1d = '\0';
  iVar4 = uVar2 - 0x3ffe;
  do {
    ___shl_12((uint *)&local_28);
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (iVar4 < 0) {
    for (uVar5 = -iVar4 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
      ___shr_12((uint *)&local_28);
    }
  }
  psVar1 = param_6 + 2;
  iVar8 = param_4 + 1;
  psVar7 = psVar1;
  psVar6 = psVar1;
  iVar4 = uStack_26;
  uVar5 = uStack_22;
  if (0 < iVar8) {
    do {
      uStack_22._2_2_ = (undefined2)(uVar5 >> 0x10);
      uStack_22._0_2_ = (undefined2)uVar5;
      uStack_26._2_2_ = (undefined2)((uint)iVar4 >> 0x10);
      uStack_26._0_2_ = (undefined2)iVar4;
      psVar6 = (short *)((int)psVar7 + 1);
      local_c = CONCAT22((undefined2)uStack_26,local_28);
      local_8 = CONCAT22((undefined2)uStack_22,uStack_26._2_2_);
      local_4 = CONCAT13(cStack_1d,CONCAT12(local_1e,uStack_22._2_2_));
      uStack_26 = iVar4;
      uStack_22 = uVar5;
      ___shl_12((uint *)&local_28);
      ___shl_12((uint *)&local_28);
      ___add_12((uint *)&local_28,&local_c);
      ___shl_12((uint *)&local_28);
      iVar8 = iVar8 + -1;
      *(char *)psVar7 = cStack_1d + '0';
      cStack_1d = '\0';
      psVar7 = psVar6;
      iVar4 = uStack_26;
      uVar5 = uStack_22;
    } while (iVar8 != 0);
  }
  psVar7 = psVar6 + -1;
  if (*(char *)((int)psVar6 + -1) < '5') {
    if (psVar7 < psVar1) {
LAB_2bf6f7c9:
      *param_6 = 0;
      *(char *)psVar1 = '0';
      *(undefined1 *)(param_6 + 1) = 0x20;
      *(undefined1 *)((int)param_6 + 3) = 1;
      *(undefined1 *)((int)param_6 + 5) = 0;
      return 1;
    }
    do {
      if ((char)*psVar7 != '0') break;
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_2bf6f7c9;
    goto LAB_2bf6f79b;
  }
  if (psVar7 < psVar1) {
LAB_2bf6f795:
    *param_6 = *param_6 + 1;
    psVar7 = (short *)((int)psVar7 + 1);
  }
  else {
    do {
      if ((char)*psVar7 != '9') break;
      *(char *)psVar7 = '0';
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_2bf6f795;
  }
  *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_2bf6f79b:
  cVar3 = ((char)psVar7 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar3;
  *(undefined1 *)(cVar3 + 4 + (int)param_6) = 0;
  return local_1c;
}



/* ==== __close @ 2bf6f7f0 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 2bf6f7f0-2bf6f85d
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
  
  if (((uint)_FileHandle < DAT_2bf7dc24) &&
     ((*(byte *)(*(int *)((int)&DAT_2bf7dc30 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_2bf69930();
  *piVar2 = 9;
  puVar3 = FUN_2bf69940();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 2bf6f860 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 2bf6f860-2bf6f8e8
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
    iVar1 = FUN_2bf6e2b0(2);
    iVar2 = FUN_2bf6e2b0(1);
    if (iVar1 != iVar2) goto LAB_2bf6f88a;
  }
  else {
LAB_2bf6f88a:
    hObject = (HANDLE)FUN_2bf6e2b0(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_2bf6f8aa;
    }
  }
  DVar4 = 0;
LAB_2bf6f8aa:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_2bf7dc30 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __getbuf @ 2bf6f8f0 ==== 
 * signature: void __cdecl __getbuf(FILE * _File)
 * body: 2bf6f8f0-2bf6f93a
 * note: Library Function - Single Match  __getbuf  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getbuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __getbuf(FILE *_File)

{
  char *pcVar1;
  
  _DAT_2bf7ae90 = _DAT_2bf7ae90 + 1;
  pcVar1 = (char *)FUN_2bf68bd0(0x1000);
  _File->_base = pcVar1;
  if (pcVar1 == (char *)0x0) {
    _File->_flag = _File->_flag | 4;
    _File->_base = (char *)&_File->_charbuf;
    _File->_bufsiz = 2;
  }
  else {
    _File->_flag = _File->_flag | 8;
    _File->_bufsiz = 0x1000;
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return;
}



/* ==== FUN_2bf6f940 @ 2bf6f940 ==== 
 * signature: undefined __cdecl FUN_2bf6f940(int * param_1, int * param_2)
 * body: 2bf6f940-2bf6fbe5
 */

void __cdecl FUN_2bf6f940(int *param_1,int *param_2)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  ushort local_1a;
  undefined4 local_18;
  short local_14 [4];
  int local_c;
  int local_8;
  int local_4;
  
  local_18._0_1_ = 0;
  local_18._1_1_ = 0;
  local_18._2_2_ = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  uVar2 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;
  uVar4 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar5 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  local_1a = uVar4 + uVar5;
  if (((0x7ffe < uVar4) || (0x7ffe < uVar5)) || (0xbffd < local_1a)) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
    return;
  }
  if (local_1a < 0x3fc0) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  if (((uVar4 == 0) && (local_1a = local_1a + 1, (param_1[2] & 0x7fffffffU) == 0)) &&
     ((param_1[1] == 0 && (*param_1 == 0)))) {
    *(undefined2 *)((int)param_1 + 10) = 0;
    return;
  }
  if (((uVar5 == 0) && (local_1a = local_1a + 1, (param_2[2] & 0x7fffffffU) == 0)) &&
     ((param_2[1] == 0 && (*param_2 == 0)))) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  local_8 = 0;
  local_c = 0;
  do {
    iVar7 = 8;
    iVar8 = local_c * 2;
    local_4 = 5 - local_c;
    if (0 < 5 - local_c) {
      puVar1 = (uint *)((int)&local_18 + local_8);
      do {
        iVar3 = FUN_2bf6eaf0(*puVar1,(uint)*(ushort *)(iVar7 + (int)param_2) *
                                     (uint)*(ushort *)(iVar8 + (int)param_1),puVar1);
        if (iVar3 != 0) {
          *(short *)((int)local_14 + local_8) = *(short *)((int)local_14 + local_8) + 1;
        }
        iVar8 = iVar8 + 2;
        iVar7 = iVar7 + -2;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    local_8 = local_8 + 2;
    local_c = local_c + 1;
  } while (local_c < 5);
  local_1a = local_1a + 0xc002;
  if (0 < (short)local_1a) {
    do {
      if ((local_14[3] & 0x8000U) != 0) break;
      ___shl_12(&local_18);
      local_1a = local_1a - 1;
    } while (0 < (short)local_1a);
    if (0 < (short)local_1a) goto LAB_2bf6fb13;
  }
  local_1a = local_1a - 1;
  if ((short)local_1a < 0) {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
    sVar6 = -local_1a;
    local_1a = 0;
    do {
      if (((byte)local_18 & 1) != 0) {
        iVar8 = iVar8 + 1;
      }
      ___shr_12(&local_18);
      sVar6 = sVar6 + -1;
    } while (sVar6 != 0);
  }
  else {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
  }
  if (iVar8 != 0) {
    local_18._0_1_ = (byte)local_18 | 1;
  }
LAB_2bf6fb13:
  iVar7 = CONCAT22(local_14[2],local_14[1]);
  iVar8 = CONCAT22(local_14[0],local_18._2_2_);
  if (0x8000 < CONCAT11(local_18._1_1_,(byte)local_18)) {
    if (CONCAT22(local_14[0],local_18._2_2_) == -1) {
      iVar8 = 0;
      if (CONCAT22(local_14[2],local_14[1]) == -1) {
        if (local_14[3] == 0xffff) {
          local_14[3] = 0x8000;
          local_1a = local_1a + 1;
          iVar7 = 0;
          iVar8 = 0;
        }
        else {
          local_14[3] = local_14[3] + 1;
          iVar7 = 0;
          iVar8 = 0;
        }
      }
      else {
        iVar7 = CONCAT22(local_14[2],local_14[1]) + 1;
      }
    }
    else {
      iVar8 = CONCAT22(local_14[0],local_18._2_2_) + 1;
      iVar7 = CONCAT22(local_14[2],local_14[1]);
    }
  }
  local_14[0] = (short)((uint)iVar8 >> 0x10);
  local_18._2_2_ = (undefined2)iVar8;
  local_14[2] = (short)((uint)iVar7 >> 0x10);
  local_14[1] = (short)iVar7;
  if (local_1a < 0x7fff) {
    *(undefined2 *)param_1 = local_18._2_2_;
    *(uint *)((int)param_1 + 2) = CONCAT22(local_14[1],local_14[0]);
    *(uint *)((int)param_1 + 6) = CONCAT22(local_14[3],local_14[2]);
    *(ushort *)((int)param_1 + 10) = uVar2 | local_1a;
    return;
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
  return;
}



/* ==== FUN_2bf6fbf0 @ 2bf6fbf0 ==== 
 * signature: undefined __cdecl FUN_2bf6fbf0(int * param_1, uint param_2, int param_3)
 * body: 2bf6fbf0-2bf6fc6a
 */

void __cdecl FUN_2bf6fbf0(int *param_1,uint param_2,int param_3)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  undefined *puVar5;
  ushort local_c;
  undefined4 uStack_a;
  undefined2 uStack_6;
  undefined4 local_4;
  
  puVar5 = &DAT_2bf7b720;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      puVar5 = &DAT_2bf7b880;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      puVar5 = puVar5 + 0x54;
      uVar4 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      param_2 = uVar4;
      if (uVar2 != 0) {
        puVar1 = (ushort *)(puVar5 + uVar2 * 0xc);
        puVar3 = puVar1;
        if (0x7fff < *puVar1) {
          puVar3 = &local_c;
          local_c = (ushort)*(undefined4 *)puVar1;
          uStack_a._0_2_ = (undefined2)((uint)*(undefined4 *)puVar1 >> 0x10);
          uStack_a._2_2_ = (undefined2)*(undefined4 *)(puVar1 + 2);
          uStack_6 = (undefined2)((uint)*(undefined4 *)(puVar1 + 2) >> 0x10);
          local_4 = *(undefined4 *)(puVar1 + 4);
          uStack_a = CONCAT22(uStack_a._2_2_,(undefined2)uStack_a) + -1;
        }
        FUN_2bf6f940(param_1,(int *)puVar3);
      }
    }
  }
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 2bf6fc6c ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 2bf6fc6c-2bf6fc71
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x2bf6fc6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ==== WINSPOOL.DRV::ClosePrinter @ 2bf6fc72 ==== 
 * signature: BOOL __stdcall ClosePrinter(HANDLE hPrinter)
 * body: 2bf6fc72-2bf6fc77
 * thunk to: WINSPOOL.DRV::ClosePrinter
 */

BOOL ClosePrinter(HANDLE hPrinter)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x2bf6fc72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ClosePrinter(hPrinter);
  return BVar1;
}



/* ==== WINSPOOL.DRV::DocumentPropertiesA @ 2bf6fc78 ==== 
 * signature: LONG __stdcall DocumentPropertiesA(HWND hWnd, HANDLE hPrinter, LPSTR pDeviceName, PDEVMODEA pDevModeOutput, PDEVMODEA pDevModeInput, DWORD fMode)
 * body: 2bf6fc78-2bf6fc7d
 * thunk to: WINSPOOL.DRV::DocumentPropertiesA
 */

LONG DocumentPropertiesA(HWND hWnd,HANDLE hPrinter,LPSTR pDeviceName,PDEVMODEA pDevModeOutput,
                        PDEVMODEA pDevModeInput,DWORD fMode)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x2bf6fc78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = DocumentPropertiesA(hWnd,hPrinter,pDeviceName,pDevModeOutput,pDevModeInput,fMode);
  return LVar1;
}



/* ==== WINSPOOL.DRV::OpenPrinterA @ 2bf6fc7e ==== 
 * signature: BOOL __stdcall OpenPrinterA(LPSTR pPrinterName, LPHANDLE phPrinter, LPPRINTER_DEFAULTSA pDefault)
 * body: 2bf6fc7e-2bf6fc83
 * thunk to: WINSPOOL.DRV::OpenPrinterA
 */

BOOL OpenPrinterA(LPSTR pPrinterName,LPHANDLE phPrinter,LPPRINTER_DEFAULTSA pDefault)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x2bf6fc7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = OpenPrinterA(pPrinterName,phPrinter,pDefault);
  return BVar1;
}



/* ==== CSimpleException::InitString @ 2bf6fc84 ==== 
 * signature: void __thiscall InitString(CSimpleException * this)
 * body: 2bf6fc84-2bf6fcac
 * note: Library Function - Single Match  public: void __thiscall CSimpleException::InitString(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CSimpleException::InitString(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CSimpleException::InitString(CSimpleException *this)

{
  int iVar1;
  
  *(undefined4 *)(this + 0xc) = 1;
  iVar1 = AfxLoadString(*(uint *)(this + 0x94),(char *)(this + 0x14),0x80);
  *(uint *)(this + 0x10) = (uint)(iVar1 != 0);
  return;
}



/* ==== FUN_2bf6fcad @ 2bf6fcad ==== 
 * signature: undefined4 __thiscall FUN_2bf6fcad(void * this, LPSTR param_1, int param_2, undefined4 * param_3)
 * body: 2bf6fcad-2bf6fcf1
 */

undefined4 __thiscall FUN_2bf6fcad(void *this,LPSTR param_1,int param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (*(int *)((int)this + 0xc) == 0) {
    CSimpleException::InitString(this);
  }
  if (*(int *)((int)this + 0x10) == 0) {
    *param_1 = '\0';
  }
  else {
    lstrcpynA(param_1,(LPCSTR)((int)this + 0x14),param_2);
  }
  return *(undefined4 *)((int)this + 0x10);
}



/* ==== FUN_2bf6fcf2 @ 2bf6fcf2 ==== 
 * signature: undefined __stdcall FUN_2bf6fcf2(void)
 * body: 2bf6fcf2-2bf6fd0f
 */

void FUN_2bf6fcf2(void)

{
  undefined *local_4;
  
  local_4 = &DAT_2bf7d628;
  __CxxThrowException_8(&local_4,&DAT_2bf787c8);
  return;
}



/* ==== FUN_2bf6fd10 @ 2bf6fd10 ==== 
 * signature: undefined __stdcall FUN_2bf6fd10(undefined4 * param_1, int param_2, int param_3)
 * body: 2bf6fd10-2bf6fd31
 */

void FUN_2bf6fd10(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_2bf73004(param_3 * param_2 + 4);
  *puVar1 = *param_1;
  *param_1 = puVar1;
  return;
}



/* ==== CPlex::FreeDataChain @ 2bf6fd32 ==== 
 * signature: void __thiscall FreeDataChain(CPlex * this)
 * body: 2bf6fd32-2bf6fd49
 * note: Library Function - Single Match  public: void __thiscall CPlex::FreeDataChain(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CPlex::FreeDataChain(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CPlex::FreeDataChain(CPlex *this)

{
  CPlex *pCVar1;
  
  while (this != (CPlex *)0x0) {
    pCVar1 = *(CPlex **)this;
    FUN_2bf73036(this);
    this = pCVar1;
  }
  return;
}



/* ==== CMapPtrToPtr::CMapPtrToPtr @ 2bf6fd4a ==== 
 * signature: undefined __thiscall CMapPtrToPtr(CMapPtrToPtr * this, int param_1)
 * body: 2bf6fd4a-2bf6fda0
 * note: Library Function - Single Match  public: __thiscall CMapPtrToPtr::CMapPtrToPtr(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CMapPtrToPtr::CMapPtrToPtr(int)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CMapPtrToPtr::CMapPtrToPtr(CMapPtrToPtr *this,int param_1)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bf76eec;
  *extraout_ECX = &PTR_FUN_2bf770ac;
  extraout_ECX[1] = 0;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  extraout_ECX[5] = 0;
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  extraout_ECX[2] = 0x11;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  extraout_ECX[6] = uVar1;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_2bf6fda1 @ 2bf6fda1 ==== 
 * signature: undefined __cdecl FUN_2bf6fda1(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf6fda1-2bf6fdaa
 */

void __cdecl
FUN_2bf6fda1(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf6fdab @ 2bf6fdab ==== 
 * signature: undefined __stdcall FUN_2bf6fdab(void)
 * body: 2bf6fdab-2bf6fdb2
 */

void FUN_2bf6fdab(void)

{
  int unaff_EBP;
  
  FUN_2bf67b88(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf6fdb3 @ 2bf6fdb3 ==== 
 * signature: LPVOID __thiscall FUN_2bf6fdb3(void * this, byte param_1)
 * body: 2bf6fdb3-2bf6fdd0
 */

LPVOID __thiscall FUN_2bf6fdb3(void *this,byte param_1)

{
  FID_conflict__CMapPtrToWord();
  if ((param_1 & 1) != 0) {
    FUN_2bf73036(this);
  }
  return this;
}



/* ==== FUN_2bf6fdd1 @ 2bf6fdd1 ==== 
 * signature: undefined __thiscall FUN_2bf6fdd1(void * this, int param_1, int param_2)
 * body: 2bf6fdd1-2bf6fe1f
 */

void __thiscall FUN_2bf6fdd1(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  void *_Dst;
  
  puVar1 = (undefined4 *)((int)this + 4);
  if ((LPVOID)*puVar1 != (LPVOID)0x0) {
    FUN_2bf73036((LPVOID)*puVar1);
    *puVar1 = 0;
  }
  if (param_2 != 0) {
    _Dst = (void *)FUN_2bf73004(param_1 * 4);
    *puVar1 = _Dst;
    _memset(_Dst,0,param_1 * 4);
  }
  *(int *)((int)this + 8) = param_1;
  return;
}



/* ==== RemoveAll @ 2bf6fe20 ==== 
 * signature: undefined __fastcall RemoveAll(int param_1)
 * body: 2bf6fe20-2bf6fe4e
 * note: Library Function - Multiple Matches With Same Base Name  public: void __thiscall CMapPtrToPtr::RemoveAll(void)  public: void __thiscall CMapPtrToWord::RemoveAll(void)  public: void __thiscall CMapWordToOb::RemoveAll(void)  public: void __thiscall CMapWordToPtr::RemoveAll(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall CMapPtrToPtr::RemoveAll(void)
    public: void __thiscall CMapPtrToWord::RemoveAll(void)
    public: void __thiscall CMapWordToOb::RemoveAll(void)
    public: void __thiscall CMapWordToPtr::RemoveAll(void)
   
   Library: Visual Studio 1998 Release */

void __fastcall RemoveAll(int param_1)

{
  if (*(LPVOID *)(param_1 + 4) != (LPVOID)0x0) {
    FUN_2bf73036(*(LPVOID *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  CPlex::FreeDataChain(*(CPlex **)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ==== FID_conflict:~CMapPtrToWord @ 2bf6fe4f ==== 
 * signature: undefined __stdcall FID_conflict:~CMapPtrToWord(void)
 * body: 2bf6fe4f-2bf6fe89
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual __thiscall CMapPtrToPtr::~CMapPtrToPtr(void)  public: virtual __thiscall CMapPtrToWord::~CMapPtrToWord(void)  public: virtual __thiscall CMapWordToOb::~CMapWordToOb(void)  public: virtual __thiscall CMapWordToPtr::~CMapWordToPtr(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall CMapPtrToPtr::~CMapPtrToPtr(void)
    public: virtual __thiscall CMapPtrToWord::~CMapPtrToWord(void)
    public: virtual __thiscall CMapWordToOb::~CMapWordToOb(void)
    public: virtual __thiscall CMapWordToPtr::~CMapWordToPtr(void)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CMapPtrToWord(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *extraout_ECX = &PTR_FUN_2bf770ac;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  RemoveAll((int)extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf6fe94();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf6fe8a @ 2bf6fe8a ==== 
 * signature: undefined __cdecl FUN_2bf6fe8a(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf6fe8a-2bf6fe93
 */

void __cdecl
FUN_2bf6fe8a(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf6fe94 @ 2bf6fe94 ==== 
 * signature: undefined __stdcall FUN_2bf6fe94(void)
 * body: 2bf6fe94-2bf6fe9b
 */

void FUN_2bf6fe94(void)

{
  int unaff_EBP;
  
  FUN_2bf67b88(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf6fe9c @ 2bf6fe9c ==== 
 * signature: undefined __fastcall FUN_2bf6fe9c(int param_1)
 * body: 2bf6fe9c-2bf6fee6
 */

void __fastcall FUN_2bf6fe9c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = (int *)(param_1 + 0x10);
  if (*piVar1 == 0) {
    iVar3 = FUN_2bf6fd10((undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x18),0x10);
    iVar2 = *(int *)(param_1 + 0x18);
    piVar4 = (int *)(iVar2 * 0x10 + -0xc + iVar3);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      *piVar4 = *piVar1;
      *piVar1 = (int)piVar4;
      piVar4 = piVar4 + -4;
    }
  }
  piVar4 = (int *)*piVar1;
  *piVar1 = *piVar4;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  piVar4[2] = 0;
  piVar4[3] = 0;
  return;
}



/* ==== FreeAssoc @ 2bf6fee7 ==== 
 * signature: undefined __thiscall FreeAssoc(void * this, undefined4 * param_1)
 * body: 2bf6fee7-2bf6ff03
 * note: Library Function - Multiple Matches With Same Base Name  protected: void __thiscall CMapPtrToPtr::FreeAssoc(struct CMapPtrToPtr::CAssoc *)  protected: void __thiscall CMapPtrToWord::FreeAssoc(struct CMapPtrToWord::CAssoc *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    protected: void __thiscall CMapPtrToPtr::FreeAssoc(struct CMapPtrToPtr::CAssoc *)
    protected: void __thiscall CMapPtrToWord::FreeAssoc(struct CMapPtrToWord::CAssoc *)
   
   Library: Visual Studio 1998 Release */

void __thiscall FreeAssoc(void *this,undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = *(undefined4 *)((int)this + 0x10);
  *(undefined4 **)((int)this + 0x10) = param_1;
  iVar1 = *(int *)((int)this + 0xc) + -1;
  *(int *)((int)this + 0xc) = iVar1;
  if (iVar1 == 0) {
    RemoveAll((int)this);
  }
  return;
}



/* ==== CMapPtrToPtr::GetAssocAt @ 2bf6ff04 ==== 
 * signature: CAssoc * __thiscall GetAssocAt(CMapPtrToPtr * this, void * param_1, uint * param_2)
 * body: 2bf6ff04-2bf6ff37
 * note: Library Function - Single Match  protected: struct CMapPtrToPtr::CAssoc * __thiscall CMapPtrToPtr::GetAssocAt(void *,unsigned int &)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: struct CMapPtrToPtr::CAssoc * __thiscall CMapPtrToPtr::GetAssocAt(void *,unsigned int
   &)const 
   
   Library: Visual Studio 1998 Release */

CAssoc * __thiscall CMapPtrToPtr::GetAssocAt(CMapPtrToPtr *this,void *param_1,uint *param_2)

{
  CAssoc *pCVar1;
  uint uVar2;
  
  uVar2 = ((uint)param_1 >> 4) % *(uint *)(this + 8);
  *param_2 = uVar2;
  if (*(int *)(this + 4) != 0) {
    for (pCVar1 = *(CAssoc **)(*(int *)(this + 4) + uVar2 * 4); pCVar1 != (CAssoc *)0x0;
        pCVar1 = *(CAssoc **)pCVar1) {
      if (*(void **)(pCVar1 + 8) == param_1) {
        return pCVar1;
      }
    }
  }
  return (CAssoc *)0x0;
}



/* ==== CMapPtrToPtr::Lookup @ 2bf6ff38 ==== 
 * signature: int __thiscall Lookup(CMapPtrToPtr * this, void * param_1, void * * param_2)
 * body: 2bf6ff38-2bf6ff64
 * note: Library Function - Single Match  public: int __thiscall CMapPtrToPtr::Lookup(void *,void * &)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CMapPtrToPtr::Lookup(void *,void * &)const 
   
   Library: Visual Studio 1998 Release */

int __thiscall CMapPtrToPtr::Lookup(CMapPtrToPtr *this,void *param_1,void **param_2)

{
  CAssoc *pCVar1;
  uint local_4;
  
  pCVar1 = GetAssocAt(this,param_1,&local_4);
  if (pCVar1 != (CAssoc *)0x0) {
    *param_2 = *(void **)(pCVar1 + 0xc);
  }
  return (uint)(pCVar1 != (CAssoc *)0x0);
}



/* ==== FUN_2bf6ff65 @ 2bf6ff65 ==== 
 * signature: CAssoc * __thiscall FUN_2bf6ff65(void * this, void * param_1)
 * body: 2bf6ff65-2bf6ffc2
 */

CAssoc * __thiscall FUN_2bf6ff65(void *this,void *param_1)

{
  int *piVar1;
  CAssoc *pCVar2;
  uint local_8;
  
  pCVar2 = CMapPtrToPtr::GetAssocAt(this,param_1,&local_8);
  if (pCVar2 == (CAssoc *)0x0) {
    piVar1 = (int *)((int)this + 4);
    if (*piVar1 == 0) {
      FUN_2bf6fdd1(this,*(int *)((int)this + 8),1);
    }
    pCVar2 = (CAssoc *)FUN_2bf6fe9c((int)this);
    *(uint *)(pCVar2 + 4) = local_8;
    *(void **)(pCVar2 + 8) = param_1;
    *(undefined4 *)pCVar2 = *(undefined4 *)(*piVar1 + local_8 * 4);
    *(CAssoc **)(*piVar1 + local_8 * 4) = pCVar2;
  }
  return pCVar2 + 0xc;
}



/* ==== CMapPtrToPtr::RemoveKey @ 2bf6ffc3 ==== 
 * signature: int __thiscall RemoveKey(CMapPtrToPtr * this, void * param_1)
 * body: 2bf6ffc3-2bf70007
 * note: Library Function - Single Match  public: int __thiscall CMapPtrToPtr::RemoveKey(void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CMapPtrToPtr::RemoveKey(void *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CMapPtrToPtr::RemoveKey(CMapPtrToPtr *this,void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (*(int *)(this + 4) != 0) {
    puVar1 = (undefined4 *)(*(int *)(this + 4) + (((uint)param_1 >> 4) % *(uint *)(this + 8)) * 4);
    for (puVar2 = (undefined4 *)*puVar1; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2
        ) {
      if ((void *)puVar2[2] == param_1) {
        *puVar1 = *puVar2;
        FreeAssoc(this,puVar2);
        return 1;
      }
      puVar1 = puVar2;
    }
  }
  return 0;
}



/* ==== FUN_2bf70008 @ 2bf70008 ==== 
 * signature: undefined4 __stdcall FUN_2bf70008(void)
 * body: 2bf70008-2bf7000c
 */

undefined4 FUN_2bf70008(void)

{
  return 0;
}



/* ==== FUN_2bf7000d @ 2bf7000d ==== 
 * signature: undefined __thiscall FUN_2bf7000d(void * this, INT_PTR param_1)
 * body: 2bf7000d-2bf7002f
 */

void __thiscall FUN_2bf7000d(void *this,INT_PTR param_1)

{
  if ((*(byte *)((int)this + 0x24) & 0x18) != 0) {
    (**(code **)(*(int *)this + 0x78))(param_1);
  }
  EndDialog(*(HWND *)((int)this + 0x1c),param_1);
  return;
}



/* ==== FUN_2bf70030 @ 2bf70030 ==== 
 * signature: undefined __thiscall FUN_2bf70030(void * this, void * param_1)
 * body: 2bf70030-2bf70051
 */

void __thiscall FUN_2bf70030(void *this,void *param_1)

{
  CGdiObject *pCVar1;
  
  pCVar1 = CGdiObject::FromHandle(param_1);
  (**(code **)(*(int *)this + 0xc4))(pCVar1);
  FUN_2bf704fa(this);
  return;
}



/* ==== FUN_2bf70052 @ 2bf70052 ==== 
 * signature: int __fastcall FUN_2bf70052(int * param_1)
 * body: 2bf70052-2bf700d7
 */

int __fastcall FUN_2bf70052(int *param_1)

{
  int *piVar1;
  int iVar2;
  HWND pHVar3;
  CWnd *pCVar4;
  
  (**(code **)(*param_1 + 0xd0))();
  iVar2 = FUN_2bf74b71();
  piVar1 = *(int **)(iVar2 + 8);
  if ((piVar1 != (int *)0x0) && (param_1[0x16] != 0)) {
    if (param_1[0x13] == 0) {
      iVar2 = (**(code **)(*piVar1 + 0x18))(param_1,param_1[0x10],param_1[0x16]);
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x14))(param_1,param_1[0x13]);
    }
    if (iVar2 == 0) {
      FUN_2bf7000d(param_1,-1);
      return 0;
    }
  }
  iVar2 = FUN_2bf704fa(param_1);
  if ((iVar2 != 0) && ((*(byte *)((int)param_1 + 0x25) & 1) != 0)) {
    pHVar3 = GetNextDlgTabItem((HWND)param_1[7],(HWND)0x0,0);
    pCVar4 = CWnd::FromHandle(pHVar3);
    if (pCVar4 != (CWnd *)0x0) {
      iVar2 = 0;
      FUN_2bf72a12((int)pCVar4);
    }
  }
  return iVar2;
}



/* ==== FUN_2bf700d8 @ 2bf700d8 ==== 
 * signature: undefined __thiscall FUN_2bf700d8(void * this, CDC * param_1, CWnd * param_2, uint param_3)
 * body: 2bf700d8-2bf700eb
 */

void __thiscall FUN_2bf700d8(void *this,CDC *param_1,CWnd *param_2,uint param_3)

{
  CWnd::OnGrayCtlColor(this,param_1,param_2,param_3);
  return;
}



/* ==== FUN_2bf700ec @ 2bf700ec ==== 
 * signature: undefined4 __thiscall FUN_2bf700ec(void * this, undefined4 param_1, int param_2)
 * body: 2bf700ec-2bf7011f
 */

undefined4 __thiscall FUN_2bf700ec(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    if (*(int *)((int)this + 0x3c) != 0) {
      param_2 = *(int *)((int)this + 0x3c) + 0x20000;
    }
    if (param_2 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_2bf74b55();
  (**(code **)(**(int **)(iVar1 + 4) + 0x9c))(param_2,1);
  return 1;
}



/* ==== FUN_2bf70120 @ 2bf70120 ==== 
 * signature: undefined4 __stdcall FUN_2bf70120(void)
 * body: 2bf70120-2bf70125
 */

undefined4 FUN_2bf70120(void)

{
  return 0;
}



/* ==== FUN_2bf70126 @ 2bf70126 ==== 
 * signature: int __fastcall FUN_2bf70126(int param_1)
 * body: 2bf70126-2bf70138
 */

int __fastcall FUN_2bf70126(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x3c) + 0x20000;
  }
  return iVar1;
}



/* ==== thunk_FUN_2bf7013e @ 2bf70139 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf7013e(void)
 * body: 2bf70139-2bf7013d
 * thunk to: FUN_2bf7013e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_2bf7013e(void)

{
  _DAT_2bf7d418 = RegisterWindowMessageA(s_commctrl_DragListMsg_2bf79d38);
  return;
}



/* ==== FUN_2bf7013e @ 2bf7013e ==== 
 * signature: undefined __stdcall FUN_2bf7013e(void)
 * body: 2bf7013e-2bf7014e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bf7013e(void)

{
  _DAT_2bf7d418 = RegisterWindowMessageA(s_commctrl_DragListMsg_2bf79d38);
  return;
}



/* ==== FUN_2bf7014f @ 2bf7014f ==== 
 * signature: undefined __stdcall FUN_2bf7014f(void)
 * body: 2bf7014f-2bf70158
 */

void FUN_2bf7014f(void)

{
  FUN_2bf70159();
  FUN_2bf70166();
  return;
}



/* ==== FUN_2bf70159 @ 2bf70159 ==== 
 * signature: undefined __stdcall FUN_2bf70159(void)
 * body: 2bf70159-2bf70165
 */

void FUN_2bf70159(void)

{
  FUN_2bf702c9();
  return;
}



/* ==== FUN_2bf70166 @ 2bf70166 ==== 
 * signature: undefined __stdcall FUN_2bf70166(void)
 * body: 2bf70166-2bf70173
 */

void FUN_2bf70166(void)

{
  _atexit(FUN_2bf70174);
  return;
}



/* ==== FUN_2bf70174 @ 2bf70174 ==== 
 * signature: undefined __stdcall FUN_2bf70174(void)
 * body: 2bf70174-2bf7018e
 */

void FUN_2bf70174(void)

{
  if ((DAT_2bf7bc0c & 1) == 0) {
    DAT_2bf7bc0c = DAT_2bf7bc0c | 1;
    CWnd::~CWnd((CWnd *)&DAT_2bf7bb90);
    return;
  }
  return;
}



/* ==== FUN_2bf7018f @ 2bf7018f ==== 
 * signature: undefined __stdcall FUN_2bf7018f(void)
 * body: 2bf7018f-2bf70198
 */

void FUN_2bf7018f(void)

{
  FUN_2bf70199();
  FUN_2bf701a6();
  return;
}



/* ==== FUN_2bf70199 @ 2bf70199 ==== 
 * signature: undefined __stdcall FUN_2bf70199(void)
 * body: 2bf70199-2bf701a5
 */

void FUN_2bf70199(void)

{
  FUN_2bf702c9();
  return;
}



/* ==== FUN_2bf701a6 @ 2bf701a6 ==== 
 * signature: undefined __stdcall FUN_2bf701a6(void)
 * body: 2bf701a6-2bf701b3
 */

void FUN_2bf701a6(void)

{
  _atexit(FUN_2bf701b4);
  return;
}



/* ==== FUN_2bf701b4 @ 2bf701b4 ==== 
 * signature: undefined __stdcall FUN_2bf701b4(void)
 * body: 2bf701b4-2bf701ce
 */

void FUN_2bf701b4(void)

{
  if ((DAT_2bf7bc0c & 2) == 0) {
    DAT_2bf7bc0c = DAT_2bf7bc0c | 2;
    CWnd::~CWnd((CWnd *)&DAT_2bf7d460);
    return;
  }
  return;
}



/* ==== FUN_2bf701cf @ 2bf701cf ==== 
 * signature: undefined __stdcall FUN_2bf701cf(void)
 * body: 2bf701cf-2bf701d8
 */

void FUN_2bf701cf(void)

{
  FUN_2bf701d9();
  FUN_2bf701e6();
  return;
}



/* ==== FUN_2bf701d9 @ 2bf701d9 ==== 
 * signature: undefined __stdcall FUN_2bf701d9(void)
 * body: 2bf701d9-2bf701e5
 */

void FUN_2bf701d9(void)

{
  FUN_2bf702c9();
  return;
}



/* ==== FUN_2bf701e6 @ 2bf701e6 ==== 
 * signature: undefined __stdcall FUN_2bf701e6(void)
 * body: 2bf701e6-2bf701f3
 */

void FUN_2bf701e6(void)

{
  _atexit(FUN_2bf701f4);
  return;
}



/* ==== FUN_2bf701f4 @ 2bf701f4 ==== 
 * signature: undefined __stdcall FUN_2bf701f4(void)
 * body: 2bf701f4-2bf7020e
 */

void FUN_2bf701f4(void)

{
  if ((DAT_2bf7bc0c & 4) == 0) {
    DAT_2bf7bc0c = DAT_2bf7bc0c | 4;
    CWnd::~CWnd((CWnd *)&DAT_2bf7bbd0);
    return;
  }
  return;
}



/* ==== FUN_2bf7020f @ 2bf7020f ==== 
 * signature: undefined __stdcall FUN_2bf7020f(void)
 * body: 2bf7020f-2bf70218
 */

void FUN_2bf7020f(void)

{
  FUN_2bf70219();
  FUN_2bf70226();
  return;
}



/* ==== FUN_2bf70219 @ 2bf70219 ==== 
 * signature: undefined __stdcall FUN_2bf70219(void)
 * body: 2bf70219-2bf70225
 */

void FUN_2bf70219(void)

{
  FUN_2bf702c9();
  return;
}



/* ==== FUN_2bf70226 @ 2bf70226 ==== 
 * signature: undefined __stdcall FUN_2bf70226(void)
 * body: 2bf70226-2bf70233
 */

void FUN_2bf70226(void)

{
  _atexit(FUN_2bf70234);
  return;
}



/* ==== FUN_2bf70234 @ 2bf70234 ==== 
 * signature: undefined __stdcall FUN_2bf70234(void)
 * body: 2bf70234-2bf7024e
 */

void FUN_2bf70234(void)

{
  if ((DAT_2bf7bc0c & 8) == 0) {
    DAT_2bf7bc0c = DAT_2bf7bc0c | 8;
    CWnd::~CWnd((CWnd *)&DAT_2bf7d420);
    return;
  }
  return;
}



/* ==== CWnd::CWnd @ 2bf7024f ==== 
 * signature: undefined __thiscall CWnd(CWnd * this)
 * body: 2bf7024f-2bf70298
 * note: Library Function - Single Match  public: __thiscall CWnd::CWnd(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CWnd::CWnd(void)
   
   Library: Visual Studio 1998 Release */

CCmdTarget * __thiscall CWnd::CWnd(CWnd *this)

{
  CCmdTarget *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(CCmdTarget **)(unaff_EBP + -0x10) = this_00;
  CCmdTarget::CCmdTarget(this_00);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined ***)this_00 = &PTR_FUN_2bf76ce4;
  _memset(this_00 + 0x1c,0,0x20);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this_00;
}



/* ==== FUN_2bf70299 @ 2bf70299 ==== 
 * signature: undefined __cdecl FUN_2bf70299(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf70299-2bf702a2
 */

void __cdecl
FUN_2bf70299(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf702a3 @ 2bf702a3 ==== 
 * signature: undefined __stdcall FUN_2bf702a3(void)
 * body: 2bf702a3-2bf702aa
 */

void FUN_2bf702a3(void)

{
  int unaff_EBP;
  
  CCmdTarget::~CCmdTarget(*(CCmdTarget **)(unaff_EBP + -0x10));
  return;
}



/* ==== CWnd::`scalar_deleting_destructor' @ 2bf702ab ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CWnd * this, uint param_1)
 * body: 2bf702ab-2bf702c8
 * note: Library Function - Single Match  public: virtual void * __thiscall CWnd::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CWnd::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall CWnd::_scalar_deleting_destructor_(CWnd *this,uint param_1)

{
  ~CWnd(this);
  if ((param_1 & 1) != 0) {
    FUN_2bf73036(this);
  }
  return this;
}



/* ==== FUN_2bf702c9 @ 2bf702c9 ==== 
 * signature: CCmdTarget * __stdcall FUN_2bf702c9(void)
 * body: 2bf702c9-2bf7031b
 */

CCmdTarget * FUN_2bf702c9(void)

{
  undefined4 uVar1;
  CCmdTarget *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(CCmdTarget **)(unaff_EBP + -0x10) = this;
  CCmdTarget::CCmdTarget(this);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined ***)this = &PTR_FUN_2bf76ce4;
  _memset(this + 0x1c,0,0x20);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(unaff_EBP + 8);
  *unaff_FS_OFFSET = uVar1;
  return this;
}



/* ==== FUN_2bf7031c @ 2bf7031c ==== 
 * signature: undefined __cdecl FUN_2bf7031c(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf7031c-2bf70325
 */

void __cdecl
FUN_2bf7031c(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf70326 @ 2bf70326 ==== 
 * signature: undefined __stdcall FUN_2bf70326(void)
 * body: 2bf70326-2bf7032d
 */

void FUN_2bf70326(void)

{
  int unaff_EBP;
  
  CCmdTarget::~CCmdTarget(*(CCmdTarget **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf7032e @ 2bf7032e ==== 
 * signature: undefined4 __stdcall FUN_2bf7032e(void)
 * body: 2bf7032e-2bf703f2
 */

undefined4 FUN_2bf7032e(void)

{
  undefined4 uVar1;
  CWnd *pCVar2;
  _AFX_THREAD_STATE *p_Var3;
  undefined4 uVar4;
  int iVar5;
  int unaff_EBP;
  _AFX_THREAD_STATE *p_Var6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffb4;
  p_Var3 = AfxGetThreadState();
  *(_AFX_THREAD_STATE **)(unaff_EBP + -0x14) = p_Var3 + 0x38;
  p_Var6 = p_Var3 + 0x38;
  puVar7 = (undefined4 *)(unaff_EBP + -0x4c);
  for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *(undefined4 *)p_Var6;
    p_Var6 = p_Var6 + 4;
    puVar7 = puVar7 + 1;
  }
  iVar5 = *(int *)(unaff_EBP + 0x10);
  uVar4 = *(undefined4 *)(unaff_EBP + 0x18);
  **(undefined4 **)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  *(int *)(p_Var3 + 0x3c) = iVar5;
  *(undefined4 *)(p_Var3 + 0x40) = uVar1;
  *(undefined4 *)(p_Var3 + 0x44) = uVar4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pCVar2 = *(CWnd **)(unaff_EBP + 8);
  if ((iVar5 == 2) && (*(int **)(pCVar2 + 0x34) != (int *)0x0)) {
    (**(code **)(**(int **)(pCVar2 + 0x34) + 0x60))(0);
  }
  if (iVar5 == 0x110) {
    _AfxPreInitDialog(pCVar2,(tagRECT *)(unaff_EBP + -0x30),(ulong *)(unaff_EBP + -0x20));
  }
  uVar4 = (**(code **)(*(int *)pCVar2 + 0x9c))(iVar5,uVar1,*(undefined4 *)(unaff_EBP + 0x18));
  *(undefined4 *)(unaff_EBP + -0x18) = uVar4;
  if (iVar5 == 0x110) {
    _AfxPostInitDialog(pCVar2,(tagRECT *)(unaff_EBP + -0x30),*(ulong *)(unaff_EBP + -0x20));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  puVar7 = (undefined4 *)(unaff_EBP + -0x4c);
  puVar8 = *(undefined4 **)(unaff_EBP + -0x14);
  for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  uVar4 = *(undefined4 *)(unaff_EBP + -0x18);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar4;
}



/* ==== FUN_2bf703f3 @ 2bf703f3 ==== 
 * signature: undefined4 __stdcall FUN_2bf703f3(void)
 * body: 2bf703f3-2bf70415
 */

undefined4 FUN_2bf703f3(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  piVar1 = (int *)FUN_2bf732e8();
  uVar2 = (**(code **)(*piVar1 + 0x70))
                    (*(undefined4 *)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + -0x14));
  *(undefined4 *)(unaff_EBP + -0x18) = uVar2;
  FUN_2bf73349(*(int **)(unaff_EBP + -0x1c));
  return 0x2bf703c9;
}



/* ==== FUN_2bf70416 @ 2bf70416 ==== 
 * signature: undefined __cdecl FUN_2bf70416(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf70416-2bf7041f
 */

void __cdecl
FUN_2bf70416(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== _AfxPreInitDialog @ 2bf70420 ==== 
 * signature: void __stdcall _AfxPreInitDialog(CWnd * param_1, tagRECT * param_2, ulong * param_3)
 * body: 2bf70420-2bf70442
 * note: Library Function - Single Match  void __stdcall _AfxPreInitDialog(class CWnd *,struct tagRECT *,unsigned long *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _AfxPreInitDialog(class CWnd *,struct tagRECT *,unsigned long *)
   
   Library: Visual Studio 1998 Release */

void _AfxPreInitDialog(CWnd *param_1,tagRECT *param_2,ulong *param_3)

{
  ulong uVar1;
  
  GetWindowRect(*(HWND *)(param_1 + 0x1c),param_2);
  uVar1 = CWnd::GetExStyle(param_1);
  *param_3 = uVar1;
  return;
}



/* ==== _AfxPostInitDialog @ 2bf70443 ==== 
 * signature: void __stdcall _AfxPostInitDialog(CWnd * param_1, tagRECT * param_2, ulong param_3)
 * body: 2bf70443-2bf704bd
 * note: Library Function - Single Match  void __stdcall _AfxPostInitDialog(class CWnd *,struct tagRECT const &,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _AfxPostInitDialog(class CWnd *,struct tagRECT const &,unsigned long)
   
   Library: Visual Studio 1998 Release */

void _AfxPostInitDialog(CWnd *param_1,tagRECT *param_2,ulong param_3)

{
  ulong uVar1;
  HWND pHVar2;
  CWnd *this;
  int iVar3;
  tagRECT local_14;
  
  if (((((param_3 & 0x10000000) == 0) &&
       (uVar1 = CWnd::GetExStyle(param_1), (uVar1 & 0x50000000) == 0)) &&
      (GetWindowRect(*(HWND *)(param_1 + 0x1c),&local_14), param_2->left == local_14.left)) &&
     (param_2->top == local_14.top)) {
    pHVar2 = GetWindow(*(HWND *)(param_1 + 0x1c),4);
    this = CWnd::FromHandle(pHVar2);
    if ((this != (CWnd *)0x0) && (iVar3 = CWnd::IsWindowEnabled(this), iVar3 != 0)) {
      return;
    }
    iVar3 = (**(code **)(*(int *)param_1 + 0xb0))();
    if (iVar3 != 0) {
      CWnd::CenterWindow(param_1,(CWnd *)0x0);
    }
  }
  return;
}



/* ==== FUN_2bf704be @ 2bf704be ==== 
 * signature: _AFX_THREAD_STATE * __stdcall FUN_2bf704be(void)
 * body: 2bf704be-2bf704f9
 */

_AFX_THREAD_STATE * FUN_2bf704be(void)

{
  _AFX_THREAD_STATE *p_Var1;
  LONG LVar2;
  DWORD DVar3;
  
  p_Var1 = AfxGetThreadState();
  LVar2 = GetMessageTime();
  *(LONG *)(p_Var1 + 0x48) = LVar2;
  DVar3 = GetMessagePos();
  *(int *)(p_Var1 + 0x4c) = (int)(short)DVar3;
  *(int *)(p_Var1 + 0x50) = (int)(short)(DVar3 >> 0x10);
  return p_Var1 + 0x38;
}



/* ==== FUN_2bf704fa @ 2bf704fa ==== 
 * signature: undefined __fastcall FUN_2bf704fa(int * param_1)
 * body: 2bf704fa-2bf70516
 */

void __fastcall FUN_2bf704fa(int *param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  
  p_Var1 = AfxGetThreadState();
  (**(code **)(*param_1 + 0xa4))
            (*(undefined4 *)(p_Var1 + 0x3c),*(undefined4 *)(p_Var1 + 0x40),
             *(undefined4 *)(p_Var1 + 0x44));
  return;
}



/* ==== FID_conflict:afxMapHGDIOBJ @ 2bf70517 ==== 
 * signature: undefined4 __stdcall FID_conflict:afxMapHGDIOBJ(void)
 * body: 2bf70517-2bf70591
 * note: Library Function - Multiple Matches With Different Base Names  class CHandleMap * __cdecl afxMapHDC(int)  class CHandleMap * __cdecl afxMapHGDIOBJ(int)  class CHandleMap * __cdecl afxMapHIMAGELIST(int)  class CHandleMap * __cdecl afxMapHMENU(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    class CHandleMap * __cdecl afxMapHDC(int)
    class CHandleMap * __cdecl afxMapHGDIOBJ(int)
    class CHandleMap * __cdecl afxMapHIMAGELIST(int)
    class CHandleMap * __cdecl afxMapHMENU(int)
   
   Library: Visual Studio 1998 Release */

undefined4 FID_conflict_afxMapHGDIOBJ(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *this;
  undefined4 uVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x14) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_2bf74008);
    this = (CHandleMap *)FUN_2bf73004(0x44);
    *(CHandleMap **)(unaff_EBP + -0x10) = this;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (this == (CHandleMap *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CHandleMap::CHandleMap(this,(CRuntimeClass *)&PTR_DAT_2bf79d20,0x1c,1);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(pAVar1 + 0x14) = uVar3;
    AfxSetNewHandler(p_Var2);
  }
  uVar3 = *(undefined4 *)(pAVar1 + 0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_2bf70592 @ 2bf70592 ==== 
 * signature: undefined __cdecl FUN_2bf70592(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf70592-2bf7059b
 */

void __cdecl
FUN_2bf70592(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf7059c @ 2bf7059c ==== 
 * signature: undefined __stdcall FUN_2bf7059c(void)
 * body: 2bf7059c-2bf705a7
 */

void FUN_2bf7059c(void)

{
  int unaff_EBP;
  
  FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== CWnd::FromHandle @ 2bf705a8 ==== 
 * signature: CWnd * __stdcall FromHandle(HWND__ * param_1)
 * body: 2bf705a8-2bf705d1
 * note: Library Function - Single Match  public: static class CWnd * __stdcall CWnd::FromHandle(struct HWND__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CWnd * __stdcall CWnd::FromHandle(struct HWND__ *)
   
   Library: Visual Studio 1998 Release */

CWnd * CWnd::FromHandle(HWND__ *param_1)

{
  CMapPtrToPtr *this;
  CObject *this_00;
  
  this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
  this_00 = FUN_2bf73458(this,param_1);
  FUN_2bf72a35(this_00,this);
  return (CWnd *)this_00;
}



/* ==== FUN_2bf705d2 @ 2bf705d2 ==== 
 * signature: void * __stdcall FUN_2bf705d2(void * param_1)
 * body: 2bf705d2-2bf70602
 */

void * FUN_2bf705d2(void *param_1)

{
  CMapPtrToPtr *this;
  void *local_8;
  
  this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
  local_8 = (void *)0x0;
  if (this != (CMapPtrToPtr *)0x0) {
    CMapPtrToPtr::Lookup(this,param_1,&local_8);
  }
  return local_8;
}



/* ==== CWnd::Attach @ 2bf70603 ==== 
 * signature: int __thiscall Attach(CWnd * this, HWND__ * param_1)
 * body: 2bf70603-2bf70640
 * note: Library Function - Single Match  public: int __thiscall CWnd::Attach(struct HWND__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::Attach(struct HWND__ *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::Attach(CWnd *this,HWND__ *param_1)

{
  CMapPtrToPtr *this_00;
  CAssoc *pCVar1;
  
  if (param_1 != (HWND__ *)0x0) {
    this_00 = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
    *(HWND__ **)(this + 0x1c) = param_1;
    pCVar1 = FUN_2bf6ff65(this_00,param_1);
    *(CWnd **)pCVar1 = this;
    FUN_2bf72a35(this,this_00);
  }
  return (uint)(param_1 != (HWND__ *)0x0);
}



/* ==== FUN_2bf70641 @ 2bf70641 ==== 
 * signature: int __fastcall FUN_2bf70641(int param_1)
 * body: 2bf70641-2bf70672
 */

int __fastcall FUN_2bf70641(int param_1)

{
  int *piVar1;
  int iVar2;
  CMapPtrToPtr *this;
  
  piVar1 = (int *)(param_1 + 0x1c);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
    if (this != (CMapPtrToPtr *)0x0) {
      CMapPtrToPtr::RemoveKey(this,(void *)*piVar1);
    }
  }
  *piVar1 = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return iVar2;
}



/* ==== FUN_2bf70673 @ 2bf70673 ==== 
 * signature: undefined __stdcall FUN_2bf70673(void)
 * body: 2bf70673-2bf70673
 */

void FUN_2bf70673(void)

{
  return;
}



/* ==== FUN_2bf70674 @ 2bf70674 ==== 
 * signature: undefined4 __stdcall FUN_2bf70674(void * param_1, int param_2)
 * body: 2bf70674-2bf706a3
 */

undefined4 FUN_2bf70674(void *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (param_2 != 0x360) {
    FUN_2bf705d2(param_1);
    uVar1 = FUN_2bf7032e();
  }
  return uVar1;
}



/* ==== FUN_2bf706a4 @ 2bf706a4 ==== 
 * signature: undefined1 * __stdcall FUN_2bf706a4(void)
 * body: 2bf706a4-2bf706a9
 */

undefined1 * FUN_2bf706a4(void)

{
  return FUN_2bf70674;
}



/* ==== _AfxActivationWndProc @ 2bf706aa ==== 
 * signature: long __stdcall _AfxActivationWndProc(HWND__ * param_1, uint param_2, uint param_3, long param_4)
 * body: 2bf706aa-2bf707da
 * note: Library Function - Single Match  long __stdcall _AfxActivationWndProc(struct HWND__ *,unsigned int,unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    long __stdcall _AfxActivationWndProc(struct HWND__ *,unsigned int,unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long _AfxActivationWndProc(HWND__ *param_1,uint param_2,uint param_3,long param_4)

{
  long lVar1;
  WNDPROC lpPrevWndFunc;
  CWnd *pCVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  CWnd *pCVar6;
  LRESULT LVar7;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffb0;
  lpPrevWndFunc = GetPropA(*(HWND *)(unaff_EBP + 8),"AfxOldWndProc");
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x18) = 1;
  iVar5 = *(int *)(unaff_EBP + 0xc);
  if (iVar5 == 6) {
    pCVar6 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x14));
    uVar3 = *(uint *)(unaff_EBP + 0x10);
    pCVar2 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 8));
    _AfxHandleActivate(pCVar2,uVar3,pCVar6);
  }
  else if (iVar5 == 0x20) {
    uVar3 = *(uint *)(unaff_EBP + 0x14) >> 0x10;
    uVar4 = (uint)*(short *)(unaff_EBP + 0x14);
    pCVar6 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 8));
    iVar5 = _AfxHandleSetCursor(pCVar6,uVar4,uVar3);
    *(uint *)(unaff_EBP + -0x18) = (uint)(iVar5 == 0);
  }
  else if (iVar5 == 0x82) {
    SetWindowLongA(*(HWND *)(unaff_EBP + 8),-4,(LONG)lpPrevWndFunc);
    RemovePropA(*(HWND *)(unaff_EBP + 8),"AfxOldWndProc");
  }
  else if (iVar5 == 0x110) {
    pCVar6 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 8));
    _AfxPreInitDialog(pCVar6,(tagRECT *)(unaff_EBP + -0x34),(ulong *)(unaff_EBP + -0x20));
    *(undefined4 *)(unaff_EBP + -0x18) = 0;
    LVar7 = CallWindowProcA(lpPrevWndFunc,*(HWND *)(unaff_EBP + 8),*(UINT *)(unaff_EBP + 0xc),
                            *(WPARAM *)(unaff_EBP + 0x10),*(LPARAM *)(unaff_EBP + 0x14));
    *(LRESULT *)(unaff_EBP + -0x14) = LVar7;
    _AfxPostInitDialog(pCVar6,(tagRECT *)(unaff_EBP + -0x34),*(ulong *)(unaff_EBP + -0x20));
  }
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    LVar7 = CallWindowProcA(lpPrevWndFunc,*(HWND *)(unaff_EBP + 8),*(UINT *)(unaff_EBP + 0xc),
                            *(WPARAM *)(unaff_EBP + 0x10),*(LPARAM *)(unaff_EBP + 0x14));
    *(LRESULT *)(unaff_EBP + -0x14) = LVar7;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  lVar1 = *(long *)(unaff_EBP + -0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return lVar1;
}



/* ==== FUN_2bf707db @ 2bf707db ==== 
 * signature: undefined4 __stdcall FUN_2bf707db(void)
 * body: 2bf707db-2bf70816
 */

undefined4 FUN_2bf707db(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -0x4c) = *(undefined4 *)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + 0x10);
  *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + 0x14);
  piVar1 = (int *)FUN_2bf732e8();
  uVar2 = (**(code **)(*piVar1 + 0x70))(*(undefined4 *)(unaff_EBP + -0x1c),unaff_EBP + -0x50);
  *(undefined4 *)(unaff_EBP + -0x14) = uVar2;
  FUN_2bf73349(*(int **)(unaff_EBP + -0x1c));
  return 0x2bf707be;
}



/* ==== FUN_2bf70817 @ 2bf70817 ==== 
 * signature: undefined __cdecl FUN_2bf70817(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf70817-2bf70820
 */

void __cdecl
FUN_2bf70817(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== _AfxHandleActivate @ 2bf70821 ==== 
 * signature: void __stdcall _AfxHandleActivate(CWnd * param_1, uint param_2, CWnd * param_3)
 * body: 2bf70821-2bf70881
 * note: Library Function - Single Match  void __stdcall _AfxHandleActivate(class CWnd *,unsigned int,class CWnd *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _AfxHandleActivate(class CWnd *,unsigned int,class CWnd *)
   
   Library: Visual Studio 1998 Release */

void _AfxHandleActivate(CWnd *param_1,uint param_2,CWnd *param_3)

{
  ulong uVar1;
  CWnd *pCVar2;
  CWnd *pCVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = CWnd::GetExStyle(param_1);
  if ((uVar1 & 0x40000000) == 0) {
    pCVar2 = CWnd::GetTopLevelParent(param_1);
    pCVar3 = CWnd::GetTopLevelParent(param_3);
    if (pCVar3 != pCVar2) {
      local_c = *(undefined4 *)(param_1 + 0x1c);
      local_8 = 0;
      if (param_3 != (CWnd *)0x0) {
        local_8 = *(undefined4 *)(param_3 + 0x1c);
      }
      SendMessageA(*(HWND *)(pCVar2 + 0x1c),0x36e,param_2,(LPARAM)&local_c);
    }
  }
  return;
}



/* ==== _AfxHandleSetCursor @ 2bf70882 ==== 
 * signature: int __stdcall _AfxHandleSetCursor(CWnd * param_1, uint param_2, uint param_3)
 * body: 2bf70882-2bf708f7
 * note: Library Function - Single Match  int __stdcall _AfxHandleSetCursor(class CWnd *,unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall _AfxHandleSetCursor(class CWnd *,unsigned int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int _AfxHandleSetCursor(CWnd *param_1,uint param_2,uint param_3)

{
  CWnd *pCVar1;
  HWND pHVar2;
  CWnd *pCVar3;
  int iVar4;
  
  if (((param_2 == 0xfffffffe) && (((param_3 == 0x201 || (param_3 == 0x207)) || (param_3 == 0x204)))
      ) && (pCVar1 = CWnd::GetTopLevelParent(param_1), pCVar1 != (CWnd *)0x0)) {
    pHVar2 = GetLastActivePopup(*(HWND *)(pCVar1 + 0x1c));
    pCVar1 = CWnd::FromHandle(pHVar2);
    if (pCVar1 != (CWnd *)0x0) {
      pHVar2 = GetForegroundWindow();
      pCVar3 = CWnd::FromHandle(pHVar2);
      if ((pCVar3 != pCVar1) && (iVar4 = CWnd::IsWindowEnabled(pCVar1), iVar4 != 0)) {
        SetForegroundWindow(*(HWND *)(pCVar1 + 0x1c));
        return 1;
      }
    }
  }
  return 0;
}



/* ==== FUN_2bf708f8 @ 2bf708f8 ==== 
 * signature: long __stdcall FUN_2bf708f8(HWND__ * param_1, uint param_2, HDC__ * param_3, HWND__ * param_4)
 * body: 2bf708f8-2bf70973
 */

long FUN_2bf708f8(HWND__ *param_1,uint param_2,HDC__ *param_3,HWND__ *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  iVar1 = FUN_2bf755fa();
  if (((*(HBRUSH__ **)(iVar1 + 4) != (HBRUSH__ *)0x0) &&
      ((((param_2 == 0x135 || (param_2 == 0x136)) || (param_2 == 0x138)) ||
       ((param_2 == 0x137 || (param_2 == 0x134)))))) &&
     (iVar2 = CWnd::GrayCtlColor(param_3,param_4,param_2 - 0x132,*(HBRUSH__ **)(iVar1 + 4),
                                 *(ulong *)(iVar1 + 8)), iVar2 != 0)) {
    return *(long *)(iVar1 + 4);
  }
  lVar3 = _AfxActivationWndProc(param_1,param_2,(uint)param_3,(long)param_4);
  return lVar3;
}



/* ==== FUN_2bf70974 @ 2bf70974 ==== 
 * signature: undefined __stdcall FUN_2bf70974(HWND__ * param_1)
 * body: 2bf70974-2bf70a79
 */

void FUN_2bf70974(HWND__ *param_1)

{
  CWnd *this;
  _AFX_THREAD_STATE *p_Var1;
  LONG *pLVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  LONG LVar7;
  HANDLE hData;
  HANDLE pvVar8;
  code *dwNewLong;
  
  p_Var1 = AfxGetThreadState();
  this = *(CWnd **)(p_Var1 + 0x14);
  if (this == (CWnd *)0x0) {
    hData = (HANDLE)GetWindowLongA(param_1,-4);
    if (hData != (HANDLE)0x0) {
      SetPropA(param_1,"AfxOldWndProc",hData);
      pvVar8 = GetPropA(param_1,"AfxOldWndProc");
      if (pvVar8 == hData) {
        dwNewLong = FUN_2bf708f8;
        if (*(int *)(p_Var1 + 0x28) == 0) {
          dwNewLong = _AfxActivationWndProc;
        }
        SetWindowLongA(param_1,-4,(LONG)dwNewLong);
      }
    }
  }
  else {
    CWnd::Attach(this,param_1);
    iVar5 = *(int *)this;
    (**(code **)(iVar5 + 0x54))();
    pLVar2 = (LONG *)(**(code **)(iVar5 + 0x84))();
    puVar3 = (undefined1 *)GetWindowLongA(param_1,-4);
    puVar4 = FUN_2bf706a4();
    iVar5 = FUN_2bf74b55();
    if (*(char *)(iVar5 + 0x14) == '\0') {
      iVar5 = FUN_2bf755fa();
      if (*(int *)(iVar5 + 0x20) != 0) {
        iVar6 = FUN_2bf7032e();
        if (iVar6 != 0) {
          (**(code **)(iVar5 + 0x20))(param_1,iVar6);
        }
      }
    }
    if (puVar3 != puVar4) {
      puVar3 = FUN_2bf706a4();
      LVar7 = SetWindowLongA(param_1,-4,(LONG)puVar3);
      *pLVar2 = LVar7;
    }
    *(undefined4 *)(p_Var1 + 0x14) = 0;
  }
  return;
}



/* ==== FUN_2bf70a7a @ 2bf70a7a ==== 
 * signature: LRESULT __stdcall FUN_2bf70a7a(int param_1, HWND__ * param_2, int * param_3)
 * body: 2bf70a7a-2bf70b3c
 */

LRESULT FUN_2bf70a7a(int param_1,HWND__ *param_2,int *param_3)

{
  _AFX_THREAD_STATE *p_Var1;
  LRESULT LVar2;
  int iVar3;
  int iVar4;
  DWORD dwThreadId;
  HHOOK pHVar5;
  
  p_Var1 = AfxGetThreadState();
  if (param_1 == 3) {
    iVar4 = *param_3;
    if ((*(int *)(p_Var1 + 0x14) != 0) ||
       (((*(byte *)(iVar4 + 0x23) & 0x40) == 0 &&
        (iVar3 = FUN_2bf74b55(), *(char *)(iVar3 + 0x14) == '\0')))) {
      *(uint *)(p_Var1 + 0x28) = (uint)(*(int *)(iVar4 + 0x28) == 0x8002);
      if (DAT_2bf7d874 == 0) {
        FUN_2bf70974(param_2);
      }
      else {
        *(HWND__ **)(p_Var1 + 0x24) = param_2;
        dwThreadId = GetCurrentThreadId();
        pHVar5 = SetWindowsHookExA(4,FUN_2bf70b3d,(HINSTANCE)0x0,dwThreadId);
        *(HHOOK *)(p_Var1 + 0x2c) = pHVar5;
        if (pHVar5 == (HHOOK)0x0) {
          return 1;
        }
      }
    }
    p_Var1 = p_Var1 + 0x30;
    LVar2 = CallNextHookEx(*(HHOOK *)p_Var1,3,(WPARAM)param_2,(LPARAM)param_3);
    iVar4 = FUN_2bf74b55();
    if (*(char *)(iVar4 + 0x14) != '\0') {
      UnhookWindowsHookEx(*(HHOOK *)p_Var1);
      *(undefined4 *)p_Var1 = 0;
    }
  }
  else {
    LVar2 = CallNextHookEx(*(HHOOK *)(p_Var1 + 0x30),param_1,(WPARAM)param_2,(LPARAM)param_3);
  }
  return LVar2;
}



/* ==== FUN_2bf70b3d @ 2bf70b3d ==== 
 * signature: LRESULT __stdcall FUN_2bf70b3d(int param_1, WPARAM param_2, int param_3)
 * body: 2bf70b3d-2bf70b8f
 */

LRESULT FUN_2bf70b3d(int param_1,WPARAM param_2,int param_3)

{
  _AFX_THREAD_STATE *p_Var1;
  LRESULT LVar2;
  
  p_Var1 = AfxGetThreadState();
  if ((param_1 < 0) || (*(int *)(param_3 + 0xc) != *(int *)(p_Var1 + 0x24))) {
    LVar2 = CallNextHookEx(*(HHOOK *)(p_Var1 + 0x2c),param_1,param_2,param_3);
  }
  else {
    UnhookWindowsHookEx(*(HHOOK *)(p_Var1 + 0x2c));
    *(undefined4 *)(p_Var1 + 0x2c) = 0;
    FUN_2bf70974(*(HWND__ **)(param_3 + 0xc));
    LVar2 = 0;
    *(undefined4 *)(p_Var1 + 0x24) = 0;
  }
  return LVar2;
}



/* ==== FUN_2bf70b90 @ 2bf70b90 ==== 
 * signature: undefined __stdcall FUN_2bf70b90(int param_1)
 * body: 2bf70b90-2bf70bd4
 */

void FUN_2bf70b90(int param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  DWORD dwThreadId;
  HHOOK pHVar2;
  
  p_Var1 = AfxGetThreadState();
  if (*(int *)(p_Var1 + 0x14) != param_1) {
    if (*(int *)(p_Var1 + 0x30) == 0) {
      dwThreadId = GetCurrentThreadId();
      pHVar2 = SetWindowsHookExA(5,FUN_2bf70a7a,(HINSTANCE)0x0,dwThreadId);
      *(HHOOK *)(p_Var1 + 0x30) = pHVar2;
      if (pHVar2 == (HHOOK)0x0) {
        FUN_2bf6fcf2();
      }
    }
    *(int *)(p_Var1 + 0x14) = param_1;
  }
  return;
}



/* ==== FUN_2bf70bd5 @ 2bf70bd5 ==== 
 * signature: bool __stdcall FUN_2bf70bd5(void)
 * body: 2bf70bd5-2bf70c23
 */

bool FUN_2bf70bd5(void)

{
  _AFX_THREAD_STATE *p_Var1;
  int iVar2;
  
  p_Var1 = AfxGetThreadState();
  iVar2 = FUN_2bf74b55();
  if ((*(char *)(iVar2 + 0x14) != '\0') && (*(HHOOK *)(p_Var1 + 0x30) != (HHOOK)0x0)) {
    UnhookWindowsHookEx(*(HHOOK *)(p_Var1 + 0x30));
    *(undefined4 *)(p_Var1 + 0x30) = 0;
  }
  if (*(HHOOK *)(p_Var1 + 0x2c) != (HHOOK)0x0) {
    UnhookWindowsHookEx(*(HHOOK *)(p_Var1 + 0x2c));
    *(undefined4 *)(p_Var1 + 0x2c) = 0;
  }
  iVar2 = *(int *)(p_Var1 + 0x14);
  if (iVar2 != 0) {
    *(undefined4 *)(p_Var1 + 0x14) = 0;
  }
  return iVar2 == 0;
}



/* ==== FUN_2bf70c24 @ 2bf70c24 ==== 
 * signature: bool __thiscall FUN_2bf70c24(void * this, DWORD param_1, LPCSTR param_2, LPCSTR param_3, DWORD param_4, int param_5, int param_6, int param_7, int param_8, HWND param_9, HMENU param_10, LPVOID param_11)
 * body: 2bf70c24-2bf70ce9
 */

bool __thiscall
FUN_2bf70c24(void *this,DWORD param_1,LPCSTR param_2,LPCSTR param_3,DWORD param_4,int param_5,
            int param_6,int param_7,int param_8,HWND param_9,HMENU param_10,LPVOID param_11)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  HWND pHVar5;
  undefined3 extraout_var;
  LPVOID local_34;
  HINSTANCE local_30;
  HMENU local_2c;
  HWND local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  DWORD local_14;
  LPCSTR local_10;
  LPCSTR local_c;
  DWORD local_8;
  
  local_8 = param_1;
  local_c = param_2;
  local_10 = param_3;
  local_14 = param_4;
  local_18 = param_5;
  local_1c = param_6;
  local_20 = param_7;
  local_24 = param_8;
  local_28 = param_9;
  local_2c = param_10;
  iVar3 = FUN_2bf74b55();
  local_30 = *(HINSTANCE *)(iVar3 + 8);
  iVar3 = *(int *)this;
  local_34 = param_11;
  iVar4 = (**(code **)(iVar3 + 0x60))(&local_34);
  if (iVar4 == 0) {
    (**(code **)(iVar3 + 0xa8))();
    cVar2 = '\0';
  }
  else {
    FUN_2bf70b90((int)this);
    pHVar5 = CreateWindowExA(local_8,local_c,local_10,local_14,local_18,local_1c,local_20,local_24,
                             local_28,local_2c,local_30,local_34);
    bVar1 = FUN_2bf70bd5();
    if (CONCAT31(extraout_var,bVar1) == 0) {
      (**(code **)(iVar3 + 0xa8))();
    }
    cVar2 = '\x01' - (pHVar5 == (HWND)0x0);
  }
  return (bool)cVar2;
}



/* ==== FUN_2bf70cea @ 2bf70cea ==== 
 * signature: undefined4 __stdcall FUN_2bf70cea(int param_1)
 * body: 2bf70cea-2bf70d23
 */

undefined4 FUN_2bf70cea(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = FUN_2bf74b55();
    iVar2 = 1;
    if ((*(byte *)(iVar1 + 0x18) & 1) == 0) {
      iVar2 = FUN_2bf727cb(1);
    }
    if (iVar2 == 0) {
      return 0;
    }
    *(char **)(param_1 + 0x28) = "AfxWnd40s";
  }
  return 1;
}



/* ==== FUN_2bf70d24 @ 2bf70d24 ==== 
 * signature: undefined __thiscall FUN_2bf70d24(void * this, LPCSTR param_1, LPCSTR param_2, uint param_3, int * param_4, int param_5, HMENU param_6, LPVOID param_7)
 * body: 2bf70d24-2bf70d72
 */

void __thiscall
FUN_2bf70d24(void *this,LPCSTR param_1,LPCSTR param_2,uint param_3,int *param_4,int param_5,
            HMENU param_6,LPVOID param_7)

{
  HWND pHVar1;
  
  if (param_5 == 0) {
    pHVar1 = (HWND)0x0;
  }
  else {
    pHVar1 = *(HWND *)(param_5 + 0x1c);
  }
  FUN_2bf70c24(this,0,param_1,param_2,param_3 | 0x40000000,*param_4,param_4[1],param_4[2] - *param_4
               ,param_4[3] - param_4[1],pHVar1,param_6,param_7);
  return;
}



/* ==== CWnd::~CWnd @ 2bf70d73 ==== 
 * signature: void __thiscall ~CWnd(CWnd * this)
 * body: 2bf70d73-2bf70df5
 * note: Library Function - Single Match  public: virtual __thiscall CWnd::~CWnd(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CWnd::~CWnd(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::~CWnd(CWnd *this)

{
  int *piVar1;
  int iVar2;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bf76ce4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((((extraout_ECX[7] != 0) && (extraout_ECX != (undefined4 *)&DAT_2bf7bb90)) &&
      (extraout_ECX != (undefined4 *)&DAT_2bf7d460)) &&
     ((extraout_ECX != (undefined4 *)&DAT_2bf7bbd0 && (extraout_ECX != (undefined4 *)&DAT_2bf7d420))
     )) {
    FUN_2bf70f3e((int)extraout_ECX);
  }
  piVar1 = *(int **)(*(int *)(unaff_EBP + -0x10) + 0x34);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(1);
  }
  iVar2 = *(int *)(*(int *)(unaff_EBP + -0x10) + 0x38);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x24) == *(int *)(unaff_EBP + -0x10))) {
    *(undefined4 *)(iVar2 + 0x24) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf70e00();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf70df6 @ 2bf70df6 ==== 
 * signature: undefined __cdecl FUN_2bf70df6(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf70df6-2bf70dff
 */

void __cdecl
FUN_2bf70df6(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf70e00 @ 2bf70e00 ==== 
 * signature: undefined __stdcall FUN_2bf70e00(void)
 * body: 2bf70e00-2bf70e07
 */

void FUN_2bf70e00(void)

{
  int unaff_EBP;
  
  CCmdTarget::~CCmdTarget(*(CCmdTarget **)(unaff_EBP + -0x10));
  return;
}



/* ==== CWnd::OnNcDestroy @ 2bf70e08 ==== 
 * signature: void __thiscall OnNcDestroy(CWnd * this)
 * body: 2bf70e08-2bf70f28
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnNcDestroy(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnNcDestroy(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnNcDestroy(CWnd *this)

{
  CWnd *pCVar1;
  int iVar2;
  int iVar3;
  _AFX_THREAD_STATE *p_Var4;
  LONG LVar5;
  LONG LVar6;
  int *piVar7;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  iVar2 = FUN_2bf732e8();
  if (iVar2 == 0) goto LAB_2bf70e5b;
  if (*(CWnd **)(iVar2 + 0x1c) == this) {
    iVar3 = FUN_2bf74b55();
    if (*(char *)(iVar3 + 0x14) == '\0') {
      iVar3 = FUN_2bf74b55();
      if (*(int *)(iVar3 + 4) == iVar2) {
        iVar3 = AfxOleCanExitApp();
        if (iVar3 == 0) goto LAB_2bf70e48;
      }
      FUN_2bf75dab(0);
    }
LAB_2bf70e48:
    *(undefined4 *)(iVar2 + 0x1c) = 0;
  }
  if (*(CWnd **)(iVar2 + 0x20) == this) {
    *(undefined4 *)(iVar2 + 0x20) = 0;
  }
LAB_2bf70e5b:
  if (*(int **)(this + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x30) + 0x54))();
    *(undefined4 *)(this + 0x30) = 0;
  }
  if (*(int **)(this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x34) + 4))(1);
  }
  *(undefined4 *)(this + 0x34) = 0;
  if (((byte)this[0x24] & 1) != 0) {
    p_Var4 = AfxGetThreadState();
    iVar2 = *(int *)(p_Var4 + 0xd0);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x1c) != 0)) {
      _memset(&local_2c,0,0x28);
      local_24 = *(undefined4 *)(this + 0x1c);
      local_2c = 0x28;
      local_28 = 1;
      local_20 = local_24;
      SendMessageA(*(HWND *)(iVar2 + 0x1c),0x405,0,(LPARAM)&local_2c);
    }
  }
  pCVar1 = this + 0x1c;
  LVar5 = GetWindowLongA(*(HWND *)pCVar1,-4);
  FUN_2bf704fa((int *)this);
  LVar6 = GetWindowLongA(*(HWND *)pCVar1,-4);
  if (LVar6 == LVar5) {
    piVar7 = (int *)(**(code **)(*(int *)this + 0x84))();
    if (*piVar7 != 0) {
      SetWindowLongA(*(HWND *)pCVar1,-4,*piVar7);
    }
  }
  FUN_2bf70641((int)this);
  (**(code **)(*(int *)this + 0xa8))();
  return;
}



/* ==== FUN_2bf70f29 @ 2bf70f29 ==== 
 * signature: undefined __stdcall FUN_2bf70f29(void)
 * body: 2bf70f29-2bf70f29
 */

void FUN_2bf70f29(void)

{
  return;
}



/* ==== FUN_2bf70f2a @ 2bf70f2a ==== 
 * signature: undefined __fastcall FUN_2bf70f2a(int * param_1)
 * body: 2bf70f2a-2bf70f3d
 */

void __fastcall FUN_2bf70f2a(int *param_1)

{
  if (param_1[7] != 0) {
    (**(code **)(*param_1 + 0x5c))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x2bf70f37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xa8))();
  return;
}



/* ==== FUN_2bf70f3e @ 2bf70f3e ==== 
 * signature: BOOL __fastcall FUN_2bf70f3e(int param_1)
 * body: 2bf70f3e-2bf70f97
 */

BOOL __fastcall FUN_2bf70f3e(int param_1)

{
  int *piVar1;
  BOOL BVar2;
  CMapPtrToPtr *this;
  int iVar3;
  void *local_4;
  
  piVar1 = (int *)(param_1 + 0x1c);
  if (*piVar1 == 0) {
    BVar2 = 0;
  }
  else {
    this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
    iVar3 = CMapPtrToPtr::Lookup(this,(void *)*piVar1,&local_4);
    if (*(int **)(param_1 + 0x38) == (int *)0x0) {
      BVar2 = DestroyWindow((HWND)*piVar1);
    }
    else {
      BVar2 = (**(code **)(**(int **)(param_1 + 0x38) + 0x54))();
    }
    if (iVar3 == 0) {
      FUN_2bf70641(param_1);
    }
  }
  return BVar2;
}



/* ==== CWnd::DefWindowProcA @ 2bf70f98 ==== 
 * signature: long __thiscall DefWindowProcA(CWnd * this, uint param_1, uint param_2, long param_3)
 * body: 2bf70f98-2bf70fe0
 * note: Library Function - Single Match  protected: virtual long __thiscall CWnd::DefWindowProcA(unsigned int,unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: virtual long __thiscall CWnd::DefWindowProcA(unsigned int,unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CWnd::DefWindowProcA(CWnd *this,uint param_1,uint param_2,long param_3)

{
  int *piVar1;
  LRESULT LVar2;
  WNDPROC lpPrevWndFunc;
  
  lpPrevWndFunc = *(WNDPROC *)(this + 0x28);
  if (lpPrevWndFunc == (WNDPROC)0x0) {
    piVar1 = (int *)(**(code **)(*(int *)this + 0x84))();
    lpPrevWndFunc = (WNDPROC)*piVar1;
    if (lpPrevWndFunc == (WNDPROC)0x0) {
      LVar2 = ::DefWindowProcA(*(HWND *)(this + 0x1c),param_1,param_2,param_3);
      return LVar2;
    }
  }
  LVar2 = CallWindowProcA(lpPrevWndFunc,*(HWND *)(this + 0x1c),param_1,param_2,param_3);
  return LVar2;
}



/* ==== FUN_2bf70fe1 @ 2bf70fe1 ==== 
 * signature: int __fastcall FUN_2bf70fe1(int param_1)
 * body: 2bf70fe1-2bf70fe4
 */

int __fastcall FUN_2bf70fe1(int param_1)

{
  return param_1 + 0x28;
}



/* ==== FUN_2bf70fe5 @ 2bf70fe5 ==== 
 * signature: undefined4 __thiscall FUN_2bf70fe5(void * this, undefined4 param_1)
 * body: 2bf70fe5-2bf71000
 */

undefined4 __thiscall FUN_2bf70fe5(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_2bf74b71();
  if (*(code **)(iVar1 + 4) != (code *)0x0) {
    (**(code **)(iVar1 + 4))(param_1,this);
  }
  return 0;
}



/* ==== FUN_2bf71001 @ 2bf71001 ==== 
 * signature: undefined __stdcall FUN_2bf71001(int param_1)
 * body: 2bf71001-2bf71057
 */

void FUN_2bf71001(int param_1)

{
  HWND hWnd;
  int *piVar1;
  SHORT SVar2;
  _AFX_THREAD_STATE *p_Var3;
  
  p_Var3 = AfxGetThreadState();
  if ((*(int *)(p_Var3 + 0xd0) != 0) &&
     (hWnd = *(HWND *)(*(int *)(p_Var3 + 0xd0) + 0x1c), hWnd != (HWND)0x0)) {
    SendMessageA(hWnd,0x401,0,0);
  }
  piVar1 = *(int **)(p_Var3 + 0x108);
  if ((param_1 != 0) && (piVar1 != (int *)0x0)) {
    SVar2 = GetKeyState(1);
    if (-1 < SVar2) {
      (**(code **)(*piVar1 + 0xe0))(0xffffffff);
    }
  }
  return;
}



/* ==== FUN_2bf71058 @ 2bf71058 ==== 
 * signature: uint __thiscall FUN_2bf71058(void * this, LONG param_1, LONG param_2, int param_3)
 * body: 2bf71058-2bf710c6
 */

uint __thiscall FUN_2bf71058(void *this,LONG param_1,LONG param_2,int param_3)

{
  tagPOINT tVar1;
  HWND__ *hWnd;
  uint uVar2;
  uint uVar3;
  
  tVar1.y = param_2;
  tVar1.x = param_1;
  hWnd = _AfxChildWindowFromPoint(*(HWND__ **)((int)this + 0x1c),tVar1);
  if (hWnd == (HWND__ *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = GetDlgCtrlID(hWnd);
    uVar2 = uVar2 & 0xffff;
    if (param_3 != 0) {
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)((int)this + 0x1c);
      *(HWND__ **)(param_3 + 0xc) = hWnd;
      *(byte *)(param_3 + 4) = *(byte *)(param_3 + 4) | 1;
      *(undefined4 *)(param_3 + 0x24) = 0xffffffff;
      uVar3 = SendMessageA(hWnd,0x87,0,0);
      if ((uVar3 & 0x2000) == 0) {
        *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) | 0x80000002;
      }
    }
  }
  return uVar2;
}



/* ==== CWnd::OnDrawItem @ 2bf710c7 ==== 
 * signature: void __thiscall OnDrawItem(CWnd * this, int param_1, tagDRAWITEMSTRUCT * param_2)
 * body: 2bf710c7-2bf71103
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnDrawItem(int,struct tagDRAWITEMSTRUCT *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnDrawItem(int,struct tagDRAWITEMSTRUCT *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnDrawItem(CWnd *this,int param_1,tagDRAWITEMSTRUCT *param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)param_2 == 1) {
    piVar1 = FUN_2bf73759(*(void **)(param_2 + 0x14));
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(param_2);
      return;
    }
  }
  else {
    iVar2 = FUN_2bf71f91();
    if (iVar2 != 0) {
      return;
    }
  }
  FUN_2bf704fa((int *)this);
  return;
}



/* ==== CWnd::OnCompareItem @ 2bf71104 ==== 
 * signature: int __thiscall OnCompareItem(CWnd * this, int param_1, tagCOMPAREITEMSTRUCT * param_2)
 * body: 2bf71104-2bf71132
 * note: Library Function - Single Match  protected: int __thiscall CWnd::OnCompareItem(int,struct tagCOMPAREITEMSTRUCT *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall CWnd::OnCompareItem(int,struct tagCOMPAREITEMSTRUCT *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::OnCompareItem(CWnd *this,int param_1,tagCOMPAREITEMSTRUCT *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = FUN_2bf71f91();
  if (iVar1 == 0) {
    local_4 = FUN_2bf704fa((int *)this);
  }
  return local_4;
}



/* ==== FUN_2bf71133 @ 2bf71133 ==== 
 * signature: undefined __fastcall FUN_2bf71133(int * param_1)
 * body: 2bf71133-2bf71152
 */

void __fastcall FUN_2bf71133(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_2bf71f91();
  if (iVar1 == 0) {
    FUN_2bf704fa(param_1);
  }
  return;
}



/* ==== FUN_2bf71153 @ 2bf71153 ==== 
 * signature: undefined4 __thiscall FUN_2bf71153(void * this, undefined4 param_1, void * param_2)
 * body: 2bf71153-2bf71182
 */

undefined4 __thiscall FUN_2bf71153(void *this,undefined4 param_1,void *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  if ((param_2 == (void *)0x0) || (iVar1 = FUN_2bf71f6e(param_2,&local_4), iVar1 == 0)) {
    local_4 = FUN_2bf704fa(this);
  }
  return local_4;
}



/* ==== FUN_2bf71183 @ 2bf71183 ==== 
 * signature: undefined4 __thiscall FUN_2bf71183(void * this, undefined4 param_1, void * param_2)
 * body: 2bf71183-2bf711b2
 */

undefined4 __thiscall FUN_2bf71183(void *this,undefined4 param_1,void *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  if ((param_2 == (void *)0x0) || (iVar1 = FUN_2bf71f6e(param_2,&local_4), iVar1 == 0)) {
    local_4 = FUN_2bf704fa(this);
  }
  return local_4;
}



/* ==== FUN_2bf711b3 @ 2bf711b3 ==== 
 * signature: undefined __thiscall FUN_2bf711b3(void * this, undefined4 param_1, int * param_2)
 * body: 2bf711b3-2bf71222
 */

void __thiscall FUN_2bf711b3(void *this,undefined4 param_1,int *param_2)

{
  _AFX_THREAD_STATE *p_Var1;
  HMENU pHVar2;
  int iVar3;
  int *piVar4;
  CWnd *this_00;
  
  if (*param_2 == 1) {
    p_Var1 = AfxGetThreadState();
    if (*(HWND *)(p_Var1 + 0x54) == *(HWND *)((int)this + 0x1c)) {
      pHVar2 = *(HMENU *)(p_Var1 + 0x58);
    }
    else {
      pHVar2 = GetMenu(*(HWND *)((int)this + 0x1c));
    }
    iVar3 = FromHandle(pHVar2);
    piVar4 = FUN_2bf71223(iVar3,param_2[2]);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x18))(param_2);
    }
  }
  else {
    this_00 = CWnd::GetDescendantWindow(*(HWND__ **)((int)this + 0x1c),param_2[1],1);
    if ((this_00 != (CWnd *)0x0) && (iVar3 = FUN_2bf71f6e(this_00,0), iVar3 != 0)) {
      return;
    }
  }
  FUN_2bf704fa(this);
  return;
}



/* ==== FUN_2bf71223 @ 2bf71223 ==== 
 * signature: void * __cdecl FUN_2bf71223(int param_1, UINT param_2)
 * body: 2bf71223-2bf71283
 */

void * __cdecl FUN_2bf71223(int param_1,UINT param_2)

{
  int iVar1;
  HMENU pHVar2;
  int iVar3;
  void *pvVar4;
  UINT UVar5;
  int nPos;
  undefined4 *puVar6;
  
  nPos = 0;
  puVar6 = (undefined4 *)(param_1 + 4);
  iVar1 = GetMenuItemCount((HMENU)*puVar6);
  do {
    if (iVar1 <= nPos) {
      return (void *)0x0;
    }
    pHVar2 = GetSubMenu((HMENU)*puVar6,nPos);
    iVar3 = FromHandle(pHVar2);
    if (iVar3 == 0) {
      UVar5 = GetMenuItemID((HMENU)*puVar6,nPos);
      if (UVar5 == param_2) {
        pvVar4 = FUN_2bf73759((void *)*puVar6);
        return pvVar4;
      }
    }
    else {
      pvVar4 = FUN_2bf71223(iVar3,param_2);
      if (pvVar4 != (void *)0x0) {
        return pvVar4;
      }
    }
    nPos = nPos + 1;
  } while( true );
}



/* ==== FUN_2bf71284 @ 2bf71284 ==== 
 * signature: undefined4 __stdcall FUN_2bf71284(void)
 * body: 2bf71284-2bf7131c
 */

undefined4 FUN_2bf71284(void)

{
  WNDCLASSA *lpWndClass;
  ATOM AVar1;
  BOOL BVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  lpWndClass = *(WNDCLASSA **)(unaff_EBP + 8);
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffb8;
  BVar2 = GetClassInfoA(lpWndClass->hInstance,lpWndClass->lpszClassName,
                        (LPWNDCLASSA)(unaff_EBP + -0x48));
  if (BVar2 == 0) {
    AVar1 = RegisterClassA(lpWndClass);
    if (AVar1 == 0) {
      uVar3 = 0;
      goto LAB_2bf7130a;
    }
    iVar4 = FUN_2bf74b55();
    if (*(char *)(iVar4 + 0x14) != '\0') {
      FUN_2bf75b75(0);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      iVar4 = FUN_2bf74b55();
      lstrcatA((LPSTR)(iVar4 + 0x34),lpWndClass->lpszClassName);
      *(undefined1 *)(unaff_EBP + -0x12) = 10;
      *(undefined1 *)(unaff_EBP + -0x11) = 0;
      lstrcatA((LPSTR)(iVar4 + 0x34),(LPCSTR)(unaff_EBP + -0x12));
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_2bf75c8e(0);
    }
  }
  uVar3 = 1;
LAB_2bf7130a:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_2bf7131d @ 2bf7131d ==== 
 * signature: undefined4 __stdcall FUN_2bf7131d(void)
 * body: 2bf7131d-2bf71331
 */

undefined4 FUN_2bf7131d(void)

{
  FUN_2bf75c8e(0);
  __CxxThrowException_8(0,0);
  return 0x2bf712f7;
}



/* ==== FUN_2bf71332 @ 2bf71332 ==== 
 * signature: undefined __cdecl FUN_2bf71332(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf71332-2bf7133b
 */

void __cdecl
FUN_2bf71332(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf7133c @ 2bf7133c ==== 
 * signature: undefined __thiscall FUN_2bf7133c(void * this, undefined4 param_1, undefined4 param_2)
 * body: 2bf7133c-2bf7137a
 */

void __thiscall FUN_2bf7133c(void *this,undefined4 param_1,undefined4 param_2)

{
  _AFX_THREAD_STATE *p_Var1;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = param_1;
  local_10 = param_2;
  p_Var1 = FUN_2bf704be();
  local_8 = *(int *)(p_Var1 + 4) + -0x132;
  (**(code **)(*(int *)this + 0x9c))(0x19,0,&local_10);
  return;
}



/* ==== FUN_2bf7137b @ 2bf7137b ==== 
 * signature: undefined __stdcall FUN_2bf7137b(void)
 * body: 2bf7137b-2bf7145b
 */

void FUN_2bf7137b(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  CWnd *pCVar4;
  HWND hWnd;
  BOOL BVar5;
  CWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  iVar2 = FUN_2bf74b55();
  iVar2 = *(int *)(iVar2 + 4);
  FUN_2bf74b55();
  FUN_2bf72da7();
  iVar1 = *(int *)this;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar3 = (**(code **)(iVar1 + 0xb4))();
  if (iVar3 != 0) {
    (**(code **)(iVar1 + 0xf4))();
  }
  SendMessageA(*(HWND *)(this + 0x1c),0x1f,0,0);
  CWnd::SendMessageToDescendants(*(HWND__ **)(this + 0x1c),0x1f,0,0,1,1);
  pCVar4 = CWnd::GetTopLevelParent(this);
  pCVar4 = pCVar4 + 0x1c;
  SendMessageA(*(HWND *)pCVar4,0x1f,0,0);
  CWnd::SendMessageToDescendants(*(HWND__ **)pCVar4,0x1f,0,0,1,1);
  hWnd = GetCapture();
  if (hWnd != (HWND)0x0) {
    SendMessageA(hWnd,0x1f,0,0);
  }
  BVar5 = WinHelpA(*(HWND *)pCVar4,*(LPCSTR *)(iVar2 + 0x84),*(UINT *)(unaff_EBP + 0xc),
                   *(ULONG_PTR *)(unaff_EBP + 8));
  if (BVar5 == 0) {
    AfxMessageBox(0xf107,0,0xffffffff);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf71466();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf7145c @ 2bf7145c ==== 
 * signature: undefined __cdecl FUN_2bf7145c(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf7145c-2bf71465
 */

void __cdecl
FUN_2bf7145c(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf71466 @ 2bf71466 ==== 
 * signature: undefined __stdcall FUN_2bf71466(void)
 * body: 2bf71466-2bf7146d
 */

void FUN_2bf71466(void)

{
  FUN_2bf67ab1();
  return;
}



/* ==== FUN_2bf7146e @ 2bf7146e ==== 
 * signature: undefined * * __stdcall FUN_2bf7146e(void)
 * body: 2bf7146e-2bf71473
 */

undefined ** FUN_2bf7146e(void)

{
  return &PTR_DAT_2bf76a40;
}



/* ==== AfxFindMessageEntry @ 2bf71474 ==== 
 * signature: AFX_MSGMAP_ENTRY * __stdcall AfxFindMessageEntry(AFX_MSGMAP_ENTRY * param_1, uint param_2, uint param_3, uint param_4)
 * body: 2bf71474-2bf714b3
 * note: Library Function - Single Match  struct AFX_MSGMAP_ENTRY const * __stdcall AfxFindMessageEntry(struct AFX_MSGMAP_ENTRY const *,unsigned int,unsigned int,unsigned int)  Library: Visual Studio
 */

/* Library Function - Single Match
    struct AFX_MSGMAP_ENTRY const * __stdcall AfxFindMessageEntry(struct AFX_MSGMAP_ENTRY const
   *,unsigned int,unsigned int,unsigned int)
   
   Library: Visual Studio */

AFX_MSGMAP_ENTRY *
AfxFindMessageEntry(AFX_MSGMAP_ENTRY *param_1,uint param_2,uint param_3,uint param_4)

{
  while( true ) {
    if (*(int *)(param_1 + 0x10) == 0) {
      return (AFX_MSGMAP_ENTRY *)0x0;
    }
    if ((((param_2 == *(uint *)param_1) && (param_3 == *(uint *)(param_1 + 4))) &&
        (*(uint *)(param_1 + 8) <= param_4)) && (param_4 <= *(uint *)(param_1 + 0xc))) break;
    param_1 = param_1 + 0x18;
  }
  return param_1;
}



/* ==== CWnd::WindowProc @ 2bf714b4 ==== 
 * signature: long __thiscall WindowProc(CWnd * this, uint param_1, uint param_2, long param_3)
 * body: 2bf714b4-2bf714fc
 * note: Library Function - Single Match  protected: virtual long __thiscall CWnd::WindowProc(unsigned int,unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: virtual long __thiscall CWnd::WindowProc(unsigned int,unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CWnd::WindowProc(CWnd *this,uint param_1,uint param_2,long param_3)

{
  int iVar1;
  int iVar2;
  long local_8;
  
  local_8 = 0;
  iVar1 = *(int *)this;
  iVar2 = (**(code **)(iVar1 + 0xa0))(param_1,param_2,param_3,&local_8);
  if (iVar2 == 0) {
    local_8 = (**(code **)(iVar1 + 0xa4))(param_1,param_2,param_3);
  }
  return local_8;
}



/* ==== FUN_2bf714fd @ 2bf714fd ==== 
 * signature: undefined4 __stdcall FUN_2bf714fd(void)
 * body: 2bf714fd-2bf71769;2bf7177a-2bf717b8;2bf717cb-2bf71bb2
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 FUN_2bf714fd(void)

{
  undefined4 *puVar1;
  HWND__ *pHVar2;
  code *pcVar3;
  int iVar4;
  CWnd *pCVar5;
  AFX_MSGMAP_ENTRY *pAVar6;
  void *pvVar7;
  CWnd *pCVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  CWnd *extraout_ECX;
  uint uVar12;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  if (*(int *)(unaff_EBP + 8) == 0x111) {
    iVar4 = (**(code **)(*(int *)extraout_ECX + 0x7c))
                      (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    if (iVar4 == 0) goto LAB_2bf7168d;
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    goto switchD_2bf71625_caseD_26;
  }
  if (*(int *)(unaff_EBP + 8) == 0x4e) {
    if ((**(int **)(unaff_EBP + 0x10) == 0) ||
       (iVar4 = (**(code **)(*(int *)extraout_ECX + 0x80))
                          (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10),
                           unaff_EBP + -0x14), iVar4 == 0)) goto LAB_2bf7168d;
    goto switchD_2bf71625_caseD_26;
  }
  if (*(int *)(unaff_EBP + 8) == 6) {
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x10));
    _AfxHandleActivate(extraout_ECX,*(uint *)(unaff_EBP + 0xc),pCVar5);
  }
  if ((*(int *)(unaff_EBP + 8) == 0x20) &&
     (iVar4 = _AfxHandleSetCursor(extraout_ECX,(int)*(short *)(unaff_EBP + 0x10),
                                  *(uint *)(unaff_EBP + 0x10) >> 0x10), iVar4 != 0)) {
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    goto switchD_2bf71625_caseD_26;
  }
  uVar11 = (**(code **)(*(int *)extraout_ECX + 0x30))();
  *(undefined4 *)(unaff_EBP + -0x10) = uVar11;
  FUN_2bf75b75(6);
  iVar4 = (((uint)*(ushort *)(unaff_EBP + -0x10) ^ *(uint *)(unaff_EBP + 8)) & 0x1ff) * 0xc;
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(&DAT_2bf7bc18 + iVar4);
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(&DAT_2bf7bc1c + iVar4);
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(&DAT_2bf7bc20 + iVar4);
  FUN_2bf75c8e(6);
  pAVar6 = *(AFX_MSGMAP_ENTRY **)(unaff_EBP + -0x1c);
  if ((*(int *)(unaff_EBP + -0x20) != *(int *)(unaff_EBP + 8)) ||
     (*(int *)(unaff_EBP + -0x18) != *(int *)(unaff_EBP + -0x10))) {
    iVar4 = *(int *)(unaff_EBP + -0x10);
    while (iVar4 != 0) {
      if (*(uint *)(unaff_EBP + 8) < 0xc000) {
        pAVar6 = AfxFindMessageEntry(*(AFX_MSGMAP_ENTRY **)(*(int *)(unaff_EBP + -0x10) + 4),
                                     *(uint *)(unaff_EBP + 8),0,0);
        if (pAVar6 != (AFX_MSGMAP_ENTRY *)0x0) goto LAB_2bf71612;
      }
      else {
        pAVar6 = *(AFX_MSGMAP_ENTRY **)(*(int *)(unaff_EBP + -0x10) + 4);
        while (pAVar6 = AfxFindMessageEntry(pAVar6,0xc000,0,0), pAVar6 != (AFX_MSGMAP_ENTRY *)0x0) {
          if (**(int **)(pAVar6 + 0x10) == *(int *)(unaff_EBP + 8)) goto LAB_2bf71b8a;
          pAVar6 = pAVar6 + 0x18;
        }
      }
      iVar4 = **(int **)(unaff_EBP + -0x10);
      *(int *)(unaff_EBP + -0x10) = iVar4;
    }
LAB_2bf7168d:
    uVar11 = 0;
    goto LAB_2bf7168f;
  }
  if (pAVar6 == (AFX_MSGMAP_ENTRY *)0x0) goto LAB_2bf7168d;
  if (0xbfff < *(uint *)(unaff_EBP + 8)) {
LAB_2bf71b8a:
    pcVar3 = *(code **)(pAVar6 + 0x14);
    *(code **)(unaff_EBP + -0x10) = pcVar3;
    uVar11 = (*pcVar3)(*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    goto LAB_2bf71b9a;
  }
LAB_2bf71612:
  *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(pAVar6 + 0x14);
  switch(*(undefined4 *)(pAVar6 + 0x10)) {
  case 1:
    uVar11 = FromHandle(*(void **)(unaff_EBP + 0xc));
    uVar11 = (**(code **)(unaff_EBP + -0x10))(uVar11);
    goto LAB_2bf71b9a;
  case 2:
    uVar11 = (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc));
    goto LAB_2bf71b9a;
  case 3:
    uVar9 = *(uint *)(unaff_EBP + 0x10) >> 0x10;
    iVar4 = (int)*(short *)(unaff_EBP + 0x10);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    uVar11 = (**(code **)(unaff_EBP + -0x10))(pCVar5,iVar4,uVar9);
    goto LAB_2bf71b9a;
  case 4:
    puVar1 = *(undefined4 **)(unaff_EBP + 0x10);
    CDC::CDC((CDC *)(unaff_EBP + -0x34));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(undefined4 *)(unaff_EBP + -0x30) = puVar1[1];
    CWnd::CWnd((CWnd *)(unaff_EBP + -0x70));
    *(undefined1 *)(unaff_EBP + -4) = 1;
    pvVar7 = (void *)*puVar1;
    *(void **)(unaff_EBP + -0x54) = pvVar7;
    uVar11 = puVar1[2];
    pvVar7 = FUN_2bf705d2(pvVar7);
    if (pvVar7 == (void *)0x0) {
      if ((*(int *)(extraout_ECX + 0x34) != 0) &&
         (iVar4 = CMapPtrToPtr::Lookup
                            ((CMapPtrToPtr *)(*(int *)(extraout_ECX + 0x34) + 0x20),
                             *(void **)(unaff_EBP + -0x54),(void **)(unaff_EBP + -0x18)), iVar4 != 0
         )) {
        *(undefined4 *)(unaff_EBP + -0x38) = *(undefined4 *)(unaff_EBP + -0x18);
      }
      pvVar7 = (void *)(unaff_EBP + -0x70);
    }
    uVar11 = (**(code **)(unaff_EBP + -0x10))(unaff_EBP + -0x34,pvVar7,uVar11);
    *(undefined4 *)(unaff_EBP + -0x14) = uVar11;
    *(undefined4 *)(unaff_EBP + -0x30) = 0;
    *(undefined4 *)(unaff_EBP + -0x54) = 0;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bf7176a();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_2bf71772();
    break;
  case 5:
    iVar4 = *(int *)(unaff_EBP + 0x10);
    CDC::CDC((CDC *)(unaff_EBP + -0x24));
    *(undefined4 *)(unaff_EBP + -4) = 2;
    *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(iVar4 + 4);
    uVar11 = (**(code **)(unaff_EBP + -0x10))(unaff_EBP + -0x24,*(undefined4 *)(iVar4 + 8));
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(unaff_EBP + -0x14) = uVar11;
    FUN_2bf717c3();
    break;
  case 6:
    uVar9 = *(uint *)(unaff_EBP + 0xc) >> 0x10;
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x10));
    uVar11 = (**(code **)(unaff_EBP + -0x10))(*(undefined2 *)(unaff_EBP + 0xc),pCVar5,uVar9);
    goto LAB_2bf71b9a;
  case 7:
    uVar11 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined2 *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0xc) >> 0x10);
    goto LAB_2bf71b9a;
  case 8:
    uVar9 = *(uint *)(unaff_EBP + 0x10) >> 0x10;
    iVar4 = (int)*(short *)(unaff_EBP + 0x10);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    uVar11 = (**(code **)(unaff_EBP + -0x10))(pCVar5,iVar4,uVar9);
    goto LAB_2bf71b9a;
  case 9:
    uVar11 = (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0x10));
    goto LAB_2bf71b9a;
  case 10:
    uVar11 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    goto LAB_2bf71b9a;
  case 0xb:
    uVar11 = FromHandle(*(void **)(unaff_EBP + 0x10));
    uVar11 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined2 *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0xc) >> 0x10,uVar11);
    goto LAB_2bf71b9a;
  case 0xc:
    (**(code **)(unaff_EBP + -0x10))();
    break;
  case 0xd:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc));
    break;
  case 0xe:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0xf:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined2 *)(unaff_EBP + 0x10),*(uint *)(unaff_EBP + 0x10) >> 0x10);
    break;
  case 0x10:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined2 *)(unaff_EBP + 0x10),
               *(uint *)(unaff_EBP + 0x10) >> 0x10);
    break;
  case 0x11:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined2 *)(unaff_EBP + 0x10),
               *(uint *)(unaff_EBP + 0x10) >> 0x10);
    break;
  case 0x12:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0x13:
    pHVar2 = *(HWND__ **)(unaff_EBP + 0x10);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    pCVar8 = CWnd::FromHandle(pHVar2);
    (**(code **)(unaff_EBP + -0x10))(*(HWND__ **)(extraout_ECX + 0x1c) == pHVar2,pCVar8,pCVar5);
    break;
  case 0x14:
    uVar11 = FromHandle(*(void **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(uVar11);
    break;
  case 0x15:
    uVar11 = FromHandle(*(void **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(uVar11);
    break;
  case 0x16:
    uVar9 = *(uint *)(unaff_EBP + 0x10) >> 0x10;
    uVar12 = (uint)*(ushort *)(unaff_EBP + 0x10);
    uVar11 = FromHandle(*(void **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(uVar11,uVar12,uVar9);
    break;
  case 0x17:
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar5);
    break;
  case 0x18:
    uVar9 = *(uint *)(unaff_EBP + 0x10) >> 0x10;
    uVar12 = (uint)*(ushort *)(unaff_EBP + 0x10);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar5,uVar12,uVar9);
    break;
  case 0x19:
    *(int *)(unaff_EBP + -0x1c) = (int)(short)*(undefined4 *)(unaff_EBP + 0x10);
    iVar4 = (int)(short)((uint)*(undefined4 *)(unaff_EBP + 0x10) >> 0x10);
    uVar11 = *(undefined4 *)(unaff_EBP + -0x1c);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar5,uVar11,iVar4);
    break;
  case 0x1a:
    uVar11 = *(undefined4 *)(unaff_EBP + 0x10);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar5,uVar11);
    break;
  case 0x1b:
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x10));
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc),pCVar5);
    break;
  case 0x1c:
    uVar9 = *(uint *)(unaff_EBP + 0xc) >> 0x10;
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x10));
    (**(code **)(unaff_EBP + -0x10))(*(undefined2 *)(unaff_EBP + 0xc),pCVar5,uVar9);
    break;
  case 0x1d:
  case 0x1e:
    *(int *)(unaff_EBP + -0x18) = (int)*(short *)(unaff_EBP + 0xc);
    iVar4 = (int)(short)((uint)*(undefined4 *)(unaff_EBP + 0xc) >> 0x10);
    if ((0x332 < DAT_2bf7d860) &&
       ((*(int *)(unaff_EBP + -0x18) == 5 || (*(int *)(unaff_EBP + -0x18) == 4)))) {
      *(undefined4 *)(unaff_EBP + -0x38) = 2;
      *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + 0x10);
      if (*(int *)(unaff_EBP + 0x10) == 0) {
        *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(extraout_ECX + 0x1c);
        *(uint *)(unaff_EBP + -0x38) = (uint)(*(int *)(unaff_EBP + 8) == 0x115);
      }
      if ((*(int *)(unaff_EBP + -0x38) != 2) ||
         (iVar10 = _AfxCompareClassName(*(HWND__ **)(unaff_EBP + -0x28),"scrollbar"), iVar10 != 0))
      {
        *(undefined4 *)(unaff_EBP + -0x8c) = 0x1c;
        *(undefined4 *)(unaff_EBP + -0x88) = 0x10;
        GetScrollInfo(*(HWND *)(unaff_EBP + -0x28),*(int *)(unaff_EBP + -0x38),
                      (LPSCROLLINFO)(unaff_EBP + -0x8c));
        iVar4 = *(int *)(unaff_EBP + -0x74);
      }
    }
    if (*(int *)(pAVar6 + 0x10) == 0x1d) {
      pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x10));
      (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + -0x18),iVar4,pCVar5);
    }
    else {
      (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + -0x18),iVar4);
    }
    break;
  case 0x1f:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0x20:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    break;
  case 0x21:
    uVar11 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    goto LAB_2bf71b9a;
  case 0x22:
    *(int *)(unaff_EBP + -0x1c) = (int)(short)*(undefined4 *)(unaff_EBP + 0x10);
    uVar11 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined4 *)(unaff_EBP + -0x1c),
                        (int)(short)((uint)*(undefined4 *)(unaff_EBP + 0x10) >> 0x10));
    goto LAB_2bf71b9a;
  case 0x23:
    uVar11 = (**(code **)(unaff_EBP + -0x10))();
    goto LAB_2bf71b9a;
  case 0x24:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0x25:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0x2a:
    uVar11 = (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0x10));
LAB_2bf71b9a:
    *(undefined4 *)(unaff_EBP + -0x14) = uVar11;
    break;
  case 0x2b:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    break;
  case 0x30:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined2 *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0xc) >> 0x10,
               *(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0x31:
    *(int *)(unaff_EBP + -0x1c) = (int)(short)*(undefined4 *)(unaff_EBP + 0x10);
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + -0x1c),
               (int)(short)((uint)*(undefined4 *)(unaff_EBP + 0x10) >> 0x10));
  }
switchD_2bf71625_caseD_26:
  if (*(undefined4 **)(unaff_EBP + 0x14) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_EBP + 0x14) = *(undefined4 *)(unaff_EBP + -0x14);
  }
  uVar11 = 1;
LAB_2bf7168f:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar11;
}



/* ==== FUN_2bf7176a @ 2bf7176a ==== 
 * signature: undefined __stdcall FUN_2bf7176a(void)
 * body: 2bf7176a-2bf71771
 */

void FUN_2bf7176a(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd((CWnd *)(unaff_EBP + -0x70));
  return;
}



/* ==== FUN_2bf71772 @ 2bf71772 ==== 
 * signature: undefined __stdcall FUN_2bf71772(void)
 * body: 2bf71772-2bf71779
 */

void FUN_2bf71772(void)

{
  int unaff_EBP;
  
  CDC::~CDC((CDC *)(unaff_EBP + -0x34));
  return;
}



/* ==== FUN_2bf717b9 @ 2bf717b9 ==== 
 * signature: undefined __cdecl FUN_2bf717b9(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf717b9-2bf717c2
 */

void __cdecl
FUN_2bf717b9(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf717c3 @ 2bf717c3 ==== 
 * signature: undefined __stdcall FUN_2bf717c3(void)
 * body: 2bf717c3-2bf717ca
 */

void FUN_2bf717c3(void)

{
  int unaff_EBP;
  
  CDC::~CDC((CDC *)(unaff_EBP + -0x24));
  return;
}



/* ==== CTestCmdUI::CTestCmdUI @ 2bf71c77 ==== 
 * signature: undefined __thiscall CTestCmdUI(CTestCmdUI * this)
 * body: 2bf71c77-2bf71c8f
 * note: Library Function - Single Match  public: __thiscall CTestCmdUI::CTestCmdUI(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CTestCmdUI::CTestCmdUI(void)
   
   Library: Visual Studio 1998 Release */

CTestCmdUI * __thiscall CTestCmdUI::CTestCmdUI(CTestCmdUI *this)

{
  CCmdUI::CCmdUI((CCmdUI *)this);
  *(undefined ***)this = &PTR_FUN_2bf76da4;
  *(undefined4 *)(this + 0x28) = 1;
  return this;
}



/* ==== FUN_2bf71c90 @ 2bf71c90 ==== 
 * signature: undefined __thiscall FUN_2bf71c90(void * this, undefined4 param_1)
 * body: 2bf71c90-2bf71ca0
 */

void __thiscall FUN_2bf71c90(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x18) = 1;
  *(undefined4 *)((int)this + 0x28) = param_1;
  return;
}



/* ==== FUN_2bf71ca1 @ 2bf71ca1 ==== 
 * signature: undefined __stdcall FUN_2bf71ca1(void)
 * body: 2bf71ca1-2bf71ca3
 */

void FUN_2bf71ca1(void)

{
  return;
}



/* ==== FUN_2bf71ca4 @ 2bf71ca4 ==== 
 * signature: undefined __stdcall FUN_2bf71ca4(void)
 * body: 2bf71ca4-2bf71ca6
 */

void FUN_2bf71ca4(void)

{
  return;
}



/* ==== FUN_2bf71ca7 @ 2bf71ca7 ==== 
 * signature: undefined __stdcall FUN_2bf71ca7(void)
 * body: 2bf71ca7-2bf71ca9
 */

void FUN_2bf71ca7(void)

{
  return;
}



/* ==== FUN_2bf71caa @ 2bf71caa ==== 
 * signature: undefined4 __thiscall FUN_2bf71caa(void * this, uint param_1, int param_2)
 * body: 2bf71caa-2bf71d49
 */

undefined4 __thiscall FUN_2bf71caa(void *this,uint param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  _AFX_THREAD_STATE *p_Var3;
  int iVar4;
  uint uVar5;
  CTestCmdUI local_30 [4];
  uint local_2c;
  int local_8;
  
  local_8 = param_2;
  uVar5 = param_1 & 0xffff;
  uVar1 = param_1 >> 0x10;
  if (param_2 == 0) {
    if (uVar5 == 0) {
      return 0;
    }
    CTestCmdUI::CTestCmdUI(local_30);
    local_2c = uVar5;
    (**(code **)(*(int *)this + 0x14))(uVar5,0xffffffff,local_30,0);
    if (local_8 == 0) {
      return 1;
    }
    uVar1 = 0;
  }
  else {
    p_Var3 = AfxGetThreadState();
    if (*(int *)(p_Var3 + 0xbc) == *(int *)((int)this + 0x1c)) {
      return 1;
    }
    iVar4 = FUN_2bf71f91();
    if (iVar4 != 0) {
      return 1;
    }
    if (uVar5 == 0) {
      return 0;
    }
  }
  uVar2 = (**(code **)(*(int *)this + 0x14))(uVar5,uVar1,0,0);
  return uVar2;
}



/* ==== FUN_2bf71d4a @ 2bf71d4a ==== 
 * signature: undefined4 __thiscall FUN_2bf71d4a(void * this, undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 2bf71d4a-2bf71dc1
 */

undefined4 __thiscall
FUN_2bf71d4a(void *this,undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  _AFX_THREAD_STATE *p_Var1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 *local_10;
  uint local_c;
  uint local_8;
  
  local_8 = GetDlgCtrlID((HWND)*param_2);
  local_8 = local_8 & 0xffff;
  local_c = param_2[2];
  p_Var1 = AfxGetThreadState();
  if (*(int *)(p_Var1 + 0xbc) == *(int *)((int)this + 0x1c)) {
    uVar2 = 1;
  }
  else {
    iVar3 = FUN_2bf71f91();
    uVar2 = 1;
    if (iVar3 == 0) {
      local_14 = param_3;
      local_10 = param_2;
      uVar2 = (**(code **)(*(int *)this + 0x14))(local_8,local_c & 0xffff | 0x4e0000,&local_14,0);
    }
  }
  return uVar2;
}



/* ==== AfxGetParentOwner @ 2bf71dc2 ==== 
 * signature: HWND__ * __stdcall AfxGetParentOwner(HWND__ * param_1)
 * body: 2bf71dc2-2bf71e1c
 * note: Library Function - Single Match  struct HWND__ * __stdcall AfxGetParentOwner(struct HWND__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    struct HWND__ * __stdcall AfxGetParentOwner(struct HWND__ *)
   
   Library: Visual Studio 1998 Release */

HWND__ * AfxGetParentOwner(HWND__ *param_1)

{
  void *pvVar1;
  CWnd *pCVar2;
  HWND__ *pHVar3;
  uint uVar4;
  
  pvVar1 = FUN_2bf705d2(param_1);
  if (pvVar1 == (void *)0x0) {
    uVar4 = GetWindowLongA(param_1,-0x10);
    if ((uVar4 & 0x40000000) == 0) {
      pHVar3 = GetWindow(param_1,4);
    }
    else {
      pHVar3 = GetParent(param_1);
    }
  }
  else {
    pHVar3 = *(HWND__ **)((int)pvVar1 + 0x20);
    if (pHVar3 == (HWND__ *)0x0) {
      pHVar3 = GetParent(*(HWND *)((int)pvVar1 + 0x1c));
    }
    pCVar2 = CWnd::FromHandle(pHVar3);
    if (pCVar2 == (CWnd *)0x0) {
      pHVar3 = (HWND__ *)0x0;
    }
    else {
      pHVar3 = *(HWND__ **)(pCVar2 + 0x1c);
    }
  }
  return pHVar3;
}



/* ==== CWnd::GetTopLevelParent @ 2bf71e1d ==== 
 * signature: CWnd * __thiscall GetTopLevelParent(CWnd * this)
 * body: 2bf71e1d-2bf71e42
 * note: Library Function - Single Match  public: class CWnd * __thiscall CWnd::GetTopLevelParent(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CWnd * __thiscall CWnd::GetTopLevelParent(void)const 
   
   Library: Visual Studio 1998 Release */

CWnd * __thiscall CWnd::GetTopLevelParent(CWnd *this)

{
  HWND__ *pHVar1;
  CWnd *pCVar2;
  HWND__ *pHVar3;
  
  if ((this == (CWnd *)0x0) ||
     (pHVar1 = *(HWND__ **)(this + 0x1c), *(HWND__ **)(this + 0x1c) == (HWND__ *)0x0)) {
    pCVar2 = (CWnd *)0x0;
  }
  else {
    do {
      pHVar3 = pHVar1;
      pHVar1 = AfxGetParentOwner(pHVar3);
    } while (pHVar1 != (HWND__ *)0x0);
    pCVar2 = FromHandle(pHVar3);
  }
  return pCVar2;
}



/* ==== CWnd::GetDescendantWindow @ 2bf71e43 ==== 
 * signature: CWnd * __stdcall GetDescendantWindow(HWND__ * param_1, int param_2, int param_3)
 * body: 2bf71e43-2bf71ebe
 * note: Library Function - Single Match  public: static class CWnd * __stdcall CWnd::GetDescendantWindow(struct HWND__ *,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CWnd * __stdcall CWnd::GetDescendantWindow(struct HWND__ *,int,int)
   
   Library: Visual Studio 1998 Release */

CWnd * CWnd::GetDescendantWindow(HWND__ *param_1,int param_2,int param_3)

{
  HWND hWnd;
  HWND pHVar1;
  CWnd *pCVar2;
  HWND__ *hWnd_00;
  
  hWnd = GetDlgItem(param_1,param_2);
  if (hWnd != (HWND)0x0) {
    pHVar1 = GetTopWindow(hWnd);
    if ((pHVar1 != (HWND)0x0) &&
       (pCVar2 = GetDescendantWindow(hWnd,param_2,param_3), pCVar2 != (CWnd *)0x0)) {
      return pCVar2;
    }
    if (param_3 == 0) {
      pCVar2 = FromHandle(hWnd);
      return pCVar2;
    }
    pCVar2 = FUN_2bf705d2(hWnd);
    if (pCVar2 != (CWnd *)0x0) {
      return pCVar2;
    }
  }
  hWnd_00 = GetTopWindow(param_1);
  while( true ) {
    if (hWnd_00 == (HWND__ *)0x0) {
      return (CWnd *)0x0;
    }
    pCVar2 = GetDescendantWindow(hWnd_00,param_2,param_3);
    if (pCVar2 != (CWnd *)0x0) break;
    hWnd_00 = GetWindow(hWnd_00,2);
  }
  return pCVar2;
}



/* ==== CWnd::SendMessageToDescendants @ 2bf71ebf ==== 
 * signature: void __stdcall SendMessageToDescendants(HWND__ * param_1, uint param_2, uint param_3, long param_4, int param_5, int param_6)
 * body: 2bf71ebf-2bf71f3d
 * note: Library Function - Single Match  public: static void __stdcall CWnd::SendMessageToDescendants(struct HWND__ *,unsigned int,unsigned int,long,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static void __stdcall CWnd::SendMessageToDescendants(struct HWND__ *,unsigned
   int,unsigned int,long,int,int)
   
   Library: Visual Studio 1998 Release */

void CWnd::SendMessageToDescendants
               (HWND__ *param_1,uint param_2,uint param_3,long param_4,int param_5,int param_6)

{
  HWND hWnd;
  void *pvVar1;
  HWND pHVar2;
  
  for (hWnd = GetTopWindow(param_1); hWnd != (HWND)0x0; hWnd = GetWindow(hWnd,2)) {
    if (param_6 == 0) {
      SendMessageA(hWnd,param_2,param_3,param_4);
    }
    else {
      pvVar1 = FUN_2bf705d2(hWnd);
      if (pvVar1 != (void *)0x0) {
        FUN_2bf7032e();
      }
    }
    if ((param_5 != 0) && (pHVar2 = GetTopWindow(hWnd), pHVar2 != (HWND)0x0)) {
      SendMessageToDescendants(hWnd,param_2,param_3,param_4,param_5,param_6);
    }
  }
  return;
}



/* ==== FUN_2bf71f3e @ 2bf71f3e ==== 
 * signature: undefined4 __stdcall FUN_2bf71f3e(void)
 * body: 2bf71f3e-2bf71f42
 */

undefined4 FUN_2bf71f3e(void)

{
  return 0;
}



/* ==== CWnd::CalcWindowRect @ 2bf71f43 ==== 
 * signature: void __thiscall CalcWindowRect(CWnd * this, tagRECT * param_1, uint param_2)
 * body: 2bf71f43-2bf71f6d
 * note: Library Function - Single Match  public: virtual void __thiscall CWnd::CalcWindowRect(struct tagRECT *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CWnd::CalcWindowRect(struct tagRECT *,unsigned int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::CalcWindowRect(CWnd *this,tagRECT *param_1,uint param_2)

{
  ulong dwExStyle;
  ulong dwStyle;
  BOOL bMenu;
  
  dwExStyle = GetExStyle(this);
  if (param_2 == 0) {
    dwExStyle = dwExStyle & 0xfffffdff;
  }
  bMenu = 0;
  dwStyle = GetExStyle(this);
  AdjustWindowRectEx(param_1,dwStyle,bMenu,dwExStyle);
  return;
}



/* ==== FUN_2bf71f6e @ 2bf71f6e ==== 
 * signature: undefined __thiscall FUN_2bf71f6e(void * this, undefined4 param_1)
 * body: 2bf71f6e-2bf71f90
 */

void __thiscall FUN_2bf71f6e(void *this,undefined4 param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  
  p_Var1 = AfxGetThreadState();
  (**(code **)(*(int *)this + 0xac))
            (*(undefined4 *)(p_Var1 + 0x3c),*(undefined4 *)(p_Var1 + 0x40),
             *(undefined4 *)(p_Var1 + 0x44),param_1);
  return;
}



/* ==== FUN_2bf71f91 @ 2bf71f91 ==== 
 * signature: undefined4 __stdcall FUN_2bf71f91(void)
 * body: 2bf71f91-2bf7203f;2bf72052-2bf72073
 */

undefined4 FUN_2bf71f91(void)

{
  HWND hWnd;
  CMapPtrToPtr *this;
  undefined4 uVar1;
  HWND pHVar2;
  int iVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
  if (this == (CMapPtrToPtr *)0x0) {
    uVar1 = 0;
  }
  else {
    hWnd = *(HWND *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    CMapPtrToPtr::Lookup(this,hWnd,(void **)(unaff_EBP + -0x10));
    if (*(int *)(unaff_EBP + -0x10) == 0) {
      pHVar2 = GetParent(hWnd);
      iVar3 = CMapPtrToPtr::Lookup(this,pHVar2,(void **)(unaff_EBP + -0x14));
      if (((iVar3 != 0) && (*(int *)(unaff_EBP + -0x14) != 0)) &&
         (iVar3 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x34), iVar3 != 0)) {
        iVar3 = CMapPtrToPtr::Lookup
                          ((CMapPtrToPtr *)(iVar3 + 0x20),hWnd,(void **)(unaff_EBP + -0x1c));
        if (iVar3 != 0) {
          FUN_2bf702c9();
          *(undefined4 *)(unaff_EBP + -4) = 0;
          *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
          uVar1 = FUN_2bf71f6e((void *)(unaff_EBP + -0x58),*(undefined4 *)(unaff_EBP + 0xc));
          *(undefined4 *)(unaff_EBP + -0x18) = uVar1;
          *(undefined4 *)(unaff_EBP + -0x3c) = 0;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          FUN_2bf7204a();
          uVar1 = *(undefined4 *)(unaff_EBP + -0x18);
          goto LAB_2bf72061;
        }
      }
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_2bf71f6e(*(void **)(unaff_EBP + -0x10),*(undefined4 *)(unaff_EBP + 0xc));
    }
  }
LAB_2bf72061:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bf72040 @ 2bf72040 ==== 
 * signature: undefined __cdecl FUN_2bf72040(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf72040-2bf72049
 */

void __cdecl
FUN_2bf72040(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf7204a @ 2bf7204a ==== 
 * signature: undefined __stdcall FUN_2bf7204a(void)
 * body: 2bf7204a-2bf72051
 */

void FUN_2bf7204a(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd((CWnd *)(unaff_EBP + -0x58));
  return;
}



/* ==== FUN_2bf72074 @ 2bf72074 ==== 
 * signature: int __thiscall FUN_2bf72074(void * this, uint param_1, uint param_2, long param_3, long * param_4)
 * body: 2bf72074-2bf72105
 */

int __thiscall FUN_2bf72074(void *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  code *pcVar1;
  int iVar2;
  
  if (*(int *)((int)this + 0x38) == 0) {
    iVar2 = CWnd::ReflectChildNotify(this,param_1,param_2,param_3,param_4);
  }
  else {
    if (DAT_2bf7d874 == 0) {
      iVar2 = SendMessageA(*(HWND *)((int)this + 0x1c),param_1 + 0x2000,param_2,param_3);
    }
    else {
      pcVar1 = (code *)GetWindowLongA(*(HWND *)((int)this + 0x1c),-4);
      iVar2 = (*pcVar1)(*(undefined4 *)((int)this + 0x1c),param_1 + 0x2000,param_2,param_3);
    }
    if (((param_1 < 0x132) || (0x138 < param_1)) || (iVar2 != 0)) {
      if (param_4 != (long *)0x0) {
        *param_4 = iVar2;
      }
      iVar2 = 1;
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}



/* ==== CWnd::ReflectChildNotify @ 2bf72106 ==== 
 * signature: int __thiscall ReflectChildNotify(CWnd * this, uint param_1, uint param_2, long param_3, long * param_4)
 * body: 2bf72106-2bf72209
 * note: Library Function - Single Match  protected: int __thiscall CWnd::ReflectChildNotify(unsigned int,unsigned int,long,long *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall CWnd::ReflectChildNotify(unsigned int,unsigned int,long,long *)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CWnd::ReflectChildNotify(CWnd *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  int iVar1;
  long *local_c;
  int local_8;
  
  if (param_1 < 0x3a) {
    if ((param_1 == 0x39) || ((0x2a < param_1 && (param_1 < 0x30)))) {
LAB_2bf72190:
      iVar1 = FUN_2bf714fd();
      return iVar1;
    }
  }
  else {
    if (param_1 == 0x4e) {
      local_c = param_4;
      local_8 = param_3;
      iVar1 = FUN_2bf72ba4(this,0,*(uint *)(param_3 + 8) & 0xffff | 0xbc4e0000,&local_c,
                           (AFX_CMDHANDLERINFO *)0x0);
      return iVar1;
    }
    if (param_1 == 0x111) {
      iVar1 = FUN_2bf72ba4(this,0,param_2 >> 0x10 | 0xbd110000,(void *)0x0,(AFX_CMDHANDLERINFO *)0x0
                          );
      if (iVar1 == 0) {
        return 0;
      }
      if (param_4 != (long *)0x0) {
        *param_4 = 1;
      }
      return 1;
    }
    if ((0x113 < param_1) && ((param_1 < 0x116 || (param_1 == 0x210)))) goto LAB_2bf72190;
  }
  if ((0x131 < param_1) && (param_1 < 0x139)) {
    local_8 = param_1 - 0x132;
    local_c = (long *)param_2;
    iVar1 = FUN_2bf714fd();
    if (*param_4 != 0) {
      return iVar1;
    }
  }
  return 0;
}



/* ==== FUN_2bf7220a @ 2bf7220a ==== 
 * signature: undefined __thiscall FUN_2bf7220a(void * this, short param_1)
 * body: 2bf7220a-2bf72237
 */

void __thiscall FUN_2bf7220a(void *this,short param_1)

{
  int iVar1;
  
  if (((param_1 == 1) || (param_1 == 2)) && (iVar1 = FUN_2bf71f91(), iVar1 != 0)) {
    return;
  }
  FUN_2bf704fa(this);
  return;
}



/* ==== FUN_2bf72238 @ 2bf72238 ==== 
 * signature: undefined4 __stdcall FUN_2bf72238(short param_1)
 * body: 2bf72238-2bf72259
 */

undefined4 FUN_2bf72238(short param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  
  if (param_1 == 0) {
    p_Var1 = AfxGetThreadState();
    if (((byte)p_Var1[0xe3] & 0x40) == 0) {
      FUN_2bf71001(1);
    }
  }
  return 0;
}



/* ==== CWnd::OnSysColorChange @ 2bf7225a ==== 
 * signature: void __thiscall OnSysColorChange(CWnd * this)
 * body: 2bf7225a-2bf722e3
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnSysColorChange(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnSysColorChange(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnSysColorChange(CWnd *this)

{
  int iVar1;
  ulong uVar2;
  
  iVar1 = FUN_2bf74b55();
  iVar1 = *(int *)(iVar1 + 4);
  FUN_2bf755fa();
  if (*(CWnd **)(iVar1 + 0x1c) == this) {
    FUN_2bf73596(0x2bf7d7f0);
  }
  iVar1 = FUN_2bf74b55();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    iVar1 = FUN_2bf732e8();
    if (iVar1 != 0) {
      iVar1 = FUN_2bf732e8();
      if (*(CWnd **)(iVar1 + 0x1c) == this) {
        iVar1 = FUN_2bf755fa();
        if (*(code **)(iVar1 + 0x1c) != (code *)0x0) {
          (**(code **)(iVar1 + 0x1c))();
        }
      }
    }
  }
  uVar2 = GetExStyle(this);
  if ((uVar2 & 0x40000000) == 0) {
    SendMessageToDescendants(*(HWND__ **)(this + 0x1c),0x15,0,0,1,1);
  }
  FUN_2bf704fa((int *)this);
  return;
}



/* ==== CWnd::OnWinIniChange @ 2bf722e4 ==== 
 * signature: void __thiscall OnWinIniChange(CWnd * this, char * param_1)
 * body: 2bf722e4-2bf7232f
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnWinIniChange(char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnWinIniChange(char const *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnWinIniChange(CWnd *this,char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_2bf74b55();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    iVar1 = FUN_2bf755fa();
    iVar2 = FUN_2bf732e8();
    if (iVar2 != 0) {
      iVar2 = FUN_2bf732e8();
      if ((*(CWnd **)(iVar2 + 0x1c) == this) && (*(code **)(iVar1 + 0x24) != (code *)0x0)) {
        (**(code **)(iVar1 + 0x24))();
      }
    }
  }
  OnDisplayChange(this,0,0);
  return;
}



/* ==== CWnd::OnDevModeChange @ 2bf72330 ==== 
 * signature: void __thiscall OnDevModeChange(CWnd * this, char * param_1)
 * body: 2bf72330-2bf72382
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnDevModeChange(char *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnDevModeChange(char *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnDevModeChange(CWnd *this,char *param_1)

{
  int iVar1;
  ulong uVar2;
  _AFX_THREAD_STATE *p_Var3;
  
  iVar1 = FUN_2bf732e8();
  if (iVar1 != 0) {
    iVar1 = FUN_2bf732e8();
    if (*(CWnd **)(iVar1 + 0x1c) == this) {
      iVar1 = FUN_2bf74b55();
      FUN_2bf734ef(*(void **)(iVar1 + 4),param_1);
    }
  }
  uVar2 = GetExStyle(this);
  if ((uVar2 & 0x40000000) == 0) {
    p_Var3 = FUN_2bf704be();
    SendMessageToDescendants
              (*(HWND__ **)(this + 0x1c),*(uint *)(p_Var3 + 4),*(uint *)(p_Var3 + 8),
               *(long *)(p_Var3 + 0xc),1,1);
  }
  return;
}



/* ==== FUN_2bf72383 @ 2bf72383 ==== 
 * signature: undefined4 __fastcall FUN_2bf72383(int * param_1)
 * body: 2bf72383-2bf723f1
 */

undefined4 __fastcall FUN_2bf72383(int *param_1)

{
  SHORT SVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar2 = FUN_2bf732e8();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_2bf732e8();
    iVar5 = (**(code **)(*piVar3 + 0x78))();
  }
  if ((((iVar5 != 0) && (SVar1 = GetKeyState(0x10), -1 < SVar1)) &&
      (SVar1 = GetKeyState(0x11), -1 < SVar1)) && (SVar1 = GetKeyState(0x12), -1 < SVar1)) {
    SendMessageA(*(HWND *)(iVar5 + 0x1c),0x111,0xe146,0);
    return 1;
  }
  uVar4 = FUN_2bf704fa(param_1);
  return uVar4;
}



/* ==== CWnd::OnDisplayChange @ 2bf723f2 ==== 
 * signature: long __thiscall OnDisplayChange(CWnd * this, uint param_1, long param_2)
 * body: 2bf723f2-2bf7243e
 * note: Library Function - Single Match  protected: long __thiscall CWnd::OnDisplayChange(unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: long __thiscall CWnd::OnDisplayChange(unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CWnd::OnDisplayChange(CWnd *this,uint param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  _AFX_THREAD_STATE *p_Var3;
  long lVar4;
  
  iVar1 = FUN_2bf74b55();
  if (*(CWnd **)(*(int *)(iVar1 + 4) + 0x1c) == this) {
    FUN_2bf73653(0x2bf7d7f0);
  }
  uVar2 = GetExStyle(this);
  if ((uVar2 & 0x40000000) == 0) {
    p_Var3 = FUN_2bf704be();
    SendMessageToDescendants
              (*(HWND__ **)(this + 0x1c),*(uint *)(p_Var3 + 4),*(uint *)(p_Var3 + 8),
               *(long *)(p_Var3 + 0xc),1,1);
  }
  lVar4 = FUN_2bf704fa((int *)this);
  return lVar4;
}



/* ==== FUN_2bf7243f @ 2bf7243f ==== 
 * signature: undefined4 __fastcall FUN_2bf7243f(int * param_1)
 * body: 2bf7243f-2bf7246d
 */

undefined4 __fastcall FUN_2bf7243f(int *param_1)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = FUN_2bf71f91();
  if (iVar1 == 0) {
    local_4 = FUN_2bf704fa(param_1);
  }
  return local_4;
}



/* ==== FUN_2bf7246e @ 2bf7246e ==== 
 * signature: undefined __thiscall FUN_2bf7246e(void * this, undefined4 param_1, undefined4 param_2, void * param_3)
 * body: 2bf7246e-2bf7248e
 */

void __thiscall FUN_2bf7246e(void *this,undefined4 param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  
  if ((param_3 != (void *)0x0) && (iVar1 = FUN_2bf71f6e(param_3,0), iVar1 != 0)) {
    return;
  }
  FUN_2bf704fa(this);
  return;
}



/* ==== FUN_2bf7248f @ 2bf7248f ==== 
 * signature: undefined __thiscall FUN_2bf7248f(void * this, undefined4 param_1, undefined4 param_2, void * param_3)
 * body: 2bf7248f-2bf724af
 */

void __thiscall FUN_2bf7248f(void *this,undefined4 param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  
  if ((param_3 != (void *)0x0) && (iVar1 = FUN_2bf71f6e(param_3,0), iVar1 != 0)) {
    return;
  }
  FUN_2bf704fa(this);
  return;
}



/* ==== CWnd::OnEnterIdle @ 2bf724b0 ==== 
 * signature: void __thiscall OnEnterIdle(CWnd * this, uint param_1, CWnd * param_2)
 * body: 2bf724b0-2bf724ff
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnEnterIdle(unsigned int,class CWnd *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnEnterIdle(unsigned int,class CWnd *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnEnterIdle(CWnd *this,uint param_1,CWnd *param_2)

{
  int iVar1;
  tagMSG local_1c;
  
  iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0x121,0x121,1);
  while (iVar1 != 0) {
    DispatchMessageA(&local_1c);
    iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0x121,0x121,1);
  }
  FUN_2bf704fa((int *)this);
  return;
}



/* ==== CWnd::OnCtlColor @ 2bf72500 ==== 
 * signature: HBRUSH__ * __thiscall OnCtlColor(CWnd * this, CDC * param_1, CWnd * param_2, uint param_3)
 * body: 2bf72500-2bf7252b
 * note: Library Function - Single Match  protected: struct HBRUSH__ * __thiscall CWnd::OnCtlColor(class CDC *,class CWnd *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: struct HBRUSH__ * __thiscall CWnd::OnCtlColor(class CDC *,class CWnd *,unsigned int)
   
   Library: Visual Studio 1998 Release */

HBRUSH__ * __thiscall CWnd::OnCtlColor(CWnd *this,CDC *param_1,CWnd *param_2,uint param_3)

{
  int iVar1;
  HBRUSH__ *local_4;
  
  iVar1 = FUN_2bf71f6e(param_2,&local_4);
  if (iVar1 == 0) {
    local_4 = (HBRUSH__ *)FUN_2bf704fa((int *)this);
  }
  return local_4;
}



/* ==== CWnd::OnGrayCtlColor @ 2bf7252c ==== 
 * signature: HBRUSH__ * __thiscall OnGrayCtlColor(CWnd * this, CDC * param_1, CWnd * param_2, uint param_3)
 * body: 2bf7252c-2bf72598
 * note: Library Function - Single Match  public: struct HBRUSH__ * __thiscall CWnd::OnGrayCtlColor(class CDC *,class CWnd *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: struct HBRUSH__ * __thiscall CWnd::OnGrayCtlColor(class CDC *,class CWnd *,unsigned int)
   
   Library: Visual Studio 1998 Release */

HBRUSH__ * __thiscall CWnd::OnGrayCtlColor(CWnd *this,CDC *param_1,CWnd *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  HWND__ *pHVar3;
  HBRUSH__ *local_8;
  
  iVar1 = FUN_2bf71f6e(param_2,&local_8);
  if (iVar1 == 0) {
    iVar1 = FUN_2bf755fa();
    pHVar3 = (HWND__ *)0x0;
    if (param_2 != (CWnd *)0x0) {
      pHVar3 = *(HWND__ **)(param_2 + 0x1c);
    }
    iVar2 = GrayCtlColor(*(HDC__ **)(param_1 + 4),pHVar3,param_3,*(HBRUSH__ **)(iVar1 + 4),
                         *(ulong *)(iVar1 + 8));
    if (iVar2 == 0) {
      local_8 = (HBRUSH__ *)FUN_2bf704fa((int *)this);
    }
    else {
      local_8 = *(HBRUSH__ **)(iVar1 + 4);
    }
  }
  return local_8;
}



/* ==== CWnd::GrayCtlColor @ 2bf72599 ==== 
 * signature: int __stdcall GrayCtlColor(HDC__ * param_1, HWND__ * param_2, uint param_3, HBRUSH__ * param_4, ulong param_5)
 * body: 2bf72599-2bf72615
 * note: Library Function - Single Match  public: static int __stdcall CWnd::GrayCtlColor(struct HDC__ *,struct HWND__ *,unsigned int,struct HBRUSH__ *,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static int __stdcall CWnd::GrayCtlColor(struct HDC__ *,struct HWND__ *,unsigned
   int,struct HBRUSH__ *,unsigned long)
   
   Library: Visual Studio 1998 Release */

int CWnd::GrayCtlColor(HDC__ *param_1,HWND__ *param_2,uint param_3,HBRUSH__ *param_4,ulong param_5)

{
  int iVar1;
  undefined1 local_10 [4];
  COLORREF local_c;
  
  if ((((param_1 == (HDC__ *)0x0) || (param_4 == (HBRUSH__ *)0x0)) || (param_3 == 1)) ||
     ((param_3 == 0 || (param_3 == 5)))) {
LAB_2bf7260c:
    iVar1 = 0;
  }
  else {
    if (param_3 == 2) {
      iVar1 = _AfxIsComboBoxControl(param_2,2);
      if (iVar1 == 0) goto LAB_2bf7260c;
    }
    GetObjectA(param_4,0xc,local_10);
    SetBkColor(param_1,local_c);
    if (param_5 == 0xffffffff) {
      param_5 = GetSysColor(8);
    }
    SetTextColor(param_1,param_5);
    iVar1 = 1;
  }
  return iVar1;
}



/* ==== FUN_2bf72616 @ 2bf72616 ==== 
 * signature: undefined4 __stdcall FUN_2bf72616(void)
 * body: 2bf72616-2bf7261d
 */

undefined4 FUN_2bf72616(void)

{
  return 0xffff;
}



/* ==== CWnd::CenterWindow @ 2bf7261e ==== 
 * signature: void __thiscall CenterWindow(CWnd * this, CWnd * param_1)
 * body: 2bf7261e-2bf72799
 * note: Library Function - Single Match  public: void __thiscall CWnd::CenterWindow(class CWnd *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CWnd::CenterWindow(class CWnd *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::CenterWindow(CWnd *this,CWnd *param_1)

{
  int iVar1;
  ulong uVar2;
  HWND hWnd;
  HWND pHVar3;
  uint uVar4;
  int iVar5;
  tagRECT local_34;
  tagRECT local_24;
  tagRECT local_14;
  
  uVar2 = GetExStyle(this);
  if (param_1 == (CWnd *)0x0) {
    if ((uVar2 & 0x40000000) == 0) {
      hWnd = GetWindow(*(HWND *)(this + 0x1c),4);
    }
    else {
      hWnd = GetParent(*(HWND *)(this + 0x1c));
    }
    if ((hWnd != (HWND)0x0) && (pHVar3 = (HWND)SendMessageA(hWnd,0x36b,0,0), pHVar3 != (HWND)0x0)) {
      hWnd = pHVar3;
    }
  }
  else {
    hWnd = *(HWND *)(param_1 + 0x1c);
  }
  GetWindowRect(*(HWND *)(this + 0x1c),&local_14);
  if ((uVar2 & 0x40000000) == 0) {
    if ((hWnd != (HWND)0x0) &&
       ((uVar4 = GetWindowLongA(hWnd,-0x10), (uVar4 & 0x10000000) == 0 ||
        ((uVar4 & 0x20000000) != 0)))) {
      hWnd = (HWND)0x0;
    }
    SystemParametersInfoA(0x30,0,&local_24,0);
    if (hWnd == (HWND)0x0) {
      local_34.left = local_24.left;
      local_34.top = local_24.top;
      local_34.right = local_24.right;
      local_34.bottom = local_24.bottom;
    }
    else {
      GetWindowRect(hWnd,&local_34);
    }
  }
  else {
    pHVar3 = GetParent(*(HWND *)(this + 0x1c));
    GetClientRect(pHVar3,&local_24);
    GetClientRect(hWnd,&local_34);
    MapWindowPoints(hWnd,pHVar3,(LPPOINT)&local_34,2);
  }
  iVar5 = (local_34.right + local_34.left) / 2 + (local_14.left - local_14.right) / 2;
  iVar1 = (local_34.top + local_34.bottom) / 2 + (local_14.top - local_14.bottom) / 2;
  if ((local_24.left <= iVar5) &&
     (local_24.left = iVar5, local_24.right < (local_14.right - local_14.left) + iVar5)) {
    local_24.left = (local_24.right - local_14.right) + local_14.left;
  }
  if ((local_24.top <= iVar1) &&
     (local_24.top = iVar1, local_24.bottom < (local_14.bottom - local_14.top) + iVar1)) {
    local_24.top = (local_24.bottom - local_14.bottom) + local_14.top;
  }
  SetWindowPos(this,(CWnd *)0x0,local_24.left,local_24.top,-1,-1,0x15);
  return;
}



/* ==== FUN_2bf7279a @ 2bf7279a ==== 
 * signature: undefined4 __stdcall FUN_2bf7279a(void)
 * body: 2bf7279a-2bf7279f
 */

undefined4 FUN_2bf7279a(void)

{
  return 1;
}



/* ==== FUN_2bf727a0 @ 2bf727a0 ==== 
 * signature: uint __fastcall FUN_2bf727a0(int param_1)
 * body: 2bf727a0-2bf727a6
 */

uint __fastcall FUN_2bf727a0(int param_1)

{
  return *(uint *)(param_1 + 0x24) & 0x10;
}



/* ==== FUN_2bf727a7 @ 2bf727a7 ==== 
 * signature: undefined __thiscall FUN_2bf727a7(void * this, undefined4 param_1)
 * body: 2bf727a7-2bf727ca
 */

void __thiscall FUN_2bf727a7(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x2c) = param_1;
  if ((*(uint *)((int)this + 0x24) & 0x10) != 0) {
    *(uint *)((int)this + 0x24) = *(uint *)((int)this + 0x24) & 0xffffffef;
    PostMessageA(*(HWND *)((int)this + 0x1c),0,0,0);
  }
  return;
}



/* ==== FUN_2bf727cb @ 2bf727cb ==== 
 * signature: int __stdcall FUN_2bf727cb(ushort param_1)
 * body: 2bf727cb-2bf728e7
 */

int FUN_2bf727cb(ushort param_1)

{
  int iVar1;
  int iVar2;
  tagWNDCLASSA local_2c;
  
  iVar2 = 0;
  _memset(&local_2c,0,0x28);
  local_2c.lpfnWndProc = DefWindowProcA_exref;
  iVar1 = FUN_2bf74b55();
  local_2c.hInstance = *(HINSTANCE *)(iVar1 + 8);
  local_2c.hCursor = DAT_2bf7d84c;
  iVar1 = FUN_2bf74b55();
  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) == 0) {
      if ((param_1 & 4) == 0) {
        if ((param_1 & 8) == 0) {
          if ((param_1 & 0x10) != 0) {
            iVar2 = 1;
            Ordinal_17();
            *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 0x10;
          }
        }
        else {
          local_2c.style = 0xb;
          local_2c.hbrBackground = (HBRUSH)0x6;
          iVar2 = RegisterWithIcon(&local_2c,"AfxFrameOrView40s",0x7a02);
          if (iVar2 != 0) {
            *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 8;
          }
        }
      }
      else {
        local_2c.style = 8;
        local_2c.hbrBackground = (HBRUSH)0x0;
        iVar2 = RegisterWithIcon(&local_2c,"AfxMDIFrame40s",0x7a01);
        if (iVar2 != 0) {
          *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 4;
        }
      }
    }
    else {
      local_2c.style = 0;
      local_2c.lpszClassName = "AfxControlBar40s";
      local_2c.hbrBackground = (HBRUSH)0x10;
      iVar2 = FUN_2bf71284();
      if (iVar2 != 0) {
        *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 2;
      }
    }
  }
  else {
    local_2c.style = 0xb;
    local_2c.lpszClassName = "AfxWnd40s";
    iVar2 = FUN_2bf71284();
    if (iVar2 != 0) {
      *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 1;
    }
  }
  return iVar2;
}



/* ==== RegisterWithIcon @ 2bf728e8 ==== 
 * signature: int __stdcall RegisterWithIcon(tagWNDCLASSA * param_1, char * param_2, uint param_3)
 * body: 2bf728e8-2bf7292b
 * note: Library Function - Single Match  int __stdcall RegisterWithIcon(struct tagWNDCLASSA *,char const *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall RegisterWithIcon(struct tagWNDCLASSA *,char const *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int RegisterWithIcon(tagWNDCLASSA *param_1,char *param_2,uint param_3)

{
  int iVar1;
  HICON pHVar2;
  
  param_1->lpszClassName = param_2;
  iVar1 = FUN_2bf74b55();
  pHVar2 = LoadIconA(*(HINSTANCE *)(iVar1 + 0xc),(LPCSTR)(param_3 & 0xffff));
  param_1->hIcon = pHVar2;
  if (pHVar2 == (HICON)0x0) {
    pHVar2 = LoadIconA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    param_1->hIcon = pHVar2;
  }
  iVar1 = FUN_2bf71284();
  return iVar1;
}



/* ==== FUN_2bf7292c @ 2bf7292c ==== 
 * signature: undefined4 __stdcall FUN_2bf7292c(void)
 * body: 2bf7292c-2bf7292e
 */

undefined4 FUN_2bf7292c(void)

{
  return 0;
}



/* ==== FUN_2bf7292f @ 2bf7292f ==== 
 * signature: undefined __thiscall FUN_2bf7292f(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 2bf7292f-2bf72945
 */

void __thiscall FUN_2bf7292f(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(**(int **)((int)this + 0x34) + 0x58))(param_1,param_2,param_3);
  return;
}



/* ==== CWnd::GetExStyle @ 2bf72946 ==== 
 * signature: ulong __thiscall GetExStyle(CWnd * this)
 * body: 2bf72946-2bf72961
 * note: Library Function - Single Match  public: unsigned long __thiscall CWnd::GetExStyle(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: unsigned long __thiscall CWnd::GetExStyle(void)const 
   
   Library: Visual Studio 1998 Release */

ulong __thiscall CWnd::GetExStyle(CWnd *this)

{
  ulong uVar1;
  
  if (*(int **)(this + 0x38) == (int *)0x0) {
    uVar1 = GetWindowLongA(*(HWND *)(this + 0x1c),-0x10);
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x2bf7295e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 0x38) + 0x74))();
  return uVar1;
}



/* ==== CWnd::GetExStyle @ 2bf72962 ==== 
 * signature: ulong __thiscall GetExStyle(CWnd * this)
 * body: 2bf72962-2bf7297d
 * note: Library Function - Single Match  public: unsigned long __thiscall CWnd::GetExStyle(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: unsigned long __thiscall CWnd::GetExStyle(void)const 
   
   Library: Visual Studio 1998 Release */

ulong __thiscall CWnd::GetExStyle(CWnd *this)

{
  ulong uVar1;
  
  if (*(int **)(this + 0x38) == (int *)0x0) {
    uVar1 = GetWindowLongA(*(HWND *)(this + 0x1c),-0x14);
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x2bf7297a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 0x38) + 0x78))();
  return uVar1;
}



/* ==== CWnd::SetWindowPos @ 2bf7297e ==== 
 * signature: int __thiscall SetWindowPos(CWnd * this, CWnd * param_1, int param_2, int param_3, int param_4, int param_5, uint param_6)
 * body: 2bf7297e-2bf729d1
 * note: Library Function - Single Match  public: int __thiscall CWnd::SetWindowPos(class CWnd const *,int,int,int,int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::SetWindowPos(class CWnd const *,int,int,int,int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CWnd::SetWindowPos(CWnd *this,CWnd *param_1,int param_2,int param_3,int param_4,int param_5,
                  uint param_6)

{
  int iVar1;
  HWND hWndInsertAfter;
  
  if (*(int **)(this + 0x38) == (int *)0x0) {
    hWndInsertAfter = (HWND)0x0;
    if (param_1 != (CWnd *)0x0) {
      hWndInsertAfter = *(HWND *)(param_1 + 0x1c);
    }
    iVar1 = ::SetWindowPos(*(HWND *)(this + 0x1c),hWndInsertAfter,param_2,param_3,param_4,param_5,
                           param_6);
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + 0x38) + 0xa0))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return iVar1;
}



/* ==== CWnd::IsWindowEnabled @ 2bf729d2 ==== 
 * signature: int __thiscall IsWindowEnabled(CWnd * this)
 * body: 2bf729d2-2bf729ee
 * note: Library Function - Single Match  public: int __thiscall CWnd::IsWindowEnabled(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::IsWindowEnabled(void)const 
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::IsWindowEnabled(CWnd *this)

{
  BOOL BVar1;
  int iVar2;
  
  if (*(int **)(this + 0x38) == (int *)0x0) {
    BVar1 = ::IsWindowEnabled(*(HWND *)(this + 0x1c));
    return BVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x2bf729e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (**(code **)(**(int **)(this + 0x38) + 0xa8))();
  return iVar2;
}



/* ==== FUN_2bf729ef @ 2bf729ef ==== 
 * signature: undefined __thiscall FUN_2bf729ef(void * this, BOOL param_1)
 * body: 2bf729ef-2bf72a11
 */

void __thiscall FUN_2bf729ef(void *this,BOOL param_1)

{
  if (*(int **)((int)this + 0x38) == (int *)0x0) {
    EnableWindow(*(HWND *)((int)this + 0x1c),param_1);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x38) + 0xac))();
  }
  return;
}



/* ==== FUN_2bf72a12 @ 2bf72a12 ==== 
 * signature: undefined __fastcall FUN_2bf72a12(int param_1)
 * body: 2bf72a12-2bf72a34
 */

void __fastcall FUN_2bf72a12(int param_1)

{
  HWND pHVar1;
  
  if (*(int **)(param_1 + 0x38) == (int *)0x0) {
    pHVar1 = SetFocus(*(HWND *)(param_1 + 0x1c));
    CWnd::FromHandle(pHVar1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x2bf72a2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x38) + 0xb0))();
  return;
}



/* ==== FUN_2bf72a35 @ 2bf72a35 ==== 
 * signature: undefined __thiscall FUN_2bf72a35(void * this, CMapPtrToPtr * param_1)
 * body: 2bf72a35-2bf72a72
 */

void __thiscall FUN_2bf72a35(void *this,CMapPtrToPtr *param_1)

{
  HWND pHVar1;
  int iVar2;
  void *local_4;
  
  if ((this != (void *)0x0) && (*(int *)((int)this + 0x38) == 0)) {
    pHVar1 = GetParent(*(HWND *)((int)this + 0x1c));
    iVar2 = CMapPtrToPtr::Lookup(param_1,pHVar1,&local_4);
    if (iVar2 != 0) {
      FUN_2bf72a73(this,(int)local_4);
    }
  }
  return;
}



/* ==== FUN_2bf72a73 @ 2bf72a73 ==== 
 * signature: undefined __thiscall FUN_2bf72a73(void * this, int param_1)
 * body: 2bf72a73-2bf72ace
 */

void __thiscall FUN_2bf72a73(void *this,int param_1)

{
  int iVar1;
  void *local_8;
  
  if ((((this != (void *)0x0) && (*(int *)((int)this + 0x38) == 0)) && (param_1 != 0)) &&
     (*(int *)(param_1 + 0x34) != 0)) {
    iVar1 = CMapPtrToPtr::Lookup
                      ((CMapPtrToPtr *)(*(int *)(param_1 + 0x34) + 0x20),
                       *(void **)((int)this + 0x1c),&local_8);
    if (iVar1 != 0) {
      iVar1 = *(int *)((int)local_8 + 0x24);
      if ((iVar1 != 0) && (*(void **)(iVar1 + 0x38) == local_8)) {
        *(undefined4 *)(iVar1 + 0x38) = 0;
      }
      *(void **)((int)this + 0x38) = local_8;
      *(void **)((int)local_8 + 0x24) = this;
    }
  }
  return;
}



/* ==== CCmdTarget::CCmdTarget @ 2bf72acf ==== 
 * signature: undefined __thiscall CCmdTarget(CCmdTarget * this)
 * body: 2bf72acf-2bf72b21
 * note: Library Function - Single Match  public: __thiscall CCmdTarget::CCmdTarget(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CCmdTarget::CCmdTarget(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CCmdTarget::CCmdTarget(CCmdTarget *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bf76eec;
  *extraout_ECX = &PTR_FUN_2bf76e94;
  extraout_ECX[2] = 0;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  extraout_ECX[6] = 0;
  extraout_ECX[1] = 1;
  extraout_ECX[5] = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_2bf72b22 @ 2bf72b22 ==== 
 * signature: undefined __cdecl FUN_2bf72b22(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf72b22-2bf72b2b
 */

void __cdecl
FUN_2bf72b22(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf72b2c @ 2bf72b2c ==== 
 * signature: undefined __stdcall FUN_2bf72b2c(void)
 * body: 2bf72b2c-2bf72b33
 */

void FUN_2bf72b2c(void)

{
  int unaff_EBP;
  
  FUN_2bf67b88(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== CCmdTarget::`scalar_deleting_destructor' @ 2bf72b34 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CCmdTarget * this, uint param_1)
 * body: 2bf72b34-2bf72b51
 * note: Library Function - Single Match  public: virtual void * __thiscall CCmdTarget::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CCmdTarget::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall CCmdTarget::_scalar_deleting_destructor_(CCmdTarget *this,uint param_1)

{
  ~CCmdTarget(this);
  if ((param_1 & 1) != 0) {
    FUN_2bf73036(this);
  }
  return this;
}



/* ==== CCmdTarget::~CCmdTarget @ 2bf72b52 ==== 
 * signature: void __thiscall ~CCmdTarget(CCmdTarget * this)
 * body: 2bf72b52-2bf72b91
 * note: Library Function - Single Match  public: virtual __thiscall CCmdTarget::~CCmdTarget(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CCmdTarget::~CCmdTarget(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CCmdTarget::~CCmdTarget(CCmdTarget *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bf76e94;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (extraout_ECX[4] != 0) {
    (**(code **)(extraout_ECX[4] + 0x1c))();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf72b9c();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf72b92 @ 2bf72b92 ==== 
 * signature: undefined __cdecl FUN_2bf72b92(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf72b92-2bf72b9b
 */

void __cdecl
FUN_2bf72b92(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf72b9c @ 2bf72b9c ==== 
 * signature: undefined __stdcall FUN_2bf72b9c(void)
 * body: 2bf72b9c-2bf72ba3
 */

void FUN_2bf72b9c(void)

{
  int unaff_EBP;
  
  FUN_2bf67b88(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf72ba4 @ 2bf72ba4 ==== 
 * signature: int __thiscall FUN_2bf72ba4(void * this, uint param_1, uint param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
 * body: 2bf72ba4-2bf72c37
 */

int __thiscall
FUN_2bf72ba4(void *this,uint param_1,uint param_2,void *param_3,AFX_CMDHANDLERINFO *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  AFX_MSGMAP_ENTRY *pAVar3;
  uint uVar4;
  
  if (param_2 == 0xfffffffe) {
    iVar1 = FUN_2bf74b71();
    iVar1 = (**(code **)(**(int **)(iVar1 + 8) + 4))(this,param_1,param_3,param_4);
  }
  else {
    uVar4 = 0;
    if (param_2 != 0xffffffff) {
      uVar4 = param_2 >> 0x10;
      param_2 = param_2 & 0xffff;
    }
    if (uVar4 == 0) {
      uVar4 = 0x111;
    }
    for (puVar2 = (undefined4 *)(**(code **)(*(int *)this + 0x30))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      pAVar3 = AfxFindMessageEntry((AFX_MSGMAP_ENTRY *)puVar2[1],uVar4,param_2,param_1);
      if (pAVar3 != (AFX_MSGMAP_ENTRY *)0x0) {
        iVar1 = DispatchCmdMsg(this,param_1,param_2,*(_func_void **)(pAVar3 + 0x14),param_3,
                               *(uint *)(pAVar3 + 0x10),param_4);
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== DispatchCmdMsg @ 2bf72c38 ==== 
 * signature: int __cdecl DispatchCmdMsg(CCmdTarget * param_1, uint param_2, int param_3, _func_void * param_4, void * param_5, uint param_6, AFX_CMDHANDLERINFO * param_7)
 * body: 2bf72c38-2bf72d29
 * note: Library Function - Single Match  int __cdecl DispatchCmdMsg(class CCmdTarget *,unsigned int,int,void (__thiscall CCmdTarget::*)(void),void *,unsigned int,struct AFX_CMDHANDLERINFO *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl DispatchCmdMsg(class CCmdTarget *,unsigned int,int,void (__thiscall
   CCmdTarget::*)(void),void *,unsigned int,struct AFX_CMDHANDLERINFO *)
   
   Library: Visual Studio 1998 Release */

int __cdecl
DispatchCmdMsg(CCmdTarget *param_1,uint param_2,int param_3,_func_void *param_4,void *param_5,
              uint param_6,AFX_CMDHANDLERINFO *param_7)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 1;
  if (param_7 != (AFX_CMDHANDLERINFO *)0x0) {
    *(CCmdTarget **)param_7 = param_1;
    *(_func_void **)(param_7 + 4) = param_4;
    return 1;
  }
  switch(param_6) {
  case 2:
    goto switchD_2bf72c6c_caseD_23;
  default:
    uVar2 = 0;
    break;
  case 0xc:
    (*param_4)();
    break;
  case 0xd:
    (*param_4)(param_2);
    break;
  case 0x23:
    goto switchD_2bf72c6c_caseD_23;
  case 0x26:
    (*param_4)(*(undefined4 *)((int)param_5 + 4),*(undefined4 *)param_5);
    break;
  case 0x27:
    goto switchD_2bf72c6c_caseD_23;
  case 0x28:
    (*param_4)(param_2,*(undefined4 *)((int)param_5 + 4),*(undefined4 *)param_5);
    break;
  case 0x29:
    goto switchD_2bf72c6c_caseD_23;
  case 0x2c:
    (*param_4)(param_5);
    iVar1 = *(int *)((int)param_5 + 0x1c);
    *(undefined4 *)((int)param_5 + 0x1c) = 0;
    uVar2 = (uint)(iVar1 == 0);
    break;
  case 0x2d:
    (*param_4)(param_5,param_2);
    iVar1 = *(int *)((int)param_5 + 0x1c);
    *(undefined4 *)((int)param_5 + 0x1c) = 0;
    uVar2 = (uint)(iVar1 == 0);
    break;
  case 0x2e:
    (*param_4)(param_5);
    break;
  case 0x2f:
switchD_2bf72c6c_caseD_23:
    uVar2 = (*param_4)();
  }
  return uVar2;
}



/* ==== FUN_2bf72d8c @ 2bf72d8c ==== 
 * signature: undefined4 __stdcall FUN_2bf72d8c(void)
 * body: 2bf72d8c-2bf72d93
 */

undefined4 FUN_2bf72d8c(void)

{
  return 1;
}



/* ==== FUN_2bf72d94 @ 2bf72d94 ==== 
 * signature: undefined4 __stdcall FUN_2bf72d94(void)
 * body: 2bf72d94-2bf72d98
 */

undefined4 FUN_2bf72d94(void)

{
  return 0;
}



/* ==== FUN_2bf72d99 @ 2bf72d99 ==== 
 * signature: undefined4 __stdcall FUN_2bf72d99(void)
 * body: 2bf72d99-2bf72d9b
 */

undefined4 FUN_2bf72d99(void)

{
  return 0;
}



/* ==== FUN_2bf72d9c @ 2bf72d9c ==== 
 * signature: undefined4 __stdcall FUN_2bf72d9c(void)
 * body: 2bf72d9c-2bf72d9e
 */

undefined4 FUN_2bf72d9c(void)

{
  return 0;
}



/* ==== FUN_2bf72d9f @ 2bf72d9f ==== 
 * signature: undefined4 __stdcall FUN_2bf72d9f(void)
 * body: 2bf72d9f-2bf72da6
 */

undefined4 FUN_2bf72d9f(void)

{
  return 0x80029c4a;
}



/* ==== FUN_2bf72da7 @ 2bf72da7 ==== 
 * signature: undefined __stdcall FUN_2bf72da7(void)
 * body: 2bf72da7-2bf72db9
 */

void FUN_2bf72da7(void)

{
  int iVar1;
  
  iVar1 = FUN_2bf74b55();
  (**(code **)(**(int **)(iVar1 + 4) + 0x94))(1);
  return;
}



/* ==== FUN_2bf72dba @ 2bf72dba ==== 
 * signature: undefined __stdcall FUN_2bf72dba(void)
 * body: 2bf72dba-2bf72dcc
 */

void FUN_2bf72dba(void)

{
  int iVar1;
  
  iVar1 = FUN_2bf74b55();
  (**(code **)(**(int **)(iVar1 + 4) + 0x94))(0xffffffff);
  return;
}



/* ==== FUN_2bf72dcd @ 2bf72dcd ==== 
 * signature: undefined * __stdcall FUN_2bf72dcd(void)
 * body: 2bf72dcd-2bf72dd2
 */

undefined * FUN_2bf72dcd(void)

{
  return &DAT_2bf76dc8;
}



/* ==== FUN_2bf72dd3 @ 2bf72dd3 ==== 
 * signature: undefined * __stdcall FUN_2bf72dd3(void)
 * body: 2bf72dd3-2bf72dd8
 */

undefined * FUN_2bf72dd3(void)

{
  return &DAT_2bf76de8;
}



/* ==== FUN_2bf72dd9 @ 2bf72dd9 ==== 
 * signature: undefined * __stdcall FUN_2bf72dd9(void)
 * body: 2bf72dd9-2bf72dde
 */

undefined * FUN_2bf72dd9(void)

{
  return &DAT_2bf76e18;
}



/* ==== FUN_2bf72ddf @ 2bf72ddf ==== 
 * signature: undefined * __stdcall FUN_2bf72ddf(void)
 * body: 2bf72ddf-2bf72de4
 */

undefined * FUN_2bf72ddf(void)

{
  return &DAT_2bf76e50;
}



/* ==== FUN_2bf72de5 @ 2bf72de5 ==== 
 * signature: undefined __fastcall FUN_2bf72de5(int * param_1)
 * body: 2bf72de5-2bf72e05
 */

void __fastcall FUN_2bf72de5(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *param_1;
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 0x28))();
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)();
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(iVar1 + 4))(1);
  }
  return;
}



/* ==== FUN_2bf72e06 @ 2bf72e06 ==== 
 * signature: undefined4 __stdcall FUN_2bf72e06(void)
 * body: 2bf72e06-2bf72e0b
 */

undefined4 FUN_2bf72e06(void)

{
  return 1;
}



/* ==== FUN_2bf72e0c @ 2bf72e0c ==== 
 * signature: undefined4 __stdcall FUN_2bf72e0c(void)
 * body: 2bf72e0c-2bf72e10
 */

undefined4 FUN_2bf72e0c(void)

{
  return 0;
}



/* ==== FUN_2bf72e11 @ 2bf72e11 ==== 
 * signature: undefined * __stdcall FUN_2bf72e11(void)
 * body: 2bf72e11-2bf72e16
 */

undefined * FUN_2bf72e11(void)

{
  return &DAT_2bf76e78;
}



/* ==== FUN_2bf72e17 @ 2bf72e17 ==== 
 * signature: undefined4 __stdcall FUN_2bf72e17(void)
 * body: 2bf72e17-2bf72e1b
 */

undefined4 FUN_2bf72e17(void)

{
  return 0;
}



/* ==== FUN_2bf72e1c @ 2bf72e1c ==== 
 * signature: undefined4 __stdcall FUN_2bf72e1c(void)
 * body: 2bf72e1c-2bf72e20
 */

undefined4 FUN_2bf72e1c(void)

{
  return 0;
}



/* ==== CCmdUI::CCmdUI @ 2bf72e21 ==== 
 * signature: undefined __thiscall CCmdUI(CCmdUI * this)
 * body: 2bf72e21-2bf72e46
 * note: Library Function - Single Match  public: __thiscall CCmdUI::CCmdUI(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CCmdUI::CCmdUI(void)
   
   Library: Visual Studio 1998 Release */

CCmdUI * __thiscall CCmdUI::CCmdUI(CCmdUI *this)

{
  *(undefined ***)this = &PTR_FUN_2bf76f04;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return this;
}



/* ==== FUN_2bf72e47 @ 2bf72e47 ==== 
 * signature: undefined __thiscall FUN_2bf72e47(void * this, int param_1)
 * body: 2bf72e47-2bf72ed7
 */

void __thiscall FUN_2bf72e47(void *this,int param_1)

{
  int iVar1;
  HWND pHVar2;
  CWnd *pCVar3;
  
  if (*(int *)((int)this + 0xc) == 0) {
    if (param_1 == 0) {
      pHVar2 = GetFocus();
      iVar1 = *(int *)((int)this + 0x14);
      if (pHVar2 == *(HWND *)(iVar1 + 0x1c)) {
        pHVar2 = GetParent(*(HWND *)(iVar1 + 0x1c));
        pCVar3 = CWnd::FromHandle(pHVar2);
        pHVar2 = (HWND)0x0;
        if (iVar1 != 0) {
          pHVar2 = *(HWND *)(iVar1 + 0x1c);
        }
        pHVar2 = GetNextDlgTabItem(*(HWND *)(pCVar3 + 0x1c),pHVar2,0);
        pCVar3 = CWnd::FromHandle(pHVar2);
        FUN_2bf72a12((int)pCVar3);
      }
    }
    FUN_2bf729ef(*(void **)((int)this + 0x14),param_1);
  }
  else {
    if (*(int *)((int)this + 0x10) != 0) {
      return;
    }
    EnableMenuItem(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),
                   (uint)CONCAT11(4,-(param_1 == 0) & 3));
  }
  *(undefined4 *)((int)this + 0x18) = 1;
  return;
}



/* ==== CCmdUI::SetCheck @ 2bf72ed8 ==== 
 * signature: void __thiscall SetCheck(CCmdUI * this, int param_1)
 * body: 2bf72ed8-2bf72f3d
 * note: Library Function - Single Match  public: virtual void __thiscall CCmdUI::SetCheck(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CCmdUI::SetCheck(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CCmdUI::SetCheck(CCmdUI *this,int param_1)

{
  uint uVar1;
  
  if (*(int *)(this + 0xc) == 0) {
    uVar1 = SendMessageA(*(HWND *)(*(int *)(this + 0x14) + 0x1c),0x87,0,0);
    if ((uVar1 & 0x2000) != 0) {
      SendMessageA(*(HWND *)(*(int *)(this + 0x14) + 0x1c),0xf1,param_1,0);
    }
  }
  else if (*(int *)(this + 0x10) == 0) {
    CheckMenuItem(*(HMENU *)(*(int *)(this + 0xc) + 4),*(UINT *)(this + 8),
                  (uint)CONCAT11(4,(param_1 == 0) - 1U & 8));
  }
  return;
}



/* ==== FUN_2bf72f3e @ 2bf72f3e ==== 
 * signature: undefined __thiscall FUN_2bf72f3e(void * this, int param_1)
 * body: 2bf72f3e-2bf72f90
 */

void __thiscall FUN_2bf72f3e(void *this,int param_1)

{
  (**(code **)(*(int *)this + 4))(param_1 != 0);
  if ((*(int *)((int)this + 0xc) != 0) && (*(int *)((int)this + 0x10) == 0)) {
    if (DAT_2bf7d85c == (HBITMAP)0x0) {
      FUN_2bf7438f();
    }
    if (DAT_2bf7d85c != (HBITMAP)0x0) {
      SetMenuItemBitmaps(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),0x400,
                         (HBITMAP)0x0,DAT_2bf7d85c);
    }
  }
  return;
}



/* ==== FUN_2bf72f91 @ 2bf72f91 ==== 
 * signature: undefined __thiscall FUN_2bf72f91(void * this, char * param_1)
 * body: 2bf72f91-2bf72fe7
 */

void __thiscall FUN_2bf72f91(void *this,char *param_1)

{
  UINT UVar1;
  
  if (*(int *)((int)this + 0xc) == 0) {
    AfxSetWindowText(*(HWND__ **)(*(int *)((int)this + 0x14) + 0x1c),param_1);
  }
  else if (*(int *)((int)this + 0x10) == 0) {
    UVar1 = GetMenuState(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),0x400);
    ModifyMenuA(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),
                UVar1 & 0xfffff6fb | 0x400,*(UINT_PTR *)((int)this + 4),param_1);
  }
  return;
}



/* ==== FUN_2bf72fe8 @ 2bf72fe8 ==== 
 * signature: undefined4 __stdcall FUN_2bf72fe8(void)
 * body: 2bf72fe8-2bf72fef
 */

undefined4 FUN_2bf72fe8(void)

{
  FUN_2bf6fcf2();
  return 0;
}



/* ==== AfxSetNewHandler @ 2bf72ff0 ==== 
 * signature: _func_int_uint * __stdcall AfxSetNewHandler(_func_int_uint * param_1)
 * body: 2bf72ff0-2bf73003
 * note: Library Function - Single Match  int (__cdecl*__stdcall AfxSetNewHandler(int (__cdecl*)(unsigned int)))(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int (__cdecl*__stdcall AfxSetNewHandler(int (__cdecl*)(unsigned int)))(unsigned int)
   
   Library: Visual Studio 1998 Release */

_func_int_uint * AfxSetNewHandler(_func_int_uint *param_1)

{
  _func_int_uint *p_Var1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  
  pAVar2 = AfxGetModuleThreadState();
  p_Var1 = *(_func_int_uint **)(pAVar2 + 0x28);
  *(_func_int_uint **)(pAVar2 + 0x28) = param_1;
  return p_Var1;
}



/* ==== FUN_2bf73004 @ 2bf73004 ==== 
 * signature: int __cdecl FUN_2bf73004(SIZE_T param_1)
 * body: 2bf73004-2bf73035
 */

int __cdecl FUN_2bf73004(SIZE_T param_1)

{
  code *pcVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  int iVar3;
  
  pAVar2 = AfxGetModuleThreadState();
  pcVar1 = *(code **)(pAVar2 + 0x28);
  while( true ) {
    iVar3 = FUN_2bf68bd0(param_1);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (pcVar1 == (code *)0x0) break;
    iVar3 = (*pcVar1)(param_1);
    if (iVar3 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_2bf73036 @ 2bf73036 ==== 
 * signature: undefined __cdecl FUN_2bf73036(LPVOID param_1)
 * body: 2bf73036-2bf73042
 */

void __cdecl FUN_2bf73036(LPVOID param_1)

{
  FUN_2bf68bb0(param_1);
  return;
}



/* ==== FUN_2bf73043 @ 2bf73043 ==== 
 * signature: bool __thiscall FUN_2bf73043(void * this, uint param_1)
 * body: 2bf73043-2bf7308b
 */

bool __thiscall FUN_2bf73043(void *this,uint param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = -1;
  do {
    uVar4 = iVar3 + 0x101;
    iVar3 = iVar3 + 0x100;
    pcVar1 = (char *)FUN_2bf731c6(this,iVar3);
    iVar2 = AfxLoadString(param_1,pcVar1,uVar4);
  } while (iVar2 == iVar3);
  CString::ReleaseBuffer(this,-1);
  return 0 < iVar2;
}



/* ==== AfxLoadString @ 2bf7308c ==== 
 * signature: int __stdcall AfxLoadString(uint param_1, char * param_2, uint param_3)
 * body: 2bf7308c-2bf730b2
 * note: Library Function - Single Match  int __stdcall AfxLoadString(unsigned int,char *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxLoadString(unsigned int,char *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int AfxLoadString(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  char *lpBuffer;
  
  lpBuffer = param_2;
  iVar1 = FUN_2bf74b55();
  iVar1 = LoadStringA(*(HINSTANCE *)(iVar1 + 0xc),param_1,lpBuffer,param_3);
  if (iVar1 == 0) {
    *param_2 = '\0';
  }
  return iVar1;
}



/* ==== FUN_2bf730b3 @ 2bf730b3 ==== 
 * signature: undefined * * __stdcall FUN_2bf730b3(void)
 * body: 2bf730b3-2bf730b8
 */

undefined ** FUN_2bf730b3(void)

{
  return &PTR_DAT_2bf79e34;
}



/* ==== FUN_2bf730b9 @ 2bf730b9 ==== 
 * signature: undefined4 * __fastcall FUN_2bf730b9(undefined4 * param_1)
 * body: 2bf730b9-2bf730c8
 */

undefined4 * __fastcall FUN_2bf730b9(undefined4 *param_1)

{
  undefined **ppuVar1;
  
  ppuVar1 = FUN_2bf730b3();
  *param_1 = *ppuVar1;
  return param_1;
}



/* ==== CString::AllocBuffer @ 2bf730c9 ==== 
 * signature: void __thiscall AllocBuffer(CString * this, int param_1)
 * body: 2bf730c9-2bf73104
 * note: Library Function - Single Match  protected: void __thiscall CString::AllocBuffer(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CString::AllocBuffer(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::AllocBuffer(CString *this,int param_1)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    ppuVar1 = FUN_2bf730b3();
    puVar2 = (undefined4 *)*ppuVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_2bf73004(param_1 + 0xd);
    *puVar2 = 1;
    *(undefined1 *)(param_1 + 0xc + (int)puVar2) = 0;
    puVar2[1] = param_1;
    puVar2[2] = param_1;
    puVar2 = puVar2 + 3;
  }
  *(undefined4 **)this = puVar2;
  return;
}



/* ==== CString::Release @ 2bf73105 ==== 
 * signature: void __thiscall Release(CString * this)
 * body: 2bf73105-2bf7313d
 * note: Library Function - Single Match  protected: void __thiscall CString::Release(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CString::Release(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::Release(CString *this)

{
  LONG LVar1;
  undefined **ppuVar2;
  
  if (*(int *)this - (int)PTR_DAT_2bf79e30 != 0xc) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)this + -0xc));
    if (LVar1 < 1) {
      FUN_2bf73036((LPVOID)(*(int *)this + -0xc));
    }
    ppuVar2 = FUN_2bf730b3();
    *(undefined **)this = *ppuVar2;
  }
  return;
}



/* ==== FUN_2bf7313e @ 2bf7313e ==== 
 * signature: undefined __stdcall FUN_2bf7313e(LONG * param_1)
 * body: 2bf7313e-2bf73162
 */

void FUN_2bf7313e(LONG *param_1)

{
  LONG LVar1;
  
  if ((LONG *)PTR_DAT_2bf79e30 != param_1) {
    LVar1 = InterlockedDecrement(param_1);
    if (LVar1 < 1) {
      FUN_2bf73036(param_1);
    }
  }
  return;
}



/* ==== CString::CopyBeforeWrite @ 2bf73163 ==== 
 * signature: void __thiscall CopyBeforeWrite(CString * this)
 * body: 2bf73163-2bf73195
 * note: Library Function - Single Match  protected: void __thiscall CString::CopyBeforeWrite(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CString::CopyBeforeWrite(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::CopyBeforeWrite(CString *this)

{
  void *_Src;
  
  _Src = *(void **)this;
  if (1 < *(int *)((int)_Src + -0xc)) {
    Release(this);
    AllocBuffer(this,*(int *)((int)_Src + -8));
    FID_conflict__memcpy(*(void **)this,_Src,*(int *)((int)_Src + -8) + 1);
  }
  return;
}



/* ==== CString::~CString @ 2bf73196 ==== 
 * signature: void __thiscall ~CString(CString * this)
 * body: 2bf73196-2bf731c5
 * note: Library Function - Single Match  public: __thiscall CString::~CString(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CString::~CString(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::~CString(CString *this)

{
  LONG LVar1;
  
  if (*(int *)this - (int)PTR_DAT_2bf79e30 != 0xc) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)this + -0xc));
    if (LVar1 < 1) {
      FUN_2bf73036((LPVOID)(*(int *)this + -0xc));
    }
  }
  return;
}



/* ==== FUN_2bf731c6 @ 2bf731c6 ==== 
 * signature: undefined4 __thiscall FUN_2bf731c6(void * this, int param_1)
 * body: 2bf731c6-2bf7321a
 */

undefined4 __thiscall FUN_2bf731c6(void *this,int param_1)

{
  void *_Src;
  int iVar1;
  
  _Src = *(void **)this;
  if ((1 < *(LONG *)((int)_Src + -0xc)) || (*(int *)((int)_Src + -4) < param_1)) {
    iVar1 = *(int *)((int)_Src + -8);
    if (param_1 < iVar1) {
      param_1 = iVar1;
    }
    CString::AllocBuffer(this,param_1);
    FID_conflict__memcpy(*(void **)this,_Src,iVar1 + 1);
    *(int *)(*(int *)this + -8) = iVar1;
    FUN_2bf7313e((LONG *)((int)_Src + -0xc));
  }
  return *(undefined4 *)this;
}



/* ==== CString::ReleaseBuffer @ 2bf7321b ==== 
 * signature: void __thiscall ReleaseBuffer(CString * this, int param_1)
 * body: 2bf7321b-2bf73242
 * note: Library Function - Single Match  public: void __thiscall CString::ReleaseBuffer(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CString::ReleaseBuffer(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::ReleaseBuffer(CString *this,int param_1)

{
  CopyBeforeWrite(this);
  if (param_1 == -1) {
    param_1 = lstrlenA(*(LPCSTR *)this);
  }
  *(int *)(*(int *)this + -8) = param_1;
  *(undefined1 *)(*(int *)this + param_1) = 0;
  return;
}



/* ==== thunk_FUN_2bf73248 @ 2bf73243 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf73248(void)
 * body: 2bf73243-2bf73247
 * thunk to: FUN_2bf73248
 */

void thunk_FUN_2bf73248(void)

{
  FUN_2bf732bc(&DAT_2bf7d4a8,0x2bf79ef8);
  return;
}



/* ==== FUN_2bf73248 @ 2bf73248 ==== 
 * signature: undefined __stdcall FUN_2bf73248(void)
 * body: 2bf73248-2bf73257
 */

void FUN_2bf73248(void)

{
  FUN_2bf732bc(&DAT_2bf7d4a8,0x2bf79ef8);
  return;
}



/* ==== FUN_2bf73258 @ 2bf73258 ==== 
 * signature: undefined * * __stdcall FUN_2bf73258(void)
 * body: 2bf73258-2bf7325d
 */

undefined ** FUN_2bf73258(void)

{
  return &PTR_s_CObject_2bf79ef8;
}



/* ==== CRuntimeClass::CreateObject @ 2bf7325e ==== 
 * signature: CObject * __thiscall CreateObject(CRuntimeClass * this)
 * body: 2bf7325e-2bf732a3
 * note: Library Function - Single Match  public: class CObject * __thiscall CRuntimeClass::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CObject * __thiscall CRuntimeClass::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CObject * __thiscall CRuntimeClass::CreateObject(CRuntimeClass *this)

{
  code *pcVar1;
  CObject *pCVar2;
  undefined4 uVar3;
  int extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  pcVar1 = *(code **)(extraout_ECX + 0xc);
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe8;
  if (pcVar1 == (code *)0x0) {
    pCVar2 = (CObject *)0x0;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    uVar3 = (*pcVar1)();
    *(undefined4 *)(unaff_EBP + -0x14) = uVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    pCVar2 = *(CObject **)(unaff_EBP + -0x14);
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar2;
}



/* ==== FUN_2bf732a4 @ 2bf732a4 ==== 
 * signature: undefined4 __stdcall FUN_2bf732a4(void)
 * body: 2bf732a4-2bf732b1
 */

undefined4 FUN_2bf732a4(void)

{
  int unaff_EBP;
  
  FUN_2bf73349(*(int **)(unaff_EBP + -0x18));
  return 0x2bf73298;
}



/* ==== FUN_2bf732b2 @ 2bf732b2 ==== 
 * signature: undefined __cdecl FUN_2bf732b2(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf732b2-2bf732bb
 */

void __cdecl
FUN_2bf732b2(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf732bc @ 2bf732bc ==== 
 * signature: undefined4 __thiscall FUN_2bf732bc(void * this, int param_1)
 * body: 2bf732bc-2bf732e7
 */

void * __thiscall FUN_2bf732bc(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = FUN_2bf74b55();
  FUN_2bf75b75(0xb);
  FUN_2bf7517b((void *)(iVar1 + 0x1c),param_1);
  FUN_2bf75c8e(0xb);
  return this;
}



/* ==== FUN_2bf732e8 @ 2bf732e8 ==== 
 * signature: undefined4 __stdcall FUN_2bf732e8(void)
 * body: 2bf732e8-2bf732f0
 */

undefined4 FUN_2bf732e8(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleThreadState();
  return *(undefined4 *)(pAVar1 + 4);
}



/* ==== CException::CException @ 2bf732f1 ==== 
 * signature: undefined __thiscall CException(CException * this, int param_1)
 * body: 2bf732f1-2bf73336
 * note: Library Function - Single Match  public: __thiscall CException::CException(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CException::CException(int)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CException::CException(CException *this,int param_1)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bf76eec;
  *extraout_ECX = &PTR_FUN_2bf7703c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  extraout_ECX[1] = *(undefined4 *)(unaff_EBP + 8);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_2bf73337 @ 2bf73337 ==== 
 * signature: undefined __cdecl FUN_2bf73337(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf73337-2bf73340
 */

void __cdecl
FUN_2bf73337(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf73341 @ 2bf73341 ==== 
 * signature: undefined __stdcall FUN_2bf73341(void)
 * body: 2bf73341-2bf73348
 */

void FUN_2bf73341(void)

{
  int unaff_EBP;
  
  FUN_2bf67b88(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf73349 @ 2bf73349 ==== 
 * signature: undefined __fastcall FUN_2bf73349(int * param_1)
 * body: 2bf73349-2bf7334c
 */

void __fastcall FUN_2bf73349(int *param_1)

{
  if ((0 < param_1[1]) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 4))(1);
  }
  return;
}



/* ==== FUN_2bf7334d @ 2bf7334d ==== 
 * signature: undefined __fastcall FUN_2bf7334d(int * param_1)
 * body: 2bf7334d-2bf7335a
 */

void __fastcall FUN_2bf7334d(int *param_1)

{
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if ((!in_ZF && in_OF == in_SF) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 4))(1);
  }
  return;
}



/* ==== FUN_2bf7335b @ 2bf7335b ==== 
 * signature: undefined4 __stdcall FUN_2bf7335b(undefined1 * param_1, int param_2, undefined4 * param_3)
 * body: 2bf7335b-2bf7337d
 */

undefined4 FUN_2bf7335b(undefined1 *param_1,int param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if ((param_2 != 0) && (param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
  }
  return 0;
}



/* ==== CException::ReportError @ 2bf7337e ==== 
 * signature: int __thiscall ReportError(CException * this, uint param_1, uint param_2)
 * body: 2bf7337e-2bf733d1
 * note: Library Function - Single Match  public: virtual int __thiscall CException::ReportError(unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CException::ReportError(unsigned int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CException::ReportError(CException *this,uint param_1,uint param_2)

{
  int iVar1;
  char local_88 [128];
  uint local_8;
  
  iVar1 = (**(code **)(*(int *)this + 0x14))(local_88,0x80,&local_8);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      param_2 = 0xf020;
    }
    iVar1 = AfxMessageBox(param_2,param_1,local_8);
  }
  else {
    iVar1 = AfxMessageBox(local_88,param_1,local_8);
  }
  return iVar1;
}



/* ==== CHandleMap::CHandleMap @ 2bf733d2 ==== 
 * signature: undefined __thiscall CHandleMap(CHandleMap * this, CRuntimeClass * param_1, uint param_2, int param_3)
 * body: 2bf733d2-2bf7343a
 * note: Library Function - Single Match  public: __thiscall CHandleMap::CHandleMap(struct CRuntimeClass *,unsigned int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CHandleMap::CHandleMap(struct CRuntimeClass *,unsigned int,int)
   
   Library: Visual Studio 1998 Release */

CMapPtrToPtr * __thiscall
CHandleMap::CHandleMap(CHandleMap *this,CRuntimeClass *param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  CMapPtrToPtr *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(CMapPtrToPtr **)(unaff_EBP + -0x10) = this_00;
  CMapPtrToPtr::CMapPtrToPtr(this_00,10);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  CMapPtrToPtr::CMapPtrToPtr(this_00 + 0x1c,4);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_2bf6fdd1(this_00 + 0x1c,7,0);
  uVar1 = *(undefined4 *)(unaff_EBP + 0xc);
  uVar2 = *(undefined4 *)(unaff_EBP + 0x10);
  *(undefined4 *)(this_00 + 0x38) = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(this_00 + 0x3c) = uVar1;
  *(undefined4 *)(this_00 + 0x40) = uVar2;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this_00;
}



/* ==== FUN_2bf7343b @ 2bf7343b ==== 
 * signature: undefined __stdcall FUN_2bf7343b(void)
 * body: 2bf7343b-2bf73445
 */

void FUN_2bf7343b(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bf73446 @ 2bf73446 ==== 
 * signature: undefined __cdecl FUN_2bf73446(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf73446-2bf7344f
 */

void __cdecl
FUN_2bf73446(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf73450 @ 2bf73450 ==== 
 * signature: undefined __stdcall FUN_2bf73450(void)
 * body: 2bf73450-2bf73457
 */

void FUN_2bf73450(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bf73458 @ 2bf73458 ==== 
 * signature: CObject * __thiscall FUN_2bf73458(void * this, void * param_1)
 * body: 2bf73458-2bf734ee
 */

CObject * __thiscall FUN_2bf73458(void *this,void *param_1)

{
  int iVar1;
  _func_int_uint *p_Var2;
  CObject *pCVar3;
  CAssoc *pCVar4;
  CObject *local_8;
  
  if (param_1 == (void *)0x0) {
    local_8 = (CObject *)0x0;
  }
  else {
    iVar1 = CMapPtrToPtr::Lookup(this,param_1,&local_8);
    if (iVar1 == 0) {
      iVar1 = CMapPtrToPtr::Lookup((CMapPtrToPtr *)((int)this + 0x1c),param_1,&local_8);
      if (iVar1 == 0) {
        p_Var2 = AfxSetNewHandler(FUN_2bf74008);
        pCVar3 = CRuntimeClass::CreateObject(*(CRuntimeClass **)((int)this + 0x38));
        pCVar4 = FUN_2bf6ff65((void *)((int)this + 0x1c),param_1);
        *(CObject **)pCVar4 = pCVar3;
        AfxSetNewHandler(p_Var2);
        iVar1 = *(int *)((int)this + 0x3c);
        *(void **)(pCVar3 + iVar1) = param_1;
        local_8 = pCVar3;
        if (*(int *)((int)this + 0x40) == 2) {
          *(void **)(pCVar3 + iVar1 + 4) = param_1;
        }
      }
      else {
        iVar1 = *(int *)((int)this + 0x3c);
        *(void **)(local_8 + iVar1) = param_1;
        if (*(int *)((int)this + 0x40) == 2) {
          *(void **)(local_8 + iVar1 + 4) = param_1;
        }
      }
    }
  }
  return local_8;
}



/* ==== FUN_2bf734ef @ 2bf734ef ==== 
 * signature: undefined __thiscall FUN_2bf734ef(void * this, LPSTR param_1)
 * body: 2bf734ef-2bf73595
 */

void __thiscall FUN_2bf734ef(void *this,LPSTR param_1)

{
  LPVOID pvVar1;
  int iVar2;
  BOOL BVar3;
  SIZE_T dwBytes;
  HGLOBAL hMem;
  PDEVMODEA pDevModeOutput;
  LONG LVar4;
  undefined4 *puVar5;
  HANDLE local_8;
  
  if (*(HGLOBAL *)((int)this + 0x90) != (HGLOBAL)0x0) {
    pvVar1 = GlobalLock(*(HGLOBAL *)((int)this + 0x90));
    iVar2 = lstrcmpA((LPCSTR)((uint)*(ushort *)((int)pvVar1 + 2) + (int)pvVar1),param_1);
    if (iVar2 == 0) {
      BVar3 = OpenPrinterA(param_1,&local_8,(LPPRINTER_DEFAULTSA)0x0);
      if (BVar3 != 0) {
        puVar5 = (undefined4 *)((int)this + 0x8c);
        if ((HGLOBAL)*puVar5 != (HGLOBAL)0x0) {
          GlobalFree((HGLOBAL)*puVar5);
        }
        dwBytes = DocumentPropertiesA((HWND)0x0,local_8,param_1,(PDEVMODEA)0x0,(PDEVMODEA)0x0,0);
        hMem = GlobalAlloc(0x42,dwBytes);
        *puVar5 = hMem;
        pDevModeOutput = GlobalLock(hMem);
        LVar4 = DocumentPropertiesA((HWND)0x0,local_8,param_1,pDevModeOutput,(PDEVMODEA)0x0,2);
        if (LVar4 != 1) {
          GlobalFree((HGLOBAL)*puVar5);
          *puVar5 = 0;
        }
        ClosePrinter(local_8);
      }
    }
  }
  return;
}



/* ==== FUN_2bf73596 @ 2bf73596 ==== 
 * signature: undefined __fastcall FUN_2bf73596(int param_1)
 * body: 2bf73596-2bf73652
 */

void __fastcall FUN_2bf73596(int param_1)

{
  DWORD DVar1;
  HBRUSH pHVar2;
  HPEN pHVar3;
  
  DVar1 = GetSysColor(0xf);
  *(DWORD *)(param_1 + 0x44) = DVar1;
  DVar1 = GetSysColor(0x10);
  *(DWORD *)(param_1 + 0x48) = DVar1;
  DVar1 = GetSysColor(0x14);
  *(DWORD *)(param_1 + 0x4c) = DVar1;
  DVar1 = GetSysColor(0x12);
  *(DWORD *)(param_1 + 0x50) = DVar1;
  DVar1 = GetSysColor(6);
  *(DWORD *)(param_1 + 0x54) = DVar1;
  AfxDeleteObject((void **)(param_1 + 0x2c));
  AfxDeleteObject((void **)(param_1 + 0x30));
  AfxDeleteObject((void **)(param_1 + 0x28));
  AfxDeleteObject((void **)(param_1 + 0x34));
  pHVar2 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x44));
  *(void **)(param_1 + 0x2c) = pHVar2;
  pHVar2 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x48));
  *(void **)(param_1 + 0x30) = pHVar2;
  pHVar2 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x4c));
  *(HBRUSH *)(param_1 + 0x28) = pHVar2;
  pHVar2 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x54));
  *(HBRUSH *)(param_1 + 0x34) = pHVar2;
  AfxDeleteObject((void **)(param_1 + 0x3c));
  AfxDeleteObject((void **)(param_1 + 0x38));
  AfxDeleteObject((void **)(param_1 + 0x40));
  pHVar3 = CreatePen(0,0,*(COLORREF *)(param_1 + 0x48));
  *(void **)(param_1 + 0x3c) = pHVar3;
  pHVar3 = CreatePen(0,0,*(COLORREF *)(param_1 + 0x4c));
  *(HPEN *)(param_1 + 0x38) = pHVar3;
  pHVar3 = CreatePen(0,0,*(COLORREF *)(param_1 + 0x50));
  *(HPEN *)(param_1 + 0x40) = pHVar3;
  return;
}



/* ==== FUN_2bf73653 @ 2bf73653 ==== 
 * signature: undefined __fastcall FUN_2bf73653(int param_1)
 * body: 2bf73653-2bf736af
 */

void __fastcall FUN_2bf73653(int param_1)

{
  int iVar1;
  HDC hdc;
  
  iVar1 = GetSystemMetrics(0xb);
  *(int *)(param_1 + 8) = iVar1;
  iVar1 = GetSystemMetrics(0xc);
  *(int *)(param_1 + 0xc) = iVar1;
  if (*(int *)(param_1 + 0x88) == 0) {
    FUN_2bf75959();
  }
  else {
    FUN_2bf75929();
  }
  hdc = GetDC((HWND)0x0);
  iVar1 = GetDeviceCaps(hdc,0x58);
  *(int *)(param_1 + 0x18) = iVar1;
  iVar1 = GetDeviceCaps(hdc,0x5a);
  *(int *)(param_1 + 0x1c) = iVar1;
  ReleaseDC((HWND)0x0,hdc);
  return;
}



/* ==== afxMapHIMAGELIST @ 2bf736b0 ==== 
 * signature: CHandleMap * __cdecl afxMapHIMAGELIST(int param_1)
 * body: 2bf736b0-2bf7372a
 * note: Library Function - Single Match  class CHandleMap * __cdecl afxMapHIMAGELIST(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class CHandleMap * __cdecl afxMapHIMAGELIST(int)
   
   Library: Visual Studio 1998 Release */

CHandleMap * __cdecl afxMapHIMAGELIST(int param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *pCVar3;
  undefined4 uVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x18) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_2bf74008);
    pCVar3 = (CHandleMap *)FUN_2bf73004(0x44);
    *(CHandleMap **)(unaff_EBP + -0x10) = pCVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (pCVar3 == (CHandleMap *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = CHandleMap::CHandleMap(pCVar3,(CRuntimeClass *)&PTR_s_CMenu_2bf7a3b0,4,1);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(pAVar1 + 0x18) = uVar4;
    AfxSetNewHandler(p_Var2);
  }
  pCVar3 = *(CHandleMap **)(pAVar1 + 0x18);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar3;
}



/* ==== FUN_2bf7372b @ 2bf7372b ==== 
 * signature: undefined __cdecl FUN_2bf7372b(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf7372b-2bf73734
 */

void __cdecl
FUN_2bf7372b(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf73735 @ 2bf73735 ==== 
 * signature: undefined __stdcall FUN_2bf73735(void)
 * body: 2bf73735-2bf73740
 */

void FUN_2bf73735(void)

{
  int unaff_EBP;
  
  FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== FromHandle @ 2bf73741 ==== 
 * signature: undefined __stdcall FromHandle(void * param_1)
 * body: 2bf73741-2bf73758
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CDC * __stdcall CDC::FromHandle(struct HDC__ *)  public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)  public: static class CImageList * __stdcall CImageList::FromHandle(struct _IMAGELIST *)  public: static class CMenu * __stdcall CMenu::FromHandle(struct HMENU__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CDC * __stdcall CDC::FromHandle(struct HDC__ *)
    public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)
    public: static class CImageList * __stdcall CImageList::FromHandle(struct _IMAGELIST *)
    public: static class CMenu * __stdcall CMenu::FromHandle(struct HMENU__ *)
   
   Library: Visual Studio 1998 Release */

void FromHandle(void *param_1)

{
  CHandleMap *this;
  
  this = afxMapHIMAGELIST(1);
  FUN_2bf73458(this,param_1);
  return;
}



/* ==== FUN_2bf73759 @ 2bf73759 ==== 
 * signature: void * __stdcall FUN_2bf73759(void * param_1)
 * body: 2bf73759-2bf73789
 */

void * FUN_2bf73759(void *param_1)

{
  CHandleMap *this;
  void *local_8;
  
  this = afxMapHIMAGELIST(0);
  local_8 = (void *)0x0;
  if (this != (CHandleMap *)0x0) {
    CMapPtrToPtr::Lookup((CMapPtrToPtr *)this,param_1,&local_8);
  }
  return local_8;
}



/* ==== CImageList::Detach @ 2bf7378a ==== 
 * signature: _IMAGELIST * __thiscall Detach(CImageList * this)
 * body: 2bf7378a-2bf737b6
 * note: Library Function - Single Match  public: struct _IMAGELIST * __thiscall CImageList::Detach(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: struct _IMAGELIST * __thiscall CImageList::Detach(void)
   
   Library: Visual Studio 1998 Release */

_IMAGELIST * __thiscall CImageList::Detach(CImageList *this)

{
  CImageList *pCVar1;
  _IMAGELIST *p_Var2;
  CHandleMap *this_00;
  
  pCVar1 = this + 4;
  p_Var2 = *(_IMAGELIST **)pCVar1;
  if (p_Var2 != (_IMAGELIST *)0x0) {
    this_00 = afxMapHIMAGELIST(0);
    if (this_00 != (CHandleMap *)0x0) {
      CMapPtrToPtr::RemoveKey((CMapPtrToPtr *)this_00,*(void **)pCVar1);
    }
  }
  *(int *)pCVar1 = 0;
  return p_Var2;
}



/* ==== CImageList::DeleteImageList @ 2bf737b7 ==== 
 * signature: int __thiscall DeleteImageList(CImageList * this)
 * body: 2bf737b7-2bf737ce
 * note: Library Function - Single Match  public: int __thiscall CImageList::DeleteImageList(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CImageList::DeleteImageList(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall CImageList::DeleteImageList(CImageList *this)

{
  int iVar1;
  _IMAGELIST *hMenu;
  
  iVar1 = 0;
  if (*(int *)(this + 4) != 0) {
    hMenu = Detach(this);
    iVar1 = DestroyMenu((HMENU)hMenu);
  }
  return iVar1;
}



/* ==== FUN_2bf737cf @ 2bf737cf ==== 
 * signature: undefined __stdcall FUN_2bf737cf(void)
 * body: 2bf737cf-2bf737d1
 */

void FUN_2bf737cf(void)

{
  return;
}



/* ==== FUN_2bf737d2 @ 2bf737d2 ==== 
 * signature: undefined __stdcall FUN_2bf737d2(void)
 * body: 2bf737d2-2bf737d4
 */

void FUN_2bf737d2(void)

{
  return;
}



/* ==== FUN_2bf737d5 @ 2bf737d5 ==== 
 * signature: undefined __fastcall FUN_2bf737d5(int param_1)
 * body: 2bf737d5-2bf737e7
 */

void __fastcall FUN_2bf737d5(int param_1)

{
  SendMessageA(*(HWND *)(*(int *)(param_1 + 0x1c) + 0x1c),0x10,0,0);
  return;
}



/* ==== CDC::CDC @ 2bf737e8 ==== 
 * signature: undefined __thiscall CDC(CDC * this)
 * body: 2bf737e8-2bf7382c
 * note: Library Function - Single Match  public: __thiscall CDC::CDC(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CDC::CDC(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CDC::CDC(CDC *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bf76eec;
  *extraout_ECX = &PTR_FUN_2bf76f44;
  extraout_ECX[1] = 0;
  extraout_ECX[2] = 0;
  extraout_ECX[3] = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_2bf7382d @ 2bf7382d ==== 
 * signature: undefined __cdecl FUN_2bf7382d(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf7382d-2bf73836
 */

void __cdecl
FUN_2bf7382d(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf73837 @ 2bf73837 ==== 
 * signature: undefined __stdcall FUN_2bf73837(void)
 * body: 2bf73837-2bf7383e
 */

void FUN_2bf73837(void)

{
  int unaff_EBP;
  
  FUN_2bf67b88(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== CDC::`scalar_deleting_destructor' @ 2bf7383f ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CDC * this, uint param_1)
 * body: 2bf7383f-2bf7385c
 * note: Library Function - Single Match  public: virtual void * __thiscall CDC::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CDC::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall CDC::_scalar_deleting_destructor_(CDC *this,uint param_1)

{
  ~CDC(this);
  if ((param_1 & 1) != 0) {
    FUN_2bf73036(this);
  }
  return this;
}



/* ==== FID_conflict:afxMapHGDIOBJ @ 2bf7385d ==== 
 * signature: undefined4 __stdcall FID_conflict:afxMapHGDIOBJ(void)
 * body: 2bf7385d-2bf738d7
 * note: Library Function - Multiple Matches With Different Base Names  class CHandleMap * __cdecl afxMapHDC(int)  class CHandleMap * __cdecl afxMapHGDIOBJ(int)  class CHandleMap * __cdecl afxMapHIMAGELIST(int)  class CHandleMap * __cdecl afxMapHMENU(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    class CHandleMap * __cdecl afxMapHDC(int)
    class CHandleMap * __cdecl afxMapHGDIOBJ(int)
    class CHandleMap * __cdecl afxMapHIMAGELIST(int)
    class CHandleMap * __cdecl afxMapHMENU(int)
   
   Library: Visual Studio 1998 Release */

undefined4 FID_conflict_afxMapHGDIOBJ(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *this;
  undefined4 uVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x1c) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_2bf74008);
    this = (CHandleMap *)FUN_2bf73004(0x44);
    *(CHandleMap **)(unaff_EBP + -0x10) = this;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (this == (CHandleMap *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CHandleMap::CHandleMap(this,(CRuntimeClass *)&PTR_DAT_2bf79ff8,4,2);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(pAVar1 + 0x1c) = uVar3;
    AfxSetNewHandler(p_Var2);
  }
  uVar3 = *(undefined4 *)(pAVar1 + 0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_2bf738d8 @ 2bf738d8 ==== 
 * signature: undefined __cdecl FUN_2bf738d8(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf738d8-2bf738e1
 */

void __cdecl
FUN_2bf738d8(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf738e2 @ 2bf738e2 ==== 
 * signature: undefined __stdcall FUN_2bf738e2(void)
 * body: 2bf738e2-2bf738ed
 */

void FUN_2bf738e2(void)

{
  int unaff_EBP;
  
  FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== FromHandle @ 2bf738ee ==== 
 * signature: undefined __stdcall FromHandle(void * param_1)
 * body: 2bf738ee-2bf73905
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CDC * __stdcall CDC::FromHandle(struct HDC__ *)  public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)  public: static class CImageList * __stdcall CImageList::FromHandle(struct _IMAGELIST *)  public: static class CMenu * __stdcall CMenu::FromHandle(struct HMENU__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CDC * __stdcall CDC::FromHandle(struct HDC__ *)
    public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)
    public: static class CImageList * __stdcall CImageList::FromHandle(struct _IMAGELIST *)
    public: static class CMenu * __stdcall CMenu::FromHandle(struct HMENU__ *)
   
   Library: Visual Studio 1998 Release */

void FromHandle(void *param_1)

{
  void *this;
  
  this = (void *)FID_conflict_afxMapHGDIOBJ();
  FUN_2bf73458(this,param_1);
  return;
}



/* ==== FUN_2bf73906 @ 2bf73906 ==== 
 * signature: int __fastcall FUN_2bf73906(int * param_1)
 * body: 2bf73906-2bf7393d
 */

int __fastcall FUN_2bf73906(int *param_1)

{
  int *piVar1;
  int iVar2;
  CMapPtrToPtr *this;
  
  piVar1 = param_1 + 1;
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
    if (this != (CMapPtrToPtr *)0x0) {
      CMapPtrToPtr::RemoveKey(this,(void *)*piVar1);
    }
  }
  (**(code **)(*param_1 + 0x1c))();
  *piVar1 = 0;
  return iVar2;
}



/* ==== CDC::~CDC @ 2bf7393e ==== 
 * signature: void __thiscall ~CDC(CDC * this)
 * body: 2bf7393e-2bf73987
 * note: Library Function - Single Match  public: virtual __thiscall CDC::~CDC(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CDC::~CDC(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDC::~CDC(CDC *this)

{
  HDC hdc;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *extraout_ECX = &PTR_FUN_2bf76f44;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((*(int **)(unaff_EBP + -0x10))[1] != 0) {
    hdc = (HDC)FUN_2bf73906(*(int **)(unaff_EBP + -0x10));
    DeleteDC(hdc);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf73992();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf73988 @ 2bf73988 ==== 
 * signature: undefined __cdecl FUN_2bf73988(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf73988-2bf73991
 */

void __cdecl
FUN_2bf73988(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf73992 @ 2bf73992 ==== 
 * signature: undefined __stdcall FUN_2bf73992(void)
 * body: 2bf73992-2bf73999
 */

void FUN_2bf73992(void)

{
  int unaff_EBP;
  
  FUN_2bf67b88(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf7399a @ 2bf7399a ==== 
 * signature: undefined __thiscall FUN_2bf7399a(void * this, undefined4 param_1)
 * body: 2bf7399a-2bf739a3
 */

void __thiscall FUN_2bf7399a(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 8) = param_1;
  return;
}



/* ==== FUN_2bf739a4 @ 2bf739a4 ==== 
 * signature: undefined __thiscall FUN_2bf739a4(void * this, undefined4 param_1)
 * body: 2bf739a4-2bf739ad
 */

void __thiscall FUN_2bf739a4(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}



/* ==== FUN_2bf739ae @ 2bf739ae ==== 
 * signature: undefined __fastcall FUN_2bf739ae(int param_1)
 * body: 2bf739ae-2bf739b5
 */

void __fastcall FUN_2bf739ae(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



/* ==== FUN_2bf739b6 @ 2bf739b6 ==== 
 * signature: undefined __fastcall FUN_2bf739b6(int param_1)
 * body: 2bf739b6-2bf739bd
 */

void __fastcall FUN_2bf739b6(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



/* ==== FUN_2bf739be @ 2bf739be ==== 
 * signature: int __fastcall FUN_2bf739be(int param_1)
 * body: 2bf739be-2bf739f9
 */

int __fastcall FUN_2bf739be(int param_1)

{
  int iVar1;
  undefined4 local_4;
  
  if (*(HDC *)(param_1 + 8) != (HDC)0x0) {
    local_4 = SaveDC(*(HDC *)(param_1 + 8));
  }
  if (*(HDC *)(param_1 + 8) != *(HDC *)(param_1 + 4)) {
    iVar1 = SaveDC(*(HDC *)(param_1 + 4));
    if (iVar1 != 0) {
      local_4 = -1;
    }
  }
  return local_4;
}



/* ==== FUN_2bf739fa @ 2bf739fa ==== 
 * signature: int __thiscall FUN_2bf739fa(void * this, int param_1)
 * body: 2bf739fa-2bf73a39
 */

int __thiscall FUN_2bf739fa(void *this,int param_1)

{
  int iVar1;
  BOOL BVar2;
  
  iVar1 = 1;
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    iVar1 = RestoreDC(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    if ((iVar1 != 0) && (BVar2 = RestoreDC(*(HDC *)((int)this + 8),param_1), BVar2 != 0)) {
      return 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== CDC::SelectStockObject @ 2bf73a3a ==== 
 * signature: CGdiObject * __thiscall SelectStockObject(CDC * this, int param_1)
 * body: 2bf73a3a-2bf73a83
 * note: Library Function - Single Match  public: virtual class CGdiObject * __thiscall CDC::SelectStockObject(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual class CGdiObject * __thiscall CDC::SelectStockObject(int)
   
   Library: Visual Studio 1998 Release */

CGdiObject * __thiscall CDC::SelectStockObject(CDC *this,int param_1)

{
  HGDIOBJ h;
  CGdiObject *pCVar1;
  HGDIOBJ local_8;
  
  h = GetStockObject(param_1);
  if (*(HDC *)(this + 8) != *(HDC *)(this + 4)) {
    local_8 = ::SelectObject(*(HDC *)(this + 4),h);
  }
  if (*(HDC *)(this + 8) != (HDC)0x0) {
    local_8 = ::SelectObject(*(HDC *)(this + 8),h);
  }
  pCVar1 = CGdiObject::FromHandle(local_8);
  return pCVar1;
}



/* ==== CDC::SelectObject @ 2bf73a84 ==== 
 * signature: CBrush * __thiscall SelectObject(CDC * this, CBrush * param_1)
 * body: 2bf73a84-2bf73add
 * note: Library Function - Single Match  public: class CBrush * __thiscall CDC::SelectObject(class CBrush *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CBrush * __thiscall CDC::SelectObject(class CBrush *)
   
   Library: Visual Studio 1998 Release */

CBrush * __thiscall CDC::SelectObject(CDC *this,CBrush *param_1)

{
  HGDIOBJ pvVar1;
  CGdiObject *pCVar2;
  HGDIOBJ local_8;
  
  if (*(HDC *)(this + 8) != *(HDC *)(this + 4)) {
    pvVar1 = (HGDIOBJ)0x0;
    if (param_1 != (CBrush *)0x0) {
      pvVar1 = *(HGDIOBJ *)(param_1 + 4);
    }
    local_8 = ::SelectObject(*(HDC *)(this + 4),pvVar1);
  }
  if (*(HDC *)(this + 8) != (HDC)0x0) {
    pvVar1 = (HGDIOBJ)0x0;
    if (param_1 != (CBrush *)0x0) {
      pvVar1 = *(HGDIOBJ *)(param_1 + 4);
    }
    local_8 = ::SelectObject(*(HDC *)(this + 8),pvVar1);
  }
  pCVar2 = CGdiObject::FromHandle(local_8);
  return (CBrush *)pCVar2;
}



/* ==== FUN_2bf73ade @ 2bf73ade ==== 
 * signature: COLORREF __thiscall FUN_2bf73ade(void * this, COLORREF param_1)
 * body: 2bf73ade-2bf73b19
 */

COLORREF __thiscall FUN_2bf73ade(void *this,COLORREF param_1)

{
  undefined4 local_8;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    local_8 = SetBkColor(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_8 = SetBkColor(*(HDC *)((int)this + 8),param_1);
  }
  return local_8;
}



/* ==== FUN_2bf73b1a @ 2bf73b1a ==== 
 * signature: COLORREF __thiscall FUN_2bf73b1a(void * this, COLORREF param_1)
 * body: 2bf73b1a-2bf73b55
 */

COLORREF __thiscall FUN_2bf73b1a(void *this,COLORREF param_1)

{
  undefined4 local_8;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    local_8 = SetTextColor(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_8 = SetTextColor(*(HDC *)((int)this + 8),param_1);
  }
  return local_8;
}



/* ==== FUN_2bf73b56 @ 2bf73b56 ==== 
 * signature: int __thiscall FUN_2bf73b56(void * this, int param_1)
 * body: 2bf73b56-2bf73b91
 */

int __thiscall FUN_2bf73b56(void *this,int param_1)

{
  undefined4 local_8;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    local_8 = SetMapMode(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_8 = SetMapMode(*(HDC *)((int)this + 8),param_1);
  }
  return local_8;
}



/* ==== FID_conflict:OffsetWindowOrg @ 2bf73b92 ==== 
 * signature: LONG * __thiscall FID_conflict:OffsetWindowOrg(void * this, LONG * param_1, int param_2, int param_3)
 * body: 2bf73b92-2bf73be2
 * note: Library Function - Multiple Matches With Different Base Names  public: class CPoint __thiscall CDC::MoveTo(int,int)  public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)  public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)  public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)   7 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall FID_conflict_OffsetWindowOrg(void *this,LONG *param_1,int param_2,int param_3)

{
  tagPOINT local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    SetViewportOrgEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SetViewportOrgEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.x;
  param_1[1] = local_c.y;
  return param_1;
}



/* ==== FID_conflict:OffsetWindowOrg @ 2bf73be3 ==== 
 * signature: LONG * __thiscall FID_conflict:OffsetWindowOrg(void * this, LONG * param_1, int param_2, int param_3)
 * body: 2bf73be3-2bf73c33
 * note: Library Function - Multiple Matches With Different Base Names  public: class CPoint __thiscall CDC::MoveTo(int,int)  public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)  public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)  public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)   7 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall FID_conflict_OffsetWindowOrg(void *this,LONG *param_1,int param_2,int param_3)

{
  tagPOINT local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    OffsetViewportOrgEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    OffsetViewportOrgEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.x;
  param_1[1] = local_c.y;
  return param_1;
}



/* ==== FID_conflict:OffsetWindowOrg @ 2bf73c34 ==== 
 * signature: LONG * __thiscall FID_conflict:OffsetWindowOrg(void * this, LONG * param_1, int param_2, int param_3)
 * body: 2bf73c34-2bf73c84
 * note: Library Function - Multiple Matches With Different Base Names  public: class CPoint __thiscall CDC::MoveTo(int,int)  public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)  public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)  public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)   7 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall FID_conflict_OffsetWindowOrg(void *this,LONG *param_1,int param_2,int param_3)

{
  tagSIZE local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    SetViewportExtEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SetViewportExtEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.cx;
  param_1[1] = local_c.cy;
  return param_1;
}



/* ==== FID_conflict:ScaleWindowExt @ 2bf73c85 ==== 
 * signature: LONG * __thiscall FID_conflict:ScaleWindowExt(void * this, LONG * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 2bf73c85-2bf73ce1
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual class CSize __thiscall CDC::ScaleViewportExt(int,int,int,int)  public: virtual class CSize __thiscall CDC::ScaleWindowExt(int,int,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual class CSize __thiscall CDC::ScaleViewportExt(int,int,int,int)
    public: virtual class CSize __thiscall CDC::ScaleWindowExt(int,int,int,int)
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall
FID_conflict_ScaleWindowExt
          (void *this,LONG *param_1,int param_2,int param_3,int param_4,int param_5)

{
  tagSIZE local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    ScaleViewportExtEx(*(HDC *)((int)this + 4),param_2,param_3,param_4,param_5,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    ScaleViewportExtEx(*(HDC *)((int)this + 8),param_2,param_3,param_4,param_5,&local_c);
  }
  *param_1 = local_c.cx;
  param_1[1] = local_c.cy;
  return param_1;
}



/* ==== FID_conflict:OffsetWindowOrg @ 2bf73ce2 ==== 
 * signature: LONG * __thiscall FID_conflict:OffsetWindowOrg(void * this, LONG * param_1, int param_2, int param_3)
 * body: 2bf73ce2-2bf73d32
 * note: Library Function - Multiple Matches With Different Base Names  public: class CPoint __thiscall CDC::MoveTo(int,int)  public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)  public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)  public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)   7 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall FID_conflict_OffsetWindowOrg(void *this,LONG *param_1,int param_2,int param_3)

{
  tagSIZE local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    SetWindowExtEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SetWindowExtEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.cx;
  param_1[1] = local_c.cy;
  return param_1;
}



/* ==== FID_conflict:ScaleWindowExt @ 2bf73d33 ==== 
 * signature: LONG * __thiscall FID_conflict:ScaleWindowExt(void * this, LONG * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 2bf73d33-2bf73d8f
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual class CSize __thiscall CDC::ScaleViewportExt(int,int,int,int)  public: virtual class CSize __thiscall CDC::ScaleWindowExt(int,int,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual class CSize __thiscall CDC::ScaleViewportExt(int,int,int,int)
    public: virtual class CSize __thiscall CDC::ScaleWindowExt(int,int,int,int)
   
   Library: Visual Studio 1998 Release */

LONG * __thiscall
FID_conflict_ScaleWindowExt
          (void *this,LONG *param_1,int param_2,int param_3,int param_4,int param_5)

{
  tagSIZE local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    ScaleWindowExtEx(*(HDC *)((int)this + 4),param_2,param_3,param_4,param_5,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    ScaleWindowExtEx(*(HDC *)((int)this + 8),param_2,param_3,param_4,param_5,&local_c);
  }
  *param_1 = local_c.cx;
  param_1[1] = local_c.cy;
  return param_1;
}



/* ==== FUN_2bf73d90 @ 2bf73d90 ==== 
 * signature: undefined __thiscall FUN_2bf73d90(void * this, LPRECT param_1)
 * body: 2bf73d90-2bf73d9f
 */

void __thiscall FUN_2bf73d90(void *this,LPRECT param_1)

{
  GetClipBox(*(HDC *)((int)this + 4),param_1);
  return;
}



/* ==== afxMapHIMAGELIST @ 2bf73da0 ==== 
 * signature: CHandleMap * __cdecl afxMapHIMAGELIST(int param_1)
 * body: 2bf73da0-2bf73e1a
 * note: Library Function - Single Match  class CHandleMap * __cdecl afxMapHIMAGELIST(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class CHandleMap * __cdecl afxMapHIMAGELIST(int)
   
   Library: Visual Studio 1998 Release */

CHandleMap * __cdecl afxMapHIMAGELIST(int param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *pCVar3;
  undefined4 uVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x20) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_2bf74008);
    pCVar3 = (CHandleMap *)FUN_2bf73004(0x44);
    *(CHandleMap **)(unaff_EBP + -0x10) = pCVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (pCVar3 == (CHandleMap *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = CHandleMap::CHandleMap(pCVar3,(CRuntimeClass *)&PTR_s_CGdiObject_2bf7a058,4,1);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(pAVar1 + 0x20) = uVar4;
    AfxSetNewHandler(p_Var2);
  }
  pCVar3 = *(CHandleMap **)(pAVar1 + 0x20);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar3;
}



/* ==== FUN_2bf73e1b @ 2bf73e1b ==== 
 * signature: undefined __cdecl FUN_2bf73e1b(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf73e1b-2bf73e24
 */

void __cdecl
FUN_2bf73e1b(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf73e25 @ 2bf73e25 ==== 
 * signature: undefined __stdcall FUN_2bf73e25(void)
 * body: 2bf73e25-2bf73e30
 */

void FUN_2bf73e25(void)

{
  int unaff_EBP;
  
  FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== CGdiObject::FromHandle @ 2bf73e31 ==== 
 * signature: CGdiObject * __stdcall FromHandle(void * param_1)
 * body: 2bf73e31-2bf73e48
 * note: Library Function - Single Match  public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)
   
   Library: Visual Studio 1998 Release */

CGdiObject * CGdiObject::FromHandle(void *param_1)

{
  CHandleMap *this;
  CObject *pCVar1;
  
  this = afxMapHIMAGELIST(1);
  pCVar1 = FUN_2bf73458(this,param_1);
  return (CGdiObject *)pCVar1;
}



/* ==== CImageList::Detach @ 2bf73e49 ==== 
 * signature: _IMAGELIST * __thiscall Detach(CImageList * this)
 * body: 2bf73e49-2bf73e75
 * note: Library Function - Single Match  public: struct _IMAGELIST * __thiscall CImageList::Detach(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: struct _IMAGELIST * __thiscall CImageList::Detach(void)
   
   Library: Visual Studio 1998 Release */

_IMAGELIST * __thiscall CImageList::Detach(CImageList *this)

{
  CImageList *pCVar1;
  _IMAGELIST *p_Var2;
  CHandleMap *this_00;
  
  pCVar1 = this + 4;
  p_Var2 = *(_IMAGELIST **)pCVar1;
  if (p_Var2 != (_IMAGELIST *)0x0) {
    this_00 = afxMapHIMAGELIST(0);
    if (this_00 != (CHandleMap *)0x0) {
      CMapPtrToPtr::RemoveKey((CMapPtrToPtr *)this_00,*(void **)pCVar1);
    }
  }
  *(int *)pCVar1 = 0;
  return p_Var2;
}



/* ==== CImageList::DeleteImageList @ 2bf73e76 ==== 
 * signature: int __thiscall DeleteImageList(CImageList * this)
 * body: 2bf73e76-2bf73e8d
 * note: Library Function - Single Match  public: int __thiscall CImageList::DeleteImageList(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CImageList::DeleteImageList(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall CImageList::DeleteImageList(CImageList *this)

{
  int iVar1;
  _IMAGELIST *ho;
  
  iVar1 = 0;
  if (*(int *)(this + 4) != 0) {
    ho = Detach(this);
    iVar1 = DeleteObject(ho);
  }
  return iVar1;
}



/* ==== _AfxIsComboBoxControl @ 2bf73e8e ==== 
 * signature: int __stdcall _AfxIsComboBoxControl(HWND__ * param_1, uint param_2)
 * body: 2bf73e8e-2bf73edf
 * note: Library Function - Single Match  int __stdcall _AfxIsComboBoxControl(struct HWND__ *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall _AfxIsComboBoxControl(struct HWND__ *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int _AfxIsComboBoxControl(HWND__ *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  CHAR local_10 [12];
  
  if (param_1 == (HWND__ *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar2 = GetWindowLongA(param_1,-0x10);
    uVar1 = 0;
    if ((uVar2 & 0xf) == param_2) {
      GetClassNameA(param_1,local_10,10);
      iVar3 = lstrcmpiA(local_10,"combobox");
      uVar1 = (uint)(iVar3 == 0);
    }
  }
  return uVar1;
}



/* ==== _AfxCompareClassName @ 2bf73ee0 ==== 
 * signature: int __stdcall _AfxCompareClassName(HWND__ * param_1, char * param_2)
 * body: 2bf73ee0-2bf73f0e
 * note: Library Function - Single Match  int __stdcall _AfxCompareClassName(struct HWND__ *,char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall _AfxCompareClassName(struct HWND__ *,char const *)
   
   Library: Visual Studio 1998 Release */

int _AfxCompareClassName(HWND__ *param_1,char *param_2)

{
  int iVar1;
  CHAR local_24 [32];
  
  GetClassNameA(param_1,local_24,0x20);
  iVar1 = lstrcmpiA(local_24,param_2);
  return (uint)(iVar1 == 0);
}



/* ==== _AfxChildWindowFromPoint @ 2bf73f0f ==== 
 * signature: HWND__ * __stdcall _AfxChildWindowFromPoint(HWND__ * param_1, tagPOINT param_2)
 * body: 2bf73f0f-2bf73f92
 * note: Library Function - Single Match  struct HWND__ * __stdcall _AfxChildWindowFromPoint(struct HWND__ *,struct tagPOINT)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    struct HWND__ * __stdcall _AfxChildWindowFromPoint(struct HWND__ *,struct tagPOINT)
   
   Library: Visual Studio 1998 Release */

HWND__ * _AfxChildWindowFromPoint(HWND__ *param_1,tagPOINT param_2)

{
  POINT pt;
  HWND hWnd;
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  tagRECT local_1c;
  LONG local_c;
  
  ClientToScreen(param_1,&param_2);
  hWnd = GetWindow(param_1,5);
  do {
    if (hWnd == (HWND)0x0) {
      return (HWND__ *)0x0;
    }
    iVar1 = GetDlgCtrlID(hWnd);
    if (((short)iVar1 != -1) && (uVar2 = GetWindowLongA(hWnd,-0x10), (uVar2 & 0x10000000) != 0)) {
      GetWindowRect(hWnd,&local_1c);
      local_c = param_2.x;
      pt.y = param_2.y;
      pt.x = param_2.x;
      BVar3 = PtInRect(&local_1c,pt);
      if (BVar3 != 0) {
        return hWnd;
      }
    }
    hWnd = GetWindow(hWnd,2);
  } while( true );
}



/* ==== AfxSetWindowText @ 2bf73f93 ==== 
 * signature: void __stdcall AfxSetWindowText(HWND__ * param_1, char * param_2)
 * body: 2bf73f93-2bf73feb
 * note: Library Function - Single Match  void __stdcall AfxSetWindowText(struct HWND__ *,char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall AfxSetWindowText(struct HWND__ *,char const *)
   
   Library: Visual Studio 1998 Release */

void AfxSetWindowText(HWND__ *param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  CHAR local_104 [256];
  
  uVar1 = lstrlenA(param_2);
  if (((uVar1 < 0x101) && (uVar2 = GetWindowTextA(param_1,local_104,0x100), uVar2 == uVar1)) &&
     (iVar3 = lstrcmpA(local_104,param_2), iVar3 == 0)) {
    return;
  }
  SetWindowTextA(param_1,param_2);
  return;
}



/* ==== AfxDeleteObject @ 2bf73fec ==== 
 * signature: void __stdcall AfxDeleteObject(void * * param_1)
 * body: 2bf73fec-2bf74007
 * note: Library Function - Single Match  void __stdcall AfxDeleteObject(void * *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall AfxDeleteObject(void * *)
   
   Library: Visual Studio 1998 Release */

void AfxDeleteObject(void **param_1)

{
  if (*param_1 != (HGDIOBJ)0x0) {
    DeleteObject(*param_1);
    *param_1 = (void *)0x0;
  }
  return;
}



/* ==== FUN_2bf74008 @ 2bf74008 ==== 
 * signature: undefined4 __cdecl FUN_2bf74008(int param_1)
 * body: 2bf74008-2bf74060
 */

undefined4 __cdecl FUN_2bf74008(int param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  uint uVar2;
  
  p_Var1 = AfxGetThreadState();
  if (p_Var1 != (_AFX_THREAD_STATE *)0x0) {
    p_Var1 = p_Var1 + 0xc;
    if (*(LPCVOID *)p_Var1 != (LPCVOID)0x0) {
      uVar2 = FUN_2bf69360(*(LPCVOID *)p_Var1);
      if (param_1 + 4U < uVar2) {
        FUN_2bf69380(*(LPVOID *)p_Var1,(uVar2 - param_1) - 4);
      }
      else {
        FUN_2bf68bb0(*(LPVOID *)p_Var1);
        *(undefined4 *)p_Var1 = 0;
      }
      return 1;
    }
  }
  FUN_2bf6fcf2();
  return 0;
}



/* ==== AfxMessageBox @ 2bf74061 ==== 
 * signature: int __stdcall AfxMessageBox(char * param_1, uint param_2, uint param_3)
 * body: 2bf74061-2bf7407f
 * note: Library Function - Single Match  int __stdcall AfxMessageBox(char const *,unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxMessageBox(char const *,unsigned int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int AfxMessageBox(char *param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = FUN_2bf74b55();
  iVar1 = (**(code **)(**(int **)(iVar1 + 4) + 0x90))(param_1,param_2,param_3);
  return iVar1;
}



/* ==== AfxMessageBox @ 2bf74080 ==== 
 * signature: int __stdcall AfxMessageBox(uint param_1, uint param_2, uint param_3)
 * body: 2bf74080-2bf740ec
 * note: Library Function - Single Match  int __stdcall AfxMessageBox(unsigned int,unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxMessageBox(unsigned int,unsigned int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int AfxMessageBox(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  FUN_2bf730b9((undefined4 *)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_2bf73043((void *)(unaff_EBP + -0x10),*(uint *)(unaff_EBP + 8));
  iVar3 = *(int *)(unaff_EBP + 0x10);
  if (iVar3 == -1) {
    iVar3 = *(int *)(unaff_EBP + 8);
  }
  iVar1 = FUN_2bf74b55();
  uVar2 = (**(code **)(**(int **)(iVar1 + 4) + 0x90))
                    (*(undefined4 *)(unaff_EBP + -0x10),*(undefined4 *)(unaff_EBP + 0xc),iVar3);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -0x14) = uVar2;
  FUN_2bf740f7();
  iVar3 = *(int *)(unaff_EBP + -0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return iVar3;
}



/* ==== FUN_2bf740ed @ 2bf740ed ==== 
 * signature: undefined __cdecl FUN_2bf740ed(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf740ed-2bf740f6
 */

void __cdecl
FUN_2bf740ed(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf740f7 @ 2bf740f7 ==== 
 * signature: undefined __stdcall FUN_2bf740f7(void)
 * body: 2bf740f7-2bf740fe
 */

void FUN_2bf740f7(void)

{
  int unaff_EBP;
  
  CString::~CString((CString *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf740ff @ 2bf740ff ==== 
 * signature: undefined __thiscall FUN_2bf740ff(void * this, undefined4 * param_1)
 * body: 2bf740ff-2bf74125
 */

void __thiscall FUN_2bf740ff(void *this,undefined4 *param_1)

{
  if (*(int **)((int)this + 0xa0) == (int *)0x0) {
    (**(code **)*param_1)(0);
  }
  else {
    (**(code **)(**(int **)((int)this + 0xa0) + 8))(param_1);
  }
  return;
}



/* ==== FUN_2bf74126 @ 2bf74126 ==== 
 * signature: undefined4 __thiscall FUN_2bf74126(void * this, int param_1)
 * body: 2bf74126-2bf7415c
 */

undefined4 __thiscall FUN_2bf74126(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x80))
                    (*(undefined4 *)
                      (*(int *)(*(int *)((int)this + 0xa0) + 8) + (param_1 + -0xe110) * 4));
  if (iVar1 == 0) {
    (**(code **)**(undefined4 **)((int)this + 0xa0))(param_1 + -0xe110);
  }
  return 1;
}



/* ==== FUN_2bf7415d @ 2bf7415d ==== 
 * signature: undefined __stdcall FUN_2bf7415d(void)
 * body: 2bf7415d-2bf74197
 */

void FUN_2bf7415d(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *extraout_ECX = &PTR_FUN_2bf7682c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bf70f3e((int)extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf741a2();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf74198 @ 2bf74198 ==== 
 * signature: undefined __cdecl FUN_2bf74198(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf74198-2bf741a1
 */

void __cdecl
FUN_2bf74198(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf741a2 @ 2bf741a2 ==== 
 * signature: undefined __stdcall FUN_2bf741a2(void)
 * body: 2bf741a2-2bf741a9
 */

void FUN_2bf741a2(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd(*(CWnd **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf741aa @ 2bf741aa ==== 
 * signature: undefined __stdcall FUN_2bf741aa(void)
 * body: 2bf741aa-2bf741ac
 */

void FUN_2bf741aa(void)

{
  return;
}



/* ==== FUN_2bf741ad @ 2bf741ad ==== 
 * signature: undefined __stdcall FUN_2bf741ad(void)
 * body: 2bf741ad-2bf741af
 */

void FUN_2bf741ad(void)

{
  return;
}



/* ==== FUN_2bf741b0 @ 2bf741b0 ==== 
 * signature: undefined4 __stdcall FUN_2bf741b0(void)
 * body: 2bf741b0-2bf741b4
 */

undefined4 FUN_2bf741b0(void)

{
  return 0;
}



/* ==== FUN_2bf741b5 @ 2bf741b5 ==== 
 * signature: undefined __stdcall FUN_2bf741b5(void)
 * body: 2bf741b5-2bf741b7
 */

void FUN_2bf741b5(void)

{
  return;
}



/* ==== FUN_2bf741b8 @ 2bf741b8 ==== 
 * signature: undefined __fastcall FUN_2bf741b8(int * param_1)
 * body: 2bf741b8-2bf741bf
 */

void __fastcall FUN_2bf741b8(int *param_1)

{
  FUN_2bf704fa(param_1);
  return;
}



/* ==== FUN_2bf741c0 @ 2bf741c0 ==== 
 * signature: undefined __fastcall FUN_2bf741c0(int * param_1)
 * body: 2bf741c0-2bf741c7
 */

void __fastcall FUN_2bf741c0(int *param_1)

{
  FUN_2bf704fa(param_1);
  return;
}



/* ==== FUN_2bf741c8 @ 2bf741c8 ==== 
 * signature: int __thiscall FUN_2bf741c8(void * this, uint param_1, uint param_2, long param_3, long * param_4)
 * body: 2bf741c8-2bf7426f
 */

int __thiscall FUN_2bf741c8(void *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  int iVar1;
  long lVar2;
  
  if (param_1 == 0x2b) {
    (**(code **)(*(int *)this + 0xbc))(param_3);
  }
  else if (param_1 == 0x2c) {
    (**(code **)(*(int *)this + 0xc0))(param_3);
  }
  else if (param_1 == 0x2d) {
    (**(code **)(*(int *)this + 200))(param_3);
  }
  else {
    if (param_1 == 0x2e) {
      lVar2 = (**(code **)(*(int *)this + 0xcc))(param_2 & 0xffff,param_2 >> 0x10);
    }
    else if (param_1 == 0x2f) {
      lVar2 = (**(code **)(*(int *)this + 0xd0))(param_2 & 0xffff,param_2 >> 0x10);
    }
    else {
      if (param_1 != 0x39) {
        iVar1 = FUN_2bf72074(this,param_1,param_2,param_3,param_4);
        return iVar1;
      }
      lVar2 = (**(code **)(*(int *)this + 0xc4))(param_3);
    }
    *param_4 = lVar2;
  }
  return 1;
}



/* ==== AfxOleCanExitApp @ 2bf74270 ==== 
 * signature: int __stdcall AfxOleCanExitApp(void)
 * body: 2bf74270-2bf7427d
 * note: Library Function - Single Match  int __stdcall AfxOleCanExitApp(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxOleCanExitApp(void)
   
   Library: Visual Studio 1998 Release */

int AfxOleCanExitApp(void)

{
  int iVar1;
  
  iVar1 = FUN_2bf74b55();
  return (uint)(*(int *)(iVar1 + 0x2c) == 0);
}



/* ==== thunk_FUN_2bf74283 @ 2bf7427e ==== 
 * signature: undefined __stdcall thunk_FUN_2bf74283(void)
 * body: 2bf7427e-2bf74282
 * thunk to: FUN_2bf74283
 */

void thunk_FUN_2bf74283(void)

{
  FUN_2bf732bc(&DAT_2bf7bb80,0x2bf79c00);
  return;
}



/* ==== FUN_2bf74283 @ 2bf74283 ==== 
 * signature: undefined __stdcall FUN_2bf74283(void)
 * body: 2bf74283-2bf74292
 */

void FUN_2bf74283(void)

{
  FUN_2bf732bc(&DAT_2bf7bb80,0x2bf79c00);
  return;
}



/* ==== thunk_FUN_2bf74298 @ 2bf74293 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf74298(void)
 * body: 2bf74293-2bf74297
 * thunk to: FUN_2bf74298
 */

void thunk_FUN_2bf74298(void)

{
  FUN_2bf732bc(&DAT_2bf7bb70,0x2bf79c18);
  return;
}



/* ==== FUN_2bf74298 @ 2bf74298 ==== 
 * signature: undefined __stdcall FUN_2bf74298(void)
 * body: 2bf74298-2bf742a7
 */

void FUN_2bf74298(void)

{
  FUN_2bf732bc(&DAT_2bf7bb70,0x2bf79c18);
  return;
}



/* ==== thunk_FUN_2bf742ad @ 2bf742a8 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf742ad(void)
 * body: 2bf742a8-2bf742ac
 * thunk to: FUN_2bf742ad
 */

void thunk_FUN_2bf742ad(void)

{
  FUN_2bf732bc(&DAT_2bf7bb74,0x2bf79c30);
  return;
}



/* ==== FUN_2bf742ad @ 2bf742ad ==== 
 * signature: undefined __stdcall FUN_2bf742ad(void)
 * body: 2bf742ad-2bf742bc
 */

void FUN_2bf742ad(void)

{
  FUN_2bf732bc(&DAT_2bf7bb74,0x2bf79c30);
  return;
}



/* ==== FUN_2bf742bd @ 2bf742bd ==== 
 * signature: undefined * * __stdcall FUN_2bf742bd(void)
 * body: 2bf742bd-2bf742c2
 */

undefined ** FUN_2bf742bd(void)

{
  return &PTR_s_CListBox_2bf79c30;
}



/* ==== thunk_FUN_2bf742c8 @ 2bf742c3 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf742c8(void)
 * body: 2bf742c3-2bf742c7
 * thunk to: FUN_2bf742c8
 */

void thunk_FUN_2bf742c8(void)

{
  FUN_2bf732bc(&DAT_2bf7bb78,0x2bf79c48);
  return;
}



/* ==== FUN_2bf742c8 @ 2bf742c8 ==== 
 * signature: undefined __stdcall FUN_2bf742c8(void)
 * body: 2bf742c8-2bf742d7
 */

void FUN_2bf742c8(void)

{
  FUN_2bf732bc(&DAT_2bf7bb78,0x2bf79c48);
  return;
}



/* ==== thunk_FUN_2bf742dd @ 2bf742d8 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf742dd(void)
 * body: 2bf742d8-2bf742dc
 * thunk to: FUN_2bf742dd
 */

void thunk_FUN_2bf742dd(void)

{
  FUN_2bf732bc(&DAT_2bf7bb84,0x2bf79c60);
  return;
}



/* ==== FUN_2bf742dd @ 2bf742dd ==== 
 * signature: undefined __stdcall FUN_2bf742dd(void)
 * body: 2bf742dd-2bf742ec
 */

void FUN_2bf742dd(void)

{
  FUN_2bf732bc(&DAT_2bf7bb84,0x2bf79c60);
  return;
}



/* ==== thunk_FUN_2bf742f2 @ 2bf742ed ==== 
 * signature: undefined __stdcall thunk_FUN_2bf742f2(void)
 * body: 2bf742ed-2bf742f1
 * thunk to: FUN_2bf742f2
 */

void thunk_FUN_2bf742f2(void)

{
  FUN_2bf732bc(&DAT_2bf7bb7c,0x2bf79c78);
  return;
}



/* ==== FUN_2bf742f2 @ 2bf742f2 ==== 
 * signature: undefined __stdcall FUN_2bf742f2(void)
 * body: 2bf742f2-2bf74301
 */

void FUN_2bf742f2(void)

{
  FUN_2bf732bc(&DAT_2bf7bb7c,0x2bf79c78);
  return;
}



/* ==== thunk_FUN_2bf74307 @ 2bf74302 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf74307(void)
 * body: 2bf74302-2bf74306
 * thunk to: FUN_2bf74307
 */

void thunk_FUN_2bf74307(void)

{
  FUN_2bf732bc(&DAT_2bf7bb88,0x2bf79d00);
  return;
}



/* ==== FUN_2bf74307 @ 2bf74307 ==== 
 * signature: undefined __stdcall FUN_2bf74307(void)
 * body: 2bf74307-2bf74316
 */

void FUN_2bf74307(void)

{
  FUN_2bf732bc(&DAT_2bf7bb88,0x2bf79d00);
  return;
}



/* ==== CWnd::CreateObject @ 2bf74317 ==== 
 * signature: CObject * __stdcall CreateObject(void)
 * body: 2bf74317-2bf74360
 * note: Library Function - Single Match  public: static class CObject * __stdcall CWnd::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CObject * __stdcall CWnd::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CObject * CWnd::CreateObject(void)

{
  CWnd *this;
  CObject *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  this = (CWnd *)FUN_2bf73004(0x3c);
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pCVar1 = (CObject *)0x0;
  if (this != (CWnd *)0x0) {
    pCVar1 = (CObject *)CWnd(this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}



/* ==== FUN_2bf74361 @ 2bf74361 ==== 
 * signature: undefined __cdecl FUN_2bf74361(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf74361-2bf7436a
 */

void __cdecl
FUN_2bf74361(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf7436b @ 2bf7436b ==== 
 * signature: undefined __stdcall FUN_2bf7436b(void)
 * body: 2bf7436b-2bf74373
 */

void FUN_2bf7436b(void)

{
  int unaff_EBP;
  
  FUN_2bf67aa2(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_2bf74379 @ 2bf74374 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf74379(void)
 * body: 2bf74374-2bf74378
 * thunk to: FUN_2bf74379
 */

void thunk_FUN_2bf74379(void)

{
  FUN_2bf732bc(&DAT_2bf7bc10,0x2bf79d20);
  return;
}



/* ==== FUN_2bf74379 @ 2bf74379 ==== 
 * signature: undefined __stdcall FUN_2bf74379(void)
 * body: 2bf74379-2bf74388
 */

void FUN_2bf74379(void)

{
  FUN_2bf732bc(&DAT_2bf7bc10,0x2bf79d20);
  return;
}



/* ==== FUN_2bf74389 @ 2bf74389 ==== 
 * signature: undefined * * __stdcall FUN_2bf74389(void)
 * body: 2bf74389-2bf7438e
 */

undefined ** FUN_2bf74389(void)

{
  return &PTR_DAT_2bf79d20;
}



/* ==== FUN_2bf7438f @ 2bf7438f ==== 
 * signature: undefined __stdcall FUN_2bf7438f(void)
 * body: 2bf7438f-2bf7446e
 */

void FUN_2bf7438f(void)

{
  byte bVar1;
  ushort uVar2;
  LONG LVar3;
  undefined1 *puVar4;
  int iVar5;
  int nWidth;
  int nHeight;
  undefined1 local_8c [128];
  byte *local_c;
  int local_8;
  
  LVar3 = GetMenuCheckMarkDimensions();
  nWidth = (int)(short)LVar3;
  nHeight = (int)(short)((uint)LVar3 >> 0x10);
  if (0x20 < nWidth) {
    nWidth = 0x20;
  }
  iVar5 = nWidth + 0xf >> 4;
  local_8 = ((nWidth + -4) / 2 + iVar5 * 0x10) - nWidth;
  if (0xc < local_8) {
    local_8 = 0xc;
  }
  if (0x20 < nHeight) {
    nHeight = 0x20;
  }
  _memset(local_8c,0xff,0x80);
  bVar1 = (byte)local_8;
  local_c = &DAT_2bf76e88;
  local_8 = 5;
  puVar4 = local_8c + (nHeight + -6 >> 1) * iVar5 * 2;
  do {
    uVar2 = ~((ushort)*local_c << (bVar1 & 0x1f));
    local_c = local_c + 1;
    *puVar4 = (char)(uVar2 >> 8);
    puVar4[1] = (char)uVar2;
    local_8 = local_8 + -1;
    puVar4 = puVar4 + iVar5 * 2;
  } while (local_8 != 0);
  DAT_2bf7d85c = CreateBitmap(nWidth,nHeight,1,1,local_8c);
  if (DAT_2bf7d85c == (HBITMAP)0x0) {
    DAT_2bf7d85c = LoadBitmapA((HINSTANCE)0x0,(LPCSTR)0x7fe3);
  }
  return;
}



/* ==== thunk_FUN_2bf74474 @ 2bf7446f ==== 
 * signature: undefined __stdcall thunk_FUN_2bf74474(void)
 * body: 2bf7446f-2bf74473
 * thunk to: FUN_2bf74474
 */

void thunk_FUN_2bf74474(void)

{
  FUN_2bf732bc(&DAT_2bf7d49c,0x2bf79e00);
  return;
}



/* ==== FUN_2bf74474 @ 2bf74474 ==== 
 * signature: undefined __stdcall FUN_2bf74474(void)
 * body: 2bf74474-2bf74483
 */

void FUN_2bf74474(void)

{
  FUN_2bf732bc(&DAT_2bf7d49c,0x2bf79e00);
  return;
}



/* ==== FUN_2bf74484 @ 2bf74484 ==== 
 * signature: undefined * * __stdcall FUN_2bf74484(void)
 * body: 2bf74484-2bf74489
 */

undefined ** FUN_2bf74484(void)

{
  return &PTR_s_CCmdTarget_2bf79e00;
}



/* ==== _AFX_THREAD_STATE::_AFX_THREAD_STATE @ 2bf7448a ==== 
 * signature: undefined __thiscall _AFX_THREAD_STATE(_AFX_THREAD_STATE * this)
 * body: 2bf7448a-2bf744d4
 * note: Library Function - Single Match  public: __thiscall _AFX_THREAD_STATE::_AFX_THREAD_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall _AFX_THREAD_STATE::_AFX_THREAD_STATE(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall _AFX_THREAD_STATE::_AFX_THREAD_STATE(_AFX_THREAD_STATE *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bf76dbc;
  extraout_ECX[0x36] = 0xffffffff;
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bf76f1c;
  extraout_ECX[0x41] = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_2bf744d5 @ 2bf744d5 ==== 
 * signature: undefined __cdecl FUN_2bf744d5(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf744d5-2bf744de
 */

void __cdecl
FUN_2bf744d5(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf744df @ 2bf744df ==== 
 * signature: undefined __stdcall FUN_2bf744df(void)
 * body: 2bf744df-2bf744e6
 */

void FUN_2bf744df(void)

{
  int unaff_EBP;
  
  FUN_2bf67b2b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== _AFX_THREAD_STATE::`scalar_deleting_destructor' @ 2bf744e7 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(_AFX_THREAD_STATE * this, uint param_1)
 * body: 2bf744e7-2bf74501
 * note: Library Function - Single Match  public: virtual void * __thiscall _AFX_THREAD_STATE::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall _AFX_THREAD_STATE::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall
_AFX_THREAD_STATE::_scalar_deleting_destructor_(_AFX_THREAD_STATE *this,uint param_1)

{
  ~_AFX_THREAD_STATE(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== _AFX_THREAD_STATE::~_AFX_THREAD_STATE @ 2bf74502 ==== 
 * signature: void __thiscall ~_AFX_THREAD_STATE(_AFX_THREAD_STATE * this)
 * body: 2bf74502-2bf7458c
 * note: Library Function - Single Match  public: virtual __thiscall _AFX_THREAD_STATE::~_AFX_THREAD_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall _AFX_THREAD_STATE::~_AFX_THREAD_STATE(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall _AFX_THREAD_STATE::~_AFX_THREAD_STATE(_AFX_THREAD_STATE *this)

{
  int *piVar1;
  HHOOK pHVar2;
  LPVOID pvVar3;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bf76f1c;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  piVar1 = (int *)extraout_ECX[0x34];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x5c))();
    piVar1 = (int *)extraout_ECX[0x34];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(1);
    }
  }
  pHVar2 = *(HHOOK *)(*(int *)(unaff_EBP + -0x10) + 0x34);
  if (pHVar2 != (HHOOK)0x0) {
    UnhookWindowsHookEx(pHVar2);
  }
  pHVar2 = *(HHOOK *)(*(int *)(unaff_EBP + -0x10) + 0x30);
  if (pHVar2 != (HHOOK)0x0) {
    UnhookWindowsHookEx(pHVar2);
  }
  pvVar3 = *(LPVOID *)(*(int *)(unaff_EBP + -0x10) + 0xc);
  if (pvVar3 != (LPVOID)0x0) {
    FUN_2bf68bb0(pvVar3);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf74597();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf7458d @ 2bf7458d ==== 
 * signature: undefined __cdecl FUN_2bf7458d(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf7458d-2bf74596
 */

void __cdecl
FUN_2bf7458d(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf74597 @ 2bf74597 ==== 
 * signature: undefined __stdcall FUN_2bf74597(void)
 * body: 2bf74597-2bf7459e
 */

void FUN_2bf74597(void)

{
  int unaff_EBP;
  
  FUN_2bf67b2b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== AfxGetThreadState @ 2bf7459f ==== 
 * signature: _AFX_THREAD_STATE * __stdcall AfxGetThreadState(void)
 * body: 2bf7459f-2bf745ae
 * note: Library Function - Single Match  class _AFX_THREAD_STATE * __stdcall AfxGetThreadState(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class _AFX_THREAD_STATE * __stdcall AfxGetThreadState(void)
   
   Library: Visual Studio 1998 Release */

_AFX_THREAD_STATE * AfxGetThreadState(void)

{
  _AFX_THREAD_STATE *p_Var1;
  
  p_Var1 = (_AFX_THREAD_STATE *)
           FUN_2bf75555(&DAT_2bf7d4a0,CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  return p_Var1;
}



/* ==== FUN_2bf745af @ 2bf745af ==== 
 * signature: undefined __stdcall FUN_2bf745af(void)
 * body: 2bf745af-2bf745b8
 */

void FUN_2bf745af(void)

{
  FUN_2bf745b9();
  FUN_2bf745ba();
  return;
}



/* ==== FUN_2bf745b9 @ 2bf745b9 ==== 
 * signature: undefined __stdcall FUN_2bf745b9(void)
 * body: 2bf745b9-2bf745b9
 */

void FUN_2bf745b9(void)

{
  return;
}



/* ==== FUN_2bf745ba @ 2bf745ba ==== 
 * signature: undefined __stdcall FUN_2bf745ba(void)
 * body: 2bf745ba-2bf745c7
 */

void FUN_2bf745ba(void)

{
  _atexit(FUN_2bf745c8);
  return;
}



/* ==== FUN_2bf745c8 @ 2bf745c8 ==== 
 * signature: undefined __stdcall FUN_2bf745c8(void)
 * body: 2bf745c8-2bf745ea
 */

void FUN_2bf745c8(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf745f5();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf745eb @ 2bf745eb ==== 
 * signature: undefined __cdecl FUN_2bf745eb(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf745eb-2bf745f4
 */

void __cdecl
FUN_2bf745eb(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf745f5 @ 2bf745f5 ==== 
 * signature: undefined __stdcall FUN_2bf745f5(void)
 * body: 2bf745f5-2bf745fe
 */

void FUN_2bf745f5(void)

{
  FUN_2bf755d4((int *)&DAT_2bf7d4a0);
  return;
}



/* ==== FUN_2bf745ff @ 2bf745ff ==== 
 * signature: undefined4 * __stdcall FUN_2bf745ff(void)
 * body: 2bf745ff-2bf7466b
 */

undefined4 * FUN_2bf745ff(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bf76dbc;
  extraout_ECX[7] = 0;
  extraout_ECX[8] = 0;
  extraout_ECX[9] = 0;
  extraout_ECX[10] = 0;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  *(undefined2 *)(extraout_ECX + 6) = 0;
  *extraout_ECX = &PTR_FUN_2bf76f24;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *(undefined1 *)(extraout_ECX + 5) = *(undefined1 *)(unaff_EBP + 8);
  *unaff_FS_OFFSET = uVar1;
  extraout_ECX[10] = 0x1c;
  extraout_ECX[8] = 0x14;
  extraout_ECX[0xc] = 1;
  return extraout_ECX;
}



/* ==== FUN_2bf7466c @ 2bf7466c ==== 
 * signature: undefined __stdcall FUN_2bf7466c(void)
 * body: 2bf7466c-2bf74679
 */

void FUN_2bf7466c(void)

{
  FUN_2bf74755();
  return;
}



/* ==== FUN_2bf7467a @ 2bf7467a ==== 
 * signature: undefined __stdcall FUN_2bf7467a(void)
 * body: 2bf7467a-2bf74687
 */

void FUN_2bf7467a(void)

{
  FUN_2bf7471a();
  return;
}



/* ==== FUN_2bf74688 @ 2bf74688 ==== 
 * signature: undefined __cdecl FUN_2bf74688(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf74688-2bf74691
 */

void __cdecl
FUN_2bf74688(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf74692 @ 2bf74692 ==== 
 * signature: undefined __stdcall FUN_2bf74692(void)
 * body: 2bf74692-2bf74699
 */

void FUN_2bf74692(void)

{
  int unaff_EBP;
  
  FUN_2bf67b2b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf7469a @ 2bf7469a ==== 
 * signature: undefined4 __stdcall FUN_2bf7469a(void)
 * body: 2bf7469a-2bf746eb
 */

undefined4 FUN_2bf7469a(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_2bf746ec();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_2bf746fa();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf74712();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bf746ec @ 2bf746ec ==== 
 * signature: undefined __stdcall FUN_2bf746ec(void)
 * body: 2bf746ec-2bf746f9
 */

void FUN_2bf746ec(void)

{
  FUN_2bf74755();
  return;
}



/* ==== FUN_2bf746fa @ 2bf746fa ==== 
 * signature: undefined __stdcall FUN_2bf746fa(void)
 * body: 2bf746fa-2bf74707
 */

void FUN_2bf746fa(void)

{
  FUN_2bf7471a();
  return;
}



/* ==== FUN_2bf74708 @ 2bf74708 ==== 
 * signature: undefined __cdecl FUN_2bf74708(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf74708-2bf74711
 */

void __cdecl
FUN_2bf74708(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf74712 @ 2bf74712 ==== 
 * signature: undefined __stdcall FUN_2bf74712(void)
 * body: 2bf74712-2bf74719
 */

void FUN_2bf74712(void)

{
  int unaff_EBP;
  
  FUN_2bf67b2b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf7471a @ 2bf7471a ==== 
 * signature: undefined __stdcall FUN_2bf7471a(void)
 * body: 2bf7471a-2bf74742
 */

void FUN_2bf7471a(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf7474d();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf74743 @ 2bf74743 ==== 
 * signature: undefined __cdecl FUN_2bf74743(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf74743-2bf7474c
 */

void __cdecl
FUN_2bf74743(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf7474d @ 2bf7474d ==== 
 * signature: undefined __stdcall FUN_2bf7474d(void)
 * body: 2bf7474d-2bf74754
 */

void FUN_2bf7474d(void)

{
  int unaff_EBP;
  
  FUN_2bf75703(*(int **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf74755 @ 2bf74755 ==== 
 * signature: undefined __stdcall FUN_2bf74755(void)
 * body: 2bf74755-2bf7477d
 */

void FUN_2bf74755(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf74788();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf7477e @ 2bf7477e ==== 
 * signature: undefined __cdecl FUN_2bf7477e(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf7477e-2bf74787
 */

void __cdecl
FUN_2bf7477e(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf74788 @ 2bf74788 ==== 
 * signature: undefined __stdcall FUN_2bf74788(void)
 * body: 2bf74788-2bf7478f
 */

void FUN_2bf74788(void)

{
  int unaff_EBP;
  
  FUN_2bf755d4(*(int **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf74790 @ 2bf74790 ==== 
 * signature: undefined4 * __stdcall FUN_2bf74790(void)
 * body: 2bf74790-2bf747d8
 */

undefined4 * FUN_2bf74790(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bf76dbc;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bf76f2c;
  extraout_ECX[4] = 0x18;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_2bf747d9 @ 2bf747d9 ==== 
 * signature: undefined __cdecl FUN_2bf747d9(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf747d9-2bf747e2
 */

void __cdecl
FUN_2bf747d9(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf747e3 @ 2bf747e3 ==== 
 * signature: undefined __stdcall FUN_2bf747e3(void)
 * body: 2bf747e3-2bf747ea
 */

void FUN_2bf747e3(void)

{
  int unaff_EBP;
  
  FUN_2bf67b2b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== _AFX_OLE_STATE::`scalar_deleting_destructor' @ 2bf747eb ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(_AFX_OLE_STATE * this, uint param_1)
 * body: 2bf747eb-2bf74805
 * note: Library Function - Single Match  public: virtual void * __thiscall _AFX_OLE_STATE::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall _AFX_OLE_STATE::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall _AFX_OLE_STATE::_scalar_deleting_destructor_(_AFX_OLE_STATE *this,uint param_1)

{
  ~_AFX_OLE_STATE(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== _AFX_OLE_STATE::~_AFX_OLE_STATE @ 2bf74806 ==== 
 * signature: void __thiscall ~_AFX_OLE_STATE(_AFX_OLE_STATE * this)
 * body: 2bf74806-2bf74834
 * note: Library Function - Single Match  public: virtual __thiscall _AFX_OLE_STATE::~_AFX_OLE_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall _AFX_OLE_STATE::~_AFX_OLE_STATE(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall _AFX_OLE_STATE::~_AFX_OLE_STATE(_AFX_OLE_STATE *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bf76f2c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bf7483f();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf74835 @ 2bf74835 ==== 
 * signature: undefined __cdecl FUN_2bf74835(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf74835-2bf7483e
 */

void __cdecl
FUN_2bf74835(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf7483f @ 2bf7483f ==== 
 * signature: undefined __stdcall FUN_2bf7483f(void)
 * body: 2bf7483f-2bf74846
 */

void FUN_2bf7483f(void)

{
  int unaff_EBP;
  
  FUN_2bf67b2b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf74847 @ 2bf74847 ==== 
 * signature: undefined4 * __stdcall FUN_2bf74847(void)
 * body: 2bf74847-2bf74896
 */

undefined4 * FUN_2bf74847(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bf76dbc;
  extraout_ECX[2] = 0;
  extraout_ECX[3] = 0;
  *extraout_ECX = &PTR_FUN_2bf76f34;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  extraout_ECX[3] = 0x54;
  extraout_ECX[10] = FUN_2bf72fe8;
  *unaff_FS_OFFSET = uVar1;
  return extraout_ECX;
}



/* ==== FUN_2bf74897 @ 2bf74897 ==== 
 * signature: undefined __cdecl FUN_2bf74897(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf74897-2bf748a0
 */

void __cdecl
FUN_2bf74897(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf748a1 @ 2bf748a1 ==== 
 * signature: undefined __stdcall FUN_2bf748a1(void)
 * body: 2bf748a1-2bf748a8
 */

void FUN_2bf748a1(void)

{
  int unaff_EBP;
  
  FUN_2bf67b2b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf748a9 @ 2bf748a9 ==== 
 * signature: void * __thiscall FUN_2bf748a9(void * this, byte param_1)
 * body: 2bf748a9-2bf748c3
 */

void * __thiscall FUN_2bf748a9(void *this,byte param_1)

{
  FUN_2bf748c4();
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== FUN_2bf748c4 @ 2bf748c4 ==== 
 * signature: undefined __stdcall FUN_2bf748c4(void)
 * body: 2bf748c4-2bf749c8
 */

void FUN_2bf748c4(void)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *extraout_ECX = &PTR_FUN_2bf76f34;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = extraout_ECX[5];
  *(undefined4 **)(unaff_EBP + -0x14) = extraout_ECX;
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_2bf749c9();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bf749d4();
    FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x18);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_2bf749dc();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bf749e7();
    FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x1c);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 5;
    FUN_2bf749ef();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bf749fa();
    FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x20);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 7;
    FUN_2bf74a02();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bf74a0d();
    FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x24);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 9;
    FUN_2bf74a15();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bf74a20();
    FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf74a32();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf749c9 @ 2bf749c9 ==== 
 * signature: undefined __stdcall FUN_2bf749c9(void)
 * body: 2bf749c9-2bf749d3
 */

void FUN_2bf749c9(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bf749d4 @ 2bf749d4 ==== 
 * signature: undefined __stdcall FUN_2bf749d4(void)
 * body: 2bf749d4-2bf749db
 */

void FUN_2bf749d4(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bf749dc @ 2bf749dc ==== 
 * signature: undefined __stdcall FUN_2bf749dc(void)
 * body: 2bf749dc-2bf749e6
 */

void FUN_2bf749dc(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bf749e7 @ 2bf749e7 ==== 
 * signature: undefined __stdcall FUN_2bf749e7(void)
 * body: 2bf749e7-2bf749ee
 */

void FUN_2bf749e7(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bf749ef @ 2bf749ef ==== 
 * signature: undefined __stdcall FUN_2bf749ef(void)
 * body: 2bf749ef-2bf749f9
 */

void FUN_2bf749ef(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bf749fa @ 2bf749fa ==== 
 * signature: undefined __stdcall FUN_2bf749fa(void)
 * body: 2bf749fa-2bf74a01
 */

void FUN_2bf749fa(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bf74a02 @ 2bf74a02 ==== 
 * signature: undefined __stdcall FUN_2bf74a02(void)
 * body: 2bf74a02-2bf74a0c
 */

void FUN_2bf74a02(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bf74a0d @ 2bf74a0d ==== 
 * signature: undefined __stdcall FUN_2bf74a0d(void)
 * body: 2bf74a0d-2bf74a14
 */

void FUN_2bf74a0d(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bf74a15 @ 2bf74a15 ==== 
 * signature: undefined __stdcall FUN_2bf74a15(void)
 * body: 2bf74a15-2bf74a1f
 */

void FUN_2bf74a15(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bf74a20 @ 2bf74a20 ==== 
 * signature: undefined __stdcall FUN_2bf74a20(void)
 * body: 2bf74a20-2bf74a27
 */

void FUN_2bf74a20(void)

{
  FID_conflict__CMapPtrToWord();
  return;
}



/* ==== FUN_2bf74a28 @ 2bf74a28 ==== 
 * signature: undefined __cdecl FUN_2bf74a28(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf74a28-2bf74a31
 */

void __cdecl
FUN_2bf74a28(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf74a32 @ 2bf74a32 ==== 
 * signature: undefined __stdcall FUN_2bf74a32(void)
 * body: 2bf74a32-2bf74a39
 */

void FUN_2bf74a32(void)

{
  int unaff_EBP;
  
  FUN_2bf67b2b(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_2bf74a3a @ 2bf74a3a ==== 
 * signature: undefined __stdcall FUN_2bf74a3a(void)
 * body: 2bf74a3a-2bf74a43
 */

void FUN_2bf74a3a(void)

{
  FUN_2bf74a44();
  FUN_2bf74a45();
  return;
}



/* ==== FUN_2bf74a44 @ 2bf74a44 ==== 
 * signature: undefined __stdcall FUN_2bf74a44(void)
 * body: 2bf74a44-2bf74a44
 */

void FUN_2bf74a44(void)

{
  return;
}



/* ==== FUN_2bf74a45 @ 2bf74a45 ==== 
 * signature: undefined __stdcall FUN_2bf74a45(void)
 * body: 2bf74a45-2bf74a52
 */

void FUN_2bf74a45(void)

{
  _atexit(FUN_2bf74a53);
  return;
}



/* ==== FUN_2bf74a53 @ 2bf74a53 ==== 
 * signature: undefined __stdcall FUN_2bf74a53(void)
 * body: 2bf74a53-2bf74a75
 */

void FUN_2bf74a53(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf74a80();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf74a76 @ 2bf74a76 ==== 
 * signature: undefined __cdecl FUN_2bf74a76(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf74a76-2bf74a7f
 */

void __cdecl
FUN_2bf74a76(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf74a80 @ 2bf74a80 ==== 
 * signature: undefined __stdcall FUN_2bf74a80(void)
 * body: 2bf74a80-2bf74a89
 */

void FUN_2bf74a80(void)

{
  FUN_2bf75703((int *)&DAT_2bf7d4a4);
  return;
}



/* ==== FUN_2bf74a8a @ 2bf74a8a ==== 
 * signature: undefined __stdcall FUN_2bf74a8a(void)
 * body: 2bf74a8a-2bf74a99
 */

void FUN_2bf74a8a(void)

{
  FUN_2bf755fa();
  return;
}



/* ==== FUN_2bf74a9a @ 2bf74a9a ==== 
 * signature: undefined __stdcall FUN_2bf74a9a(void)
 * body: 2bf74a9a-2bf74ad7
 */

void FUN_2bf74a9a(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_2bf74ad8();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_2bf74ae6();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf74afe();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf74ad8 @ 2bf74ad8 ==== 
 * signature: undefined __stdcall FUN_2bf74ad8(void)
 * body: 2bf74ad8-2bf74ae5
 */

void FUN_2bf74ad8(void)

{
  FUN_2bf74755();
  return;
}



/* ==== FUN_2bf74ae6 @ 2bf74ae6 ==== 
 * signature: undefined __stdcall FUN_2bf74ae6(void)
 * body: 2bf74ae6-2bf74af3
 */

void FUN_2bf74ae6(void)

{
  FUN_2bf7471a();
  return;
}



/* ==== FUN_2bf74af4 @ 2bf74af4 ==== 
 * signature: undefined __cdecl FUN_2bf74af4(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf74af4-2bf74afd
 */

void __cdecl
FUN_2bf74af4(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf74afe @ 2bf74afe ==== 
 * signature: undefined __stdcall FUN_2bf74afe(void)
 * body: 2bf74afe-2bf74b05
 */

void FUN_2bf74afe(void)

{
  int unaff_EBP;
  
  FUN_2bf67b2b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf74b06 @ 2bf74b06 ==== 
 * signature: undefined4 __stdcall FUN_2bf74b06(void)
 * body: 2bf74b06-2bf74b42
 */

undefined4 FUN_2bf74b06(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf74b4d();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bf74b43 @ 2bf74b43 ==== 
 * signature: undefined __cdecl FUN_2bf74b43(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf74b43-2bf74b4c
 */

void __cdecl
FUN_2bf74b43(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf74b4d @ 2bf74b4d ==== 
 * signature: undefined __stdcall FUN_2bf74b4d(void)
 * body: 2bf74b4d-2bf74b54
 */

void FUN_2bf74b4d(void)

{
  FUN_2bf74a9a();
  return;
}



/* ==== FUN_2bf74b55 @ 2bf74b55 ==== 
 * signature: undefined __stdcall FUN_2bf74b55(void)
 * body: 2bf74b55-2bf74b70
 */

void FUN_2bf74b55(void)

{
  int iVar1;
  
  iVar1 = FUN_2bf75555(&DAT_2bf7d4a0,CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  if (*(int *)(iVar1 + 4) == 0) {
    FUN_2bf74a8a();
    return;
  }
  return;
}



/* ==== FUN_2bf74b71 @ 2bf74b71 ==== 
 * signature: undefined __stdcall FUN_2bf74b71(void)
 * body: 2bf74b71-2bf74b86
 */

void FUN_2bf74b71(void)

{
  FUN_2bf74b55();
  FUN_2bf755fa();
  return;
}



/* ==== AfxGetModuleThreadState @ 2bf74b87 ==== 
 * signature: AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
 * body: 2bf74b87-2bf74b9c
 * note: Library Function - Single Match  class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
   
   Library: Visual Studio 1998 Release */

AFX_MODULE_THREAD_STATE * AfxGetModuleThreadState(void)

{
  int iVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  
  iVar1 = FUN_2bf74b55();
  pAVar2 = (AFX_MODULE_THREAD_STATE *)FUN_2bf75555((void *)(iVar1 + 0x1038),CreateObject);
  return pAVar2;
}



/* ==== thunk_FUN_2bf74ba2 @ 2bf74b9d ==== 
 * signature: undefined __stdcall thunk_FUN_2bf74ba2(void)
 * body: 2bf74b9d-2bf74ba1
 * thunk to: FUN_2bf74ba2
 */

void thunk_FUN_2bf74ba2(void)

{
  FUN_2bf732bc(&DAT_2bf7d4ac,0x2bf79f20);
  return;
}



/* ==== FUN_2bf74ba2 @ 2bf74ba2 ==== 
 * signature: undefined __stdcall FUN_2bf74ba2(void)
 * body: 2bf74ba2-2bf74bb1
 */

void FUN_2bf74ba2(void)

{
  FUN_2bf732bc(&DAT_2bf7d4ac,0x2bf79f20);
  return;
}



/* ==== thunk_FUN_2bf74bb7 @ 2bf74bb2 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf74bb7(void)
 * body: 2bf74bb2-2bf74bb6
 * thunk to: FUN_2bf74bb7
 */

void thunk_FUN_2bf74bb7(void)

{
  FUN_2bf732bc(&DAT_2bf7d608,0x2bf79fc8);
  return;
}



/* ==== FUN_2bf74bb7 @ 2bf74bb7 ==== 
 * signature: undefined __stdcall FUN_2bf74bb7(void)
 * body: 2bf74bb7-2bf74bc6
 */

void FUN_2bf74bb7(void)

{
  FUN_2bf732bc(&DAT_2bf7d608,0x2bf79fc8);
  return;
}



/* ==== FUN_2bf74bc7 @ 2bf74bc7 ==== 
 * signature: undefined * * __stdcall FUN_2bf74bc7(void)
 * body: 2bf74bc7-2bf74bcc
 */

undefined ** FUN_2bf74bc7(void)

{
  return &PTR_s_CResourceException_2bf79fc8;
}



/* ==== FUN_2bf74bcd @ 2bf74bcd ==== 
 * signature: undefined __stdcall FUN_2bf74bcd(void)
 * body: 2bf74bcd-2bf74bd6
 */

void FUN_2bf74bcd(void)

{
  FUN_2bf74bd7();
  FUN_2bf74c57();
  return;
}



/* ==== FUN_2bf74bd7 @ 2bf74bd7 ==== 
 * signature: undefined __stdcall FUN_2bf74bd7(void)
 * body: 2bf74bd7-2bf74c38
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bf74bd7(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  CException::CException((CException *)&DAT_2bf7d4c0,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bf7d4cc = 0;
  _DAT_2bf7d4d0 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bf7d4c0 = &PTR_FUN_2bf76fdc;
  _DAT_2bf7d554 = 0xf022;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf74c39 @ 2bf74c39 ==== 
 * signature: undefined __stdcall FUN_2bf74c39(void)
 * body: 2bf74c39-2bf74c42
 */

void FUN_2bf74c39(void)

{
  FUN_2bf67d15();
  return;
}



/* ==== FUN_2bf74c43 @ 2bf74c43 ==== 
 * signature: undefined __cdecl FUN_2bf74c43(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf74c43-2bf74c4c
 */

void __cdecl
FUN_2bf74c43(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf74c4d @ 2bf74c4d ==== 
 * signature: undefined __stdcall FUN_2bf74c4d(void)
 * body: 2bf74c4d-2bf74c56
 */

void FUN_2bf74c4d(void)

{
  FUN_2bf67e06();
  return;
}



/* ==== FUN_2bf74c57 @ 2bf74c57 ==== 
 * signature: undefined __stdcall FUN_2bf74c57(void)
 * body: 2bf74c57-2bf74c64
 */

void FUN_2bf74c57(void)

{
  _atexit(FUN_2bf74c65);
  return;
}



/* ==== FUN_2bf74c65 @ 2bf74c65 ==== 
 * signature: undefined __stdcall FUN_2bf74c65(void)
 * body: 2bf74c65-2bf74c91
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bf74c65(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  _DAT_2bf7d4c0 = &PTR_FUN_2bf76fdc;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf74c9c();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf74c92 @ 2bf74c92 ==== 
 * signature: undefined __cdecl FUN_2bf74c92(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf74c92-2bf74c9b
 */

void __cdecl
FUN_2bf74c92(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf74c9c @ 2bf74c9c ==== 
 * signature: undefined __stdcall FUN_2bf74c9c(void)
 * body: 2bf74c9c-2bf74ca5
 */

void FUN_2bf74c9c(void)

{
  FUN_2bf67e06();
  return;
}



/* ==== thunk_FUN_2bf74cab @ 2bf74ca6 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf74cab(void)
 * body: 2bf74ca6-2bf74caa
 * thunk to: FUN_2bf74cab
 */

void thunk_FUN_2bf74cab(void)

{
  FUN_2bf732bc(&DAT_2bf7d60c,0x2bf79fe0);
  return;
}



/* ==== FUN_2bf74cab @ 2bf74cab ==== 
 * signature: undefined __stdcall FUN_2bf74cab(void)
 * body: 2bf74cab-2bf74cba
 */

void FUN_2bf74cab(void)

{
  FUN_2bf732bc(&DAT_2bf7d60c,0x2bf79fe0);
  return;
}



/* ==== FUN_2bf74cbb @ 2bf74cbb ==== 
 * signature: undefined * * __stdcall FUN_2bf74cbb(void)
 * body: 2bf74cbb-2bf74cc0
 */

undefined ** FUN_2bf74cbb(void)

{
  return &PTR_s_CUserException_2bf79fe0;
}



/* ==== FUN_2bf74cc1 @ 2bf74cc1 ==== 
 * signature: undefined __stdcall FUN_2bf74cc1(void)
 * body: 2bf74cc1-2bf74cca
 */

void FUN_2bf74cc1(void)

{
  FUN_2bf74ccb();
  FUN_2bf74d4b();
  return;
}



/* ==== FUN_2bf74ccb @ 2bf74ccb ==== 
 * signature: undefined __stdcall FUN_2bf74ccb(void)
 * body: 2bf74ccb-2bf74d2c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bf74ccb(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  CException::CException((CException *)&DAT_2bf7d568,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bf7d574 = 0;
  _DAT_2bf7d578 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bf7d568 = &PTR_FUN_2bf7701c;
  _DAT_2bf7d5fc = 0xf024;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf74d2d @ 2bf74d2d ==== 
 * signature: undefined __stdcall FUN_2bf74d2d(void)
 * body: 2bf74d2d-2bf74d36
 */

void FUN_2bf74d2d(void)

{
  FUN_2bf67d15();
  return;
}



/* ==== FUN_2bf74d37 @ 2bf74d37 ==== 
 * signature: undefined __cdecl FUN_2bf74d37(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf74d37-2bf74d40
 */

void __cdecl
FUN_2bf74d37(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf74d41 @ 2bf74d41 ==== 
 * signature: undefined __stdcall FUN_2bf74d41(void)
 * body: 2bf74d41-2bf74d4a
 */

void FUN_2bf74d41(void)

{
  FUN_2bf67e06();
  return;
}



/* ==== FUN_2bf74d4b @ 2bf74d4b ==== 
 * signature: undefined __stdcall FUN_2bf74d4b(void)
 * body: 2bf74d4b-2bf74d58
 */

void FUN_2bf74d4b(void)

{
  _atexit(FUN_2bf74d59);
  return;
}



/* ==== FUN_2bf74d59 @ 2bf74d59 ==== 
 * signature: undefined __stdcall FUN_2bf74d59(void)
 * body: 2bf74d59-2bf74d85
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bf74d59(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  _DAT_2bf7d568 = &PTR_FUN_2bf7701c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf74d90();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf74d86 @ 2bf74d86 ==== 
 * signature: undefined __cdecl FUN_2bf74d86(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf74d86-2bf74d8f
 */

void __cdecl
FUN_2bf74d86(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf74d90 @ 2bf74d90 ==== 
 * signature: undefined __stdcall FUN_2bf74d90(void)
 * body: 2bf74d90-2bf74d99
 */

void FUN_2bf74d90(void)

{
  FUN_2bf67e06();
  return;
}



/* ==== CDC::CreateObject @ 2bf74d9a ==== 
 * signature: CObject * __stdcall CreateObject(void)
 * body: 2bf74d9a-2bf74de3
 * note: Library Function - Single Match  public: static class CObject * __stdcall CDC::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CObject * __stdcall CDC::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CObject * CDC::CreateObject(void)

{
  CDC *this;
  CObject *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  this = (CDC *)FUN_2bf73004(0x10);
  *(CDC **)(unaff_EBP + -0x10) = this;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pCVar1 = (CObject *)0x0;
  if (this != (CDC *)0x0) {
    pCVar1 = (CObject *)CDC(this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}



/* ==== FUN_2bf74de4 @ 2bf74de4 ==== 
 * signature: undefined __cdecl FUN_2bf74de4(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf74de4-2bf74ded
 */

void __cdecl
FUN_2bf74de4(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf74dee @ 2bf74dee ==== 
 * signature: undefined __stdcall FUN_2bf74dee(void)
 * body: 2bf74dee-2bf74df6
 */

void FUN_2bf74dee(void)

{
  int unaff_EBP;
  
  FUN_2bf67aa2(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_2bf74dfc @ 2bf74df7 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf74dfc(void)
 * body: 2bf74df7-2bf74dfb
 * thunk to: FUN_2bf74dfc
 */

void thunk_FUN_2bf74dfc(void)

{
  FUN_2bf732bc(&DAT_2bf7d4b4,0x2bf79ff8);
  return;
}



/* ==== FUN_2bf74dfc @ 2bf74dfc ==== 
 * signature: undefined __stdcall FUN_2bf74dfc(void)
 * body: 2bf74dfc-2bf74e0b
 */

void FUN_2bf74dfc(void)

{
  FUN_2bf732bc(&DAT_2bf7d4b4,0x2bf79ff8);
  return;
}



/* ==== FUN_2bf74e0c @ 2bf74e0c ==== 
 * signature: undefined * * __stdcall FUN_2bf74e0c(void)
 * body: 2bf74e0c-2bf74e11
 */

undefined ** FUN_2bf74e0c(void)

{
  return &PTR_DAT_2bf79ff8;
}



/* ==== thunk_FUN_2bf74e17 @ 2bf74e12 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf74e17(void)
 * body: 2bf74e12-2bf74e16
 * thunk to: FUN_2bf74e17
 */

void thunk_FUN_2bf74e17(void)

{
  FUN_2bf732bc(&DAT_2bf7d564,0x2bf7a010);
  return;
}



/* ==== FUN_2bf74e17 @ 2bf74e17 ==== 
 * signature: undefined __stdcall FUN_2bf74e17(void)
 * body: 2bf74e17-2bf74e26
 */

void FUN_2bf74e17(void)

{
  FUN_2bf732bc(&DAT_2bf7d564,0x2bf7a010);
  return;
}



/* ==== thunk_FUN_2bf74e2c @ 2bf74e27 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf74e2c(void)
 * body: 2bf74e27-2bf74e2b
 * thunk to: FUN_2bf74e2c
 */

void thunk_FUN_2bf74e2c(void)

{
  FUN_2bf732bc(&DAT_2bf7d560,0x2bf7a028);
  return;
}



/* ==== FUN_2bf74e2c @ 2bf74e2c ==== 
 * signature: undefined __stdcall FUN_2bf74e2c(void)
 * body: 2bf74e2c-2bf74e3b
 */

void FUN_2bf74e2c(void)

{
  FUN_2bf732bc(&DAT_2bf7d560,0x2bf7a028);
  return;
}



/* ==== thunk_FUN_2bf74e41 @ 2bf74e3c ==== 
 * signature: undefined __stdcall thunk_FUN_2bf74e41(void)
 * body: 2bf74e3c-2bf74e40
 * thunk to: FUN_2bf74e41
 */

void thunk_FUN_2bf74e41(void)

{
  FUN_2bf732bc(&DAT_2bf7d610,0x2bf7a040);
  return;
}



/* ==== FUN_2bf74e41 @ 2bf74e41 ==== 
 * signature: undefined __stdcall FUN_2bf74e41(void)
 * body: 2bf74e41-2bf74e50
 */

void FUN_2bf74e41(void)

{
  FUN_2bf732bc(&DAT_2bf7d610,0x2bf7a040);
  return;
}



/* ==== CreateObject @ 2bf74e51 ==== 
 * signature: undefined4 * __stdcall CreateObject(void)
 * body: 2bf74e51-2bf74e90;2bf74e99-2bf74eb0
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CObject * __stdcall CGdiObject::CreateObject(void)  public: static class CObject * __stdcall CMenu::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CObject * __stdcall CGdiObject::CreateObject(void)
    public: static class CObject * __stdcall CMenu::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * CreateObject(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  puVar1 = (undefined4 *)FUN_2bf73004(8);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *puVar1 = &PTR_FUN_2bf76eec;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    *puVar1 = &PTR_FUN_2bf76fc4;
    puVar1[1] = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar1;
}



/* ==== FUN_2bf74e91 @ 2bf74e91 ==== 
 * signature: undefined __stdcall FUN_2bf74e91(void)
 * body: 2bf74e91-2bf74e98
 */

void FUN_2bf74e91(void)

{
  int unaff_EBP;
  
  FUN_2bf67b88(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf74eb1 @ 2bf74eb1 ==== 
 * signature: undefined __cdecl FUN_2bf74eb1(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf74eb1-2bf74eba
 */

void __cdecl
FUN_2bf74eb1(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf74ebb @ 2bf74ebb ==== 
 * signature: undefined __stdcall FUN_2bf74ebb(void)
 * body: 2bf74ebb-2bf74ec3
 */

void FUN_2bf74ebb(void)

{
  int unaff_EBP;
  
  FUN_2bf67aa2(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_2bf74ec9 @ 2bf74ec4 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf74ec9(void)
 * body: 2bf74ec4-2bf74ec8
 * thunk to: FUN_2bf74ec9
 */

void thunk_FUN_2bf74ec9(void)

{
  FUN_2bf732bc(&DAT_2bf7d604,0x2bf7a058);
  return;
}



/* ==== FUN_2bf74ec9 @ 2bf74ec9 ==== 
 * signature: undefined __stdcall FUN_2bf74ec9(void)
 * body: 2bf74ec9-2bf74ed8
 */

void FUN_2bf74ec9(void)

{
  FUN_2bf732bc(&DAT_2bf7d604,0x2bf7a058);
  return;
}



/* ==== FUN_2bf74ed9 @ 2bf74ed9 ==== 
 * signature: undefined * * __stdcall FUN_2bf74ed9(void)
 * body: 2bf74ed9-2bf74ede
 */

undefined ** FUN_2bf74ed9(void)

{
  return &PTR_s_CGdiObject_2bf7a058;
}



/* ==== thunk_FUN_2bf74ee4 @ 2bf74edf ==== 
 * signature: undefined __stdcall thunk_FUN_2bf74ee4(void)
 * body: 2bf74edf-2bf74ee3
 * thunk to: FUN_2bf74ee4
 */

void thunk_FUN_2bf74ee4(void)

{
  FUN_2bf732bc(&DAT_2bf7d4b8,0x2bf7a070);
  return;
}



/* ==== FUN_2bf74ee4 @ 2bf74ee4 ==== 
 * signature: undefined __stdcall FUN_2bf74ee4(void)
 * body: 2bf74ee4-2bf74ef3
 */

void FUN_2bf74ee4(void)

{
  FUN_2bf732bc(&DAT_2bf7d4b8,0x2bf7a070);
  return;
}



/* ==== thunk_FUN_2bf74ef9 @ 2bf74ef4 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf74ef9(void)
 * body: 2bf74ef4-2bf74ef8
 * thunk to: FUN_2bf74ef9
 */

void thunk_FUN_2bf74ef9(void)

{
  FUN_2bf732bc(&DAT_2bf7d600,0x2bf7a088);
  return;
}



/* ==== FUN_2bf74ef9 @ 2bf74ef9 ==== 
 * signature: undefined __stdcall FUN_2bf74ef9(void)
 * body: 2bf74ef9-2bf74f08
 */

void FUN_2bf74ef9(void)

{
  FUN_2bf732bc(&DAT_2bf7d600,0x2bf7a088);
  return;
}



/* ==== thunk_FUN_2bf74f0e @ 2bf74f09 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf74f0e(void)
 * body: 2bf74f09-2bf74f0d
 * thunk to: FUN_2bf74f0e
 */

void thunk_FUN_2bf74f0e(void)

{
  FUN_2bf732bc(&DAT_2bf7d4b0,0x2bf7a0a0);
  return;
}



/* ==== FUN_2bf74f0e @ 2bf74f0e ==== 
 * signature: undefined __stdcall FUN_2bf74f0e(void)
 * body: 2bf74f0e-2bf74f1d
 */

void FUN_2bf74f0e(void)

{
  FUN_2bf732bc(&DAT_2bf7d4b0,0x2bf7a0a0);
  return;
}



/* ==== thunk_FUN_2bf74f23 @ 2bf74f1e ==== 
 * signature: undefined __stdcall thunk_FUN_2bf74f23(void)
 * body: 2bf74f1e-2bf74f22
 * thunk to: FUN_2bf74f23
 */

void thunk_FUN_2bf74f23(void)

{
  FUN_2bf732bc(&DAT_2bf7d614,0x2bf7a0b8);
  return;
}



/* ==== FUN_2bf74f23 @ 2bf74f23 ==== 
 * signature: undefined __stdcall FUN_2bf74f23(void)
 * body: 2bf74f23-2bf74f32
 */

void FUN_2bf74f23(void)

{
  FUN_2bf732bc(&DAT_2bf7d614,0x2bf7a0b8);
  return;
}



/* ==== thunk_FUN_2bf74f38 @ 2bf74f33 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf74f38(void)
 * body: 2bf74f33-2bf74f37
 * thunk to: FUN_2bf74f38
 */

void thunk_FUN_2bf74f38(void)

{
  FUN_2bf732bc(&DAT_2bf7d55c,0x2bf7a0d0);
  return;
}



/* ==== FUN_2bf74f38 @ 2bf74f38 ==== 
 * signature: undefined __stdcall FUN_2bf74f38(void)
 * body: 2bf74f38-2bf74f47
 */

void FUN_2bf74f38(void)

{
  FUN_2bf732bc(&DAT_2bf7d55c,0x2bf7a0d0);
  return;
}



/* ==== thunk_FUN_2bf74f4d @ 2bf74f48 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf74f4d(void)
 * body: 2bf74f48-2bf74f4c
 * thunk to: FUN_2bf74f4d
 */

void thunk_FUN_2bf74f4d(void)

{
  FUN_2bf732bc(&DAT_2bf7d558,0x2bf7a0e8);
  return;
}



/* ==== FUN_2bf74f4d @ 2bf74f4d ==== 
 * signature: undefined __stdcall FUN_2bf74f4d(void)
 * body: 2bf74f4d-2bf74f5c
 */

void FUN_2bf74f4d(void)

{
  FUN_2bf732bc(&DAT_2bf7d558,0x2bf7a0e8);
  return;
}



/* ==== thunk_FUN_2bf74f62 @ 2bf74f5d ==== 
 * signature: undefined __stdcall thunk_FUN_2bf74f62(void)
 * body: 2bf74f5d-2bf74f61
 * thunk to: FUN_2bf74f62
 */

void thunk_FUN_2bf74f62(void)

{
  FUN_2bf732bc(&DAT_2bf7d620,0x2bf7a240);
  return;
}



/* ==== FUN_2bf74f62 @ 2bf74f62 ==== 
 * signature: undefined __stdcall FUN_2bf74f62(void)
 * body: 2bf74f62-2bf74f71
 */

void FUN_2bf74f62(void)

{
  FUN_2bf732bc(&DAT_2bf7d620,0x2bf7a240);
  return;
}



/* ==== FUN_2bf74f72 @ 2bf74f72 ==== 
 * signature: undefined * * __stdcall FUN_2bf74f72(void)
 * body: 2bf74f72-2bf74f77
 */

undefined ** FUN_2bf74f72(void)

{
  return &PTR_s_CException_2bf7a240;
}



/* ==== thunk_FUN_2bf74f7d @ 2bf74f78 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf74f7d(void)
 * body: 2bf74f78-2bf74f7c
 * thunk to: FUN_2bf74f7d
 */

void thunk_FUN_2bf74f7d(void)

{
  FUN_2bf732bc(&DAT_2bf7d618,0x2bf7a258);
  return;
}



/* ==== FUN_2bf74f7d @ 2bf74f7d ==== 
 * signature: undefined __stdcall FUN_2bf74f7d(void)
 * body: 2bf74f7d-2bf74f8c
 */

void FUN_2bf74f7d(void)

{
  FUN_2bf732bc(&DAT_2bf7d618,0x2bf7a258);
  return;
}



/* ==== FUN_2bf74f8d @ 2bf74f8d ==== 
 * signature: undefined * * __stdcall FUN_2bf74f8d(void)
 * body: 2bf74f8d-2bf74f92
 */

undefined ** FUN_2bf74f8d(void)

{
  return &PTR_s_CMemoryException_2bf7a258;
}



/* ==== FUN_2bf74f93 @ 2bf74f93 ==== 
 * signature: undefined __stdcall FUN_2bf74f93(void)
 * body: 2bf74f93-2bf74f9c
 */

void FUN_2bf74f93(void)

{
  FUN_2bf74f9d();
  FUN_2bf7501d();
  return;
}



/* ==== FUN_2bf74f9d @ 2bf74f9d ==== 
 * signature: undefined __stdcall FUN_2bf74f9d(void)
 * body: 2bf74f9d-2bf74ffe
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bf74f9d(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  CException::CException((CException *)&DAT_2bf7d628,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bf7d634 = 0;
  _DAT_2bf7d638 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bf7d628 = &PTR_FUN_2bf7705c;
  _DAT_2bf7d6bc = 0xf023;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf74fff @ 2bf74fff ==== 
 * signature: undefined __stdcall FUN_2bf74fff(void)
 * body: 2bf74fff-2bf75008
 */

void FUN_2bf74fff(void)

{
  FUN_2bf67d15();
  return;
}



/* ==== FUN_2bf75009 @ 2bf75009 ==== 
 * signature: undefined __cdecl FUN_2bf75009(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf75009-2bf75012
 */

void __cdecl
FUN_2bf75009(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf75013 @ 2bf75013 ==== 
 * signature: undefined __stdcall FUN_2bf75013(void)
 * body: 2bf75013-2bf7501c
 */

void FUN_2bf75013(void)

{
  FUN_2bf67e06();
  return;
}



/* ==== FUN_2bf7501d @ 2bf7501d ==== 
 * signature: undefined __stdcall FUN_2bf7501d(void)
 * body: 2bf7501d-2bf7502a
 */

void FUN_2bf7501d(void)

{
  _atexit(FUN_2bf7502b);
  return;
}



/* ==== FUN_2bf7502b @ 2bf7502b ==== 
 * signature: undefined __stdcall FUN_2bf7502b(void)
 * body: 2bf7502b-2bf75057
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bf7502b(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  _DAT_2bf7d628 = &PTR_FUN_2bf7705c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf75062();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf75058 @ 2bf75058 ==== 
 * signature: undefined __cdecl FUN_2bf75058(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf75058-2bf75061
 */

void __cdecl
FUN_2bf75058(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf75062 @ 2bf75062 ==== 
 * signature: undefined __stdcall FUN_2bf75062(void)
 * body: 2bf75062-2bf7506b
 */

void FUN_2bf75062(void)

{
  FUN_2bf67e06();
  return;
}



/* ==== thunk_FUN_2bf75071 @ 2bf7506c ==== 
 * signature: undefined __stdcall thunk_FUN_2bf75071(void)
 * body: 2bf7506c-2bf75070
 * thunk to: FUN_2bf75071
 */

void thunk_FUN_2bf75071(void)

{
  FUN_2bf732bc(&DAT_2bf7d61c,0x2bf7a270);
  return;
}



/* ==== FUN_2bf75071 @ 2bf75071 ==== 
 * signature: undefined __stdcall FUN_2bf75071(void)
 * body: 2bf75071-2bf75080
 */

void FUN_2bf75071(void)

{
  FUN_2bf732bc(&DAT_2bf7d61c,0x2bf7a270);
  return;
}



/* ==== FUN_2bf75081 @ 2bf75081 ==== 
 * signature: undefined * * __stdcall FUN_2bf75081(void)
 * body: 2bf75081-2bf75086
 */

undefined ** FUN_2bf75081(void)

{
  return &PTR_s_CNotSupportedException_2bf7a270;
}



/* ==== FUN_2bf75087 @ 2bf75087 ==== 
 * signature: undefined __stdcall FUN_2bf75087(void)
 * body: 2bf75087-2bf75090
 */

void FUN_2bf75087(void)

{
  FUN_2bf75091();
  FUN_2bf75111();
  return;
}



/* ==== FUN_2bf75091 @ 2bf75091 ==== 
 * signature: undefined __stdcall FUN_2bf75091(void)
 * body: 2bf75091-2bf750f2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bf75091(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  CException::CException((CException *)&DAT_2bf7d6c0,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bf7d6cc = 0;
  _DAT_2bf7d6d0 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bf7d6c0 = &PTR_FUN_2bf7707c;
  _DAT_2bf7d754 = 0xf021;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf750f3 @ 2bf750f3 ==== 
 * signature: undefined __stdcall FUN_2bf750f3(void)
 * body: 2bf750f3-2bf750fc
 */

void FUN_2bf750f3(void)

{
  FUN_2bf67d15();
  return;
}



/* ==== FUN_2bf750fd @ 2bf750fd ==== 
 * signature: undefined __cdecl FUN_2bf750fd(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf750fd-2bf75106
 */

void __cdecl
FUN_2bf750fd(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf75107 @ 2bf75107 ==== 
 * signature: undefined __stdcall FUN_2bf75107(void)
 * body: 2bf75107-2bf75110
 */

void FUN_2bf75107(void)

{
  FUN_2bf67e06();
  return;
}



/* ==== FUN_2bf75111 @ 2bf75111 ==== 
 * signature: undefined __stdcall FUN_2bf75111(void)
 * body: 2bf75111-2bf7511e
 */

void FUN_2bf75111(void)

{
  _atexit(FUN_2bf7511f);
  return;
}



/* ==== FUN_2bf7511f @ 2bf7511f ==== 
 * signature: undefined __stdcall FUN_2bf7511f(void)
 * body: 2bf7511f-2bf7514b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bf7511f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  _DAT_2bf7d6c0 = &PTR_FUN_2bf7707c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf75156();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf7514c @ 2bf7514c ==== 
 * signature: undefined __cdecl FUN_2bf7514c(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf7514c-2bf75155
 */

void __cdecl
FUN_2bf7514c(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf75156 @ 2bf75156 ==== 
 * signature: undefined __stdcall FUN_2bf75156(void)
 * body: 2bf75156-2bf7515f
 */

void FUN_2bf75156(void)

{
  FUN_2bf67e06();
  return;
}



/* ==== thunk_FUN_2bf75165 @ 2bf75160 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf75165(void)
 * body: 2bf75160-2bf75164
 * thunk to: FUN_2bf75165
 */

void thunk_FUN_2bf75165(void)

{
  FUN_2bf732bc(&DAT_2bf7d758,0x2bf7a300);
  return;
}



/* ==== FUN_2bf75165 @ 2bf75165 ==== 
 * signature: undefined __stdcall FUN_2bf75165(void)
 * body: 2bf75165-2bf75174
 */

void FUN_2bf75165(void)

{
  FUN_2bf732bc(&DAT_2bf7d758,0x2bf7a300);
  return;
}



/* ==== FUN_2bf75175 @ 2bf75175 ==== 
 * signature: undefined * * __stdcall FUN_2bf75175(void)
 * body: 2bf75175-2bf7517a
 */

undefined ** FUN_2bf75175(void)

{
  return &PTR_s_CMapPtrToPtr_2bf7a300;
}



/* ==== FUN_2bf7517b @ 2bf7517b ==== 
 * signature: undefined __thiscall FUN_2bf7517b(void * this, int param_1)
 * body: 2bf7517b-2bf7518d
 */

void __thiscall FUN_2bf7517b(void *this,int param_1)

{
  *(undefined4 *)(*(int *)((int)this + 4) + param_1) = *(undefined4 *)this;
  *(int *)this = param_1;
  return;
}



/* ==== CNoTrackObject::operator_new @ 2bf7518e ==== 
 * signature: void * __stdcall operator_new(uint param_1)
 * body: 2bf7518e-2bf751ab
 * note: Library Function - Single Match  public: static void * __stdcall CNoTrackObject::operator new(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static void * __stdcall CNoTrackObject::operator new(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * CNoTrackObject::operator_new(uint param_1)

{
  HLOCAL pvVar1;
  
  pvVar1 = LocalAlloc(0x40,param_1);
  if (pvVar1 == (HLOCAL)0x0) {
    FUN_2bf6fcf2();
  }
  return pvVar1;
}



/* ==== CNoTrackObject::operator_delete @ 2bf751ac ==== 
 * signature: void __stdcall operator_delete(void * param_1)
 * body: 2bf751ac-2bf751bd
 * note: Library Function - Single Match  public: static void __stdcall CNoTrackObject::operator delete(void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static void __stdcall CNoTrackObject::operator delete(void *)
   
   Library: Visual Studio 1998 Release */

void CNoTrackObject::operator_delete(void *param_1)

{
  if (param_1 != (void *)0x0) {
    LocalFree(param_1);
  }
  return;
}



/* ==== FUN_2bf751be @ 2bf751be ==== 
 * signature: DWORD * __thiscall FUN_2bf751be(void * this, int param_1)
 * body: 2bf751be-2bf7520f
 */

DWORD * __thiscall FUN_2bf751be(void *this,int param_1)

{
  DWORD DVar1;
  
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x1c) = 4;
  *(undefined4 *)((int)this + 0xc) = 1;
  if (param_1 == 0) {
    *(undefined4 *)this = 0xffffffff;
  }
  else {
    DVar1 = TlsAlloc();
    *(DWORD *)this = DVar1;
    if (DVar1 == 0xffffffff) {
      FUN_2bf6fcf2();
    }
  }
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  return this;
}



/* ==== FUN_2bf75210 @ 2bf75210 ==== 
 * signature: int __fastcall FUN_2bf75210(int param_1)
 * body: 2bf75210-2bf75314
 */

int __fastcall FUN_2bf75210(int param_1)

{
  byte *pbVar1;
  HGLOBAL pvVar2;
  HGLOBAL hMem;
  LPVOID pvVar3;
  int iVar4;
  int iVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  iVar4 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 0xc);
  if ((iVar4 <= iVar5) || ((*(byte *)(*(int *)(param_1 + 0x14) + iVar5 * 8) & 1) != 0)) {
    iVar5 = 1;
    if (1 < iVar4) {
      pbVar1 = *(byte **)(param_1 + 0x14);
      do {
        pbVar1 = pbVar1 + 8;
        if ((*pbVar1 & 1) == 0) break;
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar4);
      if (iVar5 < iVar4) goto LAB_2bf752ec;
    }
    iVar4 = iVar4 + 0x20;
    if (*(LPCVOID *)(param_1 + 0x14) == (LPCVOID)0x0) {
      pvVar2 = GlobalAlloc(0x2002,iVar4 * 8);
    }
    else {
      pvVar2 = GlobalHandle(*(LPCVOID *)(param_1 + 0x14));
      GlobalUnlock(pvVar2);
      pvVar2 = GlobalReAlloc(pvVar2,iVar4 * 8,0x2002);
    }
    if (pvVar2 == (HGLOBAL)0x0) {
      hMem = GlobalHandle(*(LPCVOID *)(param_1 + 0x14));
      GlobalLock(hMem);
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
      FUN_2bf6fcf2();
    }
    pvVar3 = GlobalLock(pvVar2);
    _memset((void *)((int)pvVar3 + *(int *)(param_1 + 8) * 8),0,(iVar4 - *(int *)(param_1 + 8)) * 8)
    ;
    *(int *)(param_1 + 8) = iVar4;
    *(LPVOID *)(param_1 + 0x14) = pvVar3;
  }
LAB_2bf752ec:
  if (*(int *)(param_1 + 0x10) <= iVar5) {
    *(int *)(param_1 + 0x10) = iVar5 + 1;
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 0x14) + iVar5 * 8);
  *pbVar1 = *pbVar1 | 1;
  *(int *)(param_1 + 0xc) = iVar5 + 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return iVar5;
}



/* ==== FUN_2bf75315 @ 2bf75315 ==== 
 * signature: undefined __thiscall FUN_2bf75315(void * this, int param_1)
 * body: 2bf75315-2bf7536e
 */

void __thiscall FUN_2bf75315(void *this,int param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  for (iVar2 = *(int *)((int)this + 0x18); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    if (param_1 < *(int *)(iVar2 + 8)) {
      puVar3 = *(undefined4 **)(*(int *)(iVar2 + 0xc) + param_1 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
      *(undefined4 *)(*(int *)(iVar2 + 0xc) + param_1 * 4) = 0;
    }
  }
  pbVar1 = (byte *)(*(int *)((int)this + 0x14) + param_1 * 8);
  *pbVar1 = *pbVar1 & 0xfe;
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  return;
}



/* ==== FUN_2bf7536f @ 2bf7536f ==== 
 * signature: undefined4 __thiscall FUN_2bf7536f(void * this, int param_1)
 * body: 2bf7536f-2bf753b4
 */

undefined4 __thiscall FUN_2bf7536f(void *this,int param_1)

{
  LPVOID pvVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  if (*(DWORD *)this == 0xffffffff) {
    pvVar1 = *(LPVOID *)((int)this + 4);
  }
  else {
    pvVar1 = TlsGetValue(*(DWORD *)this);
  }
  if ((pvVar1 == (LPVOID)0x0) || (*(int *)((int)pvVar1 + 8) <= param_1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + param_1 * 4);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  return uVar2;
}



/* ==== FUN_2bf753b5 @ 2bf753b5 ==== 
 * signature: undefined __stdcall FUN_2bf753b5(void)
 * body: 2bf753b5-2bf75432;2bf7543b-2bf7546e;2bf75482-2bf75505
 */

void FUN_2bf753b5(void)

{
  DWORD *pDVar1;
  undefined4 *lpTlsValue;
  HLOCAL pvVar2;
  DWORD *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  EnterCriticalSection((LPCRITICAL_SECTION)(extraout_ECX + 8));
  if (*extraout_ECX == 0xffffffff) {
    lpTlsValue = (undefined4 *)extraout_ECX[1];
  }
  else {
    lpTlsValue = TlsGetValue(*extraout_ECX);
  }
  if ((lpTlsValue == (undefined4 *)0x0) || ((int)lpTlsValue[2] <= *(int *)(unaff_EBP + 8))) {
    if (*(int *)(unaff_EBP + 0xc) == 0) goto LAB_2bf754ea;
    if (lpTlsValue == (undefined4 *)0x0) {
      lpTlsValue = CNoTrackObject::operator_new(0x10);
      *(undefined4 **)(unaff_EBP + -0x10) = lpTlsValue;
      *(undefined4 *)(unaff_EBP + -4) = 0;
      if (lpTlsValue == (undefined4 *)0x0) {
        lpTlsValue = (undefined4 *)0x0;
      }
      else {
        *lpTlsValue = &PTR_FUN_2bf76dbc;
        *(undefined1 *)(unaff_EBP + -4) = 1;
        *(undefined1 *)(unaff_EBP + -4) = 0;
        *lpTlsValue = &PTR_FUN_2bf770c4;
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      lpTlsValue[2] = 0;
      lpTlsValue[3] = 0;
      FUN_2bf7517b(extraout_ECX + 6,(int)lpTlsValue);
    }
    pDVar1 = extraout_ECX + 4;
    if ((HLOCAL)lpTlsValue[3] == (HLOCAL)0x0) {
      pvVar2 = LocalAlloc(0,*pDVar1 << 2);
    }
    else {
      pvVar2 = LocalReAlloc((HLOCAL)lpTlsValue[3],*pDVar1 << 2,2);
    }
    lpTlsValue[3] = pvVar2;
    if (lpTlsValue[3] == 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)(extraout_ECX + 8));
      FUN_2bf6fcf2();
    }
    _memset((void *)(lpTlsValue[2] * 4 + lpTlsValue[3]),0,(*pDVar1 - lpTlsValue[2]) * 4);
    lpTlsValue[2] = *pDVar1;
    if (*extraout_ECX == 0xffffffff) {
      extraout_ECX[1] = (DWORD)lpTlsValue;
    }
    else {
      TlsSetValue(*extraout_ECX,lpTlsValue);
    }
  }
  *(undefined4 *)(lpTlsValue[3] + *(int *)(unaff_EBP + 8) * 4) = *(undefined4 *)(unaff_EBP + 0xc);
LAB_2bf754ea:
  LeaveCriticalSection((LPCRITICAL_SECTION)(extraout_ECX + 8));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf75433 @ 2bf75433 ==== 
 * signature: undefined __stdcall FUN_2bf75433(void)
 * body: 2bf75433-2bf7543a
 */

void FUN_2bf75433(void)

{
  int unaff_EBP;
  
  FUN_2bf67b2b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf7546f @ 2bf7546f ==== 
 * signature: undefined __cdecl FUN_2bf7546f(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf7546f-2bf75478
 */

void __cdecl
FUN_2bf7546f(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf75479 @ 2bf75479 ==== 
 * signature: undefined __stdcall FUN_2bf75479(void)
 * body: 2bf75479-2bf75481
 */

void FUN_2bf75479(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf75506 @ 2bf75506 ==== 
 * signature: undefined4 __stdcall FUN_2bf75506(void)
 * body: 2bf75506-2bf75542
 */

undefined4 FUN_2bf75506(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf7554d();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_2bf75543 @ 2bf75543 ==== 
 * signature: undefined __cdecl FUN_2bf75543(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf75543-2bf7554c
 */

void __cdecl
FUN_2bf75543(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf7554d @ 2bf7554d ==== 
 * signature: undefined __stdcall FUN_2bf7554d(void)
 * body: 2bf7554d-2bf75554
 */

void FUN_2bf7554d(void)

{
  int unaff_EBP;
  
  FUN_2bf67b2b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf75555 @ 2bf75555 ==== 
 * signature: int __thiscall FUN_2bf75555(void * this, undefined * param_1)
 * body: 2bf75555-2bf755d3
 */

/* WARNING: Removing unreachable block (ram,0x2bf75587) */

int __thiscall FUN_2bf75555(void *this,undefined *param_1)

{
  DWORD dwErrCode;
  int iVar1;
  
  dwErrCode = GetLastError();
  if (*(int *)this == 0) {
    if (DAT_2bf7d79c == (DWORD *)0x0) {
      DAT_2bf7d79c = FUN_2bf751be(&DAT_2bf7d7a0,1);
    }
    iVar1 = FUN_2bf75210((int)DAT_2bf7d79c);
    *(int *)this = iVar1;
  }
  iVar1 = FUN_2bf7536f(DAT_2bf7d79c,*(int *)this);
  if (iVar1 == 0) {
    iVar1 = (*(code *)param_1)();
    FUN_2bf753b5();
  }
  SetLastError(dwErrCode);
  return iVar1;
}



/* ==== FUN_2bf755d4 @ 2bf755d4 ==== 
 * signature: undefined __fastcall FUN_2bf755d4(int * param_1)
 * body: 2bf755d4-2bf755f9
 */

void __fastcall FUN_2bf755d4(int *param_1)

{
  if ((*param_1 != 0) && (DAT_2bf7d79c != (void *)0x0)) {
    FUN_2bf75315(DAT_2bf7d79c,*param_1);
  }
  *param_1 = 0;
  return;
}



/* ==== FUN_2bf755fa @ 2bf755fa ==== 
 * signature: undefined4 __stdcall FUN_2bf755fa(void)
 * body: 2bf755fa-2bf756da
 */

/* WARNING: Removing unreachable block (ram,0x2bf7564f) */

undefined4 FUN_2bf755fa(void)

{
  DWORD DVar1;
  int iVar2;
  undefined4 uVar3;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  bool bVar4;
  
  FUN_2bf68ff0();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe4;
  DVar1 = GetLastError();
  bVar4 = DAT_2bf7d7d8 == (DWORD *)0x0;
  *(DWORD *)(unaff_EBP + -0x18) = DVar1;
  if (bVar4) {
    DVar1 = GetVersion();
    if (((DVar1 & 0x80000000) == 0) || (iVar2 = 1, 3 < (byte)DVar1)) {
      iVar2 = 0;
    }
    DAT_2bf7d7d8 = FUN_2bf751be(&DAT_2bf7d760,iVar2);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(DAT_2bf7d7d8 + 8));
  if (*extraout_ECX == 0) {
    iVar2 = FUN_2bf75210((int)DAT_2bf7d7d8);
    *extraout_ECX = iVar2;
  }
  iVar2 = FUN_2bf7536f(DAT_2bf7d7d8,*extraout_ECX);
  *(int *)(unaff_EBP + -0x14) = iVar2;
  if (iVar2 == 0) {
    uVar3 = (**(code **)(unaff_EBP + 8))();
    *(undefined4 *)(unaff_EBP + -0x14) = uVar3;
    FUN_2bf753b5();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(DAT_2bf7d7d8 + 8));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  SetLastError(*(DWORD *)(unaff_EBP + -0x18));
  uVar3 = *(undefined4 *)(unaff_EBP + -0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_2bf756db @ 2bf756db ==== 
 * signature: undefined4 __stdcall FUN_2bf756db(void)
 * body: 2bf756db-2bf756f8
 */

undefined4 FUN_2bf756db(void)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(DAT_2bf7d7d8 + 0x20));
  __CxxThrowException_8(0,0);
  return 0x2bf756b5;
}



/* ==== FUN_2bf756f9 @ 2bf756f9 ==== 
 * signature: undefined __cdecl FUN_2bf756f9(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf756f9-2bf75702
 */

void __cdecl
FUN_2bf756f9(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf75703 @ 2bf75703 ==== 
 * signature: undefined __fastcall FUN_2bf75703(int * param_1)
 * body: 2bf75703-2bf75728
 */

void __fastcall FUN_2bf75703(int *param_1)

{
  if ((*param_1 != 0) && (DAT_2bf7d7d8 != (void *)0x0)) {
    FUN_2bf75315(DAT_2bf7d7d8,*param_1);
  }
  *param_1 = 0;
  return;
}



/* ==== FUN_2bf75729 @ 2bf75729 ==== 
 * signature: undefined4 * __stdcall FUN_2bf75729(void)
 * body: 2bf75729-2bf75766
 */

undefined4 * FUN_2bf75729(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bf76dbc;
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bf77174;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_2bf75767 @ 2bf75767 ==== 
 * signature: undefined __cdecl FUN_2bf75767(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf75767-2bf75770
 */

void __cdecl
FUN_2bf75767(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf75771 @ 2bf75771 ==== 
 * signature: undefined __stdcall FUN_2bf75771(void)
 * body: 2bf75771-2bf75778
 */

void FUN_2bf75771(void)

{
  int unaff_EBP;
  
  FUN_2bf67b2b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== _AFX_WIN_STATE::`scalar_deleting_destructor' @ 2bf75779 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(_AFX_WIN_STATE * this, uint param_1)
 * body: 2bf75779-2bf75793
 * note: Library Function - Single Match  public: virtual void * __thiscall _AFX_WIN_STATE::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall _AFX_WIN_STATE::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall _AFX_WIN_STATE::_scalar_deleting_destructor_(_AFX_WIN_STATE *this,uint param_1)

{
  ~_AFX_WIN_STATE(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ==== thunk_FUN_2bf75799 @ 2bf75794 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf75799(void)
 * body: 2bf75794-2bf75798
 * thunk to: FUN_2bf75799
 */

void thunk_FUN_2bf75799(void)

{
  FUN_2bf732bc(&DAT_2bf7d7dc,0x2bf7a370);
  return;
}



/* ==== FUN_2bf75799 @ 2bf75799 ==== 
 * signature: undefined __stdcall FUN_2bf75799(void)
 * body: 2bf75799-2bf757a8
 */

void FUN_2bf75799(void)

{
  FUN_2bf732bc(&DAT_2bf7d7dc,0x2bf7a370);
  return;
}



/* ==== FUN_2bf757a9 @ 2bf757a9 ==== 
 * signature: undefined __stdcall FUN_2bf757a9(void)
 * body: 2bf757a9-2bf757b2
 */

void FUN_2bf757a9(void)

{
  FUN_2bf757b3();
  FUN_2bf757b4();
  return;
}



/* ==== FUN_2bf757b3 @ 2bf757b3 ==== 
 * signature: undefined __stdcall FUN_2bf757b3(void)
 * body: 2bf757b3-2bf757b3
 */

void FUN_2bf757b3(void)

{
  return;
}



/* ==== FUN_2bf757b4 @ 2bf757b4 ==== 
 * signature: undefined __stdcall FUN_2bf757b4(void)
 * body: 2bf757b4-2bf757c1
 */

void FUN_2bf757b4(void)

{
  _atexit(FUN_2bf757c2);
  return;
}



/* ==== FUN_2bf757c2 @ 2bf757c2 ==== 
 * signature: undefined __stdcall FUN_2bf757c2(void)
 * body: 2bf757c2-2bf757e4
 */

void FUN_2bf757c2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf757ef();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf757e5 @ 2bf757e5 ==== 
 * signature: undefined __cdecl FUN_2bf757e5(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf757e5-2bf757ee
 */

void __cdecl
FUN_2bf757e5(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf757ef @ 2bf757ef ==== 
 * signature: undefined __stdcall FUN_2bf757ef(void)
 * body: 2bf757ef-2bf757f8
 */

void FUN_2bf757ef(void)

{
  FUN_2bf75703((int *)&DAT_2bf7d7e0);
  return;
}



/* ==== _AFX_CTL3D_STATE::~_AFX_CTL3D_STATE @ 2bf757f9 ==== 
 * signature: void __thiscall ~_AFX_CTL3D_STATE(_AFX_CTL3D_STATE * this)
 * body: 2bf757f9-2bf7584a
 * note: Library Function - Single Match  public: virtual __thiscall _AFX_CTL3D_STATE::~_AFX_CTL3D_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall _AFX_CTL3D_STATE::~_AFX_CTL3D_STATE(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall _AFX_CTL3D_STATE::~_AFX_CTL3D_STATE(_AFX_CTL3D_STATE *this)

{
  code *pcVar1;
  HMODULE hLibModule;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bf76dc4;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pcVar1 = *(code **)(*(int *)(unaff_EBP + -0x10) + 0x10);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(0);
  }
  hLibModule = *(HMODULE *)(*(int *)(unaff_EBP + -0x10) + 8);
  if (hLibModule != (HMODULE)0x0) {
    FreeLibrary(hLibModule);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf75855();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf7584b @ 2bf7584b ==== 
 * signature: undefined __cdecl FUN_2bf7584b(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf7584b-2bf75854
 */

void __cdecl
FUN_2bf7584b(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf75855 @ 2bf75855 ==== 
 * signature: undefined __stdcall FUN_2bf75855(void)
 * body: 2bf75855-2bf7585c
 */

void FUN_2bf75855(void)

{
  int unaff_EBP;
  
  FUN_2bf67b2b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf7585d @ 2bf7585d ==== 
 * signature: undefined __stdcall FUN_2bf7585d(void)
 * body: 2bf7585d-2bf75866
 */

void FUN_2bf7585d(void)

{
  FUN_2bf75867();
  FUN_2bf75868();
  return;
}



/* ==== FUN_2bf75867 @ 2bf75867 ==== 
 * signature: undefined __stdcall FUN_2bf75867(void)
 * body: 2bf75867-2bf75867
 */

void FUN_2bf75867(void)

{
  return;
}



/* ==== FUN_2bf75868 @ 2bf75868 ==== 
 * signature: undefined __stdcall FUN_2bf75868(void)
 * body: 2bf75868-2bf75875
 */

void FUN_2bf75868(void)

{
  _atexit(FUN_2bf75876);
  return;
}



/* ==== FUN_2bf75876 @ 2bf75876 ==== 
 * signature: undefined __stdcall FUN_2bf75876(void)
 * body: 2bf75876-2bf75898
 */

void FUN_2bf75876(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf758a3();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf75899 @ 2bf75899 ==== 
 * signature: undefined __cdecl FUN_2bf75899(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf75899-2bf758a2
 */

void __cdecl
FUN_2bf75899(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf758a3 @ 2bf758a3 ==== 
 * signature: undefined __stdcall FUN_2bf758a3(void)
 * body: 2bf758a3-2bf758ac
 */

void FUN_2bf758a3(void)

{
  FUN_2bf755d4((int *)&DAT_2bf7d7e4);
  return;
}



/* ==== FUN_2bf758ad @ 2bf758ad ==== 
 * signature: undefined __stdcall FUN_2bf758ad(void)
 * body: 2bf758ad-2bf758b6
 */

void FUN_2bf758ad(void)

{
  FUN_2bf758b7();
  FUN_2bf758b8();
  return;
}



/* ==== FUN_2bf758b7 @ 2bf758b7 ==== 
 * signature: undefined __stdcall FUN_2bf758b7(void)
 * body: 2bf758b7-2bf758b7
 */

void FUN_2bf758b7(void)

{
  return;
}



/* ==== FUN_2bf758b8 @ 2bf758b8 ==== 
 * signature: undefined __stdcall FUN_2bf758b8(void)
 * body: 2bf758b8-2bf758c5
 */

void FUN_2bf758b8(void)

{
  _atexit(FUN_2bf758c6);
  return;
}



/* ==== FUN_2bf758c6 @ 2bf758c6 ==== 
 * signature: undefined __stdcall FUN_2bf758c6(void)
 * body: 2bf758c6-2bf758e8
 */

void FUN_2bf758c6(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf758f3();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf758e9 @ 2bf758e9 ==== 
 * signature: undefined __cdecl FUN_2bf758e9(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf758e9-2bf758f2
 */

void __cdecl
FUN_2bf758e9(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf758f3 @ 2bf758f3 ==== 
 * signature: undefined __stdcall FUN_2bf758f3(void)
 * body: 2bf758f3-2bf758fc
 */

void FUN_2bf758f3(void)

{
  FUN_2bf75703((int *)&DAT_2bf7d7e8);
  return;
}



/* ==== FUN_2bf758fd @ 2bf758fd ==== 
 * signature: undefined __stdcall FUN_2bf758fd(void)
 * body: 2bf758fd-2bf75906
 */

void FUN_2bf758fd(void)

{
  FUN_2bf75907();
  FUN_2bf75911();
  return;
}



/* ==== FUN_2bf75907 @ 2bf75907 ==== 
 * signature: undefined __stdcall FUN_2bf75907(void)
 * body: 2bf75907-2bf75910
 */

void FUN_2bf75907(void)

{
  FUN_2bf7597e(0x2bf7d7f0);
  return;
}



/* ==== FUN_2bf75911 @ 2bf75911 ==== 
 * signature: undefined __stdcall FUN_2bf75911(void)
 * body: 2bf75911-2bf7591e
 */

void FUN_2bf75911(void)

{
  _atexit(FUN_2bf7591f);
  return;
}



/* ==== FUN_2bf7591f @ 2bf7591f ==== 
 * signature: undefined __stdcall FUN_2bf7591f(void)
 * body: 2bf7591f-2bf75928
 */

void FUN_2bf7591f(void)

{
  FUN_2bf75ddb(0x2bf7d7f0);
  return;
}



/* ==== FUN_2bf75929 @ 2bf75929 ==== 
 * signature: undefined __stdcall FUN_2bf75929(void)
 * body: 2bf75929-2bf75958
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bf75929(void)

{
  if (DAT_2bf7d868 != 0) {
    _DAT_2bf7d7f0 = GetSystemMetrics(2);
    _DAT_2bf7d7f0 = _DAT_2bf7d7f0 + 1;
    _DAT_2bf7d7f4 = GetSystemMetrics(3);
    _DAT_2bf7d878 = 1;
    _DAT_2bf7d7f4 = _DAT_2bf7d7f4 + 1;
  }
  return;
}



/* ==== FUN_2bf75959 @ 2bf75959 ==== 
 * signature: undefined __stdcall FUN_2bf75959(void)
 * body: 2bf75959-2bf7597d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bf75959(void)

{
  _DAT_2bf7d7f0 = GetSystemMetrics(2);
  _DAT_2bf7d7f4 = GetSystemMetrics(3);
  _DAT_2bf7d878 = 0;
  return;
}



/* ==== FUN_2bf7597e @ 2bf7597e ==== 
 * signature: int __fastcall FUN_2bf7597e(int param_1)
 * body: 2bf7597e-2bf75a6f
 */

int __fastcall FUN_2bf7597e(int param_1)

{
  uint uVar1;
  DWORD DVar2;
  HBRUSH pHVar3;
  HCURSOR pHVar4;
  int iVar5;
  
  DVar2 = GetVersion();
  *(DWORD *)(param_1 + 0x70) = (DVar2 & 0xff) * 0x100 + (DVar2 >> 8 & 0xff);
  *(int *)(param_1 + 0x74) = -((int)DVar2 >> 0x1f);
  uVar1 = (uint)(3 < (byte)DVar2);
  *(uint *)(param_1 + 0x78) = uVar1;
  *(uint *)(param_1 + 0x7c) = 1 - uVar1;
  *(uint *)(param_1 + 0x80) = uVar1;
  if ((-((int)DVar2 >> 0x1f) == 0) || (uVar1 != 0)) {
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x84) = 1;
  }
  *(uint *)(param_1 + 0x88) = 0;
  if (uVar1 != 0) {
    DVar2 = GetProcessVersion(0);
    *(uint *)(param_1 + 0x88) = (uint)(0x3ffff < DVar2);
  }
  FUN_2bf73653(param_1);
  pHVar3 = CreateSolidBrush(0xc0c0c0);
  *(HBRUSH *)(param_1 + 0x20) = pHVar3;
  pHVar3 = CreateSolidBrush(0x808080);
  *(HBRUSH *)(param_1 + 0x24) = pHVar3;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  FUN_2bf73596(param_1);
  pHVar4 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
  *(HCURSOR *)(param_1 + 0x58) = pHVar4;
  pHVar4 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  *(HCURSOR *)(param_1 + 0x5c) = pHVar4;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  iVar5 = 2 - (uint)(*(int *)(param_1 + 0x78) == 0);
  *(int *)(param_1 + 0x10) = iVar5;
  *(int *)(param_1 + 0x14) = iVar5;
  return param_1;
}



/* ==== CreateObject @ 2bf75a70 ==== 
 * signature: undefined4 * __stdcall CreateObject(void)
 * body: 2bf75a70-2bf75aaf;2bf75ab8-2bf75acf
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CObject * __stdcall CGdiObject::CreateObject(void)  public: static class CObject * __stdcall CMenu::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CObject * __stdcall CGdiObject::CreateObject(void)
    public: static class CObject * __stdcall CMenu::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * CreateObject(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  puVar1 = (undefined4 *)FUN_2bf73004(8);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *puVar1 = &PTR_FUN_2bf76eec;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    *puVar1 = &PTR_FUN_2bf7717c;
    puVar1[1] = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar1;
}



/* ==== FUN_2bf75ab0 @ 2bf75ab0 ==== 
 * signature: undefined __stdcall FUN_2bf75ab0(void)
 * body: 2bf75ab0-2bf75ab7
 */

void FUN_2bf75ab0(void)

{
  int unaff_EBP;
  
  FUN_2bf67b88(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf75ad0 @ 2bf75ad0 ==== 
 * signature: undefined __cdecl FUN_2bf75ad0(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf75ad0-2bf75ad9
 */

void __cdecl
FUN_2bf75ad0(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf75ada @ 2bf75ada ==== 
 * signature: undefined __stdcall FUN_2bf75ada(void)
 * body: 2bf75ada-2bf75ae2
 */

void FUN_2bf75ada(void)

{
  int unaff_EBP;
  
  FUN_2bf67aa2(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_2bf75ae8 @ 2bf75ae3 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf75ae8(void)
 * body: 2bf75ae3-2bf75ae7
 * thunk to: FUN_2bf75ae8
 */

void thunk_FUN_2bf75ae8(void)

{
  FUN_2bf732bc(&DAT_2bf7d87c,0x2bf7a3b0);
  return;
}



/* ==== FUN_2bf75ae8 @ 2bf75ae8 ==== 
 * signature: undefined __stdcall FUN_2bf75ae8(void)
 * body: 2bf75ae8-2bf75af7
 */

void FUN_2bf75ae8(void)

{
  FUN_2bf732bc(&DAT_2bf7d87c,0x2bf7a3b0);
  return;
}



/* ==== FUN_2bf75af8 @ 2bf75af8 ==== 
 * signature: undefined * * __stdcall FUN_2bf75af8(void)
 * body: 2bf75af8-2bf75afd
 */

undefined ** FUN_2bf75af8(void)

{
  return &PTR_s_CMenu_2bf7a3b0;
}



/* ==== FUN_2bf75afe @ 2bf75afe ==== 
 * signature: int __stdcall FUN_2bf75afe(void)
 * body: 2bf75afe-2bf75b74
 */

int FUN_2bf75afe(void)

{
  DWORD DVar1;
  
  if (DAT_2bf7da38 == 0) {
    DAT_2bf7da38 = 1;
    DVar1 = GetVersion();
    if ((3 < (byte)DVar1) || (DAT_2bf7da58 = 1, (DVar1 & 0x80000000) == 0)) {
      DAT_2bf7da58 = 0;
    }
    if (DAT_2bf7da58 == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7d880);
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7da20);
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7d898);
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7da40);
      DAT_2bf7da18 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,1,(LPCSTR)0x0);
      if (DAT_2bf7da18 == (HANDLE)0x0) {
        return 0;
      }
    }
  }
  return DAT_2bf7da38;
}



/* ==== FUN_2bf75b75 @ 2bf75b75 ==== 
 * signature: undefined __stdcall FUN_2bf75b75(int param_1)
 * body: 2bf75b75-2bf75c8d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bf75b75(int param_1)

{
  int *piVar1;
  DWORD DVar2;
  
  if (DAT_2bf7da38 == 0) {
    FUN_2bf75afe();
  }
  if (DAT_2bf7da58 == 0) {
    if (param_1 == -1) {
      DVar2 = GetCurrentThreadId();
      if (DVar2 == DAT_2bf7da5c) {
        _DAT_2bf7da1c = _DAT_2bf7da1c + 1;
      }
      else {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7da40);
        WaitForSingleObject(DAT_2bf7da18,0xffffffff);
        _DAT_2bf7da1c = _DAT_2bf7da1c + 1;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7da40);
        DAT_2bf7da5c = GetCurrentThreadId();
      }
    }
    else {
      DVar2 = GetCurrentThreadId();
      if (DVar2 != DAT_2bf7da5c) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7d880);
        DAT_2bf7da60 = DAT_2bf7da60 + 1;
        if (DAT_2bf7da60 == 1) {
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7da40);
          WaitForSingleObject(DAT_2bf7da18,0xffffffff);
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7da40);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7d880);
      }
      piVar1 = (int *)(&DAT_2bf7da68 + param_1 * 4);
      if (*piVar1 == 0) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7da20);
        if (*piVar1 == 0) {
          InitializeCriticalSection((LPCRITICAL_SECTION)(&DAT_2bf7d8b0 + param_1 * 0x18));
          *piVar1 = *piVar1 + 1;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7da20);
      }
      EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_2bf7d8b0 + param_1 * 0x18));
    }
  }
  return;
}



/* ==== FUN_2bf75c8e @ 2bf75c8e ==== 
 * signature: undefined __stdcall FUN_2bf75c8e(int param_1)
 * body: 2bf75c8e-2bf75d1a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bf75c8e(int param_1)

{
  DWORD DVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (DAT_2bf7da58 == 0) {
    if (param_1 == -1) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7d898);
      _DAT_2bf7da1c = _DAT_2bf7da1c + -1;
      if (_DAT_2bf7da1c == 0) {
        DAT_2bf7da5c = 0;
        SetEvent(DAT_2bf7da18);
      }
      lpCriticalSection = (LPCRITICAL_SECTION)&DAT_2bf7d898;
    }
    else {
      LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_2bf7d8b0 + param_1 * 0x18));
      DVar1 = GetCurrentThreadId();
      if (DVar1 == DAT_2bf7da5c) {
        return;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7d880);
      DAT_2bf7da60 = DAT_2bf7da60 + -1;
      if (DAT_2bf7da60 == 0) {
        SetEvent(DAT_2bf7da18);
      }
      lpCriticalSection = (LPCRITICAL_SECTION)&DAT_2bf7d880;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}



/* ==== thunk_FUN_2bf75d20 @ 2bf75d1b ==== 
 * signature: undefined __stdcall thunk_FUN_2bf75d20(void)
 * body: 2bf75d1b-2bf75d1f
 * thunk to: FUN_2bf75d20
 */

void thunk_FUN_2bf75d20(void)

{
  FUN_2bf732bc(&DAT_2bf7daa4,0x2bf7a3e8);
  return;
}



/* ==== FUN_2bf75d20 @ 2bf75d20 ==== 
 * signature: undefined __stdcall FUN_2bf75d20(void)
 * body: 2bf75d20-2bf75d2f
 */

void FUN_2bf75d20(void)

{
  FUN_2bf732bc(&DAT_2bf7daa4,0x2bf7a3e8);
  return;
}



/* ==== thunk_FUN_2bf75d35 @ 2bf75d30 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf75d35(void)
 * body: 2bf75d30-2bf75d34
 * thunk to: FUN_2bf75d35
 */

void thunk_FUN_2bf75d35(void)

{
  FUN_2bf732bc(&DAT_2bf7daa8,0x2bf7a410);
  return;
}



/* ==== FUN_2bf75d35 @ 2bf75d35 ==== 
 * signature: undefined __stdcall FUN_2bf75d35(void)
 * body: 2bf75d35-2bf75d44
 */

void FUN_2bf75d35(void)

{
  FUN_2bf732bc(&DAT_2bf7daa8,0x2bf7a410);
  return;
}



/* ==== thunk_FUN_2bf75d4a @ 2bf75d45 ==== 
 * signature: undefined __stdcall thunk_FUN_2bf75d4a(void)
 * body: 2bf75d45-2bf75d49
 * thunk to: FUN_2bf75d4a
 */

void thunk_FUN_2bf75d4a(void)

{
  FUN_2bf732bc(&DAT_2bf7daac,0x2bf7a440);
  return;
}



/* ==== FUN_2bf75d4a @ 2bf75d4a ==== 
 * signature: undefined __stdcall FUN_2bf75d4a(void)
 * body: 2bf75d4a-2bf75d59
 */

void FUN_2bf75d4a(void)

{
  FUN_2bf732bc(&DAT_2bf7daac,0x2bf7a440);
  return;
}



/* ==== _AFX_WIN_STATE::~_AFX_WIN_STATE @ 2bf75d5a ==== 
 * signature: void __thiscall ~_AFX_WIN_STATE(_AFX_WIN_STATE * this)
 * body: 2bf75d5a-2bf75d98
 * note: Library Function - Single Match  public: virtual __thiscall _AFX_WIN_STATE::~_AFX_WIN_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall _AFX_WIN_STATE::~_AFX_WIN_STATE(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall _AFX_WIN_STATE::~_AFX_WIN_STATE(_AFX_WIN_STATE *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bf77174;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  AfxDeleteObject((void **)(extraout_ECX + 1));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf75da3();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_2bf75d99 @ 2bf75d99 ==== 
 * signature: undefined __cdecl FUN_2bf75d99(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 2bf75d99-2bf75da2
 */

void __cdecl
FUN_2bf75d99(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_2bf75da3 @ 2bf75da3 ==== 
 * signature: undefined __stdcall FUN_2bf75da3(void)
 * body: 2bf75da3-2bf75daa
 */

void FUN_2bf75da3(void)

{
  int unaff_EBP;
  
  FUN_2bf67b2b(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_2bf75dab @ 2bf75dab ==== 
 * signature: undefined __stdcall FUN_2bf75dab(int param_1)
 * body: 2bf75dab-2bf75dda
 */

void FUN_2bf75dab(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_2bf74b55();
  iVar2 = *(int *)(iVar2 + 4);
  iVar3 = FUN_2bf732e8();
  if ((iVar3 == iVar2) && (pcVar1 = *(code **)(iVar2 + 0xb8), pcVar1 != (code *)0x0)) {
    (*pcVar1)(1,1);
  }
  PostQuitMessage(param_1);
  return;
}



/* ==== FUN_2bf75ddb @ 2bf75ddb ==== 
 * signature: undefined __fastcall FUN_2bf75ddb(int param_1)
 * body: 2bf75ddb-2bf75e39
 */

void __fastcall FUN_2bf75ddb(int param_1)

{
  AfxDeleteObject((void **)(param_1 + 0x20));
  AfxDeleteObject((void **)(param_1 + 0x24));
  AfxDeleteObject((void **)(param_1 + 0x2c));
  AfxDeleteObject((void **)(param_1 + 0x30));
  AfxDeleteObject((void **)(param_1 + 0x28));
  AfxDeleteObject((void **)(param_1 + 0x34));
  AfxDeleteObject((void **)(param_1 + 0x3c));
  AfxDeleteObject((void **)(param_1 + 0x38));
  AfxDeleteObject((void **)(param_1 + 0x40));
  AfxDeleteObject((void **)(param_1 + 0x6c));
  return;
}



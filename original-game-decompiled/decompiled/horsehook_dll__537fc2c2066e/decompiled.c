/* Ghidra 12.1.4 generated C-like pseudocode for HorseHook.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== CbtFunc @ 10001000 ==== 
 * signature: undefined __stdcall CbtFunc(int param_1, HWND param_2, LPARAM param_3)
 * body: 10001000-10001040
 */

void CbtFunc(int param_1,HWND param_2,LPARAM param_3)

{
                    /* 0x1000  2  CbtFunc */
  if ((param_1 == 5) && (DAT_10006000 != param_2)) {
    PostMessageA(DAT_10006000,0x7e9,0,0);
  }
  CallNextHookEx(DAT_10005360,param_1,(WPARAM)param_2,param_3);
  return;
}



/* ==== UnhookHorse @ 10001050 ==== 
 * signature: undefined __stdcall UnhookHorse(void)
 * body: 10001050-1000106f
 */

void UnhookHorse(void)

{
                    /* 0x1050  4  UnhookHorse */
  if (DAT_10006000 != 0) {
    UnhookWindowsHookEx(DAT_10005360);
  }
  DAT_10006000 = 0;
  return;
}



/* ==== HookHorse @ 10001070 ==== 
 * signature: undefined __stdcall HookHorse(int param_1)
 * body: 10001070-1000109f
 */

void HookHorse(int param_1)

{
                    /* 0x1070  3  HookHorse */
  if (DAT_10006000 != param_1) {
    DAT_10006000 = param_1;
    DAT_10005360 = SetWindowsHookExA(5,CbtFunc,DAT_10005570,0);
  }
  return;
}



/* ==== FUN_100010a0 @ 100010a0 ==== 
 * signature: undefined4 __stdcall FUN_100010a0(undefined4 param_1)
 * body: 100010a0-100010b0
 */

undefined4 FUN_100010a0(undefined4 param_1)

{
  DAT_10005570 = param_1;
  return 1;
}



/* ==== FUN_100010c0 @ 100010c0 ==== 
 * signature: undefined4 __stdcall FUN_100010c0(undefined4 param_1, int param_2)
 * body: 100010c0-10001198
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100010c0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 1) {
    DAT_10005384 = GetVersion();
    iVar1 = FUN_10001af4(1);
    if (iVar1 != 0) {
      _DAT_10005390 = DAT_10005384 >> 8 & 0xff;
      _DAT_1000538c = DAT_10005384 & 0xff;
      DAT_10005384 = DAT_10005384 >> 0x10;
      _DAT_10005388 = _DAT_1000538c * 0x100 + _DAT_10005390;
      iVar1 = FUN_10001387();
      if (iVar1 != 0) {
        DAT_100058d8 = GetCommandLineA();
        DAT_10005370 = FUN_100019c2();
        FUN_100014ac();
        FUN_10001775();
        FUN_100016bc();
        FUN_10001269();
        DAT_1000536c = DAT_1000536c + 1;
        goto LAB_10001193;
      }
      FUN_10001b30();
    }
LAB_10001120:
    uVar2 = 0;
  }
  else {
    if (param_2 == 0) {
      if (DAT_1000536c < 1) goto LAB_10001120;
      DAT_1000536c = DAT_1000536c + -1;
      if (DAT_100053bc == 0) {
        FUN_100012a7();
      }
      FUN_10001668();
      FUN_100013db();
      FUN_10001b30();
    }
    else if (param_2 == 3) {
      FUN_1000140c((LPVOID)0x0);
    }
LAB_10001193:
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== entry @ 10001199 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10001199-10001235
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2;
  iVar2 = DAT_1000536c;
  if (param_2 != 0) {
    if ((param_2 != 1) && (param_2 != 2)) goto LAB_100011e1;
    if ((DAT_100058dc != (code *)0x0) &&
       (iVar2 = (*DAT_100058dc)(param_1,param_2,param_3), iVar2 == 0)) {
      return 0;
    }
    iVar2 = FUN_100010c0(param_1,param_2);
  }
  if (iVar2 == 0) {
    return 0;
  }
LAB_100011e1:
  iVar2 = FUN_100010a0(param_1);
  if (param_2 == 1) {
    if (iVar2 != 0) {
      return iVar2;
    }
    FUN_100010c0(param_1,0);
  }
  if ((param_2 != 0) && (param_2 != 3)) {
    return iVar2;
  }
  iVar3 = FUN_100010c0(param_1,param_2);
  param_2 = iVar2;
  if (iVar3 == 0) {
    param_2 = 0;
  }
  if (param_2 != 0) {
    if (DAT_100058dc != (code *)0x0) {
      iVar2 = (*DAT_100058dc)(param_1,iVar1,param_3);
      return iVar2;
    }
    return param_2;
  }
  return 0;
}



/* ==== __amsg_exit @ 10001236 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10001236-10001265
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10005378 == 1) || ((DAT_10005378 == 0 && (DAT_1000537c == 1)))) {
    FUN_10001ba5();
  }
  FUN_10001bde(param_1);
  (*(code *)PTR___exit_10005030)(0xff);
  return;
}



/* ==== FUN_10001269 @ 10001269 ==== 
 * signature: undefined __stdcall FUN_10001269(void)
 * body: 10001269-10001295
 */

void FUN_10001269(void)

{
  if (DAT_100058d4 != (code *)0x0) {
    (*DAT_100058d4)();
  }
  FUN_1000136d((undefined4 *)&DAT_10005008,(undefined4 *)&DAT_10005010);
  FUN_1000136d((undefined4 *)&DAT_10005000,(undefined4 *)&DAT_10005004);
  return;
}



/* ==== __exit @ 10001296 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 10001296-100012a6
 * note: Library Function - Single Match  __exit  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __exit(int _Code)

{
  FUN_100012b6(_Code,1,0);
  return;
}



/* ==== FUN_100012a7 @ 100012a7 ==== 
 * signature: undefined __stdcall FUN_100012a7(void)
 * body: 100012a7-100012b5
 */

void FUN_100012a7(void)

{
  FUN_100012b6(0,0,1);
  return;
}



/* ==== FUN_100012b6 @ 100012b6 ==== 
 * signature: undefined __cdecl FUN_100012b6(UINT param_1, int param_2, int param_3)
 * body: 100012b6-10001358
 */

void __cdecl FUN_100012b6(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_1000135b();
  if (DAT_100053c0 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_100053bc = 1;
  DAT_100053b8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_100058d0 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_100058cc - 4), DAT_100058d0 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_100058d0 <= puVar1);
    }
    FUN_1000136d((undefined4 *)&DAT_10005014,(undefined4 *)&DAT_10005018);
  }
  FUN_1000136d((undefined4 *)&DAT_1000501c,(undefined4 *)&DAT_10005020);
  if (param_3 == 0) {
    DAT_100053c0 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  FUN_10001364();
  return;
}



/* ==== FUN_1000135b @ 1000135b ==== 
 * signature: undefined __stdcall FUN_1000135b(void)
 * body: 1000135b-10001363
 */

void FUN_1000135b(void)

{
  FUN_10001dc6(0xd);
  return;
}



/* ==== FUN_10001364 @ 10001364 ==== 
 * signature: undefined __stdcall FUN_10001364(void)
 * body: 10001364-1000136c
 */

void FUN_10001364(void)

{
  FUN_10001e27(0xd);
  return;
}



/* ==== FUN_1000136d @ 1000136d ==== 
 * signature: undefined __cdecl FUN_1000136d(undefined4 * param_1, undefined4 * param_2)
 * body: 1000136d-10001386
 */

void __cdecl FUN_1000136d(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_10001387 @ 10001387 ==== 
 * signature: undefined4 __stdcall FUN_10001387(void)
 * body: 10001387-100013da
 */

undefined4 FUN_10001387(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_10001d31();
  DAT_10005034 = TlsAlloc();
  if (DAT_10005034 != 0xffffffff) {
    lpTlsValue = (DWORD *)FUN_10001e3c(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_10005034,lpTlsValue);
      if (BVar1 != 0) {
        FUN_100013f9((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        lpTlsValue[1] = 0xffffffff;
        *lpTlsValue = DVar2;
        return 1;
      }
    }
  }
  return 0;
}



/* ==== FUN_100013db @ 100013db ==== 
 * signature: undefined __stdcall FUN_100013db(void)
 * body: 100013db-100013f8
 */

void FUN_100013db(void)

{
  FUN_10001d5a();
  if (DAT_10005034 != 0xffffffff) {
    TlsFree(DAT_10005034);
    DAT_10005034 = 0xffffffff;
  }
  return;
}



/* ==== FUN_100013f9 @ 100013f9 ==== 
 * signature: undefined __cdecl FUN_100013f9(int param_1)
 * body: 100013f9-1000140b
 */

void __cdecl FUN_100013f9(int param_1)

{
  *(undefined **)(param_1 + 0x50) = &DAT_100051b0;
  *(undefined4 *)(param_1 + 0x14) = 1;
  return;
}



/* ==== FUN_1000140c @ 1000140c ==== 
 * signature: undefined __cdecl FUN_1000140c(LPVOID param_1)
 * body: 1000140c-100014ab
 */

void __cdecl FUN_1000140c(LPVOID param_1)

{
  if (DAT_10005034 != 0xffffffff) {
    if ((param_1 != (LPVOID)0x0) || (param_1 = TlsGetValue(DAT_10005034), param_1 != (LPVOID)0x0)) {
      if (*(LPVOID *)((int)param_1 + 0x24) != (LPVOID)0x0) {
        FUN_10001ec9(*(LPVOID *)((int)param_1 + 0x24));
      }
      if (*(LPVOID *)((int)param_1 + 0x28) != (LPVOID)0x0) {
        FUN_10001ec9(*(LPVOID *)((int)param_1 + 0x28));
      }
      if (*(LPVOID *)((int)param_1 + 0x30) != (LPVOID)0x0) {
        FUN_10001ec9(*(LPVOID *)((int)param_1 + 0x30));
      }
      if (*(LPVOID *)((int)param_1 + 0x38) != (LPVOID)0x0) {
        FUN_10001ec9(*(LPVOID *)((int)param_1 + 0x38));
      }
      if (*(LPVOID *)((int)param_1 + 0x40) != (LPVOID)0x0) {
        FUN_10001ec9(*(LPVOID *)((int)param_1 + 0x40));
      }
      if (*(LPVOID *)((int)param_1 + 0x44) != (LPVOID)0x0) {
        FUN_10001ec9(*(LPVOID *)((int)param_1 + 0x44));
      }
      if (*(undefined **)((int)param_1 + 0x50) != &DAT_100051b0) {
        FUN_10001ec9(*(undefined **)((int)param_1 + 0x50));
      }
      FUN_10001ec9(param_1);
    }
    TlsSetValue(DAT_10005034,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_100014ac @ 100014ac ==== 
 * signature: undefined __stdcall FUN_100014ac(void)
 * body: 100014ac-10001667
 */

void FUN_100014ac(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  HANDLE hFile;
  UINT *pUVar5;
  int iVar6;
  uint uVar7;
  UINT UVar8;
  UINT UVar9;
  _STARTUPINFOA local_4c;
  byte *local_8;
  
  puVar2 = _malloc(0x480);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_100058c0 = 0x20;
  DAT_100057c0 = puVar2;
  for (; puVar2 < DAT_100057c0 + 0x120; puVar2 = puVar2 + 9) {
    *(undefined1 *)(puVar2 + 1) = 0;
    *puVar2 = 0xffffffff;
    puVar2[2] = 0;
    *(undefined1 *)((int)puVar2 + 5) = 10;
  }
  GetStartupInfoA(&local_4c);
  if ((local_4c.cbReserved2 != 0) && ((UINT *)local_4c.lpReserved2 != (UINT *)0x0)) {
    UVar8 = *(UINT *)local_4c.lpReserved2;
    pUVar5 = (UINT *)((int)local_4c.lpReserved2 + 4);
    local_8 = (byte *)((int)pUVar5 + UVar8);
    if (0x7ff < (int)UVar8) {
      UVar8 = 0x800;
    }
    UVar9 = UVar8;
    if ((int)DAT_100058c0 < (int)UVar8) {
      puVar2 = &DAT_100057c4;
      do {
        puVar3 = _malloc(0x480);
        UVar9 = DAT_100058c0;
        if (puVar3 == (undefined4 *)0x0) break;
        DAT_100058c0 = DAT_100058c0 + 0x20;
        *puVar2 = puVar3;
        puVar1 = puVar3;
        for (; puVar3 < puVar1 + 0x120; puVar3 = puVar3 + 9) {
          *(undefined1 *)(puVar3 + 1) = 0;
          *puVar3 = 0xffffffff;
          puVar3[2] = 0;
          *(undefined1 *)((int)puVar3 + 5) = 10;
          puVar1 = (undefined4 *)*puVar2;
        }
        puVar2 = puVar2 + 1;
        UVar9 = UVar8;
      } while ((int)DAT_100058c0 < (int)UVar8);
    }
    uVar7 = 0;
    if (0 < (int)UVar9) {
      do {
        if (((*(HANDLE *)local_8 != (HANDLE)0xffffffff) && ((*pUVar5 & 1) != 0)) &&
           (((*pUVar5 & 8) != 0 || (DVar4 = GetFileType(*(HANDLE *)local_8), DVar4 != 0)))) {
          puVar2 = (undefined4 *)((int)(&DAT_100057c0)[(int)uVar7 >> 5] + (uVar7 & 0x1f) * 0x24);
          *puVar2 = *(undefined4 *)local_8;
          *(byte *)(puVar2 + 1) = (byte)*pUVar5;
        }
        local_8 = local_8 + 4;
        uVar7 = uVar7 + 1;
        pUVar5 = (UINT *)((int)pUVar5 + 1);
      } while ((int)uVar7 < (int)UVar9);
    }
  }
  iVar6 = 0;
  do {
    puVar2 = DAT_100057c0 + iVar6 * 9;
    if (DAT_100057c0[iVar6 * 9] == -1) {
      *(undefined1 *)(puVar2 + 1) = 0x81;
      if (iVar6 == 0) {
        DVar4 = 0xfffffff6;
      }
      else {
        DVar4 = 0xfffffff5 - (iVar6 != 1);
      }
      hFile = GetStdHandle(DVar4);
      if ((hFile != (HANDLE)0xffffffff) && (DVar4 = GetFileType(hFile), DVar4 != 0)) {
        *puVar2 = hFile;
        if ((DVar4 & 0xff) != 2) {
          if ((DVar4 & 0xff) == 3) {
            *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 8;
          }
          goto LAB_10001651;
        }
      }
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x40;
    }
    else {
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x80;
    }
LAB_10001651:
    iVar6 = iVar6 + 1;
    if (2 < iVar6) {
      SetHandleCount(DAT_100058c0);
      return;
    }
  } while( true );
}



/* ==== FUN_10001668 @ 10001668 ==== 
 * signature: undefined __stdcall FUN_10001668(void)
 * body: 10001668-100016bb
 */

void FUN_10001668(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint *puVar1;
  uint uVar2;
  
  puVar1 = &DAT_100057c0;
  do {
    uVar2 = *puVar1;
    if (uVar2 != 0) {
      if (uVar2 < uVar2 + 0x480) {
        lpCriticalSection = (LPCRITICAL_SECTION)(uVar2 + 0xc);
        do {
          if (lpCriticalSection[-1].SpinCount != 0) {
            DeleteCriticalSection(lpCriticalSection);
          }
          uVar2 = uVar2 + 0x24;
          lpCriticalSection = (LPCRITICAL_SECTION)&lpCriticalSection[1].OwningThread;
        } while (uVar2 < *puVar1 + 0x480);
      }
      FUN_10001ec9((LPVOID)*puVar1);
      *puVar1 = 0;
    }
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x100058c0);
  return;
}



/* ==== FUN_100016bc @ 100016bc ==== 
 * signature: undefined __stdcall FUN_100016bc(void)
 * body: 100016bc-10001774
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100016bc(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_100058c8 == 0) {
    FUN_100024e3();
  }
  iVar5 = 0;
  for (puVar6 = DAT_10005370; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  _DAT_100053a0 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = (char)*DAT_10005370;
  puVar6 = DAT_10005370;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        __amsg_exit(9);
      }
      FUN_10001fa0((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_10001ec9(DAT_10005370);
  DAT_10005370 = (uint *)0x0;
  *puVar3 = 0;
  _DAT_100058c4 = 1;
  return;
}



/* ==== FUN_10001775 @ 10001775 ==== 
 * signature: undefined __stdcall FUN_10001775(void)
 * body: 10001775-1000180d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10001775(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_100058c8 == 0) {
    FUN_100024e3();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_100053c4,0x104);
  _DAT_100053b0 = &DAT_100053c4;
  pbVar2 = &DAT_100053c4;
  if (*DAT_100058d8 != 0) {
    pbVar2 = DAT_100058d8;
  }
  FUN_1000180e(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_1000180e(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_10005398 = puVar1;
  _DAT_10005394 = local_8 + -1;
  return;
}



/* ==== FUN_1000180e @ 1000180e ==== 
 * signature: undefined __cdecl FUN_1000180e(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 1000180e-100019c1
 */

void __cdecl FUN_1000180e(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    while( true ) {
      bVar1 = param_1[1];
      pbVar4 = param_1 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      if (((*(byte *)((int)&DAT_100056a0 + bVar1 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
        pbVar4 = param_1 + 2;
      }
      *param_5 = *param_5 + 1;
      param_1 = pbVar4;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
      }
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar4 == 0x22) {
      pbVar4 = param_1 + 2;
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
      pbVar4 = param_1 + 1;
      if ((*(byte *)((int)&DAT_100056a0 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        pbVar4 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_100018b9;
      param_1 = pbVar4;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_100018b9:
      pbVar4 = pbVar4 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar2 = false;
  puVar7 = param_2;
  while (*pbVar4 != 0) {
    for (; (*pbVar4 == 0x20 || (*pbVar4 == 9)); pbVar4 = pbVar4 + 1) {
    }
    if (*pbVar4 == 0) break;
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = param_3;
      puVar7 = puVar7 + 1;
      param_2 = puVar7;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar3 = true;
      uVar6 = 0;
      for (; *pbVar4 == 0x5c; pbVar4 = pbVar4 + 1) {
        uVar6 = uVar6 + 1;
      }
      if (*pbVar4 == 0x22) {
        pbVar5 = pbVar4;
        if ((uVar6 & 1) == 0) {
          if ((!bVar2) || (pbVar5 = pbVar4 + 1, pbVar4[1] != 0x22)) {
            bVar3 = false;
            pbVar5 = pbVar4;
          }
          bVar2 = !bVar2;
          puVar7 = param_2;
        }
        uVar6 = uVar6 >> 1;
        pbVar4 = pbVar5;
      }
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar4;
      if ((bVar1 == 0) || ((!bVar2 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar3) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_100056a0 + bVar1 + 1) & 4) != 0) {
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if ((*(byte *)((int)&DAT_100056a0 + bVar1 + 1) & 4) != 0) {
            *param_3 = bVar1;
            param_3 = param_3 + 1;
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      pbVar4 = pbVar4 + 1;
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_100019c2 @ 100019c2 ==== 
 * signature: LPSTR __stdcall FUN_100019c2(void)
 * body: 100019c2-10001af3
 */

LPSTR FUN_100019c2(void)

{
  char cVar1;
  WCHAR WVar2;
  WCHAR *pWVar3;
  WCHAR *pWVar4;
  int iVar5;
  size_t _Size;
  LPSTR pCVar6;
  char *pcVar7;
  LPWCH lpWideCharStr;
  LPCH pCVar9;
  LPSTR local_8;
  char *pcVar8;
  
  lpWideCharStr = (LPWCH)0x0;
  pCVar9 = (LPCH)0x0;
  if (DAT_100054c8 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr != (LPWCH)0x0) {
      DAT_100054c8 = 1;
LAB_10001a19:
      if ((lpWideCharStr == (LPWCH)0x0) &&
         (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
        return (LPSTR)0x0;
      }
      WVar2 = *lpWideCharStr;
      pWVar4 = lpWideCharStr;
      while (WVar2 != L'\0') {
        do {
          pWVar3 = pWVar4;
          pWVar4 = pWVar3 + 1;
        } while (*pWVar4 != L'\0');
        pWVar4 = pWVar3 + 2;
        WVar2 = *pWVar4;
      }
      iVar5 = ((int)pWVar4 - (int)lpWideCharStr >> 1) + 1;
      _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      local_8 = (LPSTR)0x0;
      if (((_Size != 0) && (pCVar6 = _malloc(_Size), pCVar6 != (LPSTR)0x0)) &&
         (iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar6,_Size,(LPCSTR)0x0,(LPBOOL)0x0),
         local_8 = pCVar6, iVar5 == 0)) {
        FUN_10001ec9(pCVar6);
        local_8 = (LPSTR)0x0;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return local_8;
    }
    pCVar9 = GetEnvironmentStrings();
    if (pCVar9 == (LPCH)0x0) {
      return (LPSTR)0x0;
    }
    DAT_100054c8 = 2;
  }
  else {
    if (DAT_100054c8 == 1) goto LAB_10001a19;
    if (DAT_100054c8 != 2) {
      return (LPSTR)0x0;
    }
  }
  if ((pCVar9 == (LPCH)0x0) && (pCVar9 = GetEnvironmentStrings(), pCVar9 == (LPCH)0x0)) {
    return (LPSTR)0x0;
  }
  cVar1 = *pCVar9;
  pcVar7 = pCVar9;
  while (cVar1 != '\0') {
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    pcVar7 = pcVar8 + 2;
    cVar1 = *pcVar7;
  }
  pCVar6 = _malloc((size_t)(pcVar7 + (1 - (int)pCVar9)));
  if (pCVar6 == (LPSTR)0x0) {
    pCVar6 = (LPSTR)0x0;
  }
  else {
    FUN_10002500((undefined4 *)pCVar6,(undefined4 *)pCVar9,(uint)(pcVar7 + (1 - (int)pCVar9)));
  }
  FreeEnvironmentStringsA(pCVar9);
  return pCVar6;
}



/* ==== FUN_10001af4 @ 10001af4 ==== 
 * signature: undefined4 __cdecl FUN_10001af4(int param_1)
 * body: 10001af4-10001b2f
 */

undefined4 __cdecl FUN_10001af4(int param_1)

{
  int iVar1;
  
  DAT_100057a8 = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_100057a8 != (HANDLE)0x0) {
    iVar1 = FUN_10002835();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_100057a8);
  }
  return 0;
}



/* ==== FUN_10001b30 @ 10001b30 ==== 
 * signature: undefined __stdcall FUN_10001b30(void)
 * body: 10001b30-10001ba4
 */

void FUN_10001b30(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  if (0 < DAT_10005584) {
    puVar2 = (undefined4 *)((int)DAT_10005588 + 0xc);
    do {
      VirtualFree((LPVOID)*puVar2,0x100000,0x4000);
      VirtualFree((LPVOID)*puVar2,0,0x8000);
      HeapFree(DAT_100057a8,0,(LPVOID)puVar2[1]);
      puVar2 = puVar2 + 5;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_10005584);
  }
  HeapFree(DAT_100057a8,0,DAT_10005588);
  HeapDestroy(DAT_100057a8);
  return;
}



/* ==== FUN_10001ba5 @ 10001ba5 ==== 
 * signature: undefined __stdcall FUN_10001ba5(void)
 * body: 10001ba5-10001bdd
 */

void FUN_10001ba5(void)

{
  if ((DAT_10005378 == 1) || ((DAT_10005378 == 0 && (DAT_1000537c == 1)))) {
    FUN_10001bde(0xfc);
    if (DAT_100054cc != (code *)0x0) {
      (*DAT_100054cc)();
    }
    FUN_10001bde(0xff);
  }
  return;
}



/* ==== FUN_10001bde @ 10001bde ==== 
 * signature: undefined __cdecl FUN_10001bde(DWORD param_1)
 * body: 10001bde-10001d30
 */

void __cdecl FUN_10001bde(DWORD param_1)

{
  undefined4 *puVar1;
  DWORD *pDVar2;
  DWORD DVar3;
  size_t sVar4;
  HANDLE hFile;
  int iVar5;
  uint *_Dest;
  undefined1 auStackY_1e3 [7];
  LPCVOID lpBuffer;
  LPOVERLAPPED lpOverlapped;
  uint local_1a8 [65];
  uint local_a4 [40];
  
  iVar5 = 0;
  pDVar2 = &DAT_10005060;
  do {
    if (param_1 == *pDVar2) break;
    pDVar2 = pDVar2 + 2;
    iVar5 = iVar5 + 1;
  } while ((int)pDVar2 < 0x100050f0);
  if (param_1 == (&DAT_10005060)[iVar5 * 2]) {
    if ((DAT_10005378 == 1) || ((DAT_10005378 == 0 && (DAT_1000537c == 1)))) {
      pDVar2 = &param_1;
      puVar1 = (undefined4 *)(iVar5 * 8 + 0x10005064);
      lpOverlapped = (LPOVERLAPPED)0x0;
      sVar4 = _strlen((char *)*puVar1);
      lpBuffer = (LPCVOID)*puVar1;
      hFile = GetStdHandle(0xfffffff4);
      WriteFile(hFile,lpBuffer,sVar4,pDVar2,lpOverlapped);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_1a8,0x104);
      if (DVar3 == 0) {
        FUN_10001fa0(local_1a8,(uint *)"<program name unknown>");
      }
      _Dest = local_1a8;
      sVar4 = _strlen((char *)local_1a8);
      if (0x3c < sVar4 + 1) {
        sVar4 = _strlen((char *)local_1a8);
        _Dest = (uint *)(auStackY_1e3 + sVar4);
        _strncpy((char *)_Dest,"...",3);
      }
      FUN_10001fa0(local_a4,(uint *)"Runtime Error!\n\nProgram: ");
      FUN_10001fb0(local_a4,_Dest);
      FUN_10001fb0(local_a4,(uint *)&DAT_1000437c);
      FUN_10001fb0(local_a4,*(uint **)(iVar5 * 8 + 0x10005064));
      auStackY_1e3._3_4_ = 0x10001d02;
      FUN_1000307e(local_a4,"Microsoft Visual C++ Runtime Library",0x12010);
    }
  }
  return;
}



/* ==== FUN_10001d31 @ 10001d31 ==== 
 * signature: undefined __stdcall FUN_10001d31(void)
 * body: 10001d31-10001d59
 */

void FUN_10001d31(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10005134);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10005124);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10005114);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100050f4);
  return;
}



/* ==== FUN_10001d5a @ 10001d5a ==== 
 * signature: undefined __stdcall FUN_10001d5a(void)
 * body: 10001d5a-10001dc5
 */

void FUN_10001d5a(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = (undefined **)&DAT_100050f0;
  do {
    if (((((LPCRITICAL_SECTION)*ppuVar1 != (LPCRITICAL_SECTION)0x0) &&
         (ppuVar1 != &PTR_DAT_10005134)) && (ppuVar1 != &PTR_DAT_10005124)) &&
       ((ppuVar1 != &PTR_DAT_10005114 && (ppuVar1 != &PTR_DAT_100050f4)))) {
      DeleteCriticalSection((LPCRITICAL_SECTION)*ppuVar1);
      FUN_10001ec9(*ppuVar1);
    }
    ppuVar1 = ppuVar1 + 1;
  } while ((int)ppuVar1 < 0x100051b0);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10005114);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10005124);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10005134);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100050f4);
  return;
}



/* ==== FUN_10001dc6 @ 10001dc6 ==== 
 * signature: undefined __cdecl FUN_10001dc6(int param_1)
 * body: 10001dc6-10001e26
 */

void __cdecl FUN_10001dc6(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_100050f0 + param_1;
  if ((&DAT_100050f0)[param_1] == 0) {
    lpCriticalSection = _malloc(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    FUN_10001dc6(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_10001ec9(lpCriticalSection);
    }
    FUN_10001e27(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_10001e27 @ 10001e27 ==== 
 * signature: undefined __cdecl FUN_10001e27(int param_1)
 * body: 10001e27-10001e3b
 */

void __cdecl FUN_10001e27(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_100050f0)[param_1]);
  return;
}



/* ==== FUN_10001e3c @ 10001e3c ==== 
 * signature: int * __cdecl FUN_10001e3c(int param_1, int param_2)
 * body: 10001e3c-10001ec8
 */

int * __cdecl FUN_10001e3c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint *_Size;
  uint *puVar3;
  
  _Size = (uint *)(param_1 * param_2);
  puVar3 = _Size;
  if (_Size < (uint *)0xffffffe1) {
    if (_Size == (uint *)0x0) {
      puVar3 = (uint *)0x1;
    }
    puVar3 = (uint *)((int)puVar3 + 0xfU & 0xfffffff0);
  }
  do {
    if (puVar3 < (uint *)0xffffffe1) {
      if (_Size < DAT_10005340 || (int)_Size - (int)DAT_10005340 == 0) {
        FUN_10001dc6(9);
        piVar1 = FUN_10002bc9(_Size);
        FUN_10001e27(9);
        if (piVar1 != (int *)0x0) {
          _memset(piVar1,0,(size_t)_Size);
          return piVar1;
        }
      }
      piVar1 = HeapAlloc(DAT_100057a8,8,(SIZE_T)puVar3);
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
    }
    if (DAT_10005544 == 0) {
      return (int *)0x0;
    }
    iVar2 = FUN_10003268(puVar3);
  } while (iVar2 != 0);
  return (int *)0x0;
}



/* ==== FUN_10001ec9 @ 10001ec9 ==== 
 * signature: undefined __cdecl FUN_10001ec9(LPVOID param_1)
 * body: 10001ec9-10001f10
 */

void __cdecl FUN_10001ec9(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    FUN_10001dc6(9);
    puVar1 = (uint *)FUN_10002873((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_1000289e(puVar1,(uint)param_1);
      FUN_10001e27(9);
      return;
    }
    FUN_10001e27(9);
    HeapFree(DAT_100057a8,0,param_1);
  }
  return;
}



/* ==== _malloc @ 10001f11 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 10001f11-10001f22
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_10005544);
  return pvVar1;
}



/* ==== __nh_malloc @ 10001f23 ==== 
 * signature: void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
 * body: 10001f23-10001f4e
 * note: Library Function - Single Match  __nh_malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  int *piVar1;
  int iVar2;
  
  if (_Size < 0xffffffe1) {
    do {
      piVar1 = FUN_10001f4f((uint *)_Size);
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
      if (_NhFlag == 0) {
        return (void *)0x0;
      }
      iVar2 = FUN_10003268(_Size);
    } while (iVar2 != 0);
  }
  return (void *)0x0;
}



/* ==== FUN_10001f4f @ 10001f4f ==== 
 * signature: int * __cdecl FUN_10001f4f(uint * param_1)
 * body: 10001f4f-10001f9c
 */

int * __cdecl FUN_10001f4f(uint *param_1)

{
  int *piVar1;
  
  if (param_1 <= DAT_10005340) {
    FUN_10001dc6(9);
    piVar1 = FUN_10002bc9(param_1);
    FUN_10001e27(9);
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  piVar1 = HeapAlloc(DAT_100057a8,0,(int)param_1 + 0xfU & 0xfffffff0);
  return piVar1;
}



/* ==== FUN_10001fa0 @ 10001fa0 ==== 
 * signature: uint * __cdecl FUN_10001fa0(uint * param_1, uint * param_2)
 * body: 10001fa0-10001fa6
 */

uint * __cdecl FUN_10001fa0(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = param_1;
  while (((uint)param_2 & 3) != 0) {
    bVar1 = (byte)*param_2;
    uVar3 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_10002088;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *param_2;
    uVar3 = *param_2;
    param_2 = param_2 + 1;
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_10002088:
        *(byte *)puVar4 = (byte)uVar3;
        return param_1;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return param_1;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return param_1;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return param_1;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_10001fa7 @ 10001fa7 ==== 
 * signature: uint * __stdcall FUN_10001fa7(uint * param_1, uint * param_2)
 * body: 10001fa7-10001faf
 */

uint * FUN_10001fa7(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_10001fcc;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_10001fff;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x1000201b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_10001fcc:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x1000201b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x1000201b;
    }
  }
LAB_10001fff:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x1000201b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_10002088:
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
    if (bVar1 == 0) goto LAB_10002088;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== FUN_10001fb0 @ 10001fb0 ==== 
 * signature: uint * __cdecl FUN_10001fb0(uint * param_1, uint * param_2)
 * body: 10001fb0-1000208f
 */

uint * __cdecl FUN_10001fb0(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_10001fcc;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_10001fff;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x1000201b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_10001fcc:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x1000201b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x1000201b;
    }
  }
LAB_10001fff:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x1000201b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_10002088:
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
    if (bVar1 == 0) goto LAB_10002088;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== _strlen @ 10002090 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 10002090-1000210a
 * note: Library Function - Single Match  _strlen  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strlen
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_100020b0;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_100020e3:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_100020b0:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_100020e3;
}



/* ==== FUN_1000210b @ 1000210b ==== 
 * signature: undefined4 __cdecl FUN_1000210b(int param_1)
 * body: 1000210b-100022b7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1000210b(int param_1)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  UINT CodePage;
  UINT *pUVar5;
  BOOL BVar6;
  uint uVar7;
  uint uVar8;
  BYTE *pBVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  _cpinfo local_1c;
  uint local_8;
  
  FUN_10001dc6(0x19);
  CodePage = FUN_100022b8(param_1);
  if (CodePage != DAT_1000558c) {
    if (CodePage != 0) {
      iVar12 = 0;
      pUVar5 = &DAT_10005248;
LAB_10002148:
      if (*pUVar5 != CodePage) goto code_r0x1000214c;
      local_8 = 0;
      puVar15 = &DAT_100056a0;
      for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar15 = 0;
        puVar15 = puVar15 + 1;
      }
      iVar12 = iVar12 * 0x30;
      *(undefined1 *)puVar15 = 0;
      pbVar13 = (byte *)(iVar12 + 0x10005258);
      do {
        bVar3 = *pbVar13;
        pbVar11 = pbVar13;
        while ((bVar3 != 0 && (bVar3 = pbVar11[1], bVar3 != 0))) {
          uVar8 = (uint)*pbVar11;
          if (uVar8 <= bVar3) {
            bVar4 = (&DAT_10005240)[local_8];
            do {
              pbVar2 = (byte *)((int)&DAT_100056a0 + uVar8 + 1);
              *pbVar2 = *pbVar2 | bVar4;
              uVar8 = uVar8 + 1;
            } while (uVar8 <= bVar3);
          }
          pbVar11 = pbVar11 + 2;
          bVar3 = *pbVar11;
        }
        local_8 = local_8 + 1;
        pbVar13 = pbVar13 + 8;
      } while (local_8 < 4);
      _DAT_1000559c = 1;
      DAT_1000558c = CodePage;
      DAT_100057a4 = FUN_10002302(CodePage);
      DAT_10005590 = *(undefined4 *)(iVar12 + 0x1000524c);
      DAT_10005594 = *(undefined4 *)(iVar12 + 0x10005250);
      DAT_10005598 = *(undefined4 *)(iVar12 + 0x10005254);
      goto LAB_1000229c;
    }
    goto LAB_10002297;
  }
  goto LAB_10002132;
code_r0x1000214c:
  pUVar5 = pUVar5 + 0xc;
  iVar12 = iVar12 + 1;
  if (0x10005337 < (int)pUVar5) goto code_r0x10002157;
  goto LAB_10002148;
code_r0x10002157:
  BVar6 = GetCPInfo(CodePage,&local_1c);
  uVar8 = 1;
  if (BVar6 == 1) {
    DAT_100057a4 = 0;
    puVar15 = &DAT_100056a0;
    for (iVar12 = 0x40; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar15 = 0;
      puVar15 = puVar15 + 1;
    }
    *(undefined1 *)puVar15 = 0;
    if (local_1c.MaxCharSize < 2) {
      _DAT_1000559c = 0;
      DAT_1000558c = CodePage;
    }
    else {
      DAT_1000558c = CodePage;
      if (local_1c.LeadByte[0] != '\0') {
        pBVar9 = local_1c.LeadByte + 1;
        do {
          bVar3 = *pBVar9;
          if (bVar3 == 0) break;
          for (uVar7 = (uint)pBVar9[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
            pbVar13 = (byte *)((int)&DAT_100056a0 + uVar7 + 1);
            *pbVar13 = *pbVar13 | 4;
          }
          pBVar1 = pBVar9 + 1;
          pBVar9 = pBVar9 + 2;
        } while (*pBVar1 != 0);
      }
      do {
        pbVar13 = (byte *)((int)&DAT_100056a0 + uVar8 + 1);
        *pbVar13 = *pbVar13 | 8;
        uVar8 = uVar8 + 1;
      } while (uVar8 < 0xff);
      DAT_100057a4 = FUN_10002302(CodePage);
      _DAT_1000559c = 1;
    }
    DAT_10005590 = 0;
    DAT_10005594 = 0;
    DAT_10005598 = 0;
  }
  else {
    if (DAT_10005530 == 0) {
      uVar14 = 0xffffffff;
      goto LAB_100022a9;
    }
LAB_10002297:
    FUN_10002335();
  }
LAB_1000229c:
  FUN_1000235e();
LAB_10002132:
  uVar14 = 0;
LAB_100022a9:
  FUN_10001e27(0x19);
  return uVar14;
}



/* ==== FUN_100022b8 @ 100022b8 ==== 
 * signature: int __cdecl FUN_100022b8(int param_1)
 * body: 100022b8-10002301
 */

int __cdecl FUN_100022b8(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_10005530 = 1;
                    /* WARNING: Could not recover jumptable at 0x100022d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_10005530 = 1;
                    /* WARNING: Could not recover jumptable at 0x100022e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10005560;
  }
  DAT_10005530 = (uint)bVar2;
  return param_1;
}



/* ==== FUN_10002302 @ 10002302 ==== 
 * signature: undefined4 __cdecl FUN_10002302(int param_1)
 * body: 10002302-10002334
 */

undefined4 __cdecl FUN_10002302(int param_1)

{
  if (param_1 == 0x3a4) {
    return 0x411;
  }
  if (param_1 == 0x3a8) {
    return 0x804;
  }
  if (param_1 == 0x3b5) {
    return 0x412;
  }
  if (param_1 != 0x3b6) {
    return 0;
  }
  return 0x404;
}



/* ==== FUN_10002335 @ 10002335 ==== 
 * signature: undefined __stdcall FUN_10002335(void)
 * body: 10002335-1000235d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10002335(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_100056a0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1000558c = 0;
  _DAT_1000559c = 0;
  DAT_100057a4 = 0;
  DAT_10005590 = 0;
  DAT_10005594 = 0;
  DAT_10005598 = 0;
  return;
}



/* ==== FUN_1000235e @ 1000235e ==== 
 * signature: undefined __stdcall FUN_1000235e(void)
 * body: 1000235e-100024e2
 */

void FUN_1000235e(void)

{
  byte *pbVar1;
  BOOL BVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  undefined1 uVar8;
  BYTE *pBVar9;
  CHAR *pCVar10;
  WORD local_518 [256];
  WCHAR local_318 [128];
  WCHAR local_218 [128];
  CHAR local_118 [256];
  _cpinfo local_18;
  
  BVar2 = GetCPInfo(DAT_1000558c,&local_18);
  if (BVar2 == 1) {
    uVar3 = 0;
    do {
      local_118[uVar3] = (CHAR)uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    local_118[0] = ' ';
    if (local_18.LeadByte[0] != 0) {
      pBVar9 = local_18.LeadByte + 1;
      do {
        uVar3 = (uint)local_18.LeadByte[0];
        if (uVar3 <= *pBVar9) {
          uVar5 = (*pBVar9 - uVar3) + 1;
          uVar6 = uVar5 >> 2;
          pCVar10 = local_118 + uVar3;
          while (uVar6 != 0) {
            uVar6 = uVar6 - 1;
            builtin_memcpy(pCVar10,"    ",4);
            pCVar10 = pCVar10 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pCVar10 = ' ';
            pCVar10 = pCVar10 + 1;
          }
        }
        local_18.LeadByte[0] = pBVar9[1];
        pBVar9 = pBVar9 + 2;
      } while (local_18.LeadByte[0] != 0);
    }
    FUN_100034d2(1,local_118,0x100,local_518,DAT_1000558c,DAT_100057a4,0);
    FUN_10003283(DAT_100057a4,0x100,local_118,0x100,local_218,0x100,DAT_1000558c,0);
    FUN_10003283(DAT_100057a4,0x200,local_118,0x100,local_318,0x100,DAT_1000558c,0);
    uVar3 = 0;
    puVar7 = local_518;
    do {
      if ((*puVar7 & 1) == 0) {
        if ((*puVar7 & 2) != 0) {
          pbVar1 = (byte *)((int)&DAT_100056a0 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          uVar8 = *(undefined1 *)((int)local_318 + uVar3);
          goto LAB_1000246a;
        }
        (&DAT_100055a0)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_100056a0 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        uVar8 = *(undefined1 *)((int)local_218 + uVar3);
LAB_1000246a:
        (&DAT_100055a0)[uVar3] = uVar8;
      }
      uVar3 = uVar3 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar3 < 0x100);
  }
  else {
    uVar3 = 0;
    do {
      if ((uVar3 < 0x41) || (0x5a < uVar3)) {
        if ((0x60 < uVar3) && (uVar3 < 0x7b)) {
          pbVar1 = (byte *)((int)&DAT_100056a0 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          cVar4 = (char)uVar3 + -0x20;
          goto LAB_100024b4;
        }
        (&DAT_100055a0)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_100056a0 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        cVar4 = (char)uVar3 + ' ';
LAB_100024b4:
        (&DAT_100055a0)[uVar3] = cVar4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
  }
  return;
}



/* ==== FUN_100024e3 @ 100024e3 ==== 
 * signature: undefined __stdcall FUN_100024e3(void)
 * body: 100024e3-100024fe
 */

void FUN_100024e3(void)

{
  if (DAT_100058c8 == 0) {
    FUN_1000210b(-3);
    DAT_100058c8 = 1;
  }
  return;
}



/* ==== FUN_10002500 @ 10002500 ==== 
 * signature: undefined4 * __cdecl FUN_10002500(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 10002500-1000255a;1000255c-10002562;10002570-100025be;100025c0-100025d8;100025fc-10002645;10002658-1000265e;10002660-1000266a;1000266c-10002696;10002698-100026ea;100026f8-1000273e;10002740-10002770;10002794-100027dd;100027f0-100027f6;100027f8-1000281a;1000281c-10002834
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/auxiliary-crt-copies/horsehook_dll__537fc2c2066e/evidence.json
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/auxiliary-crt-copies/horsehook_dll__537fc2c2066e/evidence.json */

undefined4 * __cdecl FUN_10002500(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_100026b7_caseD_2;
        case 3:
          goto switchD_100026b7_caseD_3;
        }
        goto switchD_100026b7_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_100026b7_caseD_0;
      case 1:
        goto switchD_100026b7_caseD_1;
      case 2:
        goto switchD_100026b7_caseD_2;
      case 3:
        goto switchD_100026b7_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_100026b7_caseD_2;
            case 3:
              goto switchD_100026b7_caseD_3;
            }
            goto switchD_100026b7_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_100026b7_caseD_2;
            case 3:
              goto switchD_100026b7_caseD_3;
            }
            goto switchD_100026b7_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_100026b7_caseD_2;
            case 3:
              goto switchD_100026b7_caseD_3;
            }
            goto switchD_100026b7_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_100026b7_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_100026b7_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_100026b7_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_100026b7_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_10002535_caseD_2;
      case 3:
        goto switchD_10002535_caseD_3;
      }
      goto switchD_10002535_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_10002535_caseD_0;
    case 1:
      goto switchD_10002535_caseD_1;
    case 2:
      goto switchD_10002535_caseD_2;
    case 3:
      goto switchD_10002535_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_10002535_caseD_2;
          case 3:
            goto switchD_10002535_caseD_3;
          }
          goto switchD_10002535_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_10002535_caseD_2;
          case 3:
            goto switchD_10002535_caseD_3;
          }
          goto switchD_10002535_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_10002535_caseD_2;
          case 3:
            goto switchD_10002535_caseD_3;
          }
          goto switchD_10002535_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_10002535_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_10002535_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_10002535_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_10002535_caseD_0:
  return param_1;
}



/* ==== FUN_10002835 @ 10002835 ==== 
 * signature: undefined4 __stdcall FUN_10002835(void)
 * body: 10002835-10002872
 */

undefined4 FUN_10002835(void)

{
  DAT_10005588 = HeapAlloc(DAT_100057a8,0,0x140);
  if (DAT_10005588 == (LPVOID)0x0) {
    return 0;
  }
  DAT_10005580 = 0;
  DAT_10005584 = 0;
  DAT_1000557c = DAT_10005588;
  DAT_10005574 = 0x10;
  return 1;
}



/* ==== FUN_10002873 @ 10002873 ==== 
 * signature: uint __cdecl FUN_10002873(int param_1)
 * body: 10002873-1000289d
 */

uint __cdecl FUN_10002873(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_10005588;
  while( true ) {
    if (DAT_10005588 + DAT_10005584 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}



/* ==== FUN_1000289e @ 1000289e ==== 
 * signature: undefined __cdecl FUN_1000289e(uint * param_1, uint param_2)
 * body: 1000289e-10002bc8
 */

void __cdecl FUN_1000289e(uint *param_1,uint param_2)

{
  char *pcVar1;
  uint *puVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int local_10;
  
  uVar5 = param_1[4];
  iVar6 = *(int *)(param_2 - 4);
  piVar9 = (int *)(param_2 - 4);
  uVar10 = param_2 - param_1[3] >> 0xf;
  uVar7 = *(uint *)(param_2 - 8);
  local_10 = iVar6 + -1;
  piVar3 = (int *)(uVar10 * 0x204 + 0x144 + uVar5);
  uVar12 = *(uint *)(local_10 + (int)piVar9);
  if ((uVar12 & 1) == 0) {
    param_2 = ((int)uVar12 >> 4) - 1;
    if (0x3f < param_2) {
      param_2 = 0x3f;
    }
    if (*(int *)(iVar6 + 3 + (int)piVar9) == *(int *)(iVar6 + 7 + (int)piVar9)) {
      if (param_2 < 0x20) {
        pcVar1 = (char *)(param_2 + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)param_2 & 0x1f));
        puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar11;
        }
      }
      else {
        pcVar1 = (char *)(param_2 + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)param_2 - 0x20 & 0x1f));
        puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar11;
        }
      }
    }
    *(undefined4 *)(*(int *)(iVar6 + 7 + (int)piVar9) + 4) =
         *(undefined4 *)(iVar6 + 3 + (int)piVar9);
    local_10 = local_10 + uVar12;
    *(undefined4 *)(*(int *)(iVar6 + 3 + (int)piVar9) + 8) =
         *(undefined4 *)(iVar6 + 7 + (int)piVar9);
  }
  uVar12 = (local_10 >> 4) - 1;
  if (0x3f < uVar12) {
    uVar12 = 0x3f;
  }
  if ((uVar7 & 1) == 0) {
    piVar9 = (int *)((int)piVar9 - uVar7);
    param_2 = ((int)uVar7 >> 4) - 1;
    if (0x3f < param_2) {
      param_2 = 0x3f;
    }
    local_10 = local_10 + uVar7;
    uVar12 = (local_10 >> 4) - 1;
    if (0x3f < uVar12) {
      uVar12 = 0x3f;
    }
    if (param_2 != uVar12) {
      if (piVar9[1] == piVar9[2]) {
        if (param_2 < 0x20) {
          pcVar1 = (char *)(param_2 + 4 + uVar5);
          uVar11 = ~(0x80000000U >> ((byte)param_2 & 0x1f));
          puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar11;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            *param_1 = *param_1 & uVar11;
          }
        }
        else {
          pcVar1 = (char *)(param_2 + 4 + uVar5);
          uVar11 = ~(0x80000000U >> ((byte)param_2 - 0x20 & 0x1f));
          puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar11;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            param_1[1] = param_1[1] & uVar11;
          }
        }
      }
      *(int *)(piVar9[2] + 4) = piVar9[1];
      *(int *)(piVar9[1] + 8) = piVar9[2];
    }
  }
  if (((uVar7 & 1) != 0) || (param_2 != uVar12)) {
    piVar9[1] = piVar3[uVar12 * 2 + 1];
    piVar9[2] = (int)(piVar3 + uVar12 * 2);
    (piVar3 + uVar12 * 2)[1] = (int)piVar9;
    *(int **)(piVar9[1] + 8) = piVar9;
    if (piVar9[1] == piVar9[2]) {
      cVar4 = *(char *)(uVar12 + 4 + uVar5);
      *(char *)(uVar12 + 4 + uVar5) = cVar4 + '\x01';
      bVar8 = (byte)uVar12;
      if (uVar12 < 0x20) {
        if (cVar4 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
        }
        puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        *puVar2 = *puVar2 | 0x80000000U >> (bVar8 & 0x1f);
      }
      else {
        if (cVar4 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
        }
        puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        *puVar2 = *puVar2 | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
      }
    }
  }
  *piVar9 = local_10;
  *(int *)(local_10 + -4 + (int)piVar9) = local_10;
  *piVar3 = *piVar3 + -1;
  uVar5 = DAT_10005578;
  puVar2 = DAT_10005580;
  if ((*piVar3 == 0) && (uVar5 = uVar10, puVar2 = param_1, DAT_10005580 != (uint *)0x0)) {
    VirtualFree((LPVOID)(DAT_10005578 * 0x8000 + DAT_10005580[3]),0x8000,0x4000);
    DAT_10005580[2] = DAT_10005580[2] | 0x80000000U >> ((byte)DAT_10005578 & 0x1f);
    *(undefined4 *)(DAT_10005580[4] + 0xc4 + DAT_10005578 * 4) = 0;
    *(char *)(DAT_10005580[4] + 0x43) = *(char *)(DAT_10005580[4] + 0x43) + -1;
    if (*(char *)(DAT_10005580[4] + 0x43) == '\0') {
      DAT_10005580[1] = DAT_10005580[1] & 0xfffffffe;
    }
    puVar2 = param_1;
    if (DAT_10005580[2] == 0xffffffff) {
      VirtualFree((LPVOID)DAT_10005580[3],0,0x8000);
      HeapFree(DAT_100057a8,0,(LPVOID)DAT_10005580[4]);
      FUN_10003620(DAT_10005580,DAT_10005580 + 5,
                   (DAT_10005584 * 0x14 - (int)DAT_10005580) + -0x14 + DAT_10005588);
      DAT_10005584 = DAT_10005584 + -1;
      if (DAT_10005580 < param_1) {
        param_1 = param_1 + -5;
      }
      DAT_1000557c = DAT_10005588;
      puVar2 = param_1;
    }
  }
  DAT_10005580 = puVar2;
  DAT_10005578 = uVar5;
  return;
}



/* ==== FUN_10002bc9 @ 10002bc9 ==== 
 * signature: int * __cdecl FUN_10002bc9(uint * param_1)
 * body: 10002bc9-10002ed1
 */

int * __cdecl FUN_10002bc9(uint *param_1)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  uint local_10;
  uint local_c;
  int local_8;
  
  puVar8 = DAT_10005588 + DAT_10005584 * 5;
  uVar6 = (int)param_1 + 0x17U & 0xfffffff0;
  iVar7 = ((int)((int)param_1 + 0x17U) >> 4) + -1;
  bVar5 = (byte)iVar7;
  param_1 = DAT_1000557c;
  if (iVar7 < 0x20) {
    local_10 = 0xffffffff >> (bVar5 & 0x1f);
    local_c = 0xffffffff;
  }
  else {
    local_c = 0xffffffff >> (bVar5 - 0x20 & 0x1f);
    local_10 = 0;
  }
  for (; (param_1 < puVar8 && ((param_1[1] & local_c) == 0 && (*param_1 & local_10) == 0));
      param_1 = param_1 + 5) {
  }
  puVar11 = DAT_10005588;
  if (param_1 == puVar8) {
    for (; (puVar11 < DAT_1000557c && ((puVar11[1] & local_c) == 0 && (*puVar11 & local_10) == 0));
        puVar11 = puVar11 + 5) {
    }
    param_1 = puVar11;
    if (puVar11 == DAT_1000557c) {
      for (; (puVar11 < puVar8 && (puVar11[2] == 0)); puVar11 = puVar11 + 5) {
      }
      puVar12 = DAT_10005588;
      param_1 = puVar11;
      if (puVar11 == puVar8) {
        for (; (puVar12 < DAT_1000557c && (puVar12[2] == 0)); puVar12 = puVar12 + 5) {
        }
        param_1 = puVar12;
        if ((puVar12 == DAT_1000557c) && (param_1 = FUN_10002ed2(), param_1 == (uint *)0x0)) {
          return (int *)0x0;
        }
      }
      iVar7 = FUN_10002f83((int)param_1);
      *(int *)param_1[4] = iVar7;
      if (*(int *)param_1[4] == -1) {
        return (int *)0x0;
      }
    }
  }
  piVar4 = (int *)param_1[4];
  local_8 = *piVar4;
  if ((local_8 == -1) ||
     ((piVar4[local_8 + 0x31] & local_c) == 0 && (piVar4[local_8 + 0x11] & local_10) == 0)) {
    local_8 = 0;
    puVar8 = (uint *)(piVar4 + 0x11);
    if ((piVar4[0x31] & local_c) == 0 && (piVar4[0x11] & local_10) == 0) {
      do {
        puVar11 = puVar8 + 0x21;
        local_8 = local_8 + 1;
        puVar8 = puVar8 + 1;
      } while ((*puVar11 & local_c) == 0 && (local_10 & *puVar8) == 0);
    }
  }
  iVar7 = 0;
  piVar2 = piVar4 + local_8 * 0x81 + 0x51;
  local_10 = piVar4[local_8 + 0x11] & local_10;
  if (local_10 == 0) {
    local_10 = piVar4[local_8 + 0x31] & local_c;
    iVar7 = 0x20;
  }
  for (; -1 < (int)local_10; local_10 = local_10 << 1) {
    iVar7 = iVar7 + 1;
  }
  piVar10 = (int *)piVar2[iVar7 * 2 + 1];
  iVar9 = *piVar10 - uVar6;
  iVar14 = (iVar9 >> 4) + -1;
  if (0x3f < iVar14) {
    iVar14 = 0x3f;
  }
  DAT_1000557c = param_1;
  if (iVar14 != iVar7) {
    if (piVar10[1] == piVar10[2]) {
      if (iVar7 < 0x20) {
        pcVar1 = (char *)((int)piVar4 + iVar7 + 4);
        uVar13 = ~(0x80000000U >> ((byte)iVar7 & 0x1f));
        piVar4[local_8 + 0x11] = uVar13 & piVar4[local_8 + 0x11];
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar13;
        }
      }
      else {
        pcVar1 = (char *)((int)piVar4 + iVar7 + 4);
        uVar13 = ~(0x80000000U >> ((byte)iVar7 - 0x20 & 0x1f));
        piVar4[local_8 + 0x31] = piVar4[local_8 + 0x31] & uVar13;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar13;
        }
      }
    }
    *(int *)(piVar10[2] + 4) = piVar10[1];
    *(int *)(piVar10[1] + 8) = piVar10[2];
    if (iVar9 == 0) goto LAB_10002e8f;
    piVar10[1] = piVar2[iVar14 * 2 + 1];
    piVar10[2] = (int)(piVar2 + iVar14 * 2);
    (piVar2 + iVar14 * 2)[1] = (int)piVar10;
    *(int **)(piVar10[1] + 8) = piVar10;
    if (piVar10[1] == piVar10[2]) {
      cVar3 = *(char *)(iVar14 + 4 + (int)piVar4);
      bVar5 = (byte)iVar14;
      if (iVar14 < 0x20) {
        *(char *)(iVar14 + 4 + (int)piVar4) = cVar3 + '\x01';
        if (cVar3 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar5 & 0x1f);
        }
        piVar4[local_8 + 0x11] = piVar4[local_8 + 0x11] | 0x80000000U >> (bVar5 & 0x1f);
      }
      else {
        *(char *)(iVar14 + 4 + (int)piVar4) = cVar3 + '\x01';
        if (cVar3 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar5 - 0x20 & 0x1f);
        }
        piVar4[local_8 + 0x31] = piVar4[local_8 + 0x31] | 0x80000000U >> (bVar5 - 0x20 & 0x1f);
      }
    }
  }
  if (iVar9 != 0) {
    *piVar10 = iVar9;
    *(int *)(iVar9 + -4 + (int)piVar10) = iVar9;
  }
LAB_10002e8f:
  piVar10 = (int *)((int)piVar10 + iVar9);
  *piVar10 = uVar6 + 1;
  *(uint *)((int)piVar10 + (uVar6 - 4)) = uVar6 + 1;
  iVar7 = *piVar2;
  *piVar2 = iVar7 + 1;
  if (((iVar7 == 0) && (param_1 == DAT_10005580)) && (local_8 == DAT_10005578)) {
    DAT_10005580 = (uint *)0x0;
  }
  *piVar4 = local_8;
  return piVar10 + 1;
}



/* ==== FUN_10002ed2 @ 10002ed2 ==== 
 * signature: undefined4 * __stdcall FUN_10002ed2(void)
 * body: 10002ed2-10002f82
 */

undefined4 * FUN_10002ed2(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_10005584 == DAT_10005574) {
    pvVar2 = HeapReAlloc(DAT_100057a8,0,DAT_10005588,(DAT_10005574 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_10005574 = DAT_10005574 + 0x10;
    DAT_10005588 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_10005588 + DAT_10005584 * 0x14);
  pvVar2 = HeapAlloc(DAT_100057a8,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_10005584 = DAT_10005584 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_100057a8,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_10002f83 @ 10002f83 ==== 
 * signature: int __cdecl FUN_10002f83(int param_1)
 * body: 10002f83-1000307d
 */

int __cdecl FUN_10002f83(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  LPVOID pvVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *lpAddress;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar9 = 0;
  for (iVar4 = *(int *)(param_1 + 8); -1 < iVar4; iVar4 = iVar4 << 1) {
    iVar9 = iVar9 + 1;
  }
  iVar8 = 0x3f;
  iVar4 = iVar9 * 0x204 + 0x144 + iVar3;
  iVar5 = iVar4;
  do {
    *(int *)(iVar5 + 8) = iVar5;
    *(int *)(iVar5 + 4) = iVar5;
    iVar5 = iVar5 + 8;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  lpAddress = (int *)(iVar9 * 0x8000 + *(int *)(param_1 + 0xc));
  pvVar6 = VirtualAlloc(lpAddress,0x8000,0x1000,4);
  if (pvVar6 == (LPVOID)0x0) {
    iVar9 = -1;
  }
  else {
    if (lpAddress <= lpAddress + 0x1c00) {
      piVar7 = lpAddress + 4;
      do {
        piVar7[-2] = -1;
        piVar7[0x3fb] = -1;
        piVar7[-1] = 0xff0;
        *piVar7 = (int)(piVar7 + 0x3ff);
        piVar7[1] = (int)(piVar7 + -0x401);
        piVar7[0x3fa] = 0xff0;
        piVar1 = piVar7 + 0x3fc;
        piVar7 = piVar7 + 0x400;
      } while (piVar1 <= lpAddress + 0x1c00);
    }
    *(int **)(iVar4 + 0x1fc) = lpAddress + 3;
    lpAddress[5] = iVar4 + 0x1f8;
    *(int **)(iVar4 + 0x200) = lpAddress + 0x1c03;
    lpAddress[0x1c04] = iVar4 + 0x1f8;
    *(undefined4 *)(iVar3 + 0x44 + iVar9 * 4) = 0;
    *(undefined4 *)(iVar3 + 0xc4 + iVar9 * 4) = 1;
    cVar2 = *(char *)(iVar3 + 0x43);
    *(char *)(iVar3 + 0x43) = cVar2 + '\x01';
    if (cVar2 == '\0') {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & ~(0x80000000U >> ((byte)iVar9 & 0x1f));
  }
  return iVar9;
}



/* ==== FUN_1000307e @ 1000307e ==== 
 * signature: int __cdecl FUN_1000307e(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000307e-10003106
 */

int __cdecl FUN_1000307e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_10005534 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_10005534 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_10005534 != (FARPROC)0x0) {
        DAT_10005538 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_1000553c = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_100030cd;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_100030cd:
    if (DAT_10005538 != (FARPROC)0x0) {
      iVar1 = (*DAT_10005538)();
      if ((iVar1 != 0) && (DAT_1000553c != (FARPROC)0x0)) {
        iVar1 = (*DAT_1000553c)(iVar1);
      }
    }
    iVar1 = (*DAT_10005534)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}



/* ==== _strncpy @ 10003110 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 10003110-1000320d
 * note: Library Function - Single Match  _strncpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x1000314e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_1000318b;
        goto LAB_100031f9;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x100031f5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_100031f9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_1000318b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x100031f5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x100031f5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x100031f5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x1000314e:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_1000318b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== _memset @ 10003210 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 10003210-10003267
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



/* ==== FUN_10003268 @ 10003268 ==== 
 * signature: undefined4 __cdecl FUN_10003268(undefined4 param_1)
 * body: 10003268-10003282
 */

undefined4 __cdecl FUN_10003268(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_10005540 != (code *)0x0) {
    iVar1 = (*DAT_10005540)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10003283 @ 10003283 ==== 
 * signature: int __cdecl FUN_10003283(LCID param_1, uint param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
 * body: 10003283-10003392
 */

int __cdecl
FUN_10003283(LCID param_1,uint param_2,char *param_3,int param_4,LPWSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  int iVar2;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10004400;
  pcStack_10 = FUN_10003a50;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (DAT_10005568 == 0) {
    ExceptionList = &local_14;
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      DAT_10005568 = 2;
    }
    else {
      DAT_10005568 = 1;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_100034a7(param_3,param_4);
  }
  if (DAT_10005568 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
    ExceptionList = local_14;
    return iVar1;
  }
  if (DAT_10005568 == 1) {
    if (param_7 == 0) {
      param_7 = DAT_10005560;
    }
    iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,param_4,(LPWSTR)0x0,
                                0);
    if (iVar1 != 0) {
      local_8 = 0;
      FUN_10003b30();
      local_8 = 0xffffffff;
      if ((&stack0x00000000 != (undefined1 *)0x3c) &&
         (iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,(LPWSTR)&stack0xffffffc4,iVar1),
         iVar2 != 0)) {
        iVar2 = LCMapStringW(param_1,param_2,(LPCWSTR)&stack0xffffffc4,iVar1,(LPWSTR)0x0,0);
        if (iVar2 != 0) {
          if ((param_2 & 0x400) == 0) {
            local_8 = 1;
            FUN_10003b30();
            local_8 = 0xffffffff;
            if (&stack0x00000000 == (undefined1 *)0x3c) {
              ExceptionList = local_14;
              return 0;
            }
            iVar1 = LCMapStringW(param_1,param_2,(LPCWSTR)&stack0xffffffc4,iVar1,
                                 (LPWSTR)&stack0xffffffc4,iVar2);
            if (iVar1 == 0) {
              ExceptionList = local_14;
              return 0;
            }
            if (param_6 == 0) {
              param_6 = 0;
              param_5 = (LPWSTR)0x0;
            }
            iVar2 = WideCharToMultiByte(param_7,0x220,(LPCWSTR)&stack0xffffffc4,iVar2,(LPSTR)param_5
                                        ,param_6,(LPCSTR)0x0,(LPBOOL)0x0);
            iVar1 = iVar2;
          }
          else {
            if (param_6 == 0) {
              ExceptionList = local_14;
              return iVar2;
            }
            if (param_6 < iVar2) {
              ExceptionList = local_14;
              return 0;
            }
            iVar1 = LCMapStringW(param_1,param_2,(LPCWSTR)&stack0xffffffc4,iVar1,param_5,param_6);
          }
          if (iVar1 != 0) {
            ExceptionList = local_14;
            return iVar2;
          }
        }
      }
    }
  }
  ExceptionList = local_14;
  return 0;
}



/* ==== FUN_10003393 @ 10003393 ==== 
 * signature: undefined4 __stdcall FUN_10003393(void)
 * body: 10003393-10003396
 */

undefined4 FUN_10003393(void)

{
  return 1;
}



/* ==== FUN_10003397 @ 10003397 ==== 
 * signature: int __stdcall FUN_10003397(void)
 * body: 10003397-10003446
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

int FUN_10003397(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int unaff_EBP;
  
  iVar2 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(iVar2 + -4) = uVar1;
    *(undefined4 *)(iVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(iVar2 + -0xc) = *(undefined4 *)(unaff_EBP + 0x14);
    *(undefined4 *)(iVar2 + -0x10) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(iVar2 + -0x14) = 1;
    *(undefined4 *)(iVar2 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
    puVar4 = (undefined1 *)(iVar2 + -0x1c);
    *(undefined4 *)(iVar2 + -0x1c) = 0x100033c0;
    iVar2 = MultiByteToWideChar(*(UINT *)(iVar2 + -0x18),*(DWORD *)(iVar2 + -0x14),
                                *(LPCSTR *)(iVar2 + -0x10),*(int *)(iVar2 + -0xc),
                                *(LPWSTR *)(iVar2 + -8),*(int *)(iVar2 + -4));
    if (iVar2 != 0) {
      *(undefined4 *)(puVar4 + -4) = 0;
      *(undefined4 *)(puVar4 + -8) = 0;
      *(undefined4 *)(puVar4 + -0xc) = uVar1;
      *(undefined4 *)(puVar4 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar4 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
      *(undefined4 *)(puVar4 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
      puVar5 = puVar4 + -0x1c;
      *(undefined4 *)(puVar4 + -0x1c) = 0x100033d6;
      iVar2 = LCMapStringW(*(LCID *)(puVar4 + -0x18),*(DWORD *)(puVar4 + -0x14),
                           *(LPCWSTR *)(puVar4 + -0x10),*(int *)(puVar4 + -0xc),
                           *(LPWSTR *)(puVar4 + -8),*(int *)(puVar4 + -4));
      *(int *)(unaff_EBP + -0x28) = iVar2;
      if (iVar2 != 0) {
        if ((*(byte *)(unaff_EBP + 0xd) & 4) == 0) {
          *(undefined4 *)(unaff_EBP + -4) = 1;
          *(undefined4 *)(puVar5 + -4) = 0x10003439;
          FUN_10003b30();
          *(undefined1 **)(unaff_EBP + -0x18) = puVar5;
          *(undefined1 **)(unaff_EBP + -0x20) = puVar5;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          if (puVar5 != (undefined1 *)0x0) {
            *(int *)(puVar5 + -4) = iVar2;
            *(undefined1 **)(puVar5 + -8) = puVar5;
            *(undefined4 *)(puVar5 + -0xc) = *(undefined4 *)(unaff_EBP + -0x1c);
            *(undefined4 *)(puVar5 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
            *(undefined4 *)(puVar5 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
            *(undefined4 *)(puVar5 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
            puVar6 = puVar5 + -0x1c;
            *(undefined4 *)(puVar5 + -0x1c) = 0x10003471;
            iVar3 = LCMapStringW(*(LCID *)(puVar5 + -0x18),*(DWORD *)(puVar5 + -0x14),
                                 *(LPCWSTR *)(puVar5 + -0x10),*(int *)(puVar5 + -0xc),
                                 *(LPWSTR *)(puVar5 + -8),*(int *)(puVar5 + -4));
            if (iVar3 != 0) {
              iVar3 = *(int *)(unaff_EBP + 0x1c);
              *(undefined4 *)(puVar6 + -4) = 0;
              *(undefined4 *)(puVar6 + -8) = 0;
              if (iVar3 == 0) {
                *(undefined4 *)(puVar6 + -0xc) = 0;
                *(undefined4 *)(puVar6 + -0x10) = 0;
              }
              else {
                *(undefined4 *)(puVar6 + -0xc) = *(undefined4 *)(unaff_EBP + 0x1c);
                *(undefined4 *)(puVar6 + -0x10) = *(undefined4 *)(unaff_EBP + 0x18);
              }
              *(int *)(puVar6 + -0x14) = iVar2;
              *(undefined1 **)(puVar6 + -0x18) = puVar5;
              *(undefined4 *)(puVar6 + -0x1c) = 0x220;
              *(undefined4 *)(puVar6 + -0x20) = *(undefined4 *)(unaff_EBP + 0x20);
              *(undefined4 *)(puVar6 + -0x24) = 0x10003496;
              iVar2 = WideCharToMultiByte(*(UINT *)(puVar6 + -0x20),*(DWORD *)(puVar6 + -0x1c),
                                          *(LPCWSTR *)(puVar6 + -0x18),*(int *)(puVar6 + -0x14),
                                          *(LPSTR *)(puVar6 + -0x10),*(int *)(puVar6 + -0xc),
                                          *(LPCSTR *)(puVar6 + -8),*(LPBOOL *)(puVar6 + -4));
              iVar3 = iVar2;
              goto joined_r0x1000349a;
            }
          }
        }
        else {
          if (*(int *)(unaff_EBP + 0x1c) == 0) goto LAB_10003413;
          if (iVar2 <= *(int *)(unaff_EBP + 0x1c)) {
            *(undefined4 *)(puVar5 + -4) = *(undefined4 *)(unaff_EBP + 0x1c);
            *(undefined4 *)(puVar5 + -8) = *(undefined4 *)(unaff_EBP + 0x18);
            *(undefined4 *)(puVar5 + -0xc) = uVar1;
            *(undefined4 *)(puVar5 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
            *(undefined4 *)(puVar5 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
            *(undefined4 *)(puVar5 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
            *(undefined4 *)(puVar5 + -0x1c) = 0x10003409;
            iVar3 = LCMapStringW(*(LCID *)(puVar5 + -0x18),*(DWORD *)(puVar5 + -0x14),
                                 *(LPCWSTR *)(puVar5 + -0x10),*(int *)(puVar5 + -0xc),
                                 *(LPWSTR *)(puVar5 + -8),*(int *)(puVar5 + -4));
joined_r0x1000349a:
            if (iVar3 != 0) goto LAB_10003413;
          }
        }
      }
    }
  }
  iVar2 = 0;
LAB_10003413:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return iVar2;
}



/* ==== FUN_10003447 @ 10003447 ==== 
 * signature: undefined4 __stdcall FUN_10003447(void)
 * body: 10003447-1000344a
 */

undefined4 FUN_10003447(void)

{
  return 1;
}



/* ==== FUN_1000344b @ 1000344b ==== 
 * signature: int __stdcall FUN_1000344b(void)
 * body: 1000344b-100034a6
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x1000345d) */
/* WARNING: Removing unreachable block (ram,0x10003475) */
/* WARNING: Removing unreachable block (ram,0x10003480) */
/* WARNING: Removing unreachable block (ram,0x1000347c) */
/* WARNING: Removing unreachable block (ram,0x10003486) */
/* WARNING: Removing unreachable block (ram,0x100034a0) */

int FUN_1000344b(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_100034a7 @ 100034a7 ==== 
 * signature: int __cdecl FUN_100034a7(char * param_1, int param_2)
 * body: 100034a7-100034d1
 */

int __cdecl FUN_100034a7(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = param_2;
  for (pcVar1 = param_1; (iVar2 != 0 && (iVar2 = iVar2 + -1, *pcVar1 != '\0')); pcVar1 = pcVar1 + 1)
  {
  }
  if (*pcVar1 != '\0') {
    return param_2;
  }
  return (int)pcVar1 - (int)param_1;
}



/* ==== FUN_100034d2 @ 100034d2 ==== 
 * signature: BOOL __cdecl FUN_100034d2(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
 * body: 100034d2-100035ca
 */

BOOL __cdecl
FUN_100034d2(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  undefined1 *puVar1;
  BOOL BVar2;
  int iVar3;
  WORD local_20 [2];
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10004418;
  pcStack_10 = FUN_10003a50;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffc8;
  iVar3 = DAT_1000556c;
  ExceptionList = &local_14;
  puVar1 = &stack0xffffffc8;
  if (DAT_1000556c == 0) {
    ExceptionList = &local_14;
    BVar2 = GetStringTypeW(1,L"",1,local_20);
    iVar3 = 1;
    puVar1 = local_1c;
    if (BVar2 == 0) {
      BVar2 = GetStringTypeA(0,1,"",1,local_20);
      if (BVar2 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      iVar3 = 2;
      puVar1 = local_1c;
    }
  }
  local_1c = puVar1;
  DAT_1000556c = iVar3;
  if (DAT_1000556c != 2) {
    if (DAT_1000556c == 1) {
      if (param_5 == 0) {
        param_5 = DAT_10005560;
      }
      iVar3 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,
                                  (LPWSTR)0x0,0);
      if (iVar3 != 0) {
        local_8 = 0;
        FUN_10003b30();
        local_1c = &stack0xffffffc8;
        _memset(&stack0xffffffc8,0,iVar3 * 2);
        local_8 = 0xffffffff;
        if ((&stack0x00000000 != (undefined1 *)0x38) &&
           (iVar3 = MultiByteToWideChar(param_5,1,param_2,param_3,(LPWSTR)&stack0xffffffc8,iVar3),
           iVar3 != 0)) {
          BVar2 = GetStringTypeW(param_1,(LPCWSTR)&stack0xffffffc8,iVar3,param_4);
          ExceptionList = local_14;
          return BVar2;
        }
      }
    }
    ExceptionList = local_14;
    return 0;
  }
  if (param_6 == 0) {
    param_6 = DAT_10005550;
  }
  BVar2 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
  ExceptionList = local_14;
  return BVar2;
}



/* ==== FUN_100035cb @ 100035cb ==== 
 * signature: undefined4 __stdcall FUN_100035cb(void)
 * body: 100035cb-100035ce
 */

undefined4 FUN_100035cb(void)

{
  return 1;
}



/* ==== FUN_100035cf @ 100035cf ==== 
 * signature: BOOL __stdcall FUN_100035cf(void)
 * body: 100035cf-1000361a
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x100035de) */
/* WARNING: Removing unreachable block (ram,0x100035f7) */

BOOL FUN_100035cf(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_10003620 @ 10003620 ==== 
 * signature: undefined4 * __cdecl FUN_10003620(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 10003620-1000367a;1000367c-10003682;10003690-100036de;100036e0-100036f8;1000371c-10003765;10003778-1000377e;10003780-1000378a;1000378c-100037b6;100037b8-1000380a;10003818-1000385e;10003860-10003890;100038b4-100038fd;10003910-10003916;10003918-1000393a;1000393c-10003954
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/auxiliary-crt-copies/horsehook_dll__537fc2c2066e/evidence.json
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/auxiliary-crt-copies/horsehook_dll__537fc2c2066e/evidence.json */

undefined4 * __cdecl FUN_10003620(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_100037d7_caseD_2;
        case 3:
          goto switchD_100037d7_caseD_3;
        }
        goto switchD_100037d7_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_100037d7_caseD_0;
      case 1:
        goto switchD_100037d7_caseD_1;
      case 2:
        goto switchD_100037d7_caseD_2;
      case 3:
        goto switchD_100037d7_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_100037d7_caseD_2;
            case 3:
              goto switchD_100037d7_caseD_3;
            }
            goto switchD_100037d7_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_100037d7_caseD_2;
            case 3:
              goto switchD_100037d7_caseD_3;
            }
            goto switchD_100037d7_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_100037d7_caseD_2;
            case 3:
              goto switchD_100037d7_caseD_3;
            }
            goto switchD_100037d7_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_100037d7_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_100037d7_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_100037d7_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_100037d7_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_10003655_caseD_2;
      case 3:
        goto switchD_10003655_caseD_3;
      }
      goto switchD_10003655_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_10003655_caseD_0;
    case 1:
      goto switchD_10003655_caseD_1;
    case 2:
      goto switchD_10003655_caseD_2;
    case 3:
      goto switchD_10003655_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_10003655_caseD_2;
          case 3:
            goto switchD_10003655_caseD_3;
          }
          goto switchD_10003655_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_10003655_caseD_2;
          case 3:
            goto switchD_10003655_caseD_3;
          }
          goto switchD_10003655_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_10003655_caseD_2;
          case 3:
            goto switchD_10003655_caseD_3;
          }
          goto switchD_10003655_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_10003655_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_10003655_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_10003655_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_10003655_caseD_0:
  return param_1;
}



/* ==== __global_unwind2 @ 10003958 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 10003958-10003977
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x10003970,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_10003978 @ 10003978 ==== 
 * signature: undefined4 __cdecl FUN_10003978(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 10003978-10003999
 */

undefined4 __cdecl
FUN_10003978(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 1000399a ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 1000399a-10003a01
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
  void *pvStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_10003978;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_10003a2e();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}



/* ==== FUN_10003a02 @ 10003a02 ==== 
 * signature: undefined4 __stdcall FUN_10003a02(void)
 * body: 10003a02-10003a24
 */

undefined4 FUN_10003a02(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_10003978) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_10003a25 @ 10003a25 ==== 
 * signature: undefined __fastcall FUN_10003a25(undefined4 param_1)
 * body: 10003a25-10003a2d
 */

void __fastcall FUN_10003a25(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_10005358 = param_1;
  DAT_10005354 = in_EAX;
  DAT_1000535c = unaff_EBP;
  return;
}



/* ==== FUN_10003a2e @ 10003a2e ==== 
 * signature: undefined __stdcall FUN_10003a2e(void)
 * body: 10003a2e-10003a45
 */

void FUN_10003a2e(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_10005358 = *(undefined4 *)(unaff_EBP + 8);
  DAT_10005354 = in_EAX;
  DAT_1000535c = unaff_EBP;
  return;
}



/* ==== FUN_10003a50 @ 10003a50 ==== 
 * signature: undefined4 __cdecl FUN_10003a50(int param_1, PVOID param_2, undefined4 param_3)
 * body: 10003a50-10003b0c
 */

undefined4 __cdecl FUN_10003a50(int param_1,PVOID param_2,undefined4 param_3)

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
          FUN_10003a2e();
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



/* ==== FUN_10003b0d @ 10003b0d ==== 
 * signature: undefined __stdcall FUN_10003b0d(int param_1)
 * body: 10003b0d-10003b27
 */

void FUN_10003b0d(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FUN_10003b30 @ 10003b30 ==== 
 * signature: undefined __stdcall FUN_10003b30(void)
 * body: 10003b30-10003b5e
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_10003b30(void)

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



/* ==== KERNEL32.DLL::RtlUnwind @ 10003b60 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 10003b60-10003b65
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x10003b60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



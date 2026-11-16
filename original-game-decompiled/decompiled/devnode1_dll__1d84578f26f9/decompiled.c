/* Ghidra 12.1.4 generated C-like pseudocode for devnode1.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 __stdcall FUN_10001000(void)
 * body: 10001000-10001037
 */

undefined4 FUN_10001000(void)

{
  int iVar1;
  
  iVar1 = FUN_100010a0();
  if (iVar1 == 0) {
    OutputDebugStringA(s_In_32_bit_DllEntryPoint__thk_Thu_10005050);
    return 0;
  }
  return 1;
}



/* ==== FUN_10001038 @ 10001038 ==== 
 * signature: undefined __stdcall FUN_10001038(undefined4 param_1)
 * body: 10001038-1000103f
 */

void FUN_10001038(undefined4 param_1)

{
  FUN_100010cd(param_1);
  return;
}



/* ==== GetDisplayInfo32Call @ 10001040 ==== 
 * signature: undefined __stdcall GetDisplayInfo32Call(undefined4 param_1)
 * body: 10001040-10001060
 */

void GetDisplayInfo32Call(undefined4 param_1)

{
                    /* 0x1040  1  GetDisplayInfo32Call */
  FUN_100010cd(param_1);
  return;
}



/* ==== FUN_10001061 @ 10001061 ==== 
 * signature: undefined __stdcall FUN_10001061(undefined4 param_1)
 * body: 10001061-1000106f
 */

void FUN_10001061(undefined4 param_1)

{
  FUN_100010c9(param_1);
  return;
}



/* ==== GetMonitorInfo32Call @ 10001070 ==== 
 * signature: undefined __stdcall GetMonitorInfo32Call(undefined4 param_1)
 * body: 10001070-10001090
 */

void GetMonitorInfo32Call(undefined4 param_1)

{
                    /* 0x1070  2  GetMonitorInfo32Call */
  FUN_100010c9(param_1);
  return;
}



/* ==== FUN_10001091 @ 10001091 ==== 
 * signature: undefined __stdcall FUN_10001091(void)
 * body: 10001091-1000109f
 */

void FUN_10001091(void)

{
  ThunkConnect32(&thk_ThunkData32);
  return;
}



/* ==== FUN_100010a0 @ 100010a0 ==== 
 * signature: undefined __stdcall FUN_100010a0(void)
 * body: 100010a0-100010b0
 */

void FUN_100010a0(void)

{
  ThunkConnect32(&thk_ThunkData32);
  return;
}



/* ==== FUN_100010c9 @ 100010c9 ==== 
 * signature: undefined __stdcall FUN_100010c9(undefined4 param_1)
 * body: 100010c9-100010cc
 */

void FUN_100010c9(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 in_stack_00000014;
  
  uVar1 = SMapLS_IP_EBP_12(param_1);
  uVar1 = SMapLS_IP_EBP_16(uVar1);
  uVar1 = SMapLS_IP_EBP_20(uVar1);
  (*(code *)&SUB_100050c8)(in_stack_00000014,uVar1);
  SUnMapLS_IP_EBP_12();
  SUnMapLS_IP_EBP_16();
  SUnMapLS_IP_EBP_20();
  return;
}



/* ==== FUN_100010cd @ 100010cd ==== 
 * signature: undefined __stdcall FUN_100010cd(undefined4 param_1)
 * body: 100010cd-1000110d
 */

void FUN_100010cd(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 in_stack_00000014;
  
  uVar1 = SMapLS_IP_EBP_12(param_1);
  uVar1 = SMapLS_IP_EBP_16(uVar1);
  uVar1 = SMapLS_IP_EBP_20(uVar1);
  (*(code *)&SUB_100050c8)(in_stack_00000014,uVar1);
  SUnMapLS_IP_EBP_12();
  SUnMapLS_IP_EBP_16();
  SUnMapLS_IP_EBP_20();
  return;
}



/* ==== __CRT_INIT@12 @ 10001110 ==== 
 * signature: undefined4 __stdcall __CRT_INIT@12(undefined4 param_1, int param_2)
 * body: 10001110-1000126a
 * note: Library Function - Single Match  __CRT_INIT@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __CRT_INIT@12
   
   Library: Visual Studio 1998 Release */

undefined4 __CRT_INIT_12(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 != 1) {
    if (param_2 != 0) {
      if (param_2 == 3) {
        __freeptd((_ptiddata)0x0);
      }
      return 1;
    }
    if (0 < DAT_10005108) {
      DAT_10005108 = DAT_10005108 + -1;
      if (DAT_1000515c == 0) {
        __cexit();
      }
      __ioterm();
      __mtterm();
      __heap_term();
      return 1;
    }
    return 0;
  }
  DAT_10005124 = GetVersion();
  if (DAT_1000511c == 0) {
    if (((char)DAT_10005124 == '\x03') && ((DAT_10005124 & 0x80000000) != 0)) {
      FUN_10002170(2);
    }
    hModule = GetModuleHandleA("kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsTNT");
      if (pFVar1 != (FARPROC)0x0) {
        FUN_10002170(1);
      }
    }
  }
  iVar2 = __heap_init();
  if (iVar2 == 0) {
    return 0;
  }
  _DAT_10005130 = DAT_10005124 >> 8 & 0xff;
  _DAT_1000512c = DAT_10005124 & 0xff;
  _DAT_10005128 = _DAT_1000512c * 0x100 + _DAT_10005130;
  DAT_10005124 = DAT_10005124 >> 0x10;
  iVar2 = __mtinit();
  if (iVar2 == 0) {
    __heap_term();
    return 0;
  }
  DAT_10007464 = GetCommandLineA();
  DAT_1000510c = ___crtGetEnvironmentStringsA();
  if ((DAT_10007464 != (LPSTR)0x0) && (DAT_1000510c != (LPVOID)0x0)) {
    __ioinit();
    ___initmbctable();
    __setargv();
    __setenvp();
    __cinit(unaff_retaddr);
    DAT_10005108 = DAT_10005108 + 1;
    return 1;
  }
  __mtterm();
  __heap_term();
  return 0;
}



/* ==== entry @ 10001270 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10001270-1000132e
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if ((param_2 == 0) && (DAT_10005108 == 0)) {
    return 0;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10007468 != (code *)0x0) {
      iVar1 = (*DAT_10007468)(param_1,param_2,param_3);
    }
    if ((iVar1 == 0) || (iVar1 = __CRT_INIT_12(param_1,param_2), iVar1 == 0)) {
      return 0;
    }
  }
  iVar1 = FUN_10001000();
  if ((param_2 == 1) && (iVar1 == 0)) {
    __CRT_INIT_12(param_1,0);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = __CRT_INIT_12(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10007468 != (code *)0x0)) {
      iVar1 = (*DAT_10007468)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 10001330 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10001330-10001363
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10005118 == 1) || ((DAT_10005118 == 0 && (DAT_1000511c == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_10005114)(0xff);
  return;
}



/* ==== __cinit @ 10001370 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 10001370-1000139f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_10007460 != (code *)0x0) {
    (*DAT_10007460)();
  }
  __initterm((undefined4 *)&DAT_10005008,(undefined4 *)&DAT_10005010);
  iVar1 = __initterm((undefined4 *)&DAT_10005000,(undefined4 *)&DAT_10005004);
  return iVar1;
}



/* ==== __exit @ 100013a0 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 100013a0-100013b1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  doexit(_Code,1,0);
  return;
}



/* ==== __cexit @ 100013c0 ==== 
 * signature: void __cdecl __cexit(void)
 * body: 100013c0-100013ce
 * note: Library Function - Single Match  __cexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cexit
   
   Library: Visual Studio 1998 Release */

void __cdecl __cexit(void)

{
  doexit(0,0,1);
  return;
}



/* ==== doexit @ 100013d0 ==== 
 * signature: undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
 * body: 100013d0-1000147c
 * note: Library Function - Single Match  _doexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 1998 Release */

void __cdecl doexit(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FID_conflict___lockexit();
  if (DAT_10005160 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1000515c = 1;
  DAT_10005158 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1000745c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10007458 + -4), DAT_1000745c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1000745c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10005014,(undefined4 *)&DAT_1000501c);
  }
  __initterm((undefined4 *)&DAT_10005020,(undefined4 *)&DAT_10005024);
  if (param_3 != 0) {
    FID_conflict___lockexit();
    return;
  }
  DAT_10005160 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FID_conflict:__lockexit @ 10001490 ==== 
 * signature: void __cdecl FID_conflict:__lockexit(void)
 * body: 10001490-1000149a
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



/* ==== FID_conflict:__lockexit @ 100014a0 ==== 
 * signature: void __cdecl FID_conflict:__lockexit(void)
 * body: 100014a0-100014aa
 * note: Library Function - Multiple Matches With Different Base Names  __lockexit  __unlockexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lockexit
    __unlockexit
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lockexit(void)

{
  FUN_100024d0(0xd);
  return;
}



/* ==== __initterm @ 100014b0 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 100014b0-100014cf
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



/* ==== __mtinit @ 100014d0 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 100014d0-1000152f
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
  DAT_10005164 = TlsAlloc();
  if (DAT_10005164 == 0xffffffff) {
    return 0;
  }
  _Ptd = _calloc(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_10005164,_Ptd);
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



/* ==== __mtterm @ 10001530 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10001530-10001550
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_10005164 != 0xffffffff) {
    TlsFree(DAT_10005164);
    DAT_10005164 = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 10001560 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 10001560-10001572
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_10005510;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 10001580 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 10001580-100015ee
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
  _Ptd = TlsGetValue(DAT_10005164);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = _calloc(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_10005164,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_100015e3;
      }
    }
    __amsg_exit(0x10);
  }
LAB_100015e3:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 100015f0 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 100015f0-10001690
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_10005164 != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_10005164), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        _free(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        _free(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        _free(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        _free(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        _free(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (void *)0x0) {
        _free(_Ptd->_gmtimebuf);
      }
      _free(_Ptd);
    }
    TlsSetValue(DAT_10005164,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== __heap_init @ 100016a0 ==== 
 * signature: int __cdecl __heap_init(void)
 * body: 100016a0-100016d8
 * note: Library Function - Single Match  __heap_init  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_init
   
   Library: Visual Studio 1998 Release */

int __cdecl __heap_init(void)

{
  undefined **ppuVar1;
  
  DAT_10007454 = HeapCreate(0,0x1000,0);
  if (DAT_10007454 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = ___sbh_new_region();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_10007454);
    return 0;
  }
  return 1;
}



/* ==== __heap_term @ 100016e0 ==== 
 * signature: void __cdecl __heap_term(void)
 * body: 100016e0-10001719
 * note: Library Function - Single Match  __heap_term  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_term
   
   Library: Visual Studio 1998 Release */

void __cdecl __heap_term(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_LOOP_10005598;
  do {
    if (ppuVar1[0x204] != (undefined *)0x0) {
      VirtualFree(ppuVar1[0x204],0,0x8000);
    }
    ppuVar1 = (undefined **)*ppuVar1;
  } while (ppuVar1 != &PTR_LOOP_10005598);
  HeapDestroy(DAT_10007454);
  return;
}



/* ==== __ioinit @ 10001720 ==== 
 * signature: int __cdecl __ioinit(void)
 * body: 10001720-100018ff
 * note: Library Function - Single Match  __ioinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __ioinit(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  UINT *pUVar3;
  UINT UVar4;
  UINT UVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  _STARTUPINFOA local_44;
  
  puVar1 = _malloc(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_10007450 = 0x20;
  DAT_10007350 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_10007350 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar3 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar7 = (byte *)(UVar4 + (int)pUVar3);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    UVar5 = UVar4;
    if ((int)DAT_10007450 < (int)UVar4) {
      piVar9 = &DAT_10007354;
      do {
        puVar1 = _malloc(0x480);
        UVar5 = DAT_10007450;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar9 = (int)puVar1;
        DAT_10007450 = DAT_10007450 + 0x20;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar9 + 0x480));
        }
        piVar9 = piVar9 + 1;
        UVar5 = UVar4;
      } while ((int)DAT_10007450 < (int)UVar4);
    }
    uVar10 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar7 != (HANDLE)0xffffffff) && ((*pUVar3 & 1) != 0)) &&
           (((*pUVar3 & 8) != 0 || (DVar2 = GetFileType(*(HANDLE *)pbVar7), DVar2 != 0)))) {
          puVar1 = (undefined4 *)
                   ((uVar10 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_10007350 + ((int)(uVar10 & 0xffffffe7) >> 3)));
          *puVar1 = *(undefined4 *)pbVar7;
          *(byte *)(puVar1 + 1) = (byte)*pUVar3;
        }
        uVar10 = uVar10 + 1;
        pUVar3 = (UINT *)((int)pUVar3 + 1);
        pbVar7 = pbVar7 + 4;
      } while ((int)uVar10 < (int)UVar5);
    }
  }
  iVar8 = 0;
  iVar11 = 0;
  do {
    piVar9 = (int *)((int)DAT_10007350 + iVar8);
    if (*piVar9 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar9 + 1) = 0x81;
      if (iVar8 != 0) {
        DVar2 = (iVar11 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 0x40;
      }
      else {
        *piVar9 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 0x80;
    }
    iVar8 = iVar8 + 0x24;
    iVar11 = iVar11 + 1;
  } while (iVar8 < 0x6c);
  UVar4 = SetHandleCount(DAT_10007450);
  return UVar4;
}



/* ==== __ioterm @ 10001900 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 10001900-10001954
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_10007350;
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
      _free((void *)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_10007450);
  return;
}



/* ==== __setenvp @ 10001960 ==== 
 * signature: int __cdecl __setenvp(void)
 * body: 10001960-10001a44
 * note: Library Function - Single Match  __setenvp  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setenvp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setenvp(void)

{
  char cVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int extraout_EAX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  
  iVar8 = 0;
  cVar1 = *DAT_1000510c;
  pcVar7 = DAT_1000510c;
  while (cVar1 != '\0') {
    if (*pcVar7 != '=') {
      iVar8 = iVar8 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar10 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    pcVar7 = pcVar7 + ~uVar4;
    cVar1 = *pcVar7;
  }
  puVar2 = _malloc(iVar8 * 4 + 4);
  _DAT_10005140 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_1000510c;
  pcVar7 = DAT_1000510c;
  do {
    if (cVar1 == '\0') {
      _free(DAT_1000510c);
      DAT_1000510c = (char *)0x0;
      *puVar2 = 0;
      return extraout_EAX;
    }
    uVar4 = 0xffffffff;
    pcVar10 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    if (*pcVar7 != '=') {
      pvVar3 = _malloc(~uVar4);
      *puVar2 = pvVar3;
      if (pvVar3 == (void *)0x0) {
        __amsg_exit(9);
      }
      uVar5 = 0xffffffff;
      pcVar10 = pcVar7;
      do {
        pcVar9 = pcVar10;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar10 = (char *)*puVar2;
      puVar2 = puVar2 + 1;
      pcVar9 = pcVar9 + -uVar5;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    pcVar7 = pcVar7 + ~uVar4;
    cVar1 = *pcVar7;
  } while( true );
}



/* ==== __setargv @ 10001a50 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 10001a50-10001aea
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_100061d0,0x104);
  _DAT_10005150 = &DAT_100061d0;
  pbVar2 = &DAT_100061d0;
  if (*DAT_10007464 != 0) {
    pbVar2 = DAT_10007464;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = _malloc(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_10005138 = puVar1;
  _DAT_10005134 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 10001af0 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10001af0-10001cbf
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
      if (((*(byte *)((int)&DAT_10005198 + *pbVar6 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_10005198 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_10001b60;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_10001b60:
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
          if ((*(byte *)((int)&DAT_10005198 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_10001c8f;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_10005198 + bVar1 + 1) & 4) != 0) {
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
LAB_10001c8f:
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



/* ==== __setmbcp @ 10001cc0 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 10001cc0-10001ee2
 * note: Library Function - Single Match  __setmbcp  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setmbcp(int _CodePage)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  __lock(0x19);
  CodePage = getSystemCP(_CodePage);
  if (DAT_1000529c == CodePage) {
    FUN_100024d0(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_100024d0(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_100052c0;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_10005198;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_100052d0 + (local_18 * 6 + uVar5) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_100052b8)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_10005198 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_1000529c = CodePage;
      _DAT_100052a0 = _CPtoLCID(CodePage);
      DAT_100052ac = *(undefined4 *)(&DAT_100052c8 + local_18 * 0x30);
      DAT_100052a8 = *(undefined4 *)(&DAT_100052c4 + local_18 * 0x30);
      DAT_100052b0 = *(undefined4 *)(local_18 * 0x30 + 0x100052cc);
      FUN_100024d0(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_100053b0);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_10005198;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_100052a0 = 0;
      DAT_1000529c = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar5 = (uint)*pBVar8;
        if (uVar5 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_10005198 + uVar5 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar5 = uVar5 + 1;
          } while (uVar5 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar5 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_10005198 + uVar5 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0xff);
      DAT_1000529c = CodePage;
      _DAT_100052a0 = _CPtoLCID(CodePage);
    }
    DAT_100052a8 = 0;
    DAT_100052ac = 0;
    DAT_100052b0 = 0;
    FUN_100024d0(0x19);
    return 0;
  }
  if (DAT_100052b4 == 0) {
    FUN_100024d0(0x19);
    return -1;
  }
  setSBCS();
  FUN_100024d0(0x19);
  return 0;
}



/* ==== getSystemCP @ 10001ef0 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 10001ef0-10001f3c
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
    DAT_100052b4 = 1;
                    /* WARNING: Could not recover jumptable at 0x10001f0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_100052b4 = 1;
                    /* WARNING: Could not recover jumptable at 0x10001f22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10005dd0;
  }
  DAT_100052b4 = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 10001f40 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 10001f40-10001f77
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



/* ==== setSBCS @ 10001fa0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10001fa0-10001fcb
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
  
  puVar2 = &DAT_10005198;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100052a8 = 0;
  DAT_1000529c = 0;
  _DAT_100052a0 = 0;
  DAT_100052ac = 0;
  DAT_100052b0 = 0;
  return;
}



/* ==== ___initmbctable @ 10001fd0 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 10001fd0-10001fda
 * note: Library Function - Single Match  ___initmbctable  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 1998 Release */

void ___initmbctable(void)

{
  __setmbcp(-3);
  return;
}



/* ==== ___crtGetEnvironmentStringsA @ 10001fe0 ==== 
 * signature: LPVOID __cdecl ___crtGetEnvironmentStringsA(void)
 * body: 10001fe0-1000216b
 * note: Library Function - Single Match  ___crtGetEnvironmentStringsA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetEnvironmentStringsA
   
   Library: Visual Studio 1998 Release */

LPVOID __cdecl ___crtGetEnvironmentStringsA(void)

{
  char cVar1;
  WCHAR WVar2;
  size_t _Size;
  LPSTR lpMultiByteStr;
  CHAR *pCVar3;
  uint uVar4;
  LPCH pCVar5;
  char *pcVar6;
  WCHAR *pWVar8;
  int iVar10;
  LPCH pCVar11;
  LPWCH lpWideCharStr;
  CHAR *pCVar12;
  char *pcVar7;
  WCHAR *pWVar9;
  
  pCVar5 = (LPCH)0x0;
  lpWideCharStr = (LPWCH)0x0;
  if (DAT_100053b4 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar5 = GetEnvironmentStrings();
      if (pCVar5 == (LPCH)0x0) {
        return (LPVOID)0x0;
      }
      DAT_100053b4 = 2;
    }
    else {
      DAT_100053b4 = 1;
    }
  }
  if (DAT_100053b4 != 1) {
    if (DAT_100053b4 != 2) {
      return (LPVOID)0x0;
    }
    if ((pCVar5 == (LPCH)0x0) && (pCVar5 = GetEnvironmentStrings(), pCVar5 == (LPCH)0x0)) {
      return (LPVOID)0x0;
    }
    cVar1 = *pCVar5;
    pcVar6 = pCVar5;
    while (cVar1 != '\0') {
      do {
        pcVar7 = pcVar6;
        pcVar6 = pcVar7 + 1;
      } while (*pcVar6 != '\0');
      pcVar6 = pcVar7 + 2;
      cVar1 = *pcVar6;
    }
    pcVar6 = pcVar6 + (1 - (int)pCVar5);
    pCVar3 = _malloc((size_t)pcVar6);
    if (pCVar3 != (CHAR *)0x0) {
      pCVar11 = pCVar5;
      pCVar12 = pCVar3;
      for (uVar4 = (uint)pcVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pCVar12 = *(undefined4 *)pCVar11;
        pCVar11 = pCVar11 + 4;
        pCVar12 = pCVar12 + 4;
      }
      for (uVar4 = (uint)pcVar6 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pCVar12 = *pCVar11;
        pCVar11 = pCVar11 + 1;
        pCVar12 = pCVar12 + 1;
      }
      FreeEnvironmentStringsA(pCVar5);
      return pCVar3;
    }
    FreeEnvironmentStringsA(pCVar5);
    return (LPVOID)0x0;
  }
  if ((lpWideCharStr == (LPWCH)0x0) &&
     (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
    return (LPVOID)0x0;
  }
  WVar2 = *lpWideCharStr;
  pWVar8 = lpWideCharStr;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)lpWideCharStr >> 1) + 1;
  _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((_Size != 0) && (lpMultiByteStr = _malloc(_Size), lpMultiByteStr != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,lpWideCharStr,iVar10,lpMultiByteStr,_Size,(LPCSTR)0x0,
                                 (LPBOOL)0x0);
    if (iVar10 == 0) {
      _free(lpMultiByteStr);
      lpMultiByteStr = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(lpWideCharStr);
    return lpMultiByteStr;
  }
  FreeEnvironmentStringsW(lpWideCharStr);
  return (LPVOID)0x0;
}



/* ==== FUN_10002170 @ 10002170 ==== 
 * signature: undefined __cdecl FUN_10002170(undefined4 param_1)
 * body: 10002170-10002179
 */

void __cdecl FUN_10002170(undefined4 param_1)

{
  DAT_1000511c = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 10002180 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10002180-100021bc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10005118 == 1) || ((DAT_10005118 == 0 && (DAT_1000511c == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_10005448 != (code *)0x0) {
      (*DAT_10005448)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}



/* ==== __NMSG_WRITE @ 100021c0 ==== 
 * signature: void __cdecl __NMSG_WRITE(int param_1)
 * body: 100021c0-100023b5
 * note: Library Function - Single Match  __NMSG_WRITE  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __NMSG_WRITE
   
   Library: Visual Studio 1998 Release */

void __cdecl __NMSG_WRITE(int param_1)

{
  char cVar1;
  int *piVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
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
  
  iVar4 = 0;
  piVar2 = &DAT_100053b8;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_10005448);
  if ((&DAT_100053b8)[iVar4 * 2] == param_1) {
    if ((DAT_10005118 == 1) || ((DAT_10005118 == 0 && (DAT_1000511c == 1)))) {
      if ((DAT_10007350 == 0) ||
         (hFile = *(HANDLE *)(DAT_10007350 + 0x48), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x100053bc);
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
        pcVar8 = "<program name unknown>";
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
        _strncpy(pcVar8,"...",3);
      }
      pcVar9 = "Runtime Error!\n\nProgram: ";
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
      pcVar8 = "\n\n";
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
      pcVar8 = *(char **)(iVar4 * 8 + 0x100053bc);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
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
      ___crtMessageBoxA(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== __mtinitlocks @ 100023c0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 100023c0-100023e9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10005494);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10005484);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10005474);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10005454);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 100023f0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 100023f0-10002453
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10005450)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      _free((void *)(&DAT_10005450)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10005474);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10005484);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10005494);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10005454);
  return;
}



/* ==== __lock @ 10002460 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 10002460-100024c7
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_10005450 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = _malloc(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      _free(lpCriticalSection);
    }
    FUN_100024d0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_100024d0 @ 100024d0 ==== 
 * signature: undefined __cdecl FUN_100024d0(int param_1)
 * body: 100024d0-100024e6
 */

void __cdecl FUN_100024d0(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_10005450)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 100024f0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 100024f0-10002525
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)((int)&DAT_10005ddc + 3U) < _File) && (_File < (FILE *)0x10006041)) {
    __lock(((int)(_File + -0x8002ef) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 10002530 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 10002530-10002557
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    __lock(_Index + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 10002560 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10002560-10002595
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)((int)&DAT_10005ddc + 3U) < _File) && (_File < (FILE *)0x10006041)) {
    FUN_100024d0(((int)(_File + -0x8002ef) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 100025a0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 100025a0-100025c7
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_100024d0(_Index + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== _calloc @ 100025d0 ==== 
 * signature: void * __cdecl _calloc(size_t _Count, size_t _Size)
 * body: 100025d0-1000267a
 * note: Library Function - Single Match  _calloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _calloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _calloc(size_t _Count,size_t _Size)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint dwBytes;
  undefined4 *puVar4;
  
  dwBytes = _Size * _Count;
  if (dwBytes < 0xffffffe1) {
    if (dwBytes == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = dwBytes + 0xf & 0xfffffff0;
    }
  }
  do {
    puVar3 = (undefined4 *)0x0;
    if (dwBytes < 0xffffffe1) {
      if (DAT_10005db4 < dwBytes) {
LAB_10002642:
        if (puVar3 != (undefined4 *)0x0) {
          return puVar3;
        }
      }
      else {
        __lock(9);
        puVar3 = (undefined4 *)___sbh_alloc_block(dwBytes >> 4);
        FUN_100024d0(9);
        if (puVar3 != (undefined4 *)0x0) {
          puVar4 = puVar3;
          for (uVar2 = dwBytes >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar4 = 0;
            puVar4 = puVar4 + 1;
          }
          for (uVar2 = dwBytes & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)puVar4 = 0;
            puVar4 = (undefined4 *)((int)puVar4 + 1);
          }
          goto LAB_10002642;
        }
      }
      puVar3 = HeapAlloc(DAT_10007454,8,dwBytes);
    }
    if ((puVar3 != (undefined4 *)0x0) || (DAT_10006064 == 0)) {
      return puVar3;
    }
    iVar1 = __callnewh(dwBytes);
    if (iVar1 == 0) {
      return (void *)0x0;
    }
  } while( true );
}



/* ==== _free @ 10002680 ==== 
 * signature: void __cdecl _free(void * _Memory)
 * body: 10002680-100026ec
 * note: Library Function - Single Match  _free  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _free
   
   Library: Visual Studio 1998 Release */

void __cdecl _free(void *_Memory)

{
  char *pcVar1;
  uint local_8;
  int local_4;
  
  if (_Memory != (void *)0x0) {
    __lock(9);
    pcVar1 = (char *)___sbh_find_block(_Memory,&local_4,&local_8);
    if (pcVar1 != (char *)0x0) {
      ___sbh_free_block(local_4,local_8,pcVar1);
      FUN_100024d0(9);
      return;
    }
    FUN_100024d0(9);
    HeapFree(DAT_10007454,0,_Memory);
  }
  return;
}



/* ==== ___sbh_new_region @ 100026f0 ==== 
 * signature: undefined * * __stdcall ___sbh_new_region(void)
 * body: 100026f0-1000285f
 * note: Library Function - Single Match  ___sbh_new_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_new_region
   
   Library: Visual Studio 1998 Release */

undefined ** ___sbh_new_region(void)

{
  undefined4 *lpAddress;
  LPVOID pvVar1;
  int iVar2;
  int iVar3;
  undefined **lpMem;
  undefined4 *puVar4;
  
  if (DAT_10005da8 == 0) {
    lpMem = &PTR_LOOP_10005598;
  }
  else {
    lpMem = HeapAlloc(DAT_10007454,0,0x814);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar1 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar1 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_10005598) {
        if (PTR_LOOP_10005598 == (undefined *)0x0) {
          PTR_LOOP_10005598 = (undefined *)&PTR_LOOP_10005598;
        }
        if (PTR_LOOP_1000559c == (undefined *)0x0) {
          PTR_LOOP_1000559c = (undefined *)&PTR_LOOP_10005598;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_10005598;
        lpMem[1] = PTR_LOOP_1000559c;
        PTR_LOOP_1000559c = (undefined *)lpMem;
        *(undefined ***)lpMem[1] = lpMem;
      }
      lpMem[0x204] = (undefined *)lpAddress;
      lpMem[2] = (undefined *)0x0;
      lpMem[3] = (undefined *)0x10;
      iVar2 = 0;
      do {
        if (iVar2 < 0x10) {
          *(undefined1 *)((int)lpMem + iVar2 + 0x10) = 0xf0;
        }
        else {
          *(undefined1 *)((int)lpMem + iVar2 + 0x10) = 0xff;
        }
        iVar3 = iVar2 + 1;
        *(undefined1 *)((int)lpMem + iVar2 + 0x410) = 0xf1;
        iVar2 = iVar3;
      } while (iVar3 < 0x400);
      puVar4 = lpAddress;
      for (iVar2 = 0x4000; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      if (lpAddress < lpMem[0x204] + 0x10000) {
        do {
          *lpAddress = lpAddress + 2;
          lpAddress[1] = 0xf0;
          *(undefined1 *)(lpAddress + 0x3e) = 0xff;
          lpAddress = lpAddress + 0x400;
        } while (lpAddress < lpMem[0x204] + 0x10000);
      }
      return lpMem;
    }
    VirtualFree(lpAddress,0,0x8000);
  }
  if (lpMem != &PTR_LOOP_10005598) {
    HeapFree(DAT_10007454,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== ___sbh_release_region @ 10002860 ==== 
 * signature: undefined __cdecl ___sbh_release_region(undefined * * param_1)
 * body: 10002860-100028bd
 * note: Library Function - Single Match  ___sbh_release_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_release_region
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_release_region(undefined **param_1)

{
  VirtualFree(param_1[0x204],0,0x8000);
  if ((undefined **)PTR_LOOP_10005dac == param_1) {
    PTR_LOOP_10005dac = param_1[1];
  }
  if (param_1 != &PTR_LOOP_10005598) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_10007454,0,param_1);
    return;
  }
  DAT_10005da8 = 0;
  return;
}



/* ==== ___sbh_decommit_pages @ 100028c0 ==== 
 * signature: undefined __cdecl ___sbh_decommit_pages(int param_1)
 * body: 100028c0-10002996
 * note: Library Function - Single Match  ___sbh_decommit_pages  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_decommit_pages
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_decommit_pages(int param_1)

{
  BOOL BVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  int iVar6;
  int local_4;
  
  ppuVar4 = (undefined **)PTR_LOOP_1000559c;
  do {
    ppuVar5 = ppuVar4;
    if (ppuVar4[0x204] != (undefined *)0x0) {
      puVar3 = (undefined *)0x3ff;
      pcVar2 = (char *)((int)ppuVar4 + 0x40f);
      local_4 = 0;
      iVar6 = 0x3ff000;
      do {
        if (*pcVar2 == -0x10) {
          BVar1 = VirtualFree(ppuVar4[0x204] + iVar6,0x1000,0x4000);
          if (BVar1 != 0) {
            *pcVar2 = -1;
            DAT_10005db0 = DAT_10005db0 + -1;
            if ((ppuVar4[3] == (undefined *)0xffffffff) || ((int)puVar3 < (int)ppuVar4[3])) {
              ppuVar4[3] = puVar3;
            }
            local_4 = local_4 + 1;
            param_1 = param_1 + -1;
            if (param_1 == 0) break;
          }
        }
        iVar6 = iVar6 + -0x1000;
        puVar3 = puVar3 + -1;
        pcVar2 = pcVar2 + -1;
      } while (-1 < iVar6);
      ppuVar5 = (undefined **)ppuVar4[1];
      if ((local_4 != 0) && (*(char *)(ppuVar4 + 4) == -1)) {
        iVar6 = 1;
        pcVar2 = (char *)((int)ppuVar4 + 0x11);
        do {
          if (*pcVar2 != -1) break;
          iVar6 = iVar6 + 1;
          pcVar2 = pcVar2 + 1;
        } while (iVar6 < 0x400);
        if (iVar6 == 0x400) {
          ___sbh_release_region(ppuVar4);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_1000559c) || (ppuVar4 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== ___sbh_find_block @ 100029a0 ==== 
 * signature: int __cdecl ___sbh_find_block(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 100029a0-100029f0
 * note: Library Function - Single Match  ___sbh_find_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_find_block
   
   Library: Visual Studio 1998 Release */

int __cdecl ___sbh_find_block(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined *puVar1;
  undefined **ppuVar2;
  uint uVar3;
  
  ppuVar2 = &PTR_LOOP_10005598;
  while (((puVar1 = ppuVar2[0x204], puVar1 == (undefined *)0x0 || (param_1 <= puVar1)) ||
         (puVar1 + 0x400000 <= param_1))) {
    ppuVar2 = (undefined **)*ppuVar2;
    if (ppuVar2 == &PTR_LOOP_10005598) {
      return 0;
    }
  }
  *param_2 = ppuVar2;
  uVar3 = (uint)param_1 & 0xfffff000;
  *param_3 = uVar3;
  return ((int)(param_1 + (-0x100 - uVar3)) >> 4) + 8 + uVar3;
}



/* ==== ___sbh_free_block @ 10002a00 ==== 
 * signature: undefined __cdecl ___sbh_free_block(int param_1, int param_2, char * param_3)
 * body: 10002a00-10002a45
 * note: Library Function - Single Match  ___sbh_free_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_free_block
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_free_block(int param_1,int param_2,char *param_3)

{
  int iVar1;
  
  iVar1 = param_1 + (param_2 - *(int *)(param_1 + 0x810) >> 0xc);
  *(char *)(iVar1 + 0x10) = *(char *)(iVar1 + 0x10) + *param_3;
  *param_3 = '\0';
  *(undefined1 *)(iVar1 + 0x410) = 0xf1;
  if ((*(char *)(iVar1 + 0x10) == -0x10) && (DAT_10005db0 = DAT_10005db0 + 1, DAT_10005db0 == 0x20))
  {
    ___sbh_decommit_pages(0x10);
  }
  return;
}



/* ==== ___sbh_alloc_block @ 10002a50 ==== 
 * signature: undefined * __cdecl ___sbh_alloc_block(uint param_1)
 * body: 10002a50-10002cc9
 * note: Library Function - Single Match  ___sbh_alloc_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_alloc_block
   
   Library: Visual Studio 1998 Release */

undefined * __cdecl ___sbh_alloc_block(uint param_1)

{
  undefined *puVar1;
  char *pcVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  undefined **ppuVar11;
  int iVar12;
  undefined *puVar13;
  
  piVar10 = (int *)PTR_LOOP_10005dac;
  do {
    cVar8 = (char)param_1;
    if (piVar10[0x204] != 0) {
      iVar12 = piVar10[2];
      if (iVar12 < 0x400) {
        iVar9 = iVar12 << 0xc;
        do {
          bVar3 = *(byte *)(iVar12 + 0x10 + (int)piVar10);
          if (((param_1 <= bVar3) && (bVar3 != 0xff)) &&
             (param_1 < *(byte *)(iVar12 + 0x410 + (int)piVar10))) {
            puVar6 = (undefined *)
                     ___sbh_alloc_block_from_page
                               ((int *)(piVar10[0x204] + iVar9),(uint)bVar3,param_1);
            if (puVar6 != (undefined *)0x0) {
              pcVar2 = (char *)(iVar12 + 0x10 + (int)piVar10);
              PTR_LOOP_10005dac = (undefined *)piVar10;
              *pcVar2 = *pcVar2 - cVar8;
              piVar10[2] = iVar12;
              return puVar6;
            }
            *(char *)(iVar12 + 0x410 + (int)piVar10) = cVar8;
          }
          iVar9 = iVar9 + 0x1000;
          iVar12 = iVar12 + 1;
        } while (iVar9 < 0x400000);
      }
      iVar12 = 0;
      iVar9 = 0;
      if (0 < piVar10[2]) {
        do {
          bVar3 = *(byte *)(iVar9 + 0x10 + (int)piVar10);
          if (((param_1 <= bVar3) && (bVar3 != 0xff)) &&
             (param_1 < *(byte *)(iVar9 + 0x410 + (int)piVar10))) {
            puVar6 = (undefined *)
                     ___sbh_alloc_block_from_page
                               ((int *)(piVar10[0x204] + iVar12),(uint)bVar3,param_1);
            if (puVar6 != (undefined *)0x0) {
              pcVar2 = (char *)(iVar9 + 0x10 + (int)piVar10);
              PTR_LOOP_10005dac = (undefined *)piVar10;
              *pcVar2 = *pcVar2 - cVar8;
              piVar10[2] = iVar9;
              return puVar6;
            }
            *(char *)(iVar9 + 0x410 + (int)piVar10) = cVar8;
          }
          iVar12 = iVar12 + 0x1000;
          iVar9 = iVar9 + 1;
        } while (iVar9 < piVar10[2]);
      }
    }
    piVar10 = (int *)*piVar10;
  } while (piVar10 != (int *)PTR_LOOP_10005dac);
  ppuVar11 = &PTR_LOOP_10005598;
  while ((ppuVar11[0x204] == (undefined *)0x0 || (ppuVar11[3] == (undefined *)0xffffffff))) {
    ppuVar11 = (undefined **)*ppuVar11;
    if (ppuVar11 == &PTR_LOOP_10005598) {
      ppuVar11 = ___sbh_new_region();
      if (ppuVar11 == (undefined **)0x0) {
        return (undefined *)0x0;
      }
      puVar7 = (undefined4 *)ppuVar11[0x204];
      *(char *)(puVar7 + 2) = cVar8;
      PTR_LOOP_10005dac = (undefined *)ppuVar11;
      *puVar7 = (undefined *)((int)puVar7 + param_1 + 8);
      puVar7[1] = 0xf0 - param_1;
      *(char *)(ppuVar11 + 4) = *(char *)(ppuVar11 + 4) - cVar8;
      return ppuVar11[0x204] + 0x100;
    }
  }
  puVar4 = ppuVar11[3];
  puVar6 = puVar4 + 0x10;
  puVar5 = puVar4;
  if (0x3ff < (int)puVar6) {
    puVar6 = (undefined *)0x400;
  }
  do {
    puVar13 = puVar5 + 1;
    if ((int)puVar6 <= (int)puVar13) break;
    puVar1 = puVar5 + 0x11;
    puVar5 = puVar13;
  } while (puVar1[(int)ppuVar11] == -1);
  puVar6 = VirtualAlloc(ppuVar11[0x204] + (int)puVar4 * 0x1000,((int)puVar13 - (int)puVar4) * 0x1000
                        ,0x1000,4);
  if (puVar6 != ppuVar11[0x204] + (int)puVar4 * 0x1000) {
    return (undefined *)0x0;
  }
  puVar6 = ppuVar11[3];
  piVar10 = (int *)(ppuVar11[0x204] + (int)puVar6 * 0x1000);
  for (; (int)puVar6 < (int)puVar13; puVar6 = puVar6 + 1) {
    *piVar10 = (int)(piVar10 + 2);
    piVar10[1] = 0xf0;
    *(undefined1 *)(piVar10 + 0x3e) = 0xff;
    *(undefined1 *)((int)ppuVar11 + (int)(puVar6 + 0x10)) = 0xf0;
    *(undefined1 *)((int)ppuVar11 + (int)(puVar6 + 0x410)) = 0xf1;
    piVar10 = piVar10 + 0x400;
  }
  for (; ((int)puVar13 < 0x400 && ((puVar13 + 0x10)[(int)ppuVar11] != -1)); puVar13 = puVar13 + 1) {
  }
  puVar6 = ppuVar11[3];
  PTR_LOOP_10005dac = (undefined *)ppuVar11;
  ppuVar11[3] = (undefined *)0xffffffff;
  if ((int)puVar13 < 0x400) {
    ppuVar11[3] = puVar13;
  }
  puVar7 = (undefined4 *)(ppuVar11[0x204] + (int)puVar6 * 0x1000);
  *(char *)(puVar7 + 2) = cVar8;
  ppuVar11[2] = puVar6;
  (puVar6 + 0x10)[(int)ppuVar11] = (puVar6 + 0x10)[(int)ppuVar11] - cVar8;
  *puVar7 = (undefined *)((int)puVar7 + param_1 + 8);
  puVar7[1] = puVar7[1] - param_1;
  return ppuVar11[0x204] + (int)puVar6 * 0x1000 + 0x100;
}



/* ==== ___sbh_alloc_block_from_page @ 10002cd0 ==== 
 * signature: int __cdecl ___sbh_alloc_block_from_page(int * param_1, uint param_2, uint param_3)
 * body: 10002cd0-10002e4b
 * note: Library Function - Single Match  ___sbh_alloc_block_from_page  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_alloc_block_from_page
   
   Library: Visual Studio 1998 Release */

int __cdecl ___sbh_alloc_block_from_page(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)*param_1;
  bVar4 = (byte)param_3;
  if (param_3 <= (uint)param_1[1]) {
    *pbVar2 = bVar4;
    if (pbVar2 + param_3 < param_1 + 0x3e) {
      *param_1 = *param_1 + param_3;
      param_1[1] = param_1[1] - param_3;
    }
    else {
      param_1[1] = 0;
      *param_1 = (int)(param_1 + 2);
    }
    return (int)pbVar2 * 0x10 + (int)param_1 * -0xf + 0x80;
  }
  pbVar6 = pbVar2;
  if (pbVar2[param_1[1]] != 0) {
    pbVar6 = pbVar2 + param_1[1];
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    do {
      if (*pbVar6 == 0) {
        pbVar3 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = *pbVar3;
        while (bVar1 == 0) {
          pbVar3 = pbVar3 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar3;
        }
        if (param_3 <= uVar5) {
          if (pbVar6 + param_3 < param_1 + 0x3e) {
            *param_1 = (int)(pbVar6 + param_3);
            param_1[1] = uVar5 - param_3;
          }
          else {
            param_1[1] = 0;
            *param_1 = (int)(param_1 + 2);
          }
          *pbVar6 = bVar4;
          return (int)pbVar6 * 0x10 + (int)param_1 * -0xf + 0x80;
        }
        if (pbVar2 == pbVar6) {
          param_1[1] = uVar5;
        }
        else {
          param_2 = param_2 - uVar5;
          if (param_2 < param_3) {
            return 0;
          }
        }
      }
      else {
        pbVar3 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar3;
    } while (pbVar3 + param_3 < param_1 + 0x3e);
  }
  pbVar6 = (byte *)(param_1 + 2);
  while( true ) {
    while( true ) {
      if ((pbVar2 <= pbVar6) || ((byte *)((int)param_1 + 0xf7U) < pbVar6 + param_3)) {
        return 0;
      }
      if (*pbVar6 == 0) break;
      pbVar6 = pbVar6 + *pbVar6;
    }
    pbVar3 = pbVar6 + 1;
    uVar5 = 1;
    bVar1 = *pbVar3;
    while (bVar1 == 0) {
      pbVar3 = pbVar3 + 1;
      uVar5 = uVar5 + 1;
      bVar1 = *pbVar3;
    }
    if (param_3 <= uVar5) break;
    param_2 = param_2 - uVar5;
    pbVar6 = pbVar3;
    if (param_2 < param_3) {
      return 0;
    }
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    *param_1 = (int)(pbVar6 + param_3);
    param_1[1] = uVar5 - param_3;
  }
  else {
    param_1[1] = 0;
    *param_1 = (int)(param_1 + 2);
  }
  *pbVar6 = bVar4;
  return (int)pbVar6 * 0x10 + (int)param_1 * -0xf + 0x80;
}



/* ==== _malloc @ 10002e50 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 10002e50-10002e63
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_10006064);
  return pvVar1;
}



/* ==== __nh_malloc @ 10002e70 ==== 
 * signature: void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
 * body: 10002e70-10002eb9
 * note: Library Function - Single Match  __nh_malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (0xffffffe0 < _Size) {
    return (void *)0x0;
  }
  if (_Size == 0) {
    _Size = 1;
  }
  do {
    pvVar1 = (void *)0x0;
    if (_Size < 0xffffffe1) {
      pvVar1 = __heap_alloc(_Size);
    }
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    if (_NhFlag == 0) {
      return (void *)0x0;
    }
    iVar2 = __callnewh(_Size);
  } while (iVar2 != 0);
  return (void *)0x0;
}



/* ==== __heap_alloc @ 10002ec0 ==== 
 * signature: void * __cdecl __heap_alloc(size_t _Size)
 * body: 10002ec0-10002f12
 * note: Library Function - Single Match  __heap_alloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  undefined *puVar1;
  LPVOID pvVar2;
  uint dwBytes;
  
  dwBytes = _Size + 0xf & 0xfffffff0;
  if (dwBytes <= DAT_10005db4) {
    __lock(9);
    puVar1 = ___sbh_alloc_block(_Size + 0xf >> 4);
    FUN_100024d0(9);
    if (puVar1 != (undefined *)0x0) {
      return puVar1;
    }
  }
  pvVar2 = HeapAlloc(DAT_10007454,0,dwBytes);
  return pvVar2;
}



/* ==== ___crtMessageBoxA @ 10002f20 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10002f20-10002fb1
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
  if (DAT_10005dd4 != (FARPROC)0x0) {
LAB_10002f6f:
    if (DAT_10005dd8 != (FARPROC)0x0) {
      iVar1 = (*DAT_10005dd8)();
    }
    if ((iVar1 != 0) && (DAT_10005ddc != (FARPROC)0x0)) {
      iVar1 = (*DAT_10005ddc)(iVar1);
    }
    iVar1 = (*DAT_10005dd4)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_10005dd4 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_10005dd4 != (FARPROC)0x0) {
      DAT_10005dd8 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10005ddc = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_10002f6f;
    }
  }
  return 0;
}



/* ==== _strncpy @ 10002fc0 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 10002fc0-100030bd
 * note: Library Function - Single Match  _strncpy  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Library: Visual Studio 1998 Release */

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
        goto joined_r0x10002ffe;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_1000303b;
        goto LAB_100030a9;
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
joined_r0x100030a5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_100030a9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_1000303b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x100030a5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x100030a5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x100030a5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x10002ffe:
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
LAB_1000303b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_100030c0 @ 100030c0 ==== 
 * signature: undefined __stdcall FUN_100030c0(void)
 * body: 100030c0-10003186
 */

void FUN_100030c0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_10007340 == 0) {
    DAT_10007340 = 0x200;
  }
  else if ((int)DAT_10007340 < 0x14) {
    DAT_10007340 = 0x14;
  }
  DAT_1000633c = _calloc(DAT_10007340,4);
  if (DAT_1000633c == (void *)0x0) {
    DAT_10007340 = 0x14;
    DAT_1000633c = _calloc(0x14,4);
    if (DAT_1000633c == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10005de0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_1000633c + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_10005df0;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10007350 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_10005e50);
  return;
}



/* ==== __break @ 10003187 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10003187-10003187
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10003188 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10003188-10003188
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10003189 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10003189-10003189
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000318a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000318a-1000318a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000318b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000318b-1000318b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000318c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000318c-1000318c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000318d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000318d-1000318d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000318e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000318e-1000318e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000318f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000318f-1000318f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003190 @ 10003190 ==== 
 * signature: undefined __stdcall FUN_10003190(void)
 * body: 10003190-100031a3
 */

void FUN_10003190(void)

{
  FUN_10003340();
  if (DAT_10005158 != '\0') {
    __fcloseall();
    return;
  }
  return;
}



/* ==== __break @ 100031a4 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100031a4-100031a4
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100031a5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100031a5-100031a5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100031a6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100031a6-100031a6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100031a7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100031a7-100031a7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100031a8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100031a8-100031a8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100031a9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100031a9-100031a9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100031aa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100031aa-100031aa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100031ab ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100031ab-100031ab
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100031ac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100031ac-100031ac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100031ad ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100031ad-100031ad
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100031ae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100031ae-100031ae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100031af ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100031af-100031af
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __callnewh @ 100031b0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 100031b0-100031ed
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_10006338 != (code *)0x0) {
    iVar1 = (*DAT_10006338)(_Size);
    if (iVar1 != 0) {
      FUN_100024d0(9);
      return 1;
    }
  }
  FUN_100024d0(9);
  return 0;
}



/* ==== __fcloseall @ 100031f0 ==== 
 * signature: int __cdecl __fcloseall(void)
 * body: 100031f0-10003287
 * note: Library Function - Single Match  __fcloseall  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fcloseall
   
   Library: Visual Studio 1998 Release */

int __cdecl __fcloseall(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_10007340) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_1000633c + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_1000633c + iVar4) + 0x20));
          _free(*(void **)(DAT_1000633c + iVar4));
          *(undefined4 *)(DAT_1000633c + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_10007340);
  }
  FUN_100024d0(2);
  return iVar2;
}



/* ==== __fflush_lk @ 10003290 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 10003290-100032cb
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
    iVar1 = __commit(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 100032d0 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 100032d0-10003333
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



/* ==== FUN_10003340 @ 10003340 ==== 
 * signature: undefined __stdcall FUN_10003340(void)
 * body: 10003340-10003341
 */

void FUN_10003340(void)

{
  flsall(1);
  return;
}



/* ==== FUN_10003342 @ 10003342 ==== 
 * signature: undefined __stdcall FUN_10003342(void)
 * body: 10003342-1000334a
 */

void FUN_10003342(void)

{
  int unaff_retaddr;
  
  flsall(unaff_retaddr);
  return;
}



/* ==== __break @ 1000334b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000334b-1000334b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000334c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000334c-1000334c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000334d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000334d-1000334d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000334e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000334e-1000334e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000334f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000334f-1000334f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== flsall @ 10003350 ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 10003350-1000341a
 * note: Library Function - Single Match  _flsall  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _flsall
   
   Library: Visual Studio 1998 Release */

int __cdecl flsall(int param_1)

{
  void *_File;
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int _Index;
  int local_4;
  
  iVar3 = 0;
  _Index = 0;
  local_4 = 0;
  __lock(2);
  if (0 < DAT_10007340) {
    iVar4 = 0;
    do {
      _File = *(void **)(DAT_1000633c + iVar4);
      if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
        FID_conflict___lock_file2(_Index,_File);
        pFVar1 = *(FILE **)(DAT_1000633c + iVar4);
        if ((pFVar1->_flag & 0x83U) != 0) {
          if (param_1 == 1) {
            iVar2 = __fflush_lk(pFVar1);
            if (iVar2 != -1) {
              iVar3 = iVar3 + 1;
            }
          }
          else if (((param_1 == 0) && ((pFVar1->_flag & 2U) != 0)) &&
                  (iVar2 = __fflush_lk(pFVar1), iVar2 == -1)) {
            local_4 = -1;
          }
        }
        FID_conflict___lock_file2(_Index,*(void **)(DAT_1000633c + iVar4));
      }
      iVar4 = iVar4 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_10007340);
  }
  FUN_100024d0(2);
  if (param_1 != 1) {
    iVar3 = local_4;
  }
  return iVar3;
}



/* ==== _fclose @ 10003420 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 10003420-1000345e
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



/* ==== __fclose_lk @ 10003460 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 10003460-100034be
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
      _free(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== __commit @ 100034c0 ==== 
 * signature: int __cdecl __commit(int _FileHandle)
 * body: 100034c0-10003561
 * note: Library Function - Single Match  __commit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 1998 Release */

int __cdecl __commit(int _FileHandle)

{
  HANDLE hFile;
  BOOL BVar1;
  ulong *puVar2;
  int *piVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_10007450 <= (uint)_FileHandle) {
LAB_1000354e:
    piVar3 = FUN_100039b0();
    *piVar3 = 9;
    return -1;
  }
  piVar3 = (int *)((int)&DAT_10007350 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar5 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) == 0) goto LAB_1000354e;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) != 0) {
    DVar4 = 0;
    hFile = (HANDLE)__get_osfhandle(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar4 = GetLastError();
    }
    iVar5 = 0;
    if (DVar4 == 0) goto LAB_1000353f;
    puVar2 = FUN_100039c0();
    *puVar2 = DVar4;
  }
  iVar5 = -1;
  piVar3 = FUN_100039b0();
  *piVar3 = 9;
LAB_1000353f:
  __unlock_fhandle(_FileHandle);
  return iVar5;
}



/* ==== __write @ 10003570 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 10003570-100035e7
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
  
  if (((uint)_FileHandle < DAT_10007450) &&
     ((*(byte *)(*(int *)((int)&DAT_10007350 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_100039b0();
  *piVar2 = 9;
  puVar3 = FUN_100039c0();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 100035f0 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 100035f0-100037ea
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
  local_410 = (int *)((int)&DAT_10007350 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_10003724:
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
      if (BVar2 == 0) goto LAB_10003724;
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
    piVar3 = FUN_100039b0();
    *piVar3 = 0x1c;
    puVar4 = FUN_100039c0();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_100039b0();
  *piVar3 = 9;
  puVar4 = FUN_100039c0();
  *puVar4 = 5;
  return -1;
}



/* ==== __close @ 100037f0 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 100037f0-1000385d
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
  
  if (((uint)_FileHandle < DAT_10007450) &&
     ((*(byte *)(*(int *)((int)&DAT_10007350 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_100039b0();
  *piVar2 = 9;
  puVar3 = FUN_100039c0();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 10003860 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 10003860-100038e8
 * note: Library Function - Single Match  __close_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __close_lk(uint param_1)

{
  intptr_t iVar1;
  intptr_t iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = __get_osfhandle(2);
    iVar2 = __get_osfhandle(1);
    if (iVar1 != iVar2) goto LAB_1000388a;
  }
  else {
LAB_1000388a:
    hObject = (HANDLE)__get_osfhandle(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_100038aa;
    }
  }
  DVar4 = 0;
LAB_100038aa:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_10007350 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 100038f0 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 100038f0-10003928
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    _free(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __dosmaperr @ 10003930 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 10003930-100039a2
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
  
  puVar1 = FUN_100039c0();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_10006068;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_100039b0();
      *piVar2 = *(int *)(iVar3 * 8 + 0x1000606c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_100061d0);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_100039b0();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_100039b0();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_100039b0();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_100039b0 @ 100039b0 ==== 
 * signature: int * __stdcall FUN_100039b0(void)
 * body: 100039b0-100039b8
 */

int * FUN_100039b0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_100039c0 @ 100039c0 ==== 
 * signature: ulong * __stdcall FUN_100039c0(void)
 * body: 100039c0-100039c8
 */

ulong * FUN_100039c0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== __free_osfhnd @ 100039d0 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 100039d0-10003a60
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
  
  if ((uint)param_1 < DAT_10007450) {
    piVar3 = (int *)((int)&DAT_10007350 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_1000511c == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_10003a35;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_10003a35:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_100039b0();
  *piVar3 = 9;
  puVar4 = FUN_100039c0();
  *puVar4 = 0;
  return -1;
}



/* ==== __get_osfhandle @ 10003a70 ==== 
 * signature: intptr_t __cdecl __get_osfhandle(int _FileHandle)
 * body: 10003a70-10003ab9
 * note: Library Function - Single Match  __get_osfhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 1998 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_10007450) &&
     (piVar1 = (intptr_t *)
               (*(int *)((int)&DAT_10007350 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) +
               (_FileHandle & 0x1fU) * 0x24), (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  piVar2 = FUN_100039b0();
  *piVar2 = 9;
  puVar3 = FUN_100039c0();
  *puVar3 = 0;
  return -1;
}



/* ==== __lock_fhandle @ 10003ac0 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 10003ac0-10003b20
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
  
  piVar1 = (int *)((int)&DAT_10007350 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_100024d0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 10003b30 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 10003b30-10003b57
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_10007350 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __lseek_lk @ 10003b60 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 10003b60-10003be1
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
  
  hFile = (HANDLE)__get_osfhandle(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_100039b0();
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
  pbVar1 = (byte *)(*(int *)((int)&DAT_10007350 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== KERNEL32.DLL::SMapLS_IP_EBP_12 @ 10003be2 ==== 
 * signature: undefined SMapLS_IP_EBP_12(void)
 * body: 10003be2-10003be7
 * thunk to: KERNEL32.DLL::SMapLS_IP_EBP_12
 */

void SMapLS_IP_EBP_12(void)

{
                    /* WARNING: Could not recover jumptable at 0x10003be2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SMapLS_IP_EBP_12();
  return;
}



/* ==== KERNEL32.DLL::SUnMapLS_IP_EBP_12 @ 10003be8 ==== 
 * signature: undefined SUnMapLS_IP_EBP_12(void)
 * body: 10003be8-10003bed
 * thunk to: KERNEL32.DLL::SUnMapLS_IP_EBP_12
 */

void SUnMapLS_IP_EBP_12(void)

{
                    /* WARNING: Could not recover jumptable at 0x10003be8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SUnMapLS_IP_EBP_12();
  return;
}



/* ==== KERNEL32.DLL::SMapLS_IP_EBP_16 @ 10003bee ==== 
 * signature: undefined SMapLS_IP_EBP_16(void)
 * body: 10003bee-10003bf3
 * thunk to: KERNEL32.DLL::SMapLS_IP_EBP_16
 */

void SMapLS_IP_EBP_16(void)

{
                    /* WARNING: Could not recover jumptable at 0x10003bee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SMapLS_IP_EBP_16();
  return;
}



/* ==== KERNEL32.DLL::SUnMapLS_IP_EBP_16 @ 10003bf4 ==== 
 * signature: undefined SUnMapLS_IP_EBP_16(void)
 * body: 10003bf4-10003bf9
 * thunk to: KERNEL32.DLL::SUnMapLS_IP_EBP_16
 */

void SUnMapLS_IP_EBP_16(void)

{
                    /* WARNING: Could not recover jumptable at 0x10003bf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SUnMapLS_IP_EBP_16();
  return;
}



/* ==== KERNEL32.DLL::SMapLS_IP_EBP_20 @ 10003bfa ==== 
 * signature: undefined SMapLS_IP_EBP_20(void)
 * body: 10003bfa-10003bff
 * thunk to: KERNEL32.DLL::SMapLS_IP_EBP_20
 */

void SMapLS_IP_EBP_20(void)

{
                    /* WARNING: Could not recover jumptable at 0x10003bfa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SMapLS_IP_EBP_20();
  return;
}



/* ==== KERNEL32.DLL::SUnMapLS_IP_EBP_20 @ 10003c00 ==== 
 * signature: undefined SUnMapLS_IP_EBP_20(void)
 * body: 10003c00-10003c05
 * thunk to: KERNEL32.DLL::SUnMapLS_IP_EBP_20
 */

void SUnMapLS_IP_EBP_20(void)

{
                    /* WARNING: Could not recover jumptable at 0x10003c00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SUnMapLS_IP_EBP_20();
  return;
}



/* ==== KERNEL32.DLL::ThunkConnect32 @ 10003c06 ==== 
 * signature: undefined ThunkConnect32(void)
 * body: 10003c06-10003c0b
 * thunk to: KERNEL32.DLL::ThunkConnect32
 */

void ThunkConnect32(void)

{
                    /* WARNING: Could not recover jumptable at 0x10003c06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ThunkConnect32();
  return;
}



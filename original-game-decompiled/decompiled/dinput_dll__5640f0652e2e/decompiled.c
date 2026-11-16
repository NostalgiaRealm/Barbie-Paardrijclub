/* Ghidra 12.1.4 generated C-like pseudocode for dinput.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_70001050 @ 70001050 ==== 
 * signature: undefined __stdcall FUN_70001050(void)
 * body: 70001050-7000105b
 */

void FUN_70001050(void)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70010420);
  return;
}



/* ==== FUN_70001060 @ 70001060 ==== 
 * signature: undefined __stdcall FUN_70001060(void)
 * body: 70001060-7000106b
 */

void FUN_70001060(void)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70010420);
  return;
}



/* ==== FUN_70001070 @ 70001070 ==== 
 * signature: undefined __stdcall FUN_70001070(void)
 * body: 70001070-7000107b
 */

void FUN_70001070(void)

{
  InterlockedIncrement(&DAT_70010444);
  return;
}



/* ==== FUN_70001080 @ 70001080 ==== 
 * signature: undefined __stdcall FUN_70001080(void)
 * body: 70001080-7000108b
 */

void FUN_70001080(void)

{
  InterlockedDecrement(&DAT_70010444);
  return;
}



/* ==== FUN_70001090 @ 70001090 ==== 
 * signature: undefined __stdcall FUN_70001090(void)
 * body: 70001090-700010cf
 */

void FUN_70001090(void)

{
  LONG LVar1;
  CHAR local_104 [260];
  
  LVar1 = InterlockedIncrement((LONG *)&DAT_70010000);
  if (LVar1 == 0) {
    GetModuleFileNameA(DAT_70010448,local_104,0x102);
    LoadLibraryA(local_104);
  }
  return;
}



/* ==== FUN_700010d0 @ 700010d0 ==== 
 * signature: undefined __stdcall FUN_700010d0(void)
 * body: 700010d0-700010e9
 */

void FUN_700010d0(void)

{
  Sleep(1000);
                    /* WARNING: Subroutine does not return */
  FreeLibraryAndExitThread(DAT_70010448,0);
}



/* ==== FUN_700010f0 @ 700010f0 ==== 
 * signature: undefined __stdcall FUN_700010f0(void)
 * body: 700010f0-70001159
 */

void FUN_700010f0(void)

{
  LONG LVar1;
  HANDLE hThread;
  DWORD local_4;
  
  LVar1 = InterlockedDecrement((LONG *)&DAT_70010000);
  if (LVar1 < 0) {
    if (DAT_70010444 != 0) {
      FreeLibrary(DAT_70010448);
      return;
    }
    hThread = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_700010d0,(LPVOID)0x0,4,&local_4);
    if (hThread != (HANDLE)0x0) {
      SetThreadPriority(hThread,-0xf);
      ResumeThread(hThread);
      CloseHandle(hThread);
    }
  }
  return;
}



/* ==== DllGetClassObject @ 70001160 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 70001160-700011c8
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  IID *pIVar4;
  HRESULT HVar5;
  char *pcVar6;
  undefined1 in_ZF;
  
                    /* 0x1160  4  DllGetClassObject */
  pbVar3 = DirectInputData_70001000;
  FUN_70001070();
  iVar2 = 0;
  do {
    iVar1 = 0x10;
    pIVar4 = rclsid;
    pcVar6 = *(char **)pbVar3;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      in_ZF = (char)pIVar4->Data1 == *pcVar6;
      pIVar4 = (IID *)((int)&pIVar4->Data1 + 1);
      pcVar6 = pcVar6 + 1;
    } while ((bool)in_ZF);
    if ((bool)in_ZF) {
      HVar5 = FUN_700014a0(*(undefined4 *)(DirectInputData_70001000 + iVar2 * 0xc + 4),(char *)riid,
                           (int *)ppv);
      goto LAB_7000119e;
    }
    pbVar3 = pbVar3 + 0xc;
    iVar2 = iVar2 + 1;
    in_ZF = pbVar3 == DirectInputData_70001018;
    if (DirectInputData_70001000 + 0x17 < pbVar3) {
      HVar5 = -0x7ffbfeef;
      *ppv = (LPVOID)0x0;
LAB_7000119e:
      FUN_70001080();
      return HVar5;
    }
  } while( true );
}



/* ==== DllCanUnloadNow @ 700011d0 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 700011d0-700011da
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x11d0  3  DllCanUnloadNow */
  return (uint)(DAT_70010444 != 0);
}



/* ==== entry @ 700011e0 ==== 
 * signature: undefined4 __stdcall entry(HMODULE param_1, int param_2)
 * body: 700011e0-70001310
 */

undefined4 entry(HMODULE param_1,int param_2)

{
  HMODULE hModule;
  uint uVar1;
  
  if (param_2 == 0) {
    if (DAT_70010004 != (HANDLE)0xffffffff) {
      CloseHandle(DAT_70010004);
    }
    if (DAT_7001040c != (LPCVOID)0x0) {
      UnmapViewOfFile(DAT_7001040c);
    }
    if (DAT_7001044c != (HANDLE)0x0) {
      CloseHandle(DAT_7001044c);
    }
    if (DAT_70010418 != (HANDLE)0x0) {
      CloseHandle(DAT_70010418);
    }
    if (DAT_70010414 != (HANDLE)0x0) {
      CloseHandle(DAT_70010414);
    }
    FUN_700092a0();
    return 1;
  }
  if (param_2 == 1) {
    DAT_70010448 = param_1;
    DisableThreadLibraryCalls(param_1);
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_70010420);
    hModule = GetModuleHandleA((LPCSTR)DirectInputData_70001028);
    DAT_7001043c = GetProcAddress(hModule,(LPCSTR)DirectInputData_70001038);
    if (DAT_7001043c != (FARPROC)0x0) {
      DAT_70010004 = CreateFileA((LPCSTR)DirectInputData_70001018,0,0,(LPSECURITY_ATTRIBUTES)0x0,0,
                                 0x4000000,(HANDLE)0x0);
    }
    if (DAT_70010004 != (HANDLE)0xffffffff) {
      DAT_70010440 = FUN_7000ea70("Emulation",0);
      uVar1 = FUN_70008880(0x10f,(LPVOID)0x0,0,&DAT_70010410,4);
      if ((int)uVar1 < 0) {
        DAT_70010410 = 0;
      }
    }
    DAT_70010438 = RegisterWindowMessageA("MSJSTICK_VJOYD_MSGSTR");
    return 1;
  }
  return 1;
}



/* ==== FUN_70001350 @ 70001350 ==== 
 * signature: int __stdcall FUN_70001350(undefined4 param_1, undefined4 param_2, LONG * param_3, undefined4 * param_4, char * param_5)
 * body: 70001350-7000139f
 */

int FUN_70001350(undefined4 param_1,undefined4 param_2,LONG *param_3,undefined4 *param_4,
                char *param_5)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = "";
  if (param_4 == (undefined4 *)0x0) {
    pcVar1 = param_5;
  }
  iVar2 = FUN_70001a40(param_4,pcVar1,param_3);
  if ((-1 < iVar2) && (param_4 == (undefined4 *)0x0)) {
    iVar2 = (**(code **)(*(int *)*param_3 + 0x1c))((int *)*param_3,param_1,param_2);
    if (iVar2 < 0) {
      FUN_70007990(param_3);
    }
  }
  return iVar2;
}



/* ==== DirectInputCreateA @ 700013a0 ==== 
 * signature: undefined __stdcall DirectInputCreateA(undefined4 param_1, undefined4 param_2, LONG * param_3, undefined4 * param_4)
 * body: 700013a0-700013c0
 */

void DirectInputCreateA(undefined4 param_1,undefined4 param_2,LONG *param_3,undefined4 *param_4)

{
                    /* 0x13a0  1  DirectInputCreateA */
  FUN_70001350(param_1,param_2,param_3,param_4,&DAT_7000f020);
  return;
}



/* ==== DirectInputCreateW @ 700013d0 ==== 
 * signature: undefined __stdcall DirectInputCreateW(undefined4 param_1, undefined4 param_2, LONG * param_3, undefined4 * param_4)
 * body: 700013d0-700013f0
 */

void DirectInputCreateW(undefined4 param_1,undefined4 param_2,LONG *param_3,undefined4 *param_4)

{
                    /* 0x13d0  2  DirectInputCreateW */
  FUN_70001350(param_1,param_2,param_3,param_4,&DAT_7000f030);
  return;
}



/* ==== FUN_70001430 @ 70001430 ==== 
 * signature: undefined __stdcall FUN_70001430(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 70001430-70001459
 */

void FUN_70001430(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_70007a20(param_1,0x7000141c);
  if (-1 < iVar1) {
    (*(code *)param_1[1])(param_2,param_3,param_4);
  }
  return;
}



/* ==== FUN_70001460 @ 70001460 ==== 
 * signature: int __stdcall FUN_70001460(int * param_1, int param_2)
 * body: 70001460-70001493
 */

int FUN_70001460(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_70007a20(param_1,0x7000141c);
  if (-1 < iVar1) {
    if (param_2 != 0) {
      FUN_70001070();
      return iVar1;
    }
    FUN_70001080();
  }
  return iVar1;
}



/* ==== FUN_700014a0 @ 700014a0 ==== 
 * signature: undefined __stdcall FUN_700014a0(undefined4 param_1, char * param_2, int * param_3)
 * body: 700014a0-700014c9
 */

void FUN_700014a0(undefined4 param_1,char *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_700078d0(8,0x7000141c,(undefined4 *)0x0,param_2,param_3);
  if (-1 < iVar1) {
    *(undefined4 *)(*param_3 + 4) = param_1;
  }
  return;
}



/* ==== FUN_70001550 @ 70001550 ==== 
 * signature: int __stdcall FUN_70001550(int * param_1, char * param_2, int * param_3)
 * body: 70001550-70001649
 */

int FUN_70001550(int *param_1,char *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 in_ZF;
  bool bVar5;
  
  iVar2 = 0x10;
  pcVar3 = param_2;
  pcVar4 = &DAT_7000f290;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    in_ZF = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while ((bool)in_ZF);
  if ((bool)in_ZF) {
    piVar1 = param_1 + 3;
    iVar2 = 0;
    *param_3 = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
    if (*piVar1 == 0) {
      iVar2 = FUN_7000d2e0(param_1,"",piVar1);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
    if (-1 < iVar2) {
      iVar2 = (*(code *)**(undefined4 **)*piVar1)((undefined4 *)*piVar1,param_2,param_3);
      return iVar2;
    }
    *piVar1 = 0;
    return iVar2;
  }
  iVar2 = 0x10;
  bVar5 = false;
  pcVar3 = param_2;
  pcVar4 = &DAT_7000f020;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    iVar2 = *param_1;
    *param_3 = (int)param_1;
    (**(code **)(iVar2 + 4))(param_1);
    return 0;
  }
  iVar2 = 0x10;
  bVar5 = false;
  pcVar3 = param_2;
  pcVar4 = &DAT_7000f030;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    iVar2 = *param_1;
    *param_3 = (int)(param_1 + 1);
    (**(code **)(iVar2 + 4))(param_1);
    return 0;
  }
  iVar2 = FUN_70007540(param_1,param_2,param_3);
  return iVar2;
}



/* ==== FUN_70001650 @ 70001650 ==== 
 * signature: undefined __stdcall FUN_70001650(int param_1)
 * body: 70001650-70001672
 */

void FUN_70001650(int param_1)

{
  FUN_70007990((LONG *)(param_1 + 0xc));
  if ((*(uint *)(param_1 + 0x10) & 1) != 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  }
  return;
}



/* ==== FUN_70001680 @ 70001680 ==== 
 * signature: int __stdcall FUN_70001680(int param_1, undefined4 param_2, LONG * param_3, undefined4 * param_4, char * param_5)
 * body: 70001680-700016da
 */

int FUN_70001680(int param_1,undefined4 param_2,LONG *param_3,undefined4 *param_4,char *param_5)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = "";
  if (param_4 == (undefined4 *)0x0) {
    pcVar1 = param_5;
  }
  iVar2 = FUN_70003920(param_4,pcVar1,param_3);
  if ((-1 < iVar2) && (param_4 == (undefined4 *)0x0)) {
    iVar2 = (**(code **)(*(int *)*param_3 + 0x44))
                      ((int *)*param_3,DAT_70010448,*(undefined4 *)(param_1 + 8),param_2);
    if (iVar2 < 0) {
      FUN_70007990(param_3);
    }
  }
  return iVar2;
}



/* ==== FUN_700016e0 @ 700016e0 ==== 
 * signature: undefined __stdcall FUN_700016e0(int * param_1, undefined4 param_2, LONG * param_3, undefined4 * param_4)
 * body: 700016e0-70001714
 */

void FUN_700016e0(int *param_1,undefined4 param_2,LONG *param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = FUN_70007a20(param_1,0x70001520);
  if (-1 < iVar1) {
    FUN_70001680((int)(param_1 + -1),param_2,param_3,param_4,&DAT_7000f070);
  }
  return;
}



/* ==== FUN_70001720 @ 70001720 ==== 
 * signature: undefined __stdcall FUN_70001720(int * param_1, undefined4 param_2, LONG * param_3, undefined4 * param_4)
 * body: 70001720-70001751
 */

void FUN_70001720(int *param_1,undefined4 param_2,LONG *param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = FUN_70007a20(param_1,0x700014f4);
  if (-1 < iVar1) {
    FUN_70001680((int)param_1,param_2,param_3,param_4,&DAT_7000f060);
  }
  return;
}



/* ==== FUN_70001760 @ 70001760 ==== 
 * signature: uint __stdcall FUN_70001760(int * param_1)
 * body: 70001760-700017aa
 */

uint FUN_70001760(int *param_1)

{
  uint uVar1;
  uint unaff_EBX;
  uint unaff_retaddr;
  undefined4 local_18 [6];
  
  local_18[0] = 0x18;
  uVar1 = (**(code **)(*param_1 + 0xc))(param_1,local_18);
  if (-1 < (int)uVar1) {
    if ((unaff_EBX & 0x80) != 0) {
      return 0x80040154;
    }
    uVar1 = (uint)((unaff_EBX & unaff_retaddr) != unaff_retaddr);
  }
  return uVar1;
}



/* ==== FUN_700017b0 @ 700017b0 ==== 
 * signature: uint __stdcall FUN_700017b0(int * param_1, uint param_2, FARPROC param_3, undefined4 param_4, uint param_5)
 * body: 700017b0-7000187b
 */

uint FUN_700017b0(int *param_1,uint param_2,FARPROC param_3,undefined4 param_4,uint param_5)

{
  byte bVar1;
  uint uVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined4 *local_450;
  undefined4 local_44c [275];
  
  uVar2 = FUN_70007a20(param_1,0x70001520);
  if (-1 < (int)uVar2) {
    uVar2 = FUN_70008470(param_3);
    if (-1 < (int)uVar2) {
      if ((param_2 == 0) || (uVar2 = 0x80070057, param_2 < 5)) {
        uVar2 = 0;
      }
      if (-1 < (int)uVar2) {
        uVar2 = FUN_70008450(param_5,0x101);
        if (-1 < (int)uVar2) {
          uVar2 = FUN_70001e40(param_1,param_2,param_5,param_1[1],(int *)&local_450);
          if (-1 < (int)uVar2) {
            local_44c[0] = 0x44c;
            do {
              bVar1 = FUN_70001d70(local_450,local_44c);
              if (CONCAT31(extraout_var,bVar1) != 0) break;
              iVar3 = (*param_3)(local_44c,param_4);
            } while (iVar3 != 0);
            FUN_70001d50(local_450);
            uVar2 = 0;
          }
        }
      }
    }
  }
  return uVar2;
}



/* ==== FUN_70001880 @ 70001880 ==== 
 * signature: undefined __stdcall FUN_70001880(int param_1, undefined4 * param_2)
 * body: 70001880-700018b7
 */

void FUN_70001880(int param_1,undefined4 *param_2)

{
  uint local_244 [145];
  
  local_244[0] = 0x244;
  FUN_70007eb0(local_244,param_1);
  (*(code *)*param_2)(local_244,param_2[1]);
  return;
}



/* ==== FUN_700018c0 @ 700018c0 ==== 
 * signature: undefined __stdcall FUN_700018c0(int * param_1, uint param_2, FARPROC param_3, undefined4 param_4, uint param_5)
 * body: 700018c0-70001916
 */

void FUN_700018c0(int *param_1,uint param_2,FARPROC param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  FARPROC local_8;
  undefined4 local_4;
  
  iVar1 = FUN_70007a20(param_1,0x700014f4);
  if (-1 < iVar1) {
    uVar2 = FUN_70008470(param_3);
    if (-1 < (int)uVar2) {
      local_8 = param_3;
      local_4 = param_4;
      FUN_700017b0(param_1 + 1,param_2,FUN_70001880,&local_8,param_5);
    }
  }
  return;
}



/* ==== FUN_70001920 @ 70001920 ==== 
 * signature: uint __stdcall FUN_70001920(int * param_1, undefined4 param_2)
 * body: 70001920-7000197f
 */

uint FUN_70001920(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined1 local_4 [4];
  
  uVar1 = FUN_70007a20(param_1,0x700014f4);
  if (-1 < (int)uVar1) {
    piVar3 = (int *)0x0;
    piVar2 = (int *)((int)param_1 + (4 - *(int *)(*param_1 + -4)));
    uVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,param_2,local_4);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_70001760(piVar3);
      (**(code **)(*piVar3 + 8))(piVar3);
    }
  }
  return uVar1;
}



/* ==== FUN_70001980 @ 70001980 ==== 
 * signature: undefined __stdcall FUN_70001980(int * param_1, HWND param_2, uint param_3)
 * body: 70001980-700019c5
 */

void FUN_70001980(int *param_1,HWND param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_70007a20(param_1,0x700014f4);
  if (-1 < iVar1) {
    if (param_2 == (HWND)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_70008320(param_2);
    }
    if (-1 < (int)uVar2) {
      uVar2 = FUN_70008450(param_3,0);
      if (-1 < (int)uVar2) {
        FUN_70007e10(FUN_700019d0);
      }
    }
  }
  return;
}



/* ==== FUN_700019d0 @ 700019d0 ==== 
 * signature: undefined __stdcall FUN_700019d0(void)
 * body: 700019d0-700019d2
 */

void FUN_700019d0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_700019e0 @ 700019e0 ==== 
 * signature: undefined __stdcall FUN_700019e0(int * param_1, HMODULE param_2, uint param_3)
 * body: 700019e0-70001a17
 */

void FUN_700019e0(int *param_1,HMODULE param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_70007a20(param_1,0x700014f4);
  if (-1 < iVar1) {
    iVar1 = *(int *)(*param_1 + -4);
    iVar2 = FUN_700080d0(param_2,param_3);
    if (-1 < iVar2) {
      *(uint *)((int)param_1 + (8 - iVar1)) = param_3;
    }
  }
  return;
}



/* ==== FUN_70001a20 @ 70001a20 ==== 
 * signature: undefined4 __stdcall FUN_70001a20(void)
 * body: 70001a20-70001a27
 */

undefined4 FUN_70001a20(void)

{
  return 0x80004001;
}



/* ==== FUN_70001a30 @ 70001a30 ==== 
 * signature: undefined4 __stdcall FUN_70001a30(void)
 * body: 70001a30-70001a37
 */

undefined4 FUN_70001a30(void)

{
  return 0x80004001;
}



/* ==== FUN_70001a40 @ 70001a40 ==== 
 * signature: int __stdcall FUN_70001a40(undefined4 * param_1, char * param_2, LONG * param_3)
 * body: 70001a40-70001af6
 */

int FUN_70001a40(undefined4 *param_1,char *param_2,LONG *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int *piVar4;
  bool bVar5;
  
  iVar1 = FUN_7000a430();
  if (-1 < iVar1) {
    iVar1 = FUN_70008390(param_2,0x10);
    if (-1 < iVar1) {
      bVar5 = param_1 == (undefined4 *)0x0;
      if (!bVar5) {
        iVar1 = 0x10;
        pcVar2 = param_2;
        pcVar3 = "";
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar5 = *pcVar2 == *pcVar3;
          pcVar2 = pcVar2 + 1;
          pcVar3 = pcVar3 + 1;
        } while (bVar5);
        if (!bVar5) {
          *param_3 = 0;
          return -0x7ffbfef0;
        }
      }
      iVar1 = FUN_70007890(0x2c,param_1,0x700014f4,param_3);
      if (-1 < iVar1) {
        piVar4 = (int *)((int)*param_3 - *(int *)(*(int *)*param_3 + -4));
        InitializeCriticalSection((LPCRITICAL_SECTION)(piVar4 + 5));
        piVar4[4] = piVar4[4] | 1;
        if (param_1 == (undefined4 *)0x0) {
          iVar1 = (**(code **)*piVar4)(piVar4,param_2,param_3);
          (**(code **)(*piVar4 + 8))(piVar4);
        }
        if (iVar1 < 0) {
          FUN_70007990(param_3);
        }
      }
    }
  }
  return iVar1;
}



/* ==== FUN_70001ce0 @ 70001ce0 ==== 
 * signature: undefined * * __stdcall FUN_70001ce0(char * param_1, undefined4 * param_2)
 * body: 70001ce0-70001d44
 */

undefined ** FUN_70001ce0(char *param_1,undefined4 *param_2)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  
  ppuVar2 = (undefined **)FUN_70008390(param_1,0x10);
  if (-1 < (int)ppuVar2) {
    iVar4 = 0;
    pbVar5 = DirectInputData_70001c00;
    ppuVar1 = ppuVar2;
    do {
      bVar9 = ppuVar1 == (undefined **)0x0;
      iVar3 = 0x10;
      pcVar7 = param_1;
      pcVar8 = *(char **)pbVar5;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar9 = *pcVar7 == *pcVar8;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      } while (bVar9);
      if (bVar9) {
        *param_2 = *(undefined4 *)(DirectInputData_70001c00 + iVar4 * 0xc + 8);
        return ppuVar2;
      }
      pbVar6 = pbVar5 + 0xc;
      iVar4 = iVar4 + 1;
      ppuVar1 = (undefined **)(pbVar5 + -0x70001ccc);
      pbVar5 = pbVar6;
    } while (pbVar6 < DirectInputData_70001cd8);
    ppuVar2 = (undefined **)0x80040154;
    *param_2 = 0;
  }
  return ppuVar2;
}



/* ==== FUN_70001d50 @ 70001d50 ==== 
 * signature: undefined __stdcall FUN_70001d50(undefined4 * param_1)
 * body: 70001d50-70001d6d
 */

void FUN_70001d50(undefined4 *param_1)

{
  (**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
  LocalFree(param_1);
  return;
}



/* ==== FUN_70001d70 @ 70001d70 ==== 
 * signature: byte __stdcall FUN_70001d70(undefined4 * param_1, undefined4 * param_2)
 * body: 70001d70-70001e31
 */

byte FUN_70001d70(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int *local_4;
  
  do {
    uVar2 = param_1[3];
    if (0x11 < uVar2) {
      return 1;
    }
    param_1[3] = uVar2 + 1;
    iVar1 = uVar2 * 0xc;
    if ((((param_1[1] == 0) || ((uint)DirectInputData_70001c00[iVar1 + 4] == param_1[1])) &&
        ((0x300 < (uint)param_1[4] || (DirectInputData_70001c00[iVar1 + 4] != 4)))) &&
       (iVar1 = (**(code **)(*(int *)*param_1 + 0xc))
                          ((int *)*param_1,*(undefined4 *)(DirectInputData_70001c00 + iVar1),
                           &local_4,0), -1 < iVar1)) {
      bVar3 = 2;
      uVar2 = FUN_70001760(local_4);
      if (uVar2 == 0) {
        iVar1 = *local_4;
        *param_2 = 0x44c;
        iVar1 = (**(code **)(iVar1 + 0x3c))(local_4,param_2);
        bVar3 = (-1 < iVar1) - 1U & 2;
      }
      (**(code **)(*local_4 + 8))(local_4);
    }
    else {
      bVar3 = 2;
    }
  } while (bVar3 == 2);
  return bVar3;
}



/* ==== FUN_70001e40 @ 70001e40 ==== 
 * signature: int __stdcall FUN_70001e40(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int * param_5)
 * body: 70001e40-70001e7d
 */

int FUN_70001e40(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = FUN_70007aa0(0x14,param_5);
  if (-1 < iVar2) {
    puVar1 = (undefined4 *)*param_5;
    *puVar1 = param_1;
    puVar1[1] = param_2;
    iVar2 = *param_1;
    puVar1[2] = param_3;
    puVar1[4] = param_4;
    (**(code **)(iVar2 + 4))(param_1);
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_70002010 @ 70002010 ==== 
 * signature: int __stdcall FUN_70002010(int param_1)
 * body: 70002010-70002042
 */

int FUN_70002010(int param_1)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 0x1c) & 1) == 0) {
    iVar1 = -0x7ffbfdfb;
  }
  else {
    if ((*(uint *)(param_1 + 0x14) & 1) != 0) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x78);
    if (iVar1 == -0x7ff8fff4) {
      return -0x7ffbfdfb;
    }
  }
  return iVar1;
}



/* ==== FUN_70002050 @ 70002050 ==== 
 * signature: undefined __stdcall FUN_70002050(int param_1)
 * body: 70002050-70002064
 */

void FUN_70002050(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc4));
  return;
}



/* ==== FUN_70002070 @ 70002070 ==== 
 * signature: undefined __stdcall FUN_70002070(int param_1)
 * body: 70002070-70002084
 */

void FUN_70002070(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc4));
  return;
}



/* ==== FUN_70002090 @ 70002090 ==== 
 * signature: undefined __stdcall FUN_70002090(int param_1)
 * body: 70002090-700020a4
 */

void FUN_70002090(int param_1)

{
  if (*(HANDLE *)(param_1 + 0x20) != (HANDLE)0x0) {
    SetEvent(*(HANDLE *)(param_1 + 0x20));
  }
  return;
}



/* ==== FUN_700020b0 @ 700020b0 ==== 
 * signature: undefined4 __stdcall FUN_700020b0(int * param_1, char * param_2, int * param_3)
 * body: 700020b0-70002120
 */

undefined4 FUN_700020b0(int *param_1,char *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 in_ZF;
  bool bVar5;
  
  iVar2 = 0x10;
  pcVar3 = param_2;
  pcVar4 = &DAT_7000f060;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    in_ZF = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while ((bool)in_ZF);
  if ((bool)in_ZF) {
    *param_3 = (int)param_1;
    (**(code **)(*param_1 + 4))(param_1);
    return 0;
  }
  iVar2 = 0x10;
  bVar5 = false;
  pcVar3 = param_2;
  pcVar4 = &DAT_7000f070;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    iVar2 = *param_1;
    *param_3 = (int)(param_1 + 1);
    (**(code **)(iVar2 + 4))(param_1);
    return 0;
  }
  uVar1 = FUN_70007540(param_1,param_2,param_3);
  return uVar1;
}



/* ==== FUN_70002130 @ 70002130 ==== 
 * signature: undefined4 __stdcall FUN_70002130(int param_1)
 * body: 70002130-7000222d
 */

undefined4 FUN_70002130(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((*(uint *)(param_1 + 0x14) & 1) != 0) {
    return 0x800700aa;
  }
  if (*(int *)(param_1 + 0xb0) == 0) {
    FUN_70007990((LONG *)(param_1 + 0xa4));
    FUN_70007990((LONG *)(param_1 + 0x10));
    *(LONG *)(param_1 + 0x10) = (LONG)FUN_70006ff4;
    FUN_70007a40(0,(undefined4 *)(param_1 + 0x2c));
    FUN_70007a40(0,(undefined4 *)(param_1 + 0x5c));
    FUN_70007a40(0,(undefined4 *)(param_1 + 0x60));
    FUN_70007a40(0,(undefined4 *)(param_1 + 0x70));
    FUN_70007a40(0,(undefined4 *)(param_1 + 0x80));
    if (*(HANDLE *)(param_1 + 0x20) != (HANDLE)0x0) {
      CloseHandle(*(HANDLE *)(param_1 + 0x20));
    }
    puVar2 = (undefined4 *)(param_1 + 0x18);
    for (iVar1 = 0x22; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined4 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)(param_1 + 0xe4) = 0;
    *(undefined4 *)(param_1 + 0xe8) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0x3ff;
    *(code **)(param_1 + 0x28) = FUN_70003990;
    *(undefined4 *)(param_1 + 0x78) = 0x8007000c;
    *(undefined4 *)(param_1 + 0xb8) = 10000;
    *(undefined4 *)(param_1 + 0xbc) = 1;
    *(undefined4 *)(param_1 + 0xc0) = 0xff00;
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff7;
    return 0;
  }
  return 0x80040204;
}



/* ==== FUN_70002230 @ 70002230 ==== 
 * signature: undefined __stdcall FUN_70002230(int * param_1)
 * body: 70002230-700022b2
 */

void FUN_70002230(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  if ((param_1[5] & 1U) != 0) {
    FUN_70002fe0(param_1);
  }
  if ((param_1[5] & 4U) != 0) {
    FUN_70002050((int)param_1);
    local_4 = param_1[0x2b];
    iVar2 = param_1[0x2c];
    FUN_700082e0(param_1 + 0x2b);
    FUN_70002070((int)param_1);
    if (iVar2 != 0) {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 4;
        piVar1 = *(int **)(local_4 + -4 + iVar3);
        (**(code **)(*piVar1 + 0x20))(piVar1);
        FUN_70007660(*(int **)(local_4 + -4 + iVar3));
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_70007a40(0,&local_4);
  }
  return;
}



/* ==== FUN_700022c0 @ 700022c0 ==== 
 * signature: undefined __stdcall FUN_700022c0(int param_1)
 * body: 700022c0-700022e2
 */

void FUN_700022c0(int param_1)

{
  FUN_70002130(param_1);
  if ((*(uint *)(param_1 + 0x14) & 4) != 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc4));
  }
  return;
}



/* ==== FUN_700022f0 @ 700022f0 ==== 
 * signature: int __stdcall FUN_700022f0(int * param_1, uint * param_2)
 * body: 700022f0-7000240b
 */

int FUN_700022f0(int *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  iVar1 = FUN_70007a20(param_1,0x70001f24);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_70008410(param_2,0x18002c);
  if (-1 < iVar1) {
    iVar1 = (int)param_1 - *(int *)(*param_1 + -4);
    FUN_70002050(iVar1);
    uVar4 = *param_2;
    puVar5 = param_2;
    for (uVar3 = uVar4 - 4 >> 2; puVar5 = puVar5 + 1, uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = 0;
    }
    for (uVar4 = uVar4 - 4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar5 = 0;
      puVar5 = (uint *)((int)puVar5 + 1);
    }
    iVar2 = (**(code **)(**(int **)(iVar1 + 0x10) + 0x1c))(*(int **)(iVar1 + 0x10),param_2);
    if (-1 < iVar2) {
      if ((**(uint **)(iVar1 + 100) & 8) != 0) {
        param_2[1] = param_2[1] | 4;
      }
      if ((*(uint *)(iVar1 + 0x14) & 0x10) != 0) {
        param_2[1] = param_2[1] | 8;
      }
      param_2[1] = param_2[1] | *(uint *)(iVar1 + 0x88);
      if (0x2b < *param_2) {
        uVar4 = *(uint *)(iVar1 + 0x9c);
        param_2[6] = *(uint *)(iVar1 + 0x98);
        param_2[7] = uVar4;
        iVar2 = FUN_70004530(iVar1);
        if ((iVar2 < 0) ||
           (iVar2 = (**(code **)(**(int **)(iVar1 + 0xa4) + 0x10))
                              (*(int **)(iVar1 + 0xa4),&stack0xffffffe8), iVar2 < 0)) {
          (**(code **)(**(int **)(iVar1 + 0x10) + 0x10))(*(int **)(iVar1 + 0x10),&stack0xffffffe8);
        }
        param_2[8] = 0;
        param_2[9] = 0;
        param_2[10] = 0;
      }
      iVar2 = 0;
    }
    FUN_70002070(iVar1);
    return iVar2;
  }
  return iVar1;
}



/* ==== FUN_70002410 @ 70002410 ==== 
 * signature: undefined __stdcall FUN_70002410(int param_1)
 * body: 70002410-700024b4
 */

void FUN_70002410(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *unaff_ESI;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 local_4 [4];
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(*(int **)(param_1 + 0x10),local_4);
  uVar4 = 0;
  if (-1 < iVar2) {
    puVar5 = unaff_ESI;
    puVar7 = (undefined4 *)(param_1 + 0x34);
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    uVar3 = FUN_70007a40(unaff_ESI[3],(undefined4 *)(param_1 + 0x60));
    if (-1 < (int)uVar3) {
      uVar3 = FUN_70007a40(unaff_ESI[4] << 2,(undefined4 *)(param_1 + 0x70));
      if ((-1 < (int)uVar3) && (*(undefined4 *)(param_1 + 0x6c) = 0, unaff_ESI[4] != 0)) {
        iVar2 = 0;
        do {
          if ((*(uint *)(unaff_ESI[5] + iVar2 + 8) & 3) != 0) {
            uVar1 = *(undefined4 *)(unaff_ESI[5] + iVar2 + 4);
            iVar6 = *(int *)(param_1 + 0x6c) + 1;
            *(int *)(param_1 + 0x6c) = iVar6;
            *(undefined4 *)(*(int *)(param_1 + 0x70) + -4 + iVar6 * 4) = uVar1;
          }
          iVar2 = iVar2 + 0x10;
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)unaff_ESI[4]);
      }
    }
  }
  return;
}



/* ==== FUN_700024c0 @ 700024c0 ==== 
 * signature: undefined __stdcall FUN_700024c0(int param_1)
 * body: 700024c0-700024ca
 */

void FUN_700024c0(int param_1)

{
  int iVar1;
  uint unaff_EBX;
  undefined4 *puVar2;
  undefined4 auStack_18 [6];
  
  puVar2 = auStack_18;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  auStack_18[0] = 0x18;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))(*(int **)(param_1 + 0x10),auStack_18);
  if (-1 < iVar1) {
    if ((unaff_EBX & 2) != 0) {
      *(undefined4 *)(param_1 + 0x74) = 2;
      return;
    }
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  return;
}



/* ==== FUN_700024cb @ 700024cb ==== 
 * signature: undefined __thiscall FUN_700024cb(void * this)
 * body: 700024cb-7000251a
 */

void __thiscall FUN_700024cb(void *this)

{
  undefined4 in_EAX;
  int iVar1;
  uint unaff_EBX;
  undefined4 *puVar2;
  int in_stack_0000001c;
  
  puVar2 = (undefined4 *)register0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar2 = in_EAX;
    puVar2 = puVar2 + 1;
  }
  iVar1 = (**(code **)(**(int **)(in_stack_0000001c + 0x10) + 0x1c))
                    (*(int **)(in_stack_0000001c + 0x10),&stack0x00000000);
  if (-1 < iVar1) {
    if ((unaff_EBX & 2) != 0) {
      *(undefined4 *)(in_stack_0000001c + 0x74) = 2;
      return;
    }
    *(undefined4 *)(in_stack_0000001c + 0x74) = 0;
  }
  return;
}



/* ==== FUN_70002520 @ 70002520 ==== 
 * signature: undefined __stdcall FUN_70002520(int param_1, int param_2, int * param_3)
 * body: 70002520-70002592
 */

void FUN_70002520(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  piVar3 = (int *)(*(int *)(param_2 + 4) * 0x10 + *(int *)(param_1 + 0x48));
  piVar5 = (int *)*piVar3;
  param_3[1] = *piVar5;
  param_3[2] = piVar5[1];
  iVar1 = piVar5[3];
  param_3[3] = piVar5[2];
  iVar2 = piVar3[2];
  param_3[4] = iVar1;
  iVar1 = piVar3[3];
  param_3[5] = piVar3[1];
  param_3[6] = iVar2;
  iVar2 = *param_3;
  param_3[7] = iVar1;
  piVar5 = param_3 + 8;
  for (uVar4 = iVar2 - 0x20U >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  for (uVar4 = iVar2 - 0x20U & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)piVar5 = 0;
    piVar5 = (int *)((int)piVar5 + 1);
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(*(int **)(param_1 + 0x10),param_2,param_3);
  return;
}



/* ==== FUN_700025a0 @ 700025a0 ==== 
 * signature: uint __stdcall FUN_700025a0(int * param_1, FARPROC param_2, undefined4 param_3, uint param_4)
 * body: 700025a0-700026f5
 */

uint FUN_700025a0(int *param_1,FARPROC param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  undefined4 local_24c;
  uint local_248;
  uint local_244;
  int local_240 [140];
  short local_10;
  
  uVar1 = FUN_70007a20(param_1,0x70001f98);
  if (((-1 < (int)uVar1) && (uVar1 = FUN_70008470(param_2), -1 < (int)uVar1)) &&
     (uVar1 = FUN_70008450(param_4,0x3ffffdf), -1 < (int)uVar1)) {
    if ((code *)param_1[3] == FUN_70006ff4) {
      uVar1 = 0x80070015;
    }
    else {
      if (param_4 == 0) {
        param_4 = 0xdf;
      }
      uVar1 = param_1[0x29];
      sVar4 = (short)(param_4 >> 8);
      uVar2 = param_4 >> 8 & 0xffff;
      if (uVar2 == 0) {
        sVar4 = -1;
      }
      else if (uVar2 == 0xffff) {
        sVar4 = 0;
      }
      local_24c = 0;
      local_248 = 0;
      if (param_1[0x10] != 0) {
        do {
          local_244 = *(uint *)(local_248 * 0x10 + 8 + param_1[0x11]);
          if ((((byte)((byte)param_4 & (byte)local_244) != 0) &&
              ((param_4 & (local_244 & 0xff000000 ^ 0xff000000)) == 0)) &&
             (((0x300 < uVar1) - 1 & 0xc0 & local_244) == 0)) {
            local_240[0] = 0x240;
            uVar2 = FUN_70002520((int)(param_1 + -1),(int)&local_24c,local_240);
            if ((int)uVar2 < 0) {
              return uVar2;
            }
            if ((sVar4 != -1) && (sVar4 != local_10)) {
              return uVar2;
            }
            iVar3 = (*param_2)(local_240,param_3);
            if (iVar3 == 0) break;
          }
          local_248 = local_248 + 1;
        } while (local_248 < (uint)param_1[0x10]);
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* ==== FUN_70002700 @ 70002700 ==== 
 * signature: undefined __stdcall FUN_70002700(int param_1, undefined4 * param_2)
 * body: 70002700-70002737
 */

void FUN_70002700(int param_1,undefined4 *param_2)

{
  uint local_13c [79];
  
  local_13c[0] = 0x13c;
  FUN_70007fb0(local_13c,param_1);
  (*(code *)*param_2)(local_13c,param_2[1]);
  return;
}



/* ==== FUN_70002740 @ 70002740 ==== 
 * signature: undefined __stdcall FUN_70002740(int * param_1, FARPROC param_2, undefined4 param_3, uint param_4)
 * body: 70002740-70002791
 */

void FUN_70002740(int *param_1,FARPROC param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  FARPROC local_8;
  undefined4 local_4;
  
  iVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < iVar1) {
    uVar2 = FUN_70008470(param_2);
    if (-1 < (int)uVar2) {
      local_8 = param_2;
      local_4 = param_3;
      FUN_700025a0(param_1 + 1,FUN_70002700,&local_8,param_4);
    }
  }
  return;
}



/* ==== FUN_700027a0 @ 700027a0 ==== 
 * signature: uint __stdcall FUN_700027a0(int * param_1, HANDLE param_2)
 * body: 700027a0-7000288c
 */

uint FUN_700027a0(int *param_1,HANDLE param_2)

{
  uint uVar1;
  BOOL BVar2;
  int iVar3;
  int iStack_8;
  HANDLE pvStack_4;
  
  uVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < (int)uVar1) {
    iVar3 = (int)param_1 - *(int *)(*param_1 + -4);
    FUN_70002050(iVar3);
    if ((*(uint *)(iVar3 + 0x14) & 1) == 0) {
      uVar1 = FUN_70008140(param_2,&param_2);
      if (-1 < (int)uVar1) {
        if ((param_2 == (HANDLE)0x0) || (BVar2 = ResetEvent(param_2), BVar2 != 0)) {
          if ((*(int *)(iVar3 + 0x20) == 0) || (param_2 == (HANDLE)0x0)) {
            uVar1 = (**(code **)(**(int **)(iVar3 + 0x10) + 0x38))(*(int **)(iVar3 + 0x10),param_2);
            if ((-1 < (int)uVar1) && ((uVar1 == 1 && (*(int *)(iVar3 + 100) != 0)))) {
              pvStack_4 = param_2;
              iStack_8 = *(int *)(iVar3 + 100);
              FUN_700089c0(&iStack_8);
              param_2 = (HANDLE)InterlockedExchange((LONG *)(iVar3 + 0x20),(LONG)param_2);
              if (param_2 != (HANDLE)0x0) {
                CloseHandle(param_2);
              }
              uVar1 = *(uint *)(iVar3 + 0x74);
            }
          }
          else {
            uVar1 = 0x80070005;
          }
        }
        else {
          uVar1 = 0x80070006;
        }
      }
    }
    else {
      uVar1 = 0x800700aa;
    }
    FUN_70002070(iVar3);
    return uVar1;
  }
  return uVar1;
}



/* ==== FUN_70002890 @ 70002890 ==== 
 * signature: undefined4 __stdcall FUN_70002890(int param_1, uint param_2, int param_3, int param_4)
 * body: 70002890-7000297f
 */

undefined4 FUN_70002890(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (*(code **)(param_1 + 0x10) == FUN_70006ff4) {
    return 0x80070015;
  }
  if (param_3 == 0) {
    if (param_2 == 0) {
      *(undefined4 *)(param_4 + 4) = 0xffffffff;
      *(undefined4 *)(param_4 + 8) = 0;
      return 0;
    }
    return 0x80070057;
  }
  if (param_3 == 1) {
    if ((*(int *)(param_1 + 0x2c) != 0) && (param_2 != 0xffffffff)) {
      iVar2 = *(int *)(param_1 + 0x44);
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        if (*(uint *)(*(int *)(param_1 + 0x2c) + iVar2 * 4) == param_2) {
          iVar1 = *(int *)(param_1 + 0x48);
          *(int *)(param_4 + 4) = iVar2;
          *(undefined4 *)(param_4 + 8) = *(undefined4 *)(iVar1 + 8 + iVar2 * 0x10);
          return 0;
        }
      }
    }
    return 0x80070002;
  }
  if (param_3 != 2) {
    return 0x80070057;
  }
  iVar2 = *(int *)(param_1 + 0x44);
  do {
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) {
      return 0x80070002;
    }
  } while (((*(uint *)(*(int *)(param_1 + 0x48) + 8 + iVar2 * 0x10) ^ param_2) & 0xffffff) != 0);
  iVar1 = *(int *)(param_1 + 0x48);
  *(int *)(param_4 + 4) = iVar2;
  *(undefined4 *)(param_4 + 8) = *(undefined4 *)(iVar1 + 8 + iVar2 * 0x10);
  return 0;
}



/* ==== FUN_70002980 @ 70002980 ==== 
 * signature: int __stdcall FUN_70002980(int * param_1, uint * param_2, uint param_3, int param_4)
 * body: 70002980-70002a05
 */

int FUN_70002980(int *param_1,uint *param_2,uint param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c [3];
  
  iVar1 = FUN_70007a20(param_1,0x70001f98);
  if (-1 < iVar1) {
    iVar1 = FUN_70008410(param_2,0x2280240);
    if (-1 < iVar1) {
      piVar2 = param_1 + -1;
      FUN_70002050((int)piVar2);
      local_c[0] = 0;
      iVar1 = FUN_70002890((int)piVar2,param_3,param_4,(int)local_c);
      if ((-1 < iVar1) && (iVar1 = -0x7ff8ffa9, param_4 != 0)) {
        iVar1 = FUN_70002520((int)piVar2,(int)local_c,(int *)param_2);
      }
      FUN_70002070((int)piVar2);
    }
  }
  return iVar1;
}



/* ==== FUN_70002a10 @ 70002a10 ==== 
 * signature: int __stdcall FUN_70002a10(int * param_1, uint * param_2, uint param_3, int param_4)
 * body: 70002a10-70002a85
 */

int FUN_70002a10(int *param_1,uint *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint local_240 [144];
  
  iVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < iVar1) {
    iVar1 = FUN_70008410(param_2,0x124013c);
    if (-1 < iVar1) {
      local_240[0] = 0x240;
      iVar1 = FUN_70002980(param_1 + 1,local_240,param_3,param_4);
      if (-1 < iVar1) {
        FUN_70007fb0(param_2,(int)local_240);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}



/* ==== FUN_70002a90 @ 70002a90 ==== 
 * signature: int __stdcall FUN_70002a90(int * param_1, uint * param_2)
 * body: 70002a90-70002b3d
 */

int FUN_70002a90(int *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  iVar2 = FUN_70007a20(param_1,0x70001f98);
  if (-1 < iVar2) {
    iVar2 = FUN_70008410(param_2,0x438044c);
    if (-1 < iVar2) {
      FUN_70002050((int)(param_1 + -1));
      uVar4 = param_1[0x37];
      uVar3 = param_1[0x38];
      param_2[1] = param_1[0x36];
      uVar1 = param_1[0x39];
      param_2[2] = uVar4;
      param_2[3] = uVar3;
      param_2[4] = uVar1;
      param_2[5] = param_1[0x36];
      uVar1 = param_1[0x39];
      param_2[6] = uVar4;
      param_2[7] = uVar3;
      param_2[8] = uVar1;
      uVar4 = *param_2;
      puVar5 = param_2 + 9;
      for (uVar3 = uVar4 - 0x24 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      for (uVar4 = uVar4 - 0x24 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar5 = 0;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      iVar2 = (**(code **)(*(int *)param_1[3] + 0x2c))((int *)param_1[3],param_2);
      FUN_70002070((int)(param_1 + -1));
    }
  }
  return iVar2;
}



/* ==== FUN_70002b40 @ 70002b40 ==== 
 * signature: int __stdcall FUN_70002b40(int * param_1, uint * param_2)
 * body: 70002b40-70002ba5
 */

int FUN_70002b40(int *param_1,uint *param_2)

{
  int iVar1;
  uint local_44c [275];
  
  iVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < iVar1) {
    iVar1 = FUN_70008410(param_2,0x2300244);
    if (-1 < iVar1) {
      local_44c[0] = 0x44c;
      iVar1 = FUN_70002a90(param_1 + 1,local_44c);
      if (-1 < iVar1) {
        FUN_70007eb0(param_2,(int)local_44c);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}



/* ==== FUN_70002bb0 @ 70002bb0 ==== 
 * signature: undefined __stdcall FUN_70002bb0(void)
 * body: 70002bb0-70002bdd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_70002bb0(void)

{
  FUN_70001050();
  if (DAT_700103f4 != (HHOOK)0x0) {
    UnhookWindowsHookEx(DAT_700103f4);
    DAT_700103f4 = (HHOOK)0x0;
    _DAT_700103f0 = 0;
  }
  FUN_70001060();
  return;
}



/* ==== FUN_70002be0 @ 70002be0 ==== 
 * signature: uint __stdcall FUN_70002be0(int param_1)
 * body: 70002be0-70002c09
 */

uint FUN_70002be0(int param_1)

{
  uint uVar1;
  
  FUN_70001050();
  uVar1 = FUN_700081f0(&DAT_70010400,param_1);
  FUN_70007640(param_1);
  FUN_70001060();
  return uVar1;
}



/* ==== FUN_70002c10 @ 70002c10 ==== 
 * signature: undefined __stdcall FUN_70002c10(int * param_1)
 * body: 70002c10-70002c4e
 */

void FUN_70002c10(int *param_1)

{
  int iVar1;
  
  FUN_70001050();
  iVar1 = FUN_70008240(&DAT_70010400,(int)param_1);
  if (iVar1 == 0) {
    FUN_70008300(&DAT_70010400);
    FUN_70002bb0();
  }
  FUN_70001060();
  if (-1 < iVar1) {
    FUN_70007660(param_1);
  }
  return;
}



/* ==== FUN_70002c50 @ 70002c50 ==== 
 * signature: undefined __stdcall FUN_70002c50(int param_1, WPARAM param_2, int param_3)
 * body: 70002c50-70002d08
 */

void FUN_70002c50(int param_1,WPARAM param_2,int param_3)

{
  HHOOK hhk;
  int iVar1;
  int iVar2;
  int local_4;
  
  if ((param_1 == 0) && (*(int *)(param_3 + 8) == 6)) {
    FUN_70001050();
    iVar1 = DAT_70010404;
    local_4 = DAT_70010400;
    FUN_700082e0(&DAT_70010400);
    FUN_70001060();
    if (iVar1 != 0) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 4;
        FUN_70002fe0(*(int **)(local_4 + -4 + iVar2));
        FUN_70007660(*(int **)(local_4 + -4 + iVar2));
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_70007a40(0,&local_4);
    hhk = DAT_700103f4;
    FUN_70002bb0();
    CallNextHookEx(hhk,0,param_2,param_3);
    return;
  }
  CallNextHookEx(DAT_700103f4,param_1,param_2,param_3);
  return;
}



/* ==== FUN_70002d10 @ 70002d10 ==== 
 * signature: undefined4 __stdcall FUN_70002d10(int param_1)
 * body: 70002d10-70002d80
 */

undefined4 FUN_70002d10(int param_1)

{
  HWND pHVar1;
  DWORD DVar2;
  DWORD local_4;
  
  if ((*(uint *)(param_1 + 0x1c) & 4) == 0) {
    return 0;
  }
  pHVar1 = GetForegroundWindow();
  if (pHVar1 == *(HWND *)(param_1 + 0x18)) {
    GetWindowThreadProcessId(*(HWND *)(param_1 + 0x18),&local_4);
    DVar2 = GetCurrentProcessId();
    if (DVar2 == local_4) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    return 0x80070057;
  }
  return 0x80070005;
}



/* ==== FUN_70002d90 @ 70002d90 ==== 
 * signature: uint __stdcall FUN_70002d90(int * param_1)
 * body: 70002d90-70002e22
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_70002d90(int *param_1)

{
  int iVar1;
  uint uVar2;
  DWORD dwThreadId;
  
  if ((param_1[7] & 4U) == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_70002d10((int)param_1);
    if (iVar1 < 0) {
      return 0x80070005;
    }
    uVar2 = FUN_70002be0((int)param_1);
    if (-1 < (int)uVar2) {
      FUN_70001050();
      if (DAT_700103f4 == (HHOOK)0x0) {
        _DAT_700103f0 = (HWND)param_1[6];
        dwThreadId = GetWindowThreadProcessId(_DAT_700103f0,(LPDWORD)0x0);
        DAT_700103f4 = SetWindowsHookExA(4,FUN_70002c50,DAT_70010448,dwThreadId);
      }
      FUN_70001060();
      uVar2 = FUN_70002d10((int)param_1);
      if ((int)uVar2 < 0) {
        FUN_70002fe0(param_1);
        return uVar2;
      }
    }
  }
  return uVar2;
}



/* ==== FUN_70002e30 @ 70002e30 ==== 
 * signature: int __stdcall FUN_70002e30(int param_1)
 * body: 70002e30-70002e65
 */

int FUN_70002e30(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))(*(int **)(param_1 + 0x10));
  if (iVar1 == 1) {
    if ((*(uint *)(param_1 + 0x14) & 2) != 0) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffd;
      iVar1 = FUN_70008960(*(uint **)(param_1 + 100));
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_70002e70 @ 70002e70 ==== 
 * signature: int __stdcall FUN_70002e70(int param_1)
 * body: 70002e70-70002ecd
 */

int FUN_70002e70(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0xa4);
  if ((piVar1 == (int *)0x0) || ((*(uint *)(param_1 + 0x1c) & 1) == 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_1 + 0x8c,0x80000000);
    if (-1 < iVar2) {
      FUN_70004d90(param_1);
      if (*(int *)(param_1 + 0xbc) == 0) {
        (**(code **)(**(int **)(param_1 + 0xa4) + 0x20))(*(int **)(param_1 + 0xa4),param_1 + 0x8c,2)
        ;
      }
      return 0;
    }
  }
  return iVar2;
}



/* ==== FUN_70002ed0 @ 70002ed0 ==== 
 * signature: uint __stdcall FUN_70002ed0(int * param_1)
 * body: 70002ed0-70002fda
 */

uint FUN_70002ed0(int *param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < (int)uVar1) {
    piVar2 = (int *)((int)param_1 - *(int *)(*param_1 + -4));
    FUN_70002050((int)piVar2);
    piVar2[0x1e] = -0x7ff8fff4;
    if (piVar2[0xb] == 0) {
      uVar1 = 0x80070057;
    }
    else if ((*(uint *)piVar2[0x19] & 2) == 0) {
      uVar1 = FUN_70002d10((int)piVar2);
      if (((-1 < (int)uVar1) &&
          (uVar1 = FUN_7000a2d0((uint *)(piVar2 + 0x37),(HWND)piVar2[6],piVar2[7]), -1 < (int)uVar1)
          ) && (uVar1 = FUN_70002e70((int)piVar2), -1 < (int)uVar1)) {
        uVar1 = (**(code **)(*(int *)piVar2[4] + 0x20))((int *)piVar2[4]);
        if (((int)uVar1 < 0) ||
           (((uVar1 == 1 &&
             ((uVar1 = FUN_70008940((uint *)piVar2[0x19]), (int)uVar1 < 0 ||
              ((piVar2[5] = piVar2[5] | 2, (*(uint *)piVar2[0x19] & 4) != 0 &&
               (uVar1 = (**(code **)(*(int *)piVar2[4] + 0x28))((int *)piVar2[4],piVar2[0x18]),
               (int)uVar1 < 0)))))) || (uVar1 = FUN_70002d90(piVar2), (int)uVar1 < 0)))) {
          FUN_70002e30((int)piVar2);
        }
        else {
          uVar1 = 0;
          piVar2[0x1e] = -0x7ff8ffe2;
          piVar2[5] = piVar2[5] | 1;
        }
      }
    }
    else {
      uVar1 = 1;
    }
    FUN_70002070((int)piVar2);
    return uVar1;
  }
  return uVar1;
}



/* ==== FUN_70002fe0 @ 70002fe0 ==== 
 * signature: int __stdcall FUN_70002fe0(int * param_1)
 * body: 70002fe0-70003071
 */

int FUN_70002fe0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_70002050((int)param_1);
  if ((param_1[5] & 1U) == 0) {
    iVar2 = 1;
  }
  else {
    param_1[5] = param_1[5] & 0xfffffffe;
    FUN_7000a3b0(param_1 + 0x37,param_1[6],param_1[7]);
    if ((param_1[7] & 4U) != 0) {
      FUN_70002c10(param_1);
    }
    piVar1 = (int *)param_1[0x29];
    if ((piVar1 != (int *)0x0) && ((param_1[7] & 1U) != 0)) {
      (**(code **)(*piVar1 + 0x20))(piVar1,param_1 + 0x23,1);
      param_1[0x24] = 0;
    }
    if (param_1[0x1e] == -0x7ff8ffe2) {
      FUN_70002090((int)param_1);
    }
    iVar2 = FUN_70002e30((int)param_1);
  }
  FUN_70002070((int)param_1);
  return iVar2;
}



/* ==== FUN_70003080 @ 70003080 ==== 
 * signature: undefined __stdcall FUN_70003080(int * param_1)
 * body: 70003080-700030a9
 */

void FUN_70003080(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < iVar1) {
    piVar2 = (int *)((int)param_1 - *(int *)(*param_1 + -4));
    piVar2[0x1e] = -0x7ff8fff4;
    FUN_70002fe0(piVar2);
  }
  return;
}



/* ==== FUN_700030b0 @ 700030b0 ==== 
 * signature: int * __stdcall FUN_700030b0(int param_1)
 * body: 700030b0-700030d0
 */

int * FUN_700030b0(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  
  uVar2 = 0;
  pbVar1 = DirectInputData_70001e80;
  do {
    if (*(int *)pbVar1 == param_1) {
      return (int *)pbVar1;
    }
    uVar2 = uVar2 + 1;
    pbVar1 = pbVar1 + 0xc;
  } while (uVar2 < 0xb);
  return (int *)0x0;
}



/* ==== FUN_700030e0 @ 700030e0 ==== 
 * signature: uint __stdcall FUN_700030e0(int param_1, undefined4 param_2, uint * param_3, int param_4)
 * body: 700030e0-70003192
 */

uint FUN_700030e0(int param_1,undefined4 param_2,uint *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int unaff_EDI;
  code *pcVar4;
  
  pcVar4 = IsBadReadPtr_exref;
  if (param_4 != 0) {
    pcVar4 = IsBadWritePtr_exref;
  }
  iVar1 = (*pcVar4)(param_3);
  if ((((iVar1 == 0) && (param_3[1] == 0x10)) && (uVar2 = *param_3, (uVar2 & 3) == 0)) &&
     ((0xf < uVar2 && (iVar1 = (*pcVar4)(param_3,uVar2), iVar1 == 0)))) {
    uVar2 = FUN_70002890(0x10,param_3[2],param_3[3],param_1);
    if (-1 < (int)uVar2) {
      if ((short)((uint)unaff_EDI >> 0x10) != 0) {
        uVar2 = FUN_70008390(unaff_EDI,0x10);
        return uVar2;
      }
      piVar3 = FUN_700030b0(unaff_EDI);
      if (piVar3 == (int *)0x0) {
        return 0x80004001;
      }
      return (piVar3[1] == *param_3) - 1 & 0x80070057;
    }
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}



/* ==== FUN_700031a0 @ 700031a0 ==== 
 * signature: int __stdcall FUN_700031a0(int param_1, int * param_2, uint param_3)
 * body: 700031a0-70003220
 */

int FUN_700031a0(int param_1,int *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = FUN_700030b0(*param_2);
  if (piVar1 == (int *)0x0) {
    return -0x7fffbfff;
  }
  if (param_2[1] == -1) {
    uVar2 = param_3 | 1;
  }
  else {
    uVar2 = param_3 | 2;
  }
  if (*(int *)(param_1 + 100) == 0) {
    uVar2 = uVar2 | 8;
  }
  if (((uVar2 & 4) != 0) && ((*(uint *)(param_1 + 0x14) & 1) != 0)) {
    uVar2 = uVar2 | 0x10;
  }
  uVar2 = piVar1[2] & uVar2;
  if (uVar2 == 0) {
    return 0;
  }
  if ((uVar2 & 4) != 0) {
    return -0x7ff8fffb;
  }
  return (-(uint)((uVar2 & 0x10) == 0) & 0xfff93f57) + 0x800700aa;
}



/* ==== FUN_70003230 @ 70003230 ==== 
 * signature: int __stdcall FUN_70003230(int param_1, uint * param_2, int param_3)
 * body: 70003230-7000335c
 */

int FUN_70003230(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_700031a0(param_1,(int *)param_2,0);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar1 = *param_2;
  if (uVar1 < 0x10000) {
    if (uVar1 == 0xffff) {
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0xa0);
      return 0;
    }
    switch(uVar1) {
    case 1:
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x7c);
      return 0;
    case 2:
      if ((**(uint **)(param_1 + 100) & 4) == 0) {
        *(undefined4 *)(param_3 + 0x10) = 0;
        return 0;
      }
      *(undefined4 *)(param_3 + 0x10) = 1;
      return 0;
    case 3:
      if ((param_2[2] & 3) == 0) {
        return -0x7fffbfff;
      }
      *(undefined4 *)(param_3 + 0x10) = 1;
      return 0;
    case 4:
      if ((param_2[2] & 1) == 0) {
        return -0x7fffbfff;
      }
      *(undefined4 *)(param_3 + 0x10) = 0x80000000;
      *(undefined4 *)(param_3 + 0x14) = 0x7fffffff;
      return 0;
    case 7:
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0xb8);
      return 0;
    case 8:
      iVar2 = FUN_70004cc0(param_1);
      return iVar2;
    case 9:
      if ((*(uint *)(param_1 + 0x88) & 0x100) == 0) {
        return -0x7fffbfff;
      }
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0xbc);
      return 0;
    }
  }
  return -0x7fffbfff;
}



/* ==== FUN_70003390 @ 70003390 ==== 
 * signature: uint __stdcall FUN_70003390(int * param_1, uint param_2, uint * param_3)
 * body: 70003390-7000340d
 */

uint FUN_70003390(int *param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint local_c [3];
  
  uVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < (int)uVar1) {
    iVar2 = (int)param_1 - *(int *)(*param_1 + -4);
    FUN_70002050(iVar2);
    local_c[0] = param_2;
    uVar1 = FUN_700030e0(iVar2,param_2,param_3,1);
    if (-1 < (int)uVar1) {
      uVar1 = (**(code **)(**(int **)(iVar2 + 0x10) + 0x30))
                        (*(int **)(iVar2 + 0x10),local_c,param_3);
      if (uVar1 == 0x80004001) {
        uVar1 = FUN_70003230(iVar2,local_c,(int)param_3);
      }
    }
    FUN_70002070(iVar2);
  }
  return uVar1;
}



/* ==== FUN_70003410 @ 70003410 ==== 
 * signature: uint __stdcall FUN_70003410(int param_1, uint param_2)
 * body: 70003410-7000345c
 */

uint FUN_70003410(int param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = FUN_70008450(param_2,1);
  if (-1 < (int)uVar1) {
    if ((param_2 & 1) == 0) {
      puVar2 = *(uint **)(param_1 + 100);
      *(code **)(param_1 + 0x28) = FUN_70003990;
      uVar1 = *puVar2 & 0xfffffffb;
    }
    else {
      puVar2 = *(uint **)(param_1 + 100);
      *(code **)(param_1 + 0x28) = FUN_700039b0;
      uVar1 = *puVar2 | 4;
    }
    *puVar2 = uVar1;
    uVar1 = (uint)(*(int *)(param_1 + 0x6c) == 0);
  }
  return uVar1;
}



/* ==== FUN_70003460 @ 70003460 ==== 
 * signature: uint __stdcall FUN_70003460(int param_1, uint param_2)
 * body: 70003460-700034a5
 */

uint FUN_70003460(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_70008450(param_2,1);
  if (-1 < (int)uVar1) {
    if ((*(uint *)(param_1 + 0x88) & 0x100) != 0) {
      if ((param_2 == 0) && (uVar1 = FUN_70004530(param_1), (int)uVar1 < 0)) {
        return uVar1;
      }
      *(uint *)(param_1 + 0xbc) = param_2;
      return 0;
    }
    uVar1 = 0x80004001;
  }
  return uVar1;
}



/* ==== FUN_700034b0 @ 700034b0 ==== 
 * signature: uint __stdcall FUN_700034b0(int param_1, uint * param_2, int param_3)
 * body: 700034b0-700035ca
 */

uint FUN_700034b0(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  undefined4 local_8;
  uint local_4;
  
  uVar1 = FUN_700031a0(param_1,(int *)param_2,4);
  if (-1 < (int)uVar1) {
    uVar1 = *param_2;
    if (uVar1 < 8) {
      if (uVar1 == 7) {
        if ((short)((uint)*(undefined4 *)(param_3 + 0x10) >> 0x10) == 0) {
          *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_3 + 0x10);
          FUN_70004d90(param_1);
          return 0;
        }
        return 0x80070057;
      }
      if (uVar1 != 1) {
        if (uVar1 != 2) {
          return 0x80004001;
        }
        uVar1 = FUN_70003410(param_1,*(uint *)(param_3 + 0x10));
        return uVar1;
      }
      local_8 = *(undefined4 *)(param_1 + 100);
      local_4 = *(uint *)(param_1 + 0xa0);
      if (*(uint *)(param_3 + 0x10) <= *(uint *)(param_1 + 0xa0)) {
        local_4 = *(uint *)(param_3 + 0x10);
      }
      uVar1 = FUN_70008a00(&local_8);
      if (-1 < (int)uVar1) {
        *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_3 + 0x10);
        return *(uint *)(param_1 + 0x74);
      }
    }
    else {
      if (uVar1 == 9) {
        uVar1 = FUN_70003460(param_1,*(uint *)(param_3 + 0x10));
        return uVar1;
      }
      if (uVar1 != 0xffff) {
        return 0x80004001;
      }
      *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_3 + 0x10);
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* ==== FUN_700035d0 @ 700035d0 ==== 
 * signature: uint __stdcall FUN_700035d0(int param_1, uint param_2, uint * param_3)
 * body: 700035d0-70003637
 */

uint FUN_700035d0(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint local_c [3];
  
  FUN_70002050(param_1);
  local_c[0] = param_2;
  uVar1 = FUN_700030e0(param_1,param_2,param_3,0);
  if (-1 < (int)uVar1) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x34))
                      (*(int **)(param_1 + 0x10),local_c,param_3);
    if (uVar1 == 0x80004001) {
      uVar1 = FUN_700034b0(param_1,local_c,(int)param_3);
    }
  }
  FUN_70002070(param_1);
  return uVar1;
}



/* ==== FUN_70003640 @ 70003640 ==== 
 * signature: undefined __stdcall FUN_70003640(int * param_1, uint param_2, uint * param_3)
 * body: 70003640-7000366e
 */

void FUN_70003640(int *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  
  iVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < iVar1) {
    FUN_700035d0((int)param_1 - *(int *)(*param_1 + -4),param_2,param_3);
  }
  return;
}



/* ==== FUN_70003670 @ 70003670 ==== 
 * signature: uint __stdcall FUN_70003670(int * param_1, HWND param_2, uint param_3)
 * body: 70003670-70003765
 */

uint FUN_70003670(int *param_1,HWND param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_70007a20(param_1,0x70001f24);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  iVar2 = (int)param_1 - *(int *)(*param_1 + -4);
  FUN_70002050(iVar2);
  uVar1 = (*(int *)(iVar2 + 0x14) << 0x1f) >> 0x1f & 0x800700aa;
  if ((int)uVar1 < 0) goto LAB_70003757;
  if ((((param_3 & 0xfffffff0) == 0) && (((param_3 & 3) == 1 || ((param_3 & 3) == 2)))) &&
     (((param_3 & 0xc) == 4 || ((param_3 & 0xc) == 8)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
  }
  if ((int)uVar1 < 0) goto LAB_70003757;
  if (param_2 == (HWND)0x0) {
LAB_70003716:
    if (((param_3 & 5) == 0) || (param_2 != (HWND)0x0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x80070006;
    }
  }
  else {
    uVar1 = FUN_70008320(param_2);
    if ((int)uVar1 < 0) goto LAB_70003757;
    uVar1 = GetWindowLongA(param_2,-0x10);
    if ((uVar1 & 0x40000000) == 0) {
      FUN_700081a0(param_2);
      GetCurrentProcessId();
      goto LAB_70003716;
    }
    uVar1 = 0x80070006;
  }
  if ((-1 < (int)uVar1) &&
     (uVar1 = (**(code **)(**(int **)(iVar2 + 0x10) + 0x3c))
                        (*(int **)(iVar2 + 0x10),param_2,param_3), -1 < (int)uVar1)) {
    *(uint *)(iVar2 + 0x1c) = param_3;
    *(HWND *)(iVar2 + 0x18) = param_2;
    if (*(int *)(iVar2 + 100) != 0) {
      *(HWND *)(*(int *)(iVar2 + 100) + 0x20) = param_2;
    }
  }
LAB_70003757:
  FUN_70002070(iVar2);
  return uVar1;
}



/* ==== FUN_70003770 @ 70003770 ==== 
 * signature: uint __stdcall FUN_70003770(int * param_1, HWND param_2, uint param_3)
 * body: 70003770-700037eb
 */

uint FUN_70003770(int *param_1,HWND param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < (int)uVar2) {
    uVar2 = 0;
    if (param_2 != (HWND)0x0) {
      uVar2 = FUN_70008320(param_2);
    }
    if (-1 < (int)uVar2) {
      uVar2 = FUN_70008450(param_3,0);
      if (-1 < (int)uVar2) {
        iVar3 = (int)param_1 - *(int *)(*param_1 + -4);
        FUN_70002050(iVar3);
        piVar1 = *(int **)(iVar3 + 0x10);
        (**(code **)(*piVar1 + 4))(piVar1);
        FUN_70002070(iVar3);
        uVar2 = (**(code **)(*piVar1 + 0x40))(piVar1,param_2,param_2);
        (**(code **)(*piVar1 + 8))(piVar1);
      }
    }
  }
  return uVar2;
}



/* ==== FUN_700037f0 @ 700037f0 ==== 
 * signature: undefined * * __stdcall FUN_700037f0(int * param_1, HMODULE param_2, uint param_3, char * param_4)
 * body: 700037f0-70003911
 */

undefined ** FUN_700037f0(int *param_1,HMODULE param_2,uint param_3,char *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined **ppuVar5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_EDI;
  code *local_8;
  undefined1 local_4 [4];
  
  ppuVar5 = (undefined **)FUN_70007a20(param_1,0x70001f24);
  if (-1 < (int)ppuVar5) {
    ppuVar5 = (undefined **)FUN_70008390(param_4,0x10);
    if (-1 < (int)ppuVar5) {
      uVar7 = (int)param_1 - *(int *)(*param_1 + -4);
      ppuVar5 = (undefined **)FUN_700080d0(param_2,param_3);
      if (-1 < (int)ppuVar5) {
        ppuVar5 = FUN_70001ce0(param_4,&local_8);
        if (-1 < (int)ppuVar5) {
          ppuVar5 = (undefined **)FUN_70002130(uVar7);
          if (-1 < (int)ppuVar5) {
            ppuVar5 = (undefined **)(*local_8)(0,param_4,&DAT_7000f2e0,local_4);
            if (-1 < (int)ppuVar5) {
              *(undefined4 *)(uVar7 + 0x10) = unaff_EDI;
              ppuVar5 = (undefined **)FUN_70002410(uVar7);
              if (-1 < (int)ppuVar5) {
                ppuVar5 = (undefined **)FUN_700024c0(uVar7);
                if (-1 < (int)ppuVar5) {
                  ppuVar5 = (undefined **)
                            (**(code **)(**(int **)(uVar7 + 0x10) + 0xc))
                                      (*(int **)(uVar7 + 0x10),(int *)(uVar7 + 100));
                  if (-1 < (int)ppuVar5) {
                    *(uint *)(uVar7 + 0xa8) = param_3;
                    if (0x4ff < param_3) {
                      *(undefined4 *)(uVar7 + 0xc0) = 0xffff00;
                    }
                    uVar1 = *(undefined4 *)(param_4 + 4);
                    uVar2 = *(undefined4 *)(param_4 + 8);
                    *(undefined4 *)(uVar7 + 0xdc) = *(undefined4 *)param_4;
                    uVar3 = *(undefined4 *)(param_4 + 0xc);
                    *(undefined4 *)(uVar7 + 0xe0) = uVar1;
                    *(undefined4 *)(uVar7 + 0xe4) = uVar2;
                    *(undefined4 *)(uVar7 + 0xe8) = uVar3;
                    puVar4 = *(uint **)(uVar7 + 100);
                    if ((puVar4 != (uint *)0x0) && ((*puVar4 & 8) != 0)) {
                      puVar4[7] = uVar7;
                    }
                    iVar6 = (**(code **)(**(int **)(uVar7 + 0x10) + 0x44))
                                      (*(int **)(uVar7 + 0x10),0,0);
                    if (-1 < iVar6) {
                      *(uint *)(uVar7 + 0x14) = *(uint *)(uVar7 + 0x14) | 8;
                    }
                    FUN_70004ec0(uVar7);
                    ppuVar5 = (undefined **)0x0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return ppuVar5;
}



/* ==== FUN_70003920 @ 70003920 ==== 
 * signature: int __stdcall FUN_70003920(undefined4 * param_1, char * param_2, int * param_3)
 * body: 70003920-70003982
 */

int FUN_70003920(undefined4 *param_1,char *param_2,int *param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = FUN_7000a430();
  if (-1 < iVar4) {
    iVar4 = FUN_700078d0(0xec,0x70001f24,param_1,param_2,param_3);
    if (-1 < iVar4) {
      piVar2 = (int *)*param_3;
      iVar3 = *(int *)(*piVar2 + -4);
      InitializeCriticalSection((LPCRITICAL_SECTION)((int)piVar2 + (0xc4 - iVar3)));
      *(undefined4 *)((int)piVar2 + (0xa0 - iVar3)) = 0x3ff;
      *(code **)((int)piVar2 + (0x10 - iVar3)) = FUN_70006ff4;
      puVar1 = (uint *)((int)piVar2 + (0x14 - iVar3));
      *puVar1 = *puVar1 | 4;
    }
  }
  return iVar4;
}



/* ==== FUN_70003990 @ 70003990 ==== 
 * signature: undefined __stdcall FUN_70003990(int param_1, undefined4 param_2)
 * body: 70003990-700039a4
 */

void FUN_70003990(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 0x10) + 0x28))(*(int **)(param_1 + 0x10),param_2);
  return;
}



/* ==== FUN_700039b0 @ 700039b0 ==== 
 * signature: int __stdcall FUN_700039b0(int param_1, undefined4 param_2)
 * body: 700039b0-700039f9
 */

int FUN_700039b0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int unaff_retaddr;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x28))(*(int **)(param_1 + 0x10),param_2);
  if (-1 < iVar2) {
    iVar2 = *(int *)(param_1 + 0x6c);
    if (iVar2 != 0) {
      piVar4 = *(int **)(param_1 + 0x70);
      do {
        piVar5 = (int *)(unaff_retaddr + *piVar4);
        piVar3 = (int *)(*(int *)(param_1 + 0x60) + *piVar4);
        piVar4 = piVar4 + 1;
        iVar1 = *piVar5;
        iVar2 = iVar2 + -1;
        *piVar5 = iVar1 - *piVar3;
        *piVar3 = iVar1;
      } while (iVar2 != 0);
    }
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_70003a00 @ 70003a00 ==== 
 * signature: int __stdcall FUN_70003a00(int param_1)
 * body: 70003a00-70003a75
 */

int FUN_70003a00(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uchar *puVar5;
  uchar *unaff_retaddr;
  
  iVar1 = (**(code **)(param_1 + 0x28))(param_1,*(undefined4 *)(param_1 + 0x5c));
  if (-1 < iVar1) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
    RtlZeroMemory(unaff_retaddr,*(uint *)(param_1 + 0x30));
    iVar3 = *(int *)(param_1 + 0x44) + -1;
    if (-1 < iVar3) {
      piVar4 = (int *)(*(int *)(param_1 + 0x2c) + iVar3 * 4);
      do {
        if (*piVar4 != -1) {
          iVar2 = *(int *)(param_1 + 0x48) + iVar3 * 0x10;
          puVar5 = (uchar *)(*(int *)(iVar2 + 4) + *(int *)(param_1 + 0x5c));
          if ((*(byte *)(iVar2 + 8) & 0x13) == 0) {
            unaff_retaddr[*piVar4] = *puVar5;
          }
          else {
            *(undefined4 *)(unaff_retaddr + *piVar4) = *(undefined4 *)puVar5;
          }
        }
        piVar4 = piVar4 + -1;
        iVar3 = iVar3 + -1;
      } while (-1 < iVar3);
    }
  }
  return iVar1;
}



/* ==== FUN_70003a80 @ 70003a80 ==== 
 * signature: int __stdcall FUN_70003a80(int param_1)
 * body: 70003a80-70003ad0
 */

int FUN_70003a80(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uchar *puVar4;
  uchar *puVar5;
  uchar *unaff_retaddr;
  
  iVar1 = (**(code **)(param_1 + 0x28))(param_1,*(undefined4 *)(param_1 + 0x5c));
  if (-1 < iVar1) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
    RtlZeroMemory(unaff_retaddr,*(uint *)(param_1 + 0x30));
    uVar3 = *(uint *)(param_1 + 0x58);
    puVar4 = (uchar *)(*(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x54));
    puVar5 = unaff_retaddr + *(int *)(param_1 + 0x50) + *(int *)(param_1 + 0x54);
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined4 *)puVar5 = *(undefined4 *)puVar4;
      puVar4 = puVar4 + 4;
      puVar5 = puVar5 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return iVar1;
}



/* ==== FUN_70003ae0 @ 70003ae0 ==== 
 * signature: undefined __stdcall FUN_70003ae0(int param_1, undefined4 * param_2)
 * body: 70003ae0-70003b0f
 */

void FUN_70003ae0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = *(uint *)(param_1 + 0x30);
  puVar3 = param_2;
  for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  (**(code **)(param_1 + 0x28))(param_1,*(int *)(param_1 + 0x50) + (int)param_2);
  return;
}



/* ==== FUN_70003b10 @ 70003b10 ==== 
 * signature: undefined __stdcall FUN_70003b10(int param_1, undefined4 param_2)
 * body: 70003b10-70003b1f
 */

void FUN_70003b10(int param_1,undefined4 param_2)

{
  (**(code **)(param_1 + 0x28))(param_1,param_2);
  return;
}



/* ==== FUN_70003b20 @ 70003b20 ==== 
 * signature: uint __stdcall FUN_70003b20(int param_1, undefined4 * param_2, int * param_3)
 * body: 70003b20-70003c00
 */

uint FUN_70003b20(int param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  int *local_8;
  int local_4;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x44) != 0) {
    local_8 = param_3;
    local_4 = 0;
    do {
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0x48) + local_4);
      if ((((puVar4[2] & param_2[2] & 0xdf) != 0) && ((~puVar4[2] & param_2[2] & 0x3000000) == 0))
         && (*local_8 == -1)) {
        bVar7 = (char *)*param_2 == (char *)0x0;
        if (!bVar7) {
          iVar3 = 0x10;
          pcVar5 = (char *)*param_2;
          pcVar6 = &DAT_700103e0;
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar7 = *pcVar5 == *pcVar6;
            pcVar5 = pcVar5 + 1;
            pcVar6 = pcVar6 + 1;
          } while (bVar7);
          if (!bVar7) {
            iVar3 = 0x10;
            pcVar5 = (char *)*param_2;
            pcVar6 = (char *)*puVar4;
            do {
              if (iVar3 == 0) break;
              iVar3 = iVar3 + -1;
              bVar7 = *pcVar5 == *pcVar6;
              pcVar5 = pcVar5 + 1;
              pcVar6 = pcVar6 + 1;
            } while (bVar7);
            if (!bVar7) goto LAB_70003bd0;
          }
        }
        uVar1 = *(uint *)(param_1 + 0xc0);
        if (((uVar1 & param_2[2]) == uVar1) || ((uVar1 & (puVar4[2] ^ param_2[2])) == 0)) {
          if ((param_2[3] & 0xf00) == 0) {
            return uVar2;
          }
          if ((puVar4[3] & 0xf00) == 0) {
            return uVar2;
          }
          if (((param_2[3] ^ puVar4[3]) & 0xf00) == 0) {
            return uVar2;
          }
        }
      }
LAB_70003bd0:
      local_8 = local_8 + 1;
      local_4 = local_4 + 0x10;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x44));
  }
  return 0xffffffff;
}



/* ==== FUN_70003c10 @ 70003c10 ==== 
 * signature: int __stdcall FUN_70003c10(int param_1, int param_2)
 * body: 70003c10-70003de8
 */

int FUN_70003c10(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *local_1c;
  int local_18;
  uint local_14;
  int local_10;
  undefined4 local_c;
  undefined4 *local_8;
  uint local_4;
  
  local_8 = (undefined4 *)0x0;
  local_c = *(undefined4 *)(param_1 + 0x40);
  local_4 = *(uint *)(param_2 + 0xc);
  if (0xffff < local_4) {
    local_4 = 0x10000;
  }
  iVar1 = FUN_70007aa0(*(int *)(param_1 + 0x44) << 2,&local_1c);
  if (-1 < iVar1) {
    iVar1 = FUN_70007aa0(*(int *)(param_1 + 0x40) << 2,&local_8);
    if (-1 < iVar1) {
      piVar4 = local_1c;
      for (uVar2 = *(uint *)(param_1 + 0x44) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
        *piVar4 = -1;
        piVar4 = piVar4 + 1;
      }
      puVar3 = local_8;
      for (uVar2 = *(uint *)(param_1 + 0x40) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar3 = 0xffffffff;
        puVar3 = puVar3 + 1;
      }
      local_14 = 0;
      if (*(int *)(param_2 + 0x10) != 0) {
        local_18 = 0;
        do {
          piVar4 = (int *)(*(int *)(param_2 + 0x14) + local_18);
          if (*piVar4 != 0) {
            iVar1 = FUN_70008390(*piVar4,0x10);
            if (-1 < iVar1) goto LAB_70003cd2;
LAB_70003de2:
            iVar1 = -0x7ff8ffa9;
            goto LAB_70003dbe;
          }
LAB_70003cd2:
          if (local_4 <= (uint)piVar4[1]) goto LAB_70003de2;
          uVar2 = FUN_70003b20(param_1,piVar4,local_1c);
          if (uVar2 == 0xffffffff) {
            if ((piVar4[2] & 0x80000000U) == 0) goto LAB_70003de2;
          }
          else {
            iVar1 = uVar2 * 0x10 + *(int *)(param_1 + 0x48);
            if (((*(uint *)(iVar1 + 8) & 0x13) != 0) && ((piVar4[1] & 3U) != 0)) goto LAB_70003de2;
            if ((*(uint *)(param_1 + 0x14) & 8) == 0) {
              local_8[*(int *)(iVar1 + 4)] = piVar4[1];
            }
            else {
              local_8[*(int *)(iVar1 + 4)] =
                   *(uint *)(iVar1 + 8) << 0x10 | (uint)*(ushort *)(piVar4 + 1);
            }
            local_1c[uVar2] = piVar4[1];
            if ((*(uint *)(iVar1 + 0xc) & 0x8000) != 0) {
              *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x10;
            }
          }
          local_18 = local_18 + 0x10;
          local_14 = local_14 + 1;
        } while (local_14 < *(uint *)(param_2 + 0x10));
      }
      local_10 = *(int *)(param_1 + 100);
      if (local_10 != 0) {
        iVar1 = FUN_700089a0(&local_10);
        if (iVar1 < 0) goto LAB_70003dbe;
      }
      iVar1 = 0;
      *(int **)(param_1 + 0x2c) = local_1c;
      local_1c = (int *)0x0;
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0xc);
    }
  }
LAB_70003dbe:
  FUN_70007a40(0,&local_1c);
  FUN_70007a40(0,&local_8);
  return iVar1;
}



/* ==== FUN_70003df0 @ 70003df0 ==== 
 * signature: uint __stdcall FUN_70003df0(int param_1)
 * body: 70003df0-70003f1b
 */

uint FUN_70003df0(int param_1)

{
  uint uVar1;
  SIZE_T SVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint local_8;
  uint local_4;
  
  iVar3 = -1;
  local_8 = 0xffffffff;
  local_4 = 0;
  iVar5 = *(int *)(param_1 + 0x44) + -1;
  if (-1 < iVar5) {
    piVar6 = (int *)(*(int *)(param_1 + 0x2c) + iVar5 * 4);
    iVar4 = iVar3;
    do {
      iVar3 = iVar4;
      if (*piVar6 != -1) {
        iVar7 = iVar5 * 0x10 + *(int *)(param_1 + 0x48);
        uVar1 = *(uint *)(iVar7 + 4);
        iVar3 = *piVar6 - uVar1;
        if ((iVar4 != -1) && (iVar4 != iVar3)) goto LAB_70003ed6;
        if (uVar1 < local_8) {
          local_8 = uVar1;
        }
        if ((*(uint *)(iVar7 + 8) & 0x13) == 0) {
          uVar1 = uVar1 + 1;
        }
        else {
          uVar1 = uVar1 + 4;
        }
        if (local_4 < uVar1) {
          local_4 = uVar1;
        }
      }
      piVar6 = piVar6 + -1;
      iVar5 = iVar5 + -1;
      iVar4 = iVar3;
    } while (-1 < iVar5);
  }
  if (iVar3 == -1) {
LAB_70003ed6:
    *(code **)(param_1 + 0x24) = FUN_70003a00;
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  else {
    *(int *)(param_1 + 0x50) = iVar3;
    *(uint *)(param_1 + 0x54) = local_8;
    *(uint *)(param_1 + 0x58) = local_4 - local_8;
    if (-1 < iVar3) {
      if (*(uint *)(param_1 + 0x40) <= *(uint *)(param_1 + 0x30) + iVar3) {
        if ((iVar3 == 0) && (*(uint *)(param_1 + 0x40) == *(uint *)(param_1 + 0x30))) {
          *(code **)(param_1 + 0x24) = FUN_70003b10;
          *(undefined4 *)(param_1 + 0x4c) = 3;
        }
        else {
          *(code **)(param_1 + 0x24) = FUN_70003ae0;
          *(undefined4 *)(param_1 + 0x4c) = 2;
        }
        goto LAB_70003ee6;
      }
    }
    *(code **)(param_1 + 0x24) = FUN_70003a80;
    *(undefined4 *)(param_1 + 0x4c) = 1;
  }
LAB_70003ee6:
  SVar2 = 0;
  if (*(int *)(param_1 + 0x4c) < 2) {
    SVar2 = *(SIZE_T *)(param_1 + 0x40);
  }
  uVar1 = FUN_70007a40(SVar2,(undefined4 *)(param_1 + 0x5c));
  if ((int)uVar1 < 0) {
    FUN_70007a40(0,(undefined4 *)(param_1 + 0x2c));
  }
  return uVar1;
}



/* ==== FUN_70003f20 @ 70003f20 ==== 
 * signature: uint __stdcall FUN_70003f20(int * param_1, uint * param_2)
 * body: 70003f20-7000406f
 */

uint FUN_70003f20(int *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint local_14 [5];
  
  uVar1 = FUN_70007a20(param_1,0x70001f24);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = FUN_70008430(param_2,0x18);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = FUN_70008450(param_2[2],3);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = ((param_2[3] & 3) == 0) - 1 & 0x80070057;
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = (param_2[1] == 0x10) - 1 & 0x80070057;
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = FUN_70008390(param_2[5],(short)(param_2[4] << 4));
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  iVar2 = (int)param_1 - *(int *)(*param_1 + -4);
  FUN_70002050(iVar2);
  if ((*(uint *)(iVar2 + 0x14) & 1) == 0) {
    FUN_70007a40(0,(undefined4 *)(iVar2 + 0x2c));
    *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & 0xffffffef;
    uVar1 = FUN_70003c10(iVar2,(int)param_2);
    if (-1 < (int)uVar1) {
      FUN_70003df0(iVar2);
      uVar1 = param_2[2];
      if (uVar1 == 0) {
        uVar1 = 0;
      }
      else {
        if (uVar1 == 1) {
          local_14[4] = 0;
        }
        else {
          if (uVar1 != 2) {
            uVar1 = 0x80070057;
            goto LAB_7000405f;
          }
          local_14[4] = 1;
        }
        local_14[2] = 0;
        local_14[3] = 0;
        local_14[0] = 0x14;
        local_14[1] = 0x10;
        uVar1 = FUN_700035d0(iVar2,2,local_14);
        if (-1 < (int)uVar1) {
          uVar1 = 0;
        }
      }
    }
  }
  else {
    uVar1 = 0x800700aa;
  }
LAB_7000405f:
  FUN_70002070(iVar2);
  return uVar1;
}



/* ==== FUN_70004070 @ 70004070 ==== 
 * signature: int __stdcall FUN_70004070(int * param_1, int param_2, undefined4 param_3)
 * body: 70004070-700040c8
 */

int FUN_70004070(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)((int)param_1 - *(int *)(*param_1 + -4));
  FUN_70002050((int)piVar2);
  if ((piVar2[5] & 1U) == 0) {
    iVar1 = piVar2[0x1e];
  }
  else if (piVar2[0xc] == param_2) {
    iVar1 = (*(code *)piVar2[9])(piVar2,param_3);
    if (iVar1 == -0x7ff8ffe2) {
      iVar1 = -0x7ff8ffe2;
      FUN_70002fe0(piVar2);
    }
  }
  else {
    iVar1 = -0x7ff8ffa9;
  }
  FUN_70002070((int)piVar2);
  return iVar1;
}



/* ==== FUN_700040d0 @ 700040d0 ==== 
 * signature: undefined __stdcall FUN_700040d0(int param_1, int param_2, uint * param_3)
 * body: 700040d0-70004100
 */

void FUN_700040d0(int param_1,int param_2,uint *param_3)

{
  (**(code **)(**(int **)(param_1 + 0x10) + 0x44))(*(int **)(param_1 + 0x10),param_2,param_3);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_3 = (uint)(ushort)*param_3;
    param_3 = param_3 + 4;
  }
  return;
}



/* ==== FUN_70004110 @ 70004110 ==== 
 * signature: undefined4 * __stdcall FUN_70004110(int param_1, undefined4 * param_2, uint param_3, uint * param_4)
 * body: 70004110-70004176
 */

undefined4 * FUN_70004110(int param_1,undefined4 *param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar1 = *param_4;
  if (uVar1 < param_3) {
    param_3 = uVar1;
  }
  if ((undefined4 *)param_4[1] != (undefined4 *)0x0) {
    puVar2 = param_2;
    puVar4 = (undefined4 *)param_4[1];
    for (iVar3 = (param_3 & 0xfffffff) << 2; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    param_4[1] = param_3 * 0x10 + param_4[1];
  }
  *param_4 = uVar1 - param_3;
  param_4[2] = param_4[2] + param_3;
  puVar2 = param_2 + param_3 * 4;
  if (*(undefined4 **)(*(int *)(param_1 + 100) + 0xc) == puVar2) {
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 100) + 8);
  }
  return puVar2;
}



/* ==== FUN_70004180 @ 70004180 ==== 
 * signature: uint __stdcall FUN_70004180(int * param_1, int param_2, uint * param_3, uint * param_4, uint param_5)
 * body: 70004180-700042ab
 */

uint FUN_70004180(int *param_1,int param_2,uint *param_3,uint *param_4,uint param_5)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint local_c;
  uint *local_8;
  uint local_4;
  
  iVar5 = (int)param_1 - *(int *)(*param_1 + -4);
  FUN_70002050(iVar5);
  uVar2 = FUN_70008450(param_5,3);
  if ((-1 < (int)uVar2) && (param_2 == 0x10)) {
    if (*(int *)(iVar5 + 0x7c) == 0) {
      uVar2 = 0x80040207;
    }
    else {
      local_4 = 0;
      local_c = *param_4;
      if (*(uint *)(iVar5 + 0x7c) < *param_4) {
        local_c = *(uint *)(iVar5 + 0x7c);
      }
      local_8 = param_3;
      puVar1 = *(uint **)(iVar5 + 100);
      if (puVar1 == (uint *)0x0) {
        uVar2 = 0x80004001;
      }
      else if ((((*(uint *)(iVar5 + 0x14) & 1) == 0) || ((*puVar1 & 2) == 0)) &&
              ((param_5 & 2) == 0)) {
        uVar2 = *(uint *)(iVar5 + 0x78);
      }
      else {
        puVar4 = (undefined4 *)puVar1[4];
        puVar3 = (undefined4 *)puVar1[5];
        if (puVar4 < puVar3) {
          puVar3 = FUN_70004110(iVar5,puVar3,(int)(puVar1[3] - (int)puVar3) >> 4,&local_c);
        }
        puVar4 = FUN_70004110(iVar5,puVar3,(int)puVar4 - (int)puVar3 >> 4,&local_c);
        *param_4 = local_4;
        if ((param_5 & 1) == 0) {
          *(undefined4 **)(*(int *)(iVar5 + 100) + 0x14) = puVar4;
        }
        if (((param_3 != (uint *)0x0) && (local_4 != 0)) && ((*(uint *)(iVar5 + 0x14) & 8) != 0)) {
          FUN_700040d0(iVar5,local_4,param_3);
        }
        uVar2 = InterlockedExchange((LONG *)(*(int *)(iVar5 + 100) + 0x18),0);
      }
    }
  }
  FUN_70002070(iVar5);
  return uVar2;
}



/* ==== FUN_700042b0 @ 700042b0 ==== 
 * signature: undefined4 __stdcall FUN_700042b0(int * param_1)
 * body: 700042b0-70004307
 */

undefined4 FUN_700042b0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (int)param_1 - *(int *)(*param_1 + -4);
  if ((*(uint *)(iVar2 + 0x14) & 0x10) == 0) {
    return 1;
  }
  FUN_70002050(iVar2);
  if ((*(uint *)(iVar2 + 0x14) & 1) != 0) {
    uVar1 = (**(code **)(**(int **)(iVar2 + 0x10) + 0x50))(*(int **)(iVar2 + 0x10));
    FUN_70002070(iVar2);
    return uVar1;
  }
  uVar1 = *(undefined4 *)(iVar2 + 0x78);
  FUN_70002070(iVar2);
  return uVar1;
}



/* ==== FUN_70004310 @ 70004310 ==== 
 * signature: undefined4 __stdcall FUN_70004310(int * param_1)
 * body: 70004310-7000433c
 */

undefined4 FUN_70004310(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0x80004001;
  iVar2 = (int)param_1 - *(int *)(*param_1 + -4);
  FUN_70002050(iVar2);
  if ((*(uint *)(iVar2 + 0x14) & 1) == 0) {
    uVar1 = *(undefined4 *)(iVar2 + 0x78);
  }
  FUN_70002070(iVar2);
  return uVar1;
}



/* ==== FUN_70004340 @ 70004340 ==== 
 * signature: undefined4 __stdcall FUN_70004340(uint param_1, uint param_2)
 * body: 70004340-7000436a
 */

undefined4 FUN_70004340(uint param_1,uint param_2)

{
  if (((byte)((byte)param_2 & (byte)param_1) != 0) &&
     ((param_2 & (param_1 & 0xff000000 ^ 0xff000000)) == 0)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_70004370 @ 70004370 ==== 
 * signature: int __stdcall FUN_70004370(int param_1, uint param_2, uint param_3)
 * body: 70004370-700043bd
 */

int FUN_70004370(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x44);
  do {
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) {
      return -1;
    }
    iVar1 = iVar2 * 0x10 + *(int *)(param_1 + 0x48);
  } while (((*(uint *)(iVar1 + 8) ^ param_2) & 0xffffff) != 0);
  iVar1 = FUN_70004340(*(uint *)(iVar1 + 8),param_3);
  if (iVar1 != 0) {
    return iVar2;
  }
  return -1;
}



/* ==== FUN_700043c0 @ 700043c0 ==== 
 * signature: undefined4 __stdcall FUN_700043c0(int param_1, uint * param_2, uint param_3)
 * body: 700043c0-700043f9
 */

undefined4 FUN_700043c0(int param_1,uint *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = FUN_70004370(param_1,*param_2,param_3);
  if (-1 < iVar1) {
    *param_2 = *(uint *)(*(int *)(param_1 + 0x48) + 8 + iVar1 * 0x10);
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_70004400 @ 70004400 ==== 
 * signature: uint __stdcall FUN_70004400(int param_1, uint * param_2, uint param_3)
 * body: 70004400-7000444c
 */

uint FUN_70004400(int param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x44);
  do {
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) {
      return 0x80070057;
    }
  } while (*(uint *)(*(int *)(param_1 + 0x2c) + iVar2 * 4) != *param_2);
  uVar1 = *(uint *)(*(int *)(param_1 + 0x48) + 8 + iVar2 * 0x10);
  *param_2 = uVar1;
  iVar2 = FUN_70004340(uVar1,param_3);
  return -(uint)(iVar2 == 0) & 0x80070057;
}



/* ==== FUN_70004450 @ 70004450 ==== 
 * signature: undefined4 __stdcall FUN_70004450(int param_1, uint * param_2, uint param_3)
 * body: 70004450-70004484
 */

undefined4 FUN_70004450(int param_1,uint *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = FUN_70004370(param_1,*param_2,param_3);
  if (-1 < iVar1) {
    *param_2 = *(uint *)(*(int *)(param_1 + 0x2c) + iVar1 * 4);
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_70004490 @ 70004490 ==== 
 * signature: int __stdcall FUN_70004490(int param_1, uint param_2, int param_3, uint param_4)
 * body: 70004490-70004527
 */

int FUN_70004490(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  code *local_4;
  
  FUN_70002050(param_1);
  if (((param_4 & 0x2200) == 0) || (*(int *)(param_1 + 0x2c) != 0)) {
    if ((param_4 & 0x3300) == 0x1200) {
      local_4 = FUN_70004400;
    }
    else if ((param_4 & 0x3300) == 0x2100) {
      local_4 = FUN_70004450;
    }
    else {
      local_4 = FUN_700043c0;
    }
    uVar1 = 0;
    if (param_2 != 0) {
      do {
        iVar2 = (*local_4)(param_1,param_3,param_4);
        if (iVar2 < 0) goto LAB_70004516;
        param_3 = param_3 + 4;
        uVar1 = uVar1 + 1;
      } while (uVar1 < param_2);
    }
    iVar2 = 0;
  }
  else {
    iVar2 = -0x7ff8ffa9;
  }
LAB_70004516:
  FUN_70002070(param_1);
  return iVar2;
}



/* ==== FUN_70004530 @ 70004530 ==== 
 * signature: int __stdcall FUN_70004530(int param_1)
 * body: 70004530-70004579
 */

int FUN_70004530(int param_1)

{
  int iVar1;
  
  FUN_70002050(param_1);
  if (*(int *)(param_1 + 0xa4) == 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x48))
                      (*(int **)(param_1 + 0x10),param_1 + 0xa4);
    if ((iVar1 < 0) || ((*(uint *)(param_1 + 0x14) & 1) == 0)) goto LAB_7000456c;
    FUN_70002e70(param_1);
  }
  iVar1 = 0;
LAB_7000456c:
  FUN_70002070(param_1);
  return iVar1;
}



/* ==== FUN_70004580 @ 70004580 ==== 
 * signature: uint __stdcall FUN_70004580(int * param_1, undefined4 param_2, undefined4 param_3, LONG * param_4, undefined4 * param_5)
 * body: 70004580-7000464d
 */

uint FUN_70004580(int *param_1,undefined4 param_2,undefined4 param_3,LONG *param_4,
                 undefined4 *param_5)

{
  int *piVar1;
  uint uVar2;
  int unaff_EBX;
  int iVar3;
  
  uVar2 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < (int)uVar2) {
    uVar2 = FUN_70008500(param_4);
    if (-1 < (int)uVar2) {
      iVar3 = (int)param_1 - *(int *)(*param_1 + -4);
      uVar2 = FUN_70004530(iVar3);
      *param_4 = 0;
      if (-1 < (int)uVar2) {
        uVar2 = FUN_7000b8c0(iVar3,*(int **)(iVar3 + 0xa4),param_5,&DAT_7000f0a0,param_4);
        if ((-1 < (int)uVar2) && (param_5 == (undefined4 *)0x0)) {
          piVar1 = (int *)*param_4;
          uVar2 = (**(code **)(*piVar1 + 0xc))
                            (piVar1,DAT_70010448,*(undefined4 *)(iVar3 + 0xa8),param_2);
          if (-1 < (int)uVar2) {
            if (unaff_EBX != 0) {
              uVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,unaff_EBX,0x1ff);
              if ((int)uVar2 < 0) {
                FUN_70007990(param_4);
                return uVar2;
              }
            }
            return 0;
          }
          FUN_70007990(param_4);
        }
      }
    }
  }
  return uVar2;
}



/* ==== FUN_70004650 @ 70004650 ==== 
 * signature: undefined4 __stdcall FUN_70004650(int param_1, undefined4 * param_2)
 * body: 70004650-7000467a
 */

undefined4 FUN_70004650(int param_1,undefined4 *param_2)

{
  if (param_2[1] == *(int *)(param_1 + 0x90)) {
    return 0;
  }
  param_2[1] = *(int *)(param_1 + 0x90);
  *param_2 = 0;
  return 1;
}



/* ==== FUN_70004680 @ 70004680 ==== 
 * signature: uint __stdcall FUN_70004680(int param_1, int param_2)
 * body: 70004680-700046b9
 */

uint FUN_70004680(int param_1,int param_2)

{
  uint uVar1;
  
  FUN_70002050(param_1);
  uVar1 = FUN_700081f0((int *)(param_1 + 0xac),param_2);
  FUN_70002070(param_1);
  if (-1 < (int)uVar1) {
    uVar1 = 0;
    FUN_70007640(param_2);
  }
  return uVar1;
}



/* ==== FUN_700046c0 @ 700046c0 ==== 
 * signature: int __stdcall FUN_700046c0(int param_1, int * param_2)
 * body: 700046c0-700046f9
 */

int FUN_700046c0(int param_1,int *param_2)

{
  int iVar1;
  
  FUN_70002050(param_1);
  iVar1 = FUN_70008240((int *)(param_1 + 0xac),(int)param_2);
  FUN_70002070(param_1);
  if (-1 < iVar1) {
    iVar1 = 0;
    FUN_70007660(param_2);
  }
  return iVar1;
}



/* ==== FUN_70004700 @ 70004700 ==== 
 * signature: undefined4 __stdcall FUN_70004700(int param_1, char * param_2, undefined4 * param_3)
 * body: 70004700-70004775
 */

undefined4 FUN_70004700(int param_1,char *param_2,undefined4 *param_3)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  bool bVar9;
  
  FUN_70002050(param_1);
  uVar4 = 0;
  uVar1 = *(uint *)(param_1 + 0x84);
  bVar9 = uVar1 == 0;
  if (!bVar9) {
    pcVar2 = (char *)(*(int *)(param_1 + 0x80) + 0x14);
    do {
      iVar3 = 0x10;
      pcVar5 = param_2;
      pcVar8 = pcVar2;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar9 = *pcVar5 == *pcVar8;
        pcVar5 = pcVar5 + 1;
        pcVar8 = pcVar8 + 1;
      } while (bVar9);
      if (bVar9) {
        puVar7 = (undefined4 *)(*(int *)(param_1 + 0x80) + uVar4 * 0x22c);
        for (iVar3 = 0x8b; iVar3 != 0; iVar3 = iVar3 + -1) {
          *param_3 = *puVar7;
          puVar7 = puVar7 + 1;
          param_3 = param_3 + 1;
        }
        uVar6 = 0;
        goto LAB_70004741;
      }
      pcVar2 = pcVar2 + 0x22c;
      uVar4 = uVar4 + 1;
      bVar9 = uVar1 == uVar4;
    } while (uVar4 <= uVar1 && !bVar9);
  }
  uVar6 = 0x80040154;
LAB_70004741:
  FUN_70002070(param_1);
  return uVar6;
}



/* ==== FUN_70004780 @ 70004780 ==== 
 * signature: undefined __stdcall FUN_70004780(undefined4 param_1, int param_2, int param_3)
 * body: 70004780-700047d5
 */

void FUN_70004780(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(param_3 + 0x18);
  uVar2 = *(undefined4 *)(param_3 + 0x1c);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_3 + 0x14);
  uVar3 = *(undefined4 *)(param_3 + 0x20);
  *(undefined4 *)(param_2 + 8) = uVar1;
  *(undefined4 *)(param_2 + 0xc) = uVar2;
  *(undefined4 *)(param_2 + 0x10) = uVar3;
  uVar1 = *(undefined4 *)(param_3 + 8);
  uVar2 = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  RtlMoveMemory(param_2 + 0x20,param_3 + 0x24,0x208);
  return;
}



/* ==== FUN_700047e0 @ 700047e0 ==== 
 * signature: uint __stdcall FUN_700047e0(int * param_1, FARPROC param_2, undefined4 param_3, uint param_4)
 * body: 700047e0-70004914
 */

uint FUN_700047e0(int *param_1,FARPROC param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int local_230;
  uint local_22c;
  undefined4 auStack_228 [138];
  
  uVar1 = FUN_70007a20(param_1,0x70001f98);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_70008470(param_2);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_70008450(param_4,0xff);
      if (-1 < (int)uVar1) {
        piVar4 = param_1 + -1;
        FUN_70002050((int)piVar4);
        local_22c = param_1[0x20];
        uVar1 = FUN_70007aa0(local_22c * 0x22c,&local_230);
        if ((-1 < (int)uVar1) && (param_1[0x20] != 0)) {
          RtlMoveMemory(local_230,param_1[0x1f],param_1[0x20] * 0x22c);
        }
        uVar5 = 0;
        FUN_70002070((int)piVar4);
        if (-1 < (int)uVar1) {
          if (local_22c != 0) {
            iVar3 = 0;
            do {
              if ((param_4 == 0) || (*(byte *)(local_230 + iVar3 + 4) == param_4)) {
                auStack_228[0] = 0x228;
                FUN_70004780(piVar4,(int)auStack_228,local_230 + iVar3);
                iVar2 = (*param_2)(auStack_228,param_3);
                if (iVar2 == 0) break;
              }
              iVar3 = iVar3 + 0x22c;
              uVar5 = uVar5 + 1;
            } while (uVar5 < local_22c);
          }
          uVar1 = 0;
          FUN_70007a40(0,&local_230);
        }
      }
    }
  }
  return uVar1;
}



/* ==== FUN_70004920 @ 70004920 ==== 
 * signature: undefined __stdcall FUN_70004920(int param_1, undefined4 * param_2)
 * body: 70004920-70004957
 */

void FUN_70004920(int param_1,undefined4 *param_2)

{
  undefined4 local_124 [73];
  
  local_124[0] = 0x124;
  FUN_70008070((int)local_124,param_1);
  (*(code *)*param_2)(local_124,param_2[1]);
  return;
}



/* ==== FUN_70004960 @ 70004960 ==== 
 * signature: undefined __stdcall FUN_70004960(int * param_1, FARPROC param_2, undefined4 param_3, uint param_4)
 * body: 70004960-700049b1
 */

void FUN_70004960(int *param_1,FARPROC param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  FARPROC local_8;
  undefined4 local_4;
  
  iVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < iVar1) {
    uVar2 = FUN_70008470(param_2);
    if (-1 < (int)uVar2) {
      local_8 = param_2;
      local_4 = param_3;
      FUN_700047e0(param_1 + 1,FUN_70004920,&local_8,param_4);
    }
  }
  return;
}



/* ==== FUN_700049c0 @ 700049c0 ==== 
 * signature: int __stdcall FUN_700049c0(int * param_1, uint * param_2, char * param_3)
 * body: 700049c0-70004a26
 */

int FUN_700049c0(int *param_1,uint *param_2,char *param_3)

{
  int iVar1;
  undefined4 local_22c [139];
  
  iVar1 = FUN_70007a20(param_1,0x70001f98);
  if (-1 < iVar1) {
    iVar1 = FUN_70008410(param_2,0x228);
    if (-1 < iVar1) {
      iVar1 = FUN_70004700((int)(param_1 + -1),param_3,local_22c);
      if (-1 < iVar1) {
        FUN_70004780(param_1 + -1,(int)param_2,(int)local_22c);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}



/* ==== FUN_70004a30 @ 70004a30 ==== 
 * signature: int __stdcall FUN_70004a30(int * param_1, uint * param_2, char * param_3)
 * body: 70004a30-70004a9d
 */

int FUN_70004a30(int *param_1,uint *param_2,char *param_3)

{
  int iVar1;
  uint local_228 [138];
  
  iVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < iVar1) {
    iVar1 = FUN_70008410(param_2,0x124);
    if (-1 < iVar1) {
      local_228[0] = 0x228;
      iVar1 = FUN_700049c0(param_1 + 1,local_228,param_3);
      if (-1 < iVar1) {
        FUN_70008070((int)param_2,(int)local_228);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}



/* ==== FUN_70004aa0 @ 70004aa0 ==== 
 * signature: int __stdcall FUN_70004aa0(int * param_1, undefined4 * param_2)
 * body: 70004aa0-70004b26
 */

int FUN_70004aa0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 unaff_ESI;
  int iVar2;
  undefined4 local_c [3];
  
  iVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < iVar1) {
    iVar1 = FUN_70008500(param_2);
    if (-1 < iVar1) {
      iVar1 = *param_1;
      *param_2 = 0;
      iVar2 = (int)param_1 - *(int *)(iVar1 + -4);
      iVar1 = FUN_70004530(iVar2);
      if (-1 < iVar1) {
        FUN_70002050(iVar2);
        local_c[0] = 0xc;
        iVar1 = (**(code **)(**(int **)(iVar2 + 0xa4) + 0x24))
                          (*(int **)(iVar2 + 0xa4),iVar2 + 0x8c,local_c);
        if (-1 < iVar1) {
          iVar1 = 0;
          *param_2 = unaff_ESI;
        }
        FUN_70002070(iVar2);
      }
    }
  }
  return iVar1;
}



/* ==== FUN_70004b30 @ 70004b30 ==== 
 * signature: int __stdcall FUN_70004b30(int * param_1, uint param_2)
 * body: 70004b30-70004bb9
 */

int FUN_70004b30(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < iVar1) {
    if (((param_2 == 0) || ((param_2 & 0xffffffc0) != 0)) ||
       (iVar1 = 0, (param_2 & param_2 - 1) != 0)) {
      iVar1 = -0x7ff8ffa9;
    }
    if (-1 < iVar1) {
      iVar2 = (int)param_1 - *(int *)(*param_1 + -4);
      iVar1 = FUN_70004530(iVar2);
      if (-1 < iVar1) {
        FUN_70002050(iVar2);
        iVar1 = (**(code **)(**(int **)(iVar2 + 0xa4) + 0x20))
                          (*(int **)(iVar2 + 0xa4),iVar2 + 0x8c,param_2);
        if ((-1 < iVar1) && ((param_2 & 1) != 0)) {
          FUN_70004d90(iVar2);
        }
        FUN_70002070(iVar2);
      }
    }
  }
  return iVar1;
}



/* ==== FUN_70004bc0 @ 70004bc0 ==== 
 * signature: uint __stdcall FUN_70004bc0(int * param_1, FARPROC param_2, undefined4 param_3, uint param_4)
 * body: 70004bc0-70004cb7
 */

uint FUN_70004bc0(int *param_1,FARPROC param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_10;
  int local_c;
  int local_4;
  
  iVar2 = 0;
  uVar1 = FUN_70007a20(param_1,0x70001f24);
  if (((-1 < (int)uVar1) && (uVar1 = FUN_70008470(param_2), -1 < (int)uVar1)) &&
     (uVar1 = FUN_70008450(param_4,0), -1 < (int)uVar1)) {
    iVar4 = (int)param_1 - *(int *)(*param_1 + -4);
    FUN_70002050(iVar4);
    local_4 = FUN_70008290(&local_10,(undefined4 *)(iVar4 + 0xac));
    if ((-1 < local_4) && (iVar3 = 0, 0 < local_c)) {
      do {
        iVar2 = iVar2 + 4;
        iVar3 = iVar3 + 1;
        FUN_70007640(*(int *)(local_10 + -4 + iVar2));
      } while (iVar3 < local_c);
    }
    iVar2 = 0;
    FUN_70002070(iVar4);
    if (-1 < local_4) {
      iVar4 = 0;
      if (0 < local_c) {
        do {
          iVar3 = (*param_2)(*(undefined4 *)(local_10 + iVar2),param_3);
          if (iVar3 == 0) break;
          iVar2 = iVar2 + 4;
          iVar4 = iVar4 + 1;
        } while (iVar4 < local_c);
      }
      iVar4 = 0;
      iVar2 = 0;
      if (0 < local_c) {
        do {
          iVar4 = iVar4 + 4;
          iVar2 = iVar2 + 1;
          FUN_70007660(*(int **)(local_10 + -4 + iVar4));
        } while (iVar2 < local_c);
      }
      FUN_70008300(&local_10);
    }
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_70004cc0 @ 70004cc0 ==== 
 * signature: int __stdcall FUN_70004cc0(int param_1)
 * body: 70004cc0-70004d18
 */

int FUN_70004cc0(int param_1)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 local_c [2];
  undefined4 *puStack_4;
  
  iVar1 = FUN_70004530(param_1);
  if (-1 < iVar1) {
    FUN_70002050(param_1);
    local_c[0] = 0xc;
    iVar1 = (**(code **)(**(int **)(param_1 + 0xa4) + 0x24))
                      (*(int **)(param_1 + 0xa4),param_1 + 0x8c,local_c);
    *puStack_4 = unaff_EBX;
    FUN_70002070(param_1);
  }
  return iVar1;
}



/* ==== FUN_70004d20 @ 70004d20 ==== 
 * signature: int __stdcall FUN_70004d20(int * param_1, uint * param_2)
 * body: 70004d20-70004d82
 */

int FUN_70004d20(int *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < iVar1) {
    iVar1 = FUN_70008580(param_2);
    if (-1 < iVar1) {
      iVar2 = (int)param_1 - *(int *)(*param_1 + -4);
      iVar1 = FUN_70004530(iVar2);
      if (-1 < iVar1) {
        FUN_70002050(iVar2);
        iVar1 = (**(code **)(**(int **)(iVar2 + 0xa4) + 0x18))
                          (*(int **)(iVar2 + 0xa4),iVar2 + 0x8c,param_2);
        FUN_70002070(iVar2);
      }
    }
  }
  return iVar1;
}



/* ==== FUN_70004d90 @ 70004d90 ==== 
 * signature: undefined4 __stdcall FUN_70004d90(int param_1)
 * body: 70004d90-70004dbb
 */

undefined4 FUN_70004d90(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_1 + 0xa4);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_1 + 0x8c,*(undefined4 *)(param_1 + 0xb8));
    return uVar2;
  }
  return 0;
}



/* ==== FUN_70004dc0 @ 70004dc0 ==== 
 * signature: undefined __stdcall FUN_70004dc0(int param_1, HKEY param_2, DWORD param_3)
 * body: 70004dc0-70004eb0
 */

void FUN_70004dc0(int param_1,HKEY param_2,DWORD param_3)

{
  LSTATUS LVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  LPWSTR pWVar5;
  HKEY local_30;
  uint local_2c;
  CHAR local_28 [40];
  
  pWVar5 = (LPWSTR)(*(int *)(param_1 + 0x80) + *(int *)(param_1 + 0x84) * 0x22c);
  LVar1 = RegEnumKeyA(param_2,param_3,local_28,0x27);
  if (LVar1 == 0) {
    pbVar2 = FUN_70007bc0(pWVar5 + 10,local_28);
    if (pbVar2 != (byte *)0x0) {
      LVar1 = RegOpenKeyExA(param_2,local_28,0,1,&local_30);
      if (LVar1 == 0) {
        local_2c = 0x208;
        iVar3 = FUN_7000e780(local_30,(LPCSTR)0x0,pWVar5 + 0x12,&local_2c);
        if (iVar3 == 0) {
          uVar4 = FUN_7000d7e0(local_30,s_pAttributes_70010017 + 1,3,pWVar5,0x14);
          if ((-1 < (int)uVar4) && ((*(uint *)(pWVar5 + 8) & 0x70) != 0)) {
            *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) | *(uint *)(pWVar5 + 2) & 0x7e00;
            *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
          }
        }
        RegCloseKey(local_30);
      }
    }
  }
  return;
}



/* ==== FUN_70004ec0 @ 70004ec0 ==== 
 * signature: int __stdcall FUN_70004ec0(int param_1)
 * body: 70004ec0-70004fef
 */

int FUN_70004ec0(int param_1)

{
  LPWSTR pWVar1;
  int iVar2;
  uint uVar3;
  LSTATUS LVar4;
  HKEY unaff_EBX;
  DWORD DVar5;
  HKEY unaff_ESI;
  code *pcVar6;
  uint unaff_EDI;
  undefined1 local_4 [4];
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x4c))(*(int **)(param_1 + 0x10),9,local_4);
  if (-1 < iVar2) {
    pWVar1 = (LPWSTR)(param_1 + 0x94);
    *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) | 0x100;
    uVar3 = FUN_7000d7e0(unaff_EBX,s_pAttributes_70010017 + 1,3,pWVar1,0xc);
    if (uVar3 != 0) {
      pWVar1[0] = L'\0';
      pWVar1[1] = L'\0';
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
    LVar4 = RegOpenKeyExA(unaff_EBX,s_Effects_70010024,0,9,(PHKEY)&stack0xffffffec);
    if (LVar4 == 0) {
      LVar4 = RegQueryInfoKeyA(unaff_ESI,(LPSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                               (LPDWORD)&stack0xffffffe8,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                               (LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(PFILETIME)0x0);
      if (LVar4 == 0) {
        iVar2 = FUN_70007aa0(unaff_EDI * 0x22c,(undefined4 *)(param_1 + 0x80));
        if (-1 < iVar2) {
          *(undefined4 *)(param_1 + 0x84) = 0;
          DVar5 = 0;
          if (unaff_EDI != 0) {
            do {
              uVar3 = DVar5 + 1;
              FUN_70004dc0(param_1,unaff_ESI,DVar5);
              DVar5 = uVar3;
            } while (uVar3 < unaff_EDI);
          }
          iVar2 = 0;
          *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) & 0xff00;
        }
      }
      else {
        iVar2 = -0x7fffbffb;
      }
      pcVar6 = RegCloseKey_exref;
      RegCloseKey(unaff_ESI);
    }
    else {
      iVar2 = -0x7fffbfff;
      pcVar6 = RegCloseKey_exref;
    }
    (*pcVar6)(unaff_EBX);
  }
  return iVar2;
}



/* ==== FUN_70005110 @ 70005110 ==== 
 * signature: undefined __stdcall FUN_70005110(int param_1)
 * body: 70005110-70005123
 */

void FUN_70005110(int param_1)

{
  if (*(uint **)(param_1 + 0x14) != (uint *)0x0) {
    FUN_70008980(*(uint **)(param_1 + 0x14));
  }
  return;
}



/* ==== FUN_70005130 @ 70005130 ==== 
 * signature: undefined4 __stdcall FUN_70005130(int param_1)
 * body: 70005130-70005229
 */

undefined4 FUN_70005130(int param_1)

{
  SHORT SVar1;
  DWORD dwFlags;
  undefined4 local_18;
  uint local_14;
  tagRECT local_10;
  
  dwFlags = 0;
  local_18 = *(undefined4 *)(param_1 + 0x14);
  local_14 = 0;
  SVar1 = GetAsyncKeyState(1);
  if (SVar1 < 0) {
    dwFlags = 4;
    local_14 = local_14 | 0x80;
  }
  SVar1 = GetAsyncKeyState(2);
  if (SVar1 < 0) {
    dwFlags = dwFlags | 0x10;
    local_14 = local_14 | 0x8000;
  }
  SVar1 = GetAsyncKeyState(4);
  if (SVar1 < 0) {
    dwFlags = dwFlags | 0x40;
    local_14 = local_14 | 0x800000;
  }
  if ((**(uint **)(param_1 + 0x14) & 8) == 0) {
    if ((**(uint **)(param_1 + 0x14) & 1) != 0) {
      if (dwFlags != 0) {
        mouse_event(dwFlags,0,0,0,0);
      }
      ShowCursor(0);
      GetCursorPos((LPPOINT)(param_1 + 8));
      GetWindowRect(*(HWND *)(param_1 + 0x10),&local_10);
      SetCursorPos(local_10.right + local_10.left >> 1,local_10.top + local_10.bottom >> 1);
    }
    FUN_70008880(0x108,&local_14,4,(LPVOID)0x0,0);
  }
  else {
    FUN_70009860((int)&local_18);
  }
  return 1;
}



/* ==== FUN_70005230 @ 70005230 ==== 
 * signature: undefined4 __stdcall FUN_70005230(int param_1)
 * body: 70005230-700052b0
 */

undefined4 FUN_70005230(int param_1)

{
  HWND pHVar1;
  BOOL BVar2;
  tagRECT *ptVar3;
  tagRECT local_20;
  tagRECT local_10;
  
  if (((**(uint **)(param_1 + 0x14) & 8) == 0) && ((**(uint **)(param_1 + 0x14) & 1) != 0)) {
    ptVar3 = &local_20;
    pHVar1 = GetDesktopWindow();
    GetWindowRect(pHVar1,ptVar3);
    ptVar3 = &local_10;
    pHVar1 = GetForegroundWindow();
    GetWindowRect(pHVar1,ptVar3);
    SubtractRect(&local_20,&local_20,&local_10);
    BVar2 = IsRectEmpty(&local_20);
    if (BVar2 == 0) {
      SetCursorPos(*(int *)(param_1 + 8),*(int *)(param_1 + 0xc));
    }
    ShowCursor(1);
  }
  return 1;
}



/* ==== FUN_700052c0 @ 700052c0 ==== 
 * signature: undefined4 __stdcall FUN_700052c0(int param_1, undefined4 * param_2)
 * body: 700052c0-700052d1
 */

undefined4 FUN_700052c0(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x14);
  return 0;
}



/* ==== FUN_700052e0 @ 700052e0 ==== 
 * signature: undefined4 __stdcall FUN_700052e0(int param_1, int * param_2)
 * body: 700052e0-700052f1
 */

undefined4 FUN_700052e0(int param_1,int *param_2)

{
  *param_2 = param_1 + 0x24;
  return 0;
}



/* ==== FUN_70005300 @ 70005300 ==== 
 * signature: undefined4 __stdcall FUN_70005300(undefined4 param_1, int param_2)
 * body: 70005300-70005342
 */

undefined4 FUN_70005300(undefined4 param_1,int param_2)

{
  HMODULE pHVar1;
  
  pHVar1 = DAT_70010448;
  *(undefined4 *)(param_2 + 0x24) = 0x102;
  FUN_70007d20(pHVar1,0x10,(undefined4 *)(param_2 + 0x230),0x104);
  FUN_70007d20(DAT_70010448,0x10,(undefined4 *)(param_2 + 0x28),0x104);
  return 0;
}



/* ==== FUN_70005350 @ 70005350 ==== 
 * signature: undefined4 __stdcall FUN_70005350(int param_1, int * param_2, int param_3)
 * body: 70005350-7000537e
 */

undefined4 FUN_70005350(int param_1,int *param_2,int param_3)

{
  if ((*param_2 == 3) && (param_2[2] == 0x201)) {
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x20);
    return 0;
  }
  return 0x80004001;
}



/* ==== FUN_70005380 @ 70005380 ==== 
 * signature: undefined4 __stdcall FUN_70005380(int param_1, int param_2)
 * body: 70005380-700053a8
 */

undefined4 FUN_70005380(int param_1,int param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_2 + 8) = 0x102;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_2 + 4) = 1;
  *(undefined4 *)(param_2 + 0x10) = uVar1;
  return 0;
}



/* ==== FUN_700053b0 @ 700053b0 ==== 
 * signature: undefined4 __stdcall FUN_700053b0(int param_1, undefined4 * param_2)
 * body: 700053b0-700053ed
 */

undefined4 FUN_700053b0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if ((**(uint **)(param_1 + 0x14) & 2) != 0) {
    puVar1 = *(undefined4 **)(param_1 + 4);
    uVar2 = puVar1[1];
    uVar3 = puVar1[2];
    *param_2 = *puVar1;
    uVar4 = puVar1[3];
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    param_2[3] = uVar4;
    return 0;
  }
  return 0x8007001e;
}



/* ==== FUN_700053f0 @ 700053f0 ==== 
 * signature: undefined4 __stdcall FUN_700053f0(int param_1, int param_2, int param_3)
 * body: 700053f0-7000543c
 */

undefined4 FUN_700053f0(int param_1,int param_2,int param_3)

{
  if (*(uint *)(param_2 + 4) < *(uint *)(param_1 + 0x34)) {
    FUN_70007d20(DAT_70010448,(*(uint *)(param_2 + 8) >> 8 & 0xffff) + 0x100,
                 (undefined4 *)(param_3 + 0x20),0x104);
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_70005440 @ 70005440 ==== 
 * signature: undefined __stdcall FUN_70005440(int param_1, undefined4 param_2, uint param_3)
 * body: 70005440-70005485
 */

void FUN_70005440(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = **(uint **)(param_1 + 0x14);
  if ((uVar2 & 8) == 0) {
    if ((param_3 & 1) != 0) {
      if ((param_3 & 4) == 0) {
        iVar1 = -0x7fffbfff;
        goto LAB_70005477;
      }
      goto LAB_70005470;
    }
    uVar2 = uVar2 & 0xfffffffe;
  }
  else {
    iVar1 = -0x7fffbfff;
    if ((param_3 & 1) == 0) goto LAB_70005477;
LAB_70005470:
    uVar2 = uVar2 | 1;
  }
  iVar1 = 0;
  **(uint **)(param_1 + 0x14) = uVar2;
LAB_70005477:
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x10) = param_2;
  }
  return;
}



/* ==== FUN_70005490 @ 70005490 ==== 
 * signature: undefined __stdcall FUN_70005490(void)
 * body: 70005490-7000549c
 */

void FUN_70005490(void)

{
  FUN_70007e10(DirectInputData_70005060);
  return;
}



/* ==== FUN_700054a0 @ 700054a0 ==== 
 * signature: undefined __stdcall FUN_700054a0(int param_1, undefined4 * param_2, int param_3)
 * body: 700054a0-700054e9
 */

void FUN_700054a0(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  for (; param_3 != 0; param_3 = param_3 + -1) {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    iVar3 = *(int *)(param_1 + 0x34) * 0x10 + param_1;
    *(undefined4 *)(iVar3 + 0x3c) = *param_2;
    *(undefined4 *)(iVar3 + 0x40) = uVar1;
    *(undefined4 *)(iVar3 + 0x44) = uVar2;
    *(undefined4 *)(iVar3 + 0x48) = param_2[3];
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    param_2 = param_2 + 4;
  }
  return;
}



/* ==== FUN_700054f0 @ 700054f0 ==== 
 * signature: undefined4 __stdcall FUN_700054f0(int param_1)
 * body: 700054f0-700055e9
 */

undefined4 FUN_700054f0(int param_1)

{
  int *piVar1;
  int iVar2;
  HWND hWnd;
  UINT Msg;
  LRESULT LVar3;
  WPARAM wParam;
  LPARAM lParam;
  undefined4 local_10;
  undefined4 local_c;
  byte *local_8;
  int local_4;
  
  *(undefined4 *)(param_1 + 0x28) = 0x10;
  *(undefined4 *)(param_1 + 0x30) = 0x10;
  *(int *)(param_1 + 0x38) = param_1 + 0x3c;
  *(undefined4 *)(param_1 + 0x24) = 0x18;
  iVar2 = GetSystemMetrics(0x4b);
  if (iVar2 == 0) {
    hWnd = FindWindowA((LPCSTR)DirectInputData_70005068,(LPCSTR)DirectInputData_70005070);
    if (hWnd != (HWND)0x0) {
      lParam = 0;
      wParam = 0;
      Msg = RegisterWindowMessageA((LPCSTR)DirectInputData_70005088);
      LVar3 = SendMessageA(hWnd,Msg,wParam,lParam);
      if (LVar3 != 0) goto LAB_70005558;
    }
    local_4 = 2;
  }
  else {
LAB_70005558:
    local_4 = 3;
  }
  *(int *)(param_1 + 0x18) = local_4;
  FUN_700054a0(param_1,(undefined4 *)DirectInputData_70004ff0,local_4);
  local_10 = 0x10;
  local_c = 7;
  local_8 = DirectInputData_70004ff0;
  iVar2 = FUN_70008a70(&local_10,(LPVOID)(param_1 + 0x14));
  if (-1 < iVar2) {
    *(int *)(param_1 + 0x20) = local_4;
    piVar1 = (int *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
    if (*(int *)(param_1 + 0x18) == 3) {
      *piVar1 = 3;
    }
    else {
      iVar2 = GetSystemMetrics(0x2b);
      *piVar1 = iVar2;
    }
    FUN_700054a0(param_1,(undefined4 *)(DirectInputData_70004ff0 + 0x30),*piVar1);
    return 0;
  }
  return 0x80004005;
}



/* ==== recovered_code_700055f0 @ 700055f0 ==== 
 * signature: undefined recovered_code_700055f0(void)
 * body: 700055f0-7000564d
 * note: Analyst-recovered code range 700055f0-7000564d; original bytes unchanged. Evidence: Original mouse constructor referenced at70001c08; complete flow with two RET16 exits beforeCC alignment and256-byte keyboard table.
 */

/* Analyst-recovered code range 700055f0-7000564d; original bytes unchanged. Evidence: Original
   mouse constructor referenced at70001c08; complete flow with two RET16 exits beforeCC alignment
   and256-byte keyboard table. */

int recovered_code_700055f0(undefined4 *param_1,undefined4 param_2,char *param_3,LONG *param_4)

{
  int iVar1;
  
  iVar1 = GetSystemMetrics(0x13);
  if (iVar1 == 0) {
    iVar1 = -0x7ffbfeac;
  }
  else {
    iVar1 = FUN_700078d0(0xac,0x700050bc,param_1,param_3,param_4);
    if (-1 < iVar1) {
      iVar1 = FUN_700054f0((int)*param_4 - *(int *)(*(int *)*param_4 + -4));
      if (iVar1 < 0) {
        FUN_70007990(param_4);
        return iVar1;
      }
    }
  }
  return iVar1;
}



/* ==== FUN_700057d0 @ 700057d0 ==== 
 * signature: undefined __stdcall FUN_700057d0(int param_1)
 * body: 700057d0-700057e3
 */

void FUN_700057d0(int param_1)

{
  if (*(uint **)(param_1 + 0xc) != (uint *)0x0) {
    FUN_70008980(*(uint **)(param_1 + 0xc));
  }
  return;
}



/* ==== FUN_700057f0 @ 700057f0 ==== 
 * signature: undefined4 __stdcall FUN_700057f0(int param_1)
 * body: 700057f0-7000583e
 */

undefined4 FUN_700057f0(int param_1)

{
  SHORT SVar1;
  undefined4 local_8;
  uint local_4;
  
  local_8 = *(undefined4 *)(param_1 + 0xc);
  local_4 = 0;
  SVar1 = GetAsyncKeyState(0x15);
  if (SVar1 < 0) {
    local_4 = local_4 | 1;
  }
  SVar1 = GetAsyncKeyState(0x14);
  if (SVar1 < 0) {
    local_4 = local_4 | 2;
  }
  FUN_70008ab0(&local_8);
  return 1;
}



/* ==== FUN_70005840 @ 70005840 ==== 
 * signature: undefined4 __stdcall FUN_70005840(int param_1, undefined4 * param_2)
 * body: 70005840-70005851
 */

undefined4 FUN_70005840(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0xc);
  return 0;
}



/* ==== FUN_70005860 @ 70005860 ==== 
 * signature: undefined4 __stdcall FUN_70005860(int param_1, int * param_2)
 * body: 70005860-70005871
 */

undefined4 FUN_70005860(int param_1,int *param_2)

{
  *param_2 = param_1 + 0x10;
  return 0;
}



/* ==== FUN_70005880 @ 70005880 ==== 
 * signature: undefined4 __stdcall FUN_70005880(int param_1, int param_2)
 * body: 70005880-700058d2
 */

undefined4 FUN_70005880(int param_1,int param_2)

{
  *(uint *)(param_2 + 0x24) = CONCAT31((uint3)*(byte *)(param_1 + 8),3);
  FUN_70007d20(DAT_70010448,0x11,(undefined4 *)(param_2 + 0x230),0x104);
  FUN_70007d20(DAT_70010448,0x11,(undefined4 *)(param_2 + 0x28),0x104);
  return 0;
}



/* ==== FUN_700058e0 @ 700058e0 ==== 
 * signature: undefined4 __stdcall FUN_700058e0(int param_1, int param_2)
 * body: 700058e0-7000590f
 */

undefined4 FUN_700058e0(int param_1,int param_2)

{
  byte bVar1;
  
  *(undefined4 *)(param_2 + 4) = 1;
  bVar1 = *(byte *)(param_1 + 8);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x20);
  *(uint *)(param_2 + 8) = CONCAT31((uint3)bVar1,3);
  return 0;
}



/* ==== FUN_70005910 @ 70005910 ==== 
 * signature: undefined4 __stdcall FUN_70005910(int param_1, undefined4 * param_2)
 * body: 70005910-7000592a
 */

undefined4 FUN_70005910(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return 0;
}



/* ==== FUN_70005930 @ 70005930 ==== 
 * signature: undefined4 __stdcall FUN_70005930(int param_1, int param_2, int param_3)
 * body: 70005930-7000597c
 */

undefined4 FUN_70005930(int param_1,int param_2,int param_3)

{
  if (*(uint *)(param_2 + 4) < *(uint *)(param_1 + 0x20)) {
    FUN_70007d20(DAT_70010448,(*(uint *)(param_2 + 8) >> 8 & 0xffff) + 0x200,
                 (undefined4 *)(param_3 + 0x20),0x104);
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_70005980 @ 70005980 ==== 
 * signature: uint __stdcall FUN_70005980(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 70005980-70005991
 */

uint FUN_70005980(undefined4 param_1,undefined4 param_2,int param_3)

{
  return (param_3 << 0x1f) >> 0x1f & 0x80004001;
}



/* ==== FUN_700059a0 @ 700059a0 ==== 
 * signature: undefined __stdcall FUN_700059a0(void)
 * body: 700059a0-700059ac
 */

void FUN_700059a0(void)

{
  FUN_70007e10(DirectInputData_70005750);
  return;
}



/* ==== FUN_700059b0 @ 700059b0 ==== 
 * signature: undefined4 __stdcall FUN_700059b0(int param_1, int param_2)
 * body: 700059b0-70005a9f
 */

undefined4 FUN_700059b0(int param_1,int param_2)

{
  uint uVar1;
  UINT UVar2;
  HGLOBAL pvVar3;
  undefined4 uVar4;
  LPCSTR pCVar5;
  
  uVar1 = GetKeyboardType(1);
  if ((char)(uVar1 >> 8) == '\r') {
    if ((uVar1 & 0xff) == 4) {
      pCVar5 = (LPCSTR)0x1;
      *(undefined4 *)(param_1 + 8) = 8;
    }
    else if ((uVar1 & 0xff) == 5) {
      pCVar5 = (LPCSTR)0x2;
      *(undefined4 *)(param_1 + 8) = 9;
    }
    else {
      pCVar5 = (LPCSTR)0x1;
      *(undefined4 *)(param_1 + 8) = 7;
    }
    uVar4 = 0x1f;
    UVar2 = MapVirtualKeyA(0x1b,0);
    if (UVar2 == 1) {
      pCVar5 = pCVar5 + 6;
    }
  }
  else {
    switch(uVar1) {
    case 0:
      *(undefined4 *)(param_1 + 8) = 4;
      return 4;
    case 1:
      pCVar5 = (LPCSTR)0x4;
      *(undefined4 *)(param_1 + 8) = 0xb;
      break;
    default:
      pCVar5 = (LPCSTR)0x3;
      *(undefined4 *)(param_1 + 8) = 10;
      break;
    case 0xd:
    case 0xe:
    case 0xf:
      pCVar5 = (LPCSTR)0x5;
      *(undefined4 *)(param_1 + 8) = 0xc;
    }
    uVar4 = 0xf;
  }
  pvVar3 = FUN_70007cf0(DAT_70010448,pCVar5,&DAT_0000000a);
  *(HGLOBAL *)(param_2 + 0xc) = pvVar3;
  if (pvVar3 == (HGLOBAL)0x0) {
    uVar4 = 0;
  }
  return uVar4;
}



/* ==== FUN_70005ad0 @ 70005ad0 ==== 
 * signature: int __stdcall FUN_70005ad0(int param_1)
 * body: 70005ad0-70005c2b
 */

int FUN_70005ad0(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined4 *puVar11;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 *local_108;
  int local_104;
  char local_100 [256];
  
  *(undefined4 *)(param_1 + 0x10) = 0x18;
  *(undefined4 *)(param_1 + 0x14) = 0x10;
  *(undefined4 *)(param_1 + 0x1c) = 0x100;
  puVar11 = (undefined4 *)(param_1 + 0x28);
  *(undefined4 **)(param_1 + 0x24) = puVar11;
  iVar2 = GetKeyboardType(0);
  *(int *)(param_1 + 8) = iVar2;
  uVar3 = 0;
  puVar9 = puVar11;
  do {
    if ((uVar3 != 0xaa) && (uVar3 != 0xb6)) {
      *puVar9 = &DAT_7000f130;
      puVar9[1] = uVar3;
      puVar9[2] = CONCAT31((uint3)uVar3 & 0xffff,4);
    }
    puVar9 = puVar9 + 4;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x100);
  local_10c = 0x100;
  local_110 = 0x100;
  local_104 = 0;
  iVar2 = *(int *)(param_1 + 8);
  local_108 = puVar11;
  if (iVar2 == 7) {
    uVar3 = FUN_700059b0(param_1,(int)&local_110);
    if (uVar3 == 0) {
      return -0x7fffbffb;
    }
  }
  else if (iVar2 == 1) {
    uVar3 = 1;
  }
  else if (iVar2 == 3) {
    uVar3 = 2;
  }
  else {
    uVar3 = 4;
  }
  iVar2 = FUN_70008a90(&local_110,(LPVOID)(param_1 + 0xc));
  if (iVar2 < 0) {
    return -0x7fffbffb;
  }
  pcVar10 = local_100;
  for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
    pcVar10[0] = '\0';
    pcVar10[1] = '\0';
    pcVar10[2] = '\0';
    pcVar10[3] = '\0';
    pcVar10 = pcVar10 + 4;
  }
  uVar8 = 0;
  puVar11 = (undefined4 *)(param_1 + 0x28);
  do {
    bVar6 = (byte)uVar8;
    if (local_104 != 0) {
      bVar6 = *(byte *)(local_104 + uVar8);
    }
    uVar4 = (uint)bVar6;
    bVar1 = DirectInputData_70005650[uVar4];
    if (((bVar1 & uVar3) != 0) && (local_100[uVar4] == '\0')) {
      local_100[uVar4] = '\x01';
      *puVar11 = &DAT_7000f130;
      puVar11[1] = uVar4;
      if ((bVar1 & uVar3 & 0x10) == 0) {
        uVar5 = CONCAT31((uint3)bVar6,4);
      }
      else {
        uVar5 = CONCAT31((uint3)bVar6,8);
      }
      puVar11[2] = uVar5;
      puVar11 = puVar11 + 4;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 0x100);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 4);
  return iVar2;
}



/* ==== FUN_70005c30 @ 70005c30 ==== 
 * signature: int __stdcall FUN_70005c30(undefined4 * param_1, undefined4 param_2, char * param_3, LONG * param_4)
 * body: 70005c30-70005c75
 */

int FUN_70005c30(undefined4 *param_1,undefined4 param_2,char *param_3,LONG *param_4)

{
  int iVar1;
  
  iVar1 = FUN_700078d0(0x1028,0x7000577c,param_1,param_3,param_4);
  if (-1 < iVar1) {
    iVar1 = FUN_70005ad0((int)*param_4 - *(int *)(*(int *)*param_4 + -4));
    if (iVar1 < 0) {
      FUN_70007990(param_4);
    }
  }
  return iVar1;
}



/* ==== FUN_70005c80 @ 70005c80 ==== 
 * signature: undefined __stdcall FUN_70005c80(int * param_1)
 * body: 70005c80-70005cb1
 */

void FUN_70005c80(int *param_1)

{
  HWND pHVar1;
  
  pHVar1 = (HWND)param_1[4];
  if (pHVar1 != (HWND)0x0) {
    param_1[4] = 0;
    FUN_70009f40(pHVar1,0x70005cf0,0);
    Sleep(0);
    FUN_70007660(param_1);
  }
  return;
}



/* ==== FUN_70005cc0 @ 70005cc0 ==== 
 * signature: undefined __stdcall FUN_70005cc0(int param_1)
 * body: 70005cc0-70005ce0
 */

void FUN_70005cc0(int param_1)

{
  if (*(uint **)(param_1 + 0x14) != (uint *)0x0) {
    FUN_70008980(*(uint **)(param_1 + 0x14));
    FUN_70007a40(0,(undefined4 *)(param_1 + 0x58));
  }
  return;
}



/* ==== FUN_70005cf0 @ 70005cf0 ==== 
 * signature: undefined __stdcall FUN_70005cf0(HWND param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 70005cf0-70005d6b
 */

void FUN_70005cf0(HWND param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 int *param_6)

{
  int iVar1;
  
  if (((param_2 == DAT_70010438) && (iVar1 = FUN_70007a20(param_6,0x7001006c), -1 < iVar1)) &&
     ((HWND)param_6[4] == param_1)) {
    FUN_70007640((int)param_6);
    iVar1 = FUN_7000e110(param_6[2],(tagJOYCAPSA *)0x0,(int)(param_6 + 0x9f),10);
    if (-1 < iVar1) {
      FUN_70006970((int)param_6,(int)(param_6 + 0xa4));
    }
    FUN_70007660(param_6);
  }
  FUN_70009ff0(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_70005d70 @ 70005d70 ==== 
 * signature: undefined4 __stdcall FUN_70005d70(int param_1, undefined4 * param_2)
 * body: 70005d70-70005d81
 */

undefined4 FUN_70005d70(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x14);
  return 0;
}



/* ==== FUN_70005d90 @ 70005d90 ==== 
 * signature: undefined4 __stdcall FUN_70005d90(int param_1, int * param_2)
 * body: 70005d90-70005da1
 */

undefined4 FUN_70005d90(int param_1,int *param_2)

{
  *param_2 = param_1 + 0x44;
  return 0;
}



/* ==== FUN_70005db0 @ 70005db0 ==== 
 * signature: undefined4 __stdcall FUN_70005db0(int param_1, uint * param_2)
 * body: 70005db0-70005ec5
 */

undefined4 FUN_70005db0(int param_1,uint *param_2)

{
  uint uVar1;
  LSTATUS LVar2;
  byte *pbVar3;
  HKEY unaff_EDI;
  CHAR aCStack_8c [64];
  CHAR aCStack_4c [76];
  
  param_2[5] = 0x6f1d2b70;
  param_2[6] = 0x11cfd5a0;
  uVar1 = *(uint *)(param_1 + 0x20);
  param_2[7] = 0x4544c7bf;
  param_2[8] = 0x5453;
  param_2[9] = uVar1;
  RtlMoveMemory(param_2 + 0x8c,param_1 + 0x720,0x200);
  LoadStringA(DAT_70010448,0x12,aCStack_8c,0x40);
  wsprintfA(aCStack_4c,aCStack_8c,*(int *)(param_1 + 8) + 1);
  MultiByteToWideChar(0,0,aCStack_4c,-1,(LPWSTR)(param_2 + 10),0x104);
  if (*param_2 < 0x44c) {
    return 0;
  }
  uVar1 = FUN_70006750(param_1,1,(PHKEY)&stack0xffffff48);
  if (-1 < (int)uVar1) {
    LVar2 = FUN_7000e740(unaff_EDI,s_CLSID_700100c0,&stack0xffffff4c);
    if ((LVar2 != 0) ||
       (pbVar3 = FUN_70007bc0(param_2 + 0x10e,&stack0xffffff4c), pbVar3 == (byte *)0x0)) {
      param_2[0x10e] = 0;
      param_2[0x10f] = 0;
      param_2[0x110] = 0;
      param_2[0x111] = 0;
    }
    RegCloseKey(unaff_EDI);
    return 0;
  }
  return 0;
}



/* ==== FUN_70005ed0 @ 70005ed0 ==== 
 * signature: undefined4 __stdcall FUN_70005ed0(uint param_1, uint param_2, uint param_3)
 * body: 70005ed0-70005ede
 */

undefined4 FUN_70005ed0(uint param_1,uint param_2,uint param_3)

{
  return (int)(((ulonglong)param_1 * (ulonglong)param_2) / (ulonglong)param_3);
}



/* ==== FUN_70005ee0 @ 70005ee0 ==== 
 * signature: undefined __stdcall FUN_70005ee0(int param_1)
 * body: 70005ee0-70005f99
 */

void FUN_70005ee0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x40);
  if (*(uint *)(param_1 + 0x40) <= *(uint *)(param_1 + 0x3c)) {
    uVar2 = *(uint *)(param_1 + 0x3c);
  }
  iVar1 = FUN_70005ed0(*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x24),uVar2,10000);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 0x2c) - iVar1;
  iVar1 = FUN_70005ed0(*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x24),*(uint *)(param_1 + 0x3c)
                       ,10000);
  *(int *)(param_1 + 0xc) = (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 4)) - iVar1;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 0x30);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x30);
  iVar1 = FUN_70005ed0(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x2c),*(uint *)(param_1 + 0x3c)
                       ,10000);
  *(int *)(param_1 + 0x14) = iVar1 + *(int *)(param_1 + 0x2c);
  iVar1 = FUN_70005ed0(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x2c),uVar2,10000);
  *(int *)(param_1 + 0x1c) = (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x14)) + iVar1;
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 < *(int *)(param_1 + 0x34)) {
    iVar1 = iVar1 + 1;
  }
  *(int *)(param_1 + 0x18) = iVar1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x18);
  return;
}



/* ==== FUN_70005fa0 @ 70005fa0 ==== 
 * signature: undefined4 __stdcall FUN_70005fa0(int param_1, uint param_2, int param_3)
 * body: 70005fa0-7000600b
 */

undefined4 FUN_70005fa0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (((param_2 & 2) != 0) && ((ushort)(param_2 >> 8) < 8)) {
    iVar2 = *(int *)(param_3 + 0x14);
    iVar3 = *(int *)(param_3 + 0x10);
    if (iVar3 <= iVar2) {
      uVar4 = param_2 >> 8 & 0xffff;
      *(int *)(param_1 + 0x8c + uVar4 * 0x44) = iVar3;
      *(int *)(param_1 + 0x90 + uVar4 * 0x44) = iVar2;
      iVar1 = param_1 + 0x5c + uVar4 * 0x44;
      *(uint *)(iVar1 + 0x38) = ((iVar2 - iVar3) + 1U >> 1) + iVar3;
      FUN_70005ee0(iVar1);
      return 0;
    }
    return 0x80070057;
  }
  return 0x80004001;
}



/* ==== FUN_70006010 @ 70006010 ==== 
 * signature: undefined4 __stdcall FUN_70006010(int param_1, uint param_2, int param_3, int param_4, int param_5)
 * body: 70006010-70006083
 */

undefined4 FUN_70006010(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint *puVar2;
  
  if (((param_2 & 2) == 0) || (7 < (ushort)(param_2 >> 8))) {
    return 0x80004001;
  }
  iVar1 = param_1 + 0x5c + (param_2 >> 8 & 0xffff) * 0x44;
  puVar2 = (uint *)(param_4 + iVar1);
  if (param_5 == 0) {
    *(uint *)(param_3 + 0x10) = *puVar2;
    return 0;
  }
  if (*(uint *)(param_3 + 0x10) < 0x2711) {
    *puVar2 = *(uint *)(param_3 + 0x10);
    FUN_70005ee0(iVar1);
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_70006090 @ 70006090 ==== 
 * signature: undefined4 __stdcall FUN_70006090(int param_1, uint param_2, int param_3, int param_4, int param_5)
 * body: 70006090-70006106
 */

undefined4 FUN_70006090(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  
  if ((param_5 != 0) && ((*(uint *)(param_3 + 0x10) & 0xfffffffe) != 0)) {
    return 0x80070057;
  }
  if (((param_2 & 2) != 0) && ((ushort)(param_2 >> 8) < 8)) {
    puVar1 = (undefined4 *)(param_4 + (param_2 >> 8 & 0xffff) * 0x44 + 0x5c + param_1);
    if (param_5 != 0) {
      *puVar1 = *(undefined4 *)(param_3 + 0x10);
      return 0;
    }
    *(undefined4 *)(param_3 + 0x10) = *puVar1;
    return 0;
  }
  return 0x80004001;
}



/* ==== FUN_70006110 @ 70006110 ==== 
 * signature: int __stdcall FUN_70006110(undefined4 param_1, undefined * param_2, int param_3, undefined4 param_4, undefined4 param_5)
 * body: 70006110-70006172
 */

int FUN_70006110(undefined4 param_1,undefined *param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_3 + 8) == 0) {
    uVar2 = 0;
    while( true ) {
      iVar1 = (*(code *)param_2)(param_1,CONCAT31((uint3)uVar2 & 0xffff,2),param_4,param_5,1);
      if (iVar1 < 0) break;
      uVar2 = uVar2 + 1;
      if (7 < uVar2) {
        return 0;
      }
    }
  }
  else {
    iVar1 = (*(code *)param_2)(param_1,*(int *)(param_3 + 8),param_4,param_5,1);
  }
  return iVar1;
}



/* ==== FUN_70006180 @ 70006180 ==== 
 * signature: int __stdcall FUN_70006180(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 70006180-70006204
 */

int FUN_70006180(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  switch(*param_2) {
  case 4:
    iVar1 = FUN_70006110(param_1,FUN_70005fa0,(int)param_2,param_3,0);
    return iVar1;
  case 5:
    iVar1 = FUN_70006110(param_1,FUN_70006010,(int)param_2,param_3,0x3c);
    return iVar1;
  case 6:
    iVar1 = FUN_70006110(param_1,FUN_70006010,(int)param_2,param_3,0x40);
    return iVar1;
  default:
    return -0x7fffbfff;
  case 10:
    iVar1 = FUN_70006110(param_1,FUN_70006090,(int)param_2,param_3,0);
    return iVar1;
  }
}



/* ==== FUN_70006230 @ 70006230 ==== 
 * signature: undefined4 __stdcall FUN_70006230(int param_1, int param_2, int param_3)
 * body: 70006230-7000627b
 */

undefined4 FUN_70006230(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = *(uint *)(param_2 + 8);
  if (((uVar2 & 2) != 0) && ((ushort)(uVar2 >> 8) < 8)) {
    iVar1 = param_1 + (uVar2 >> 8 & 0xffff) * 0x44;
    uVar3 = *(undefined4 *)(iVar1 + 0x90);
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(iVar1 + 0x8c);
    *(undefined4 *)(param_3 + 0x14) = uVar3;
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_70006280 @ 70006280 ==== 
 * signature: undefined4 __stdcall FUN_70006280(int param_1, undefined4 * param_2, int param_3)
 * body: 70006280-70006320
 */

undefined4 FUN_70006280(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  
  switch(*param_2) {
  case 3:
    break;
  case 4:
    uVar1 = FUN_70006230(param_1,(int)param_2,param_3);
    return uVar1;
  case 5:
    uVar1 = FUN_70006010(param_1,param_2[2],param_3,0x3c,0);
    return uVar1;
  case 6:
    uVar1 = FUN_70006010(param_1,param_2[2],param_3,0x40,0);
    return uVar1;
  default:
    return 0x80004001;
  case 10:
    uVar1 = FUN_70006090(param_1,param_2[2],param_3,0,0);
    return uVar1;
  }
  if ((param_2[2] & 0x10) != 0) {
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0xc);
    return 0;
  }
  return 0x80004001;
}



/* ==== FUN_70006350 @ 70006350 ==== 
 * signature: undefined4 __stdcall FUN_70006350(int param_1, int * param_2)
 * body: 70006350-700063b9
 */

undefined4 FUN_70006350(int param_1,int *param_2)

{
  MMRESULT MVar1;
  uint uVar2;
  
  RtlMoveMemory(param_2 + 1,param_1 + 0x1c,*param_2 + -4);
  MVar1 = joyGetPos(*(UINT *)(param_1 + 8),(LPJOYINFO)&stack0xffffffe4);
  uVar2 = param_2[1] & 0xfffffffe;
  param_2[1] = uVar2;
  if (MVar1 == 0) {
    param_2[1] = uVar2 | 1;
    return 0;
  }
  if (MVar1 != 0xa7) {
    param_2[1] = uVar2 | 0x80;
  }
  return 0;
}



/* ==== FUN_700063c0 @ 700063c0 ==== 
 * signature: undefined __stdcall FUN_700063c0(int param_1, uint * param_2)
 * body: 700063c0-70006407
 */

void FUN_700063c0(int param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = (uint *)(param_1 + 0x14);
  uVar1 = *param_2;
  if (uVar1 < *(uint *)(param_1 + 0x14)) {
    puVar2 = (uint *)(param_1 + 4);
  }
  if (*puVar2 < uVar1) {
    uVar1 = uVar1 - *puVar2;
    if (uVar1 < puVar2[2]) {
      uVar1 = FUN_70005ed0(uVar1,puVar2[3],puVar2[2]);
    }
    else {
      uVar1 = puVar2[3];
    }
  }
  else {
    uVar1 = 0;
  }
  *param_2 = uVar1 + puVar2[1];
  return;
}



/* ==== FUN_70006410 @ 70006410 ==== 
 * signature: undefined __stdcall FUN_70006410(int param_1)
 * body: 70006410-7000641f
 */

void FUN_70006410(int param_1)

{
  FUN_70008af0(*(uint **)(param_1 + 0x14));
  return;
}



/* ==== FUN_70006420 @ 70006420 ==== 
 * signature: undefined4 __stdcall FUN_70006420(int param_1, undefined4 * param_2)
 * body: 70006420-70006467
 */

undefined4 FUN_70006420(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  piVar2 = (int *)(param_1 + 0x5c);
  puVar3 = *(undefined4 **)(param_1 + 4);
  puVar5 = param_2;
  for (iVar1 = 0x44; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  piVar4 = &DAT_7000f330;
  do {
    if (*piVar2 == 0) {
      FUN_700063c0((int)piVar2,(uint *)(*piVar4 + (int)param_2));
    }
    piVar4 = piVar4 + 1;
    piVar2 = piVar2 + 0x11;
  } while (piVar4 < &DAT_7000f350);
  return 0;
}



/* ==== FUN_70006470 @ 70006470 ==== 
 * signature: undefined4 __stdcall FUN_70006470(int param_1, int param_2, uint * param_3)
 * body: 70006470-700064c9
 */

undefined4 FUN_70006470(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    uVar1 = *param_3;
    if ((((uVar1 >> 0x10 & 2) != 0) && ((byte)(uVar1 >> 0x18) < 8)) &&
       (*(int *)(param_1 + 0x5c + (uVar1 >> 0x18) * 0x44) == 0)) {
      FUN_700063c0(param_1 + 0x5c + (uVar1 >> 0x18) * 0x44,param_3 + 1);
    }
    param_3 = param_3 + 4;
  }
  return 0;
}



/* ==== FUN_700064d0 @ 700064d0 ==== 
 * signature: uint __stdcall FUN_700064d0(int param_1, uint param_2, PHKEY param_3)
 * body: 700064d0-7000659d
 */

uint FUN_700064d0(int param_1,uint param_2,PHKEY param_3)

{
  uint uVar1;
  char *pcVar2;
  HKEY local_24;
  CHAR local_20 [32];
  
  *param_3 = (HKEY)0x0;
  uVar1 = FUN_7000d990((LPCWSTR)(param_1 + 0x304),1,&local_24);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  if ((param_2 & 3) == 0) {
    if ((param_2 & 0xc) == 0) {
      if ((param_2 & 0x10) == 0) {
        if ((param_2 & 0x80) == 0) {
          uVar1 = 0x80004001;
          goto LAB_70006588;
        }
        pcVar2 = s_Actuators_700100d0;
      }
      else {
        pcVar2 = &DAT_700100dc;
      }
    }
    else {
      pcVar2 = s_Buttons_700100e4;
    }
  }
  else {
    pcVar2 = &DAT_700100ec;
  }
  wsprintfA(local_20,s__s__u_700100c8,pcVar2,param_2 >> 8 & 0xffff);
  uVar1 = RegOpenKeyExA(local_24,local_20,0,1,param_3);
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  else {
    *param_3 = (HKEY)0x0;
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
LAB_70006588:
  RegCloseKey(local_24);
  return uVar1;
}



/* ==== FUN_700065a0 @ 700065a0 ==== 
 * signature: undefined4 __stdcall FUN_700065a0(int param_1, int param_2, uint * param_3)
 * body: 700065a0-700066f3
 */

undefined4 FUN_700065a0(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  LPWSTR pWVar2;
  HKEY local_c;
  WCHAR local_8 [2];
  undefined2 local_4;
  undefined2 local_2;
  
  if (*(uint *)(param_1 + 0x54) <= *(uint *)(param_2 + 4)) {
    return 0x80070057;
  }
  uVar1 = FUN_700064d0(param_1,*(uint *)(param_2 + 8),&local_c);
  if (-1 < (int)uVar1) {
    if (0x13b < *param_3) {
      FUN_7000d7e0(local_c,s_FFAttributes_700100f4,3,(LPWSTR)(param_3 + 0x8a),8);
      uVar1 = FUN_7000d7e0(local_c,s_pAttributes_70010017 + 1,3,local_8,8);
      if (-1 < (int)uVar1) {
        *(undefined2 *)(param_3 + 0x8d) = local_4;
        *(undefined2 *)((int)param_3 + 0x236) = local_2;
      }
    }
    pWVar2 = (LPWSTR)(param_3 + 7);
    uVar1 = FUN_7000d7e0(local_c,s_pAttributes_70010017 + 1,3,pWVar2,4);
    if ((int)uVar1 < 0) {
      pWVar2[0] = L'\0';
      pWVar2[1] = L'\0';
    }
    FUN_7000d7e0(local_c,(LPCSTR)0x0,1,(LPWSTR)(param_3 + 8),0x208);
    RegCloseKey(local_c);
  }
  pWVar2 = (LPWSTR)(param_3 + 8);
  if (*pWVar2 == L'\0') {
    uVar1 = *(uint *)(param_2 + 8);
    if ((uVar1 & 3) != 0) {
      FUN_70007d20(DAT_70010448,(uVar1 >> 8 & 0xffff) + 0x300,(undefined4 *)pWVar2,0x104);
      return 0;
    }
    if ((uVar1 & 0xc) != 0) {
      FUN_70007da0(pWVar2,0x1c,uVar1 >> 8 & 0xffff);
      return 0;
    }
    FUN_70007da0(pWVar2,0x1e,uVar1 >> 8 & 0xffff);
  }
  return 0;
}



/* ==== FUN_70006700 @ 70006700 ==== 
 * signature: undefined4 __stdcall FUN_70006700(int * param_1, HWND param_2)
 * body: 70006700-70006735
 */

undefined4 FUN_70006700(int *param_1,HWND param_2)

{
  int iVar1;
  
  FUN_70005c80(param_1);
  if (param_2 != (HWND)0x0) {
    iVar1 = FUN_70009e80(param_2,0x70005cf0,0,(int)param_1);
    if (iVar1 != 0) {
      param_1[4] = (int)param_2;
      FUN_70007640((int)param_1);
    }
  }
  return 0;
}



/* ==== FUN_70006740 @ 70006740 ==== 
 * signature: undefined __stdcall FUN_70006740(void)
 * body: 70006740-7000674c
 */

void FUN_70006740(void)

{
  FUN_70007e10(s_joy_cpl_70010040);
  return;
}



/* ==== FUN_70006750 @ 70006750 ==== 
 * signature: uint __stdcall FUN_70006750(int param_1, REGSAM param_2, PHKEY param_3)
 * body: 70006750-7000689d
 */

uint FUN_70006750(int param_1,REGSAM param_2,PHKEY param_3)

{
  UINT_PTR uJoyID;
  MMRESULT MVar1;
  LSTATUS LVar2;
  uint uVar3;
  HKEY local_4ac;
  HKEY local_4a8;
  DWORD local_4a4;
  BYTE local_4a0 [260];
  CHAR local_39c [260];
  CHAR local_298 [260];
  tagJOYCAPSA local_194;
  
  uJoyID = *(UINT_PTR *)(param_1 + 8);
  *param_3 = (HKEY)0x0;
  MVar1 = joyGetDevCapsA(uJoyID,&local_194,0x194);
  if (MVar1 == 0) {
    wsprintfA(local_39c,s_System_CurrentControlSet_Control_7001017c,local_194.szRegKey);
    LVar2 = RegOpenKeyExA((HKEY)0x80000002,local_39c,0,1,&local_4a8);
    if (LVar2 == 0) {
      wsprintfA(local_298,s_Joystick_dOEMName_70010168,*(int *)(param_1 + 8) + 1);
      local_4a4 = 0x104;
      LVar2 = RegQueryValueExA(local_4a8,local_298,(LPDWORD)0x0,(LPDWORD)0x0,local_4a0,&local_4a4);
      if ((LVar2 == 0) &&
         (LVar2 = RegOpenKeyExA((HKEY)0x80000002,s_System_CurrentControlSet_Control_70010118,0,
                                param_2,&local_4ac), LVar2 == 0)) {
        lstrcatA((LPSTR)local_4a0,s__OEMForceFeedback_70010104);
        LVar2 = RegOpenKeyExA(local_4ac,(LPCSTR)local_4a0,0,param_2,param_3);
        uVar3 = (LVar2 == 0) - 1 & 0x80004005;
        RegCloseKey(local_4ac);
      }
      else {
        uVar3 = 0x80004005;
      }
      RegCloseKey(local_4a8);
      return uVar3;
    }
  }
  return 0x80004005;
}



/* ==== FUN_700068a0 @ 700068a0 ==== 
 * signature: int __stdcall FUN_700068a0(int param_1, LONG * param_2)
 * body: 700068a0-70006922
 */

int FUN_700068a0(int param_1,LONG *param_2)

{
  uint uVar1;
  int iVar2;
  HKEY local_4;
  
  uVar1 = FUN_70006750(param_1,1,&local_4);
  if (-1 < (int)uVar1) {
    iVar2 = FUN_7000c080(local_4,(undefined4 *)0x0,&DAT_7000f2f0,param_2);
    if (-1 < iVar2) {
      iVar2 = (**(code **)(*(int *)*param_2 + 0xc))
                        ((int *)*param_2,*(undefined4 *)(param_1 + 8),1,0);
      if (iVar2 < 0) {
        FUN_70007990(param_2);
      }
    }
    RegCloseKey(local_4);
    return iVar2;
  }
  *param_2 = 0;
  return -0x7fffbfff;
}



/* ==== FUN_70006930 @ 70006930 ==== 
 * signature: undefined __stdcall FUN_70006930(int param_1, int param_2)
 * body: 70006930-70006969
 */

void FUN_70006930(int param_1,int param_2)

{
  int iVar1;
  int local_18 [3];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = FUN_70008b10(*(int *)(param_1 + 8),local_18);
  if (-1 < iVar1) {
    *(undefined4 *)(param_2 + 8) = local_8;
    *(undefined4 *)(param_2 + 4) = local_c;
    *(undefined4 *)(param_2 + 0xc) = local_4;
  }
  return;
}



/* ==== FUN_70006970 @ 70006970 ==== 
 * signature: undefined __stdcall FUN_70006970(int param_1, int param_2)
 * body: 70006970-700069f6
 */

void FUN_70006970(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  
  piVar4 = &DAT_7000f318;
  puVar6 = (uint *)(param_2 + 0xc);
  do {
    iVar5 = *piVar4;
    uVar1 = *puVar6;
    *(uint *)(param_1 + 0x80 + iVar5 * 0x44) = uVar1;
    iVar5 = param_1 + 0x5c + iVar5 * 0x44;
    uVar2 = puVar6[6];
    if (uVar2 == 0) {
      uVar2 = 0x28f;
    }
    uVar3 = puVar6[0xc];
    *(uint *)(iVar5 + 0x28) = uVar2;
    if ((uVar3 <= uVar1) || (uVar2 <= uVar3)) {
      uVar3 = uVar2 + uVar1 >> 1;
    }
    puVar6 = puVar6 + 1;
    piVar4 = piVar4 + 1;
    *(uint *)(iVar5 + 0x2c) = uVar3;
  } while (piVar4 < &DAT_7000f330);
  iVar5 = param_1 + 0x5c;
  iVar7 = 8;
  *(undefined4 *)(param_1 + 0x16c) = 1;
  *(undefined4 *)(param_1 + 0x128) = 1;
  do {
    FUN_70005ee0(iVar5);
    iVar5 = iVar5 + 0x44;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  return;
}



/* ==== FUN_70006a00 @ 70006a00 ==== 
 * signature: undefined __stdcall FUN_70006a00(int param_1, undefined4 param_2, undefined4 param_3, uint param_4, uint param_5, uint param_6)
 * body: 70006a00-70006ac2
 */

void FUN_70006a00(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5,
                 uint param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint local_8;
  HKEY local_4;
  
  iVar1 = *(int *)(param_1 + 0x54);
  *(int *)(param_1 + 0x54) = iVar1 + 1;
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0x58) + iVar1 * 0x10);
  *puVar4 = param_2;
  puVar4[1] = param_3;
  uVar2 = *(uint *)(param_1 + 0x1c);
  uVar3 = (param_5 & 0xffff) << 8 | param_4;
  puVar4[2] = uVar3;
  puVar4[3] = param_6;
  if ((uVar2 & 2) != 0) {
    puVar4[3] = param_6 | 0x8000;
  }
  uVar2 = FUN_700064d0(param_1,uVar3,&local_4);
  if (-1 < (int)uVar2) {
    uVar2 = FUN_7000d7e0(local_4,s_pAttributes_70010017 + 1,3,(LPWSTR)&local_8,4);
    if (-1 < (int)uVar2) {
      puVar4[2] = puVar4[2] | local_8 << 0x18;
      if ((local_8 & 0xf00) == 0) {
        local_8 = local_8 | puVar4[3];
      }
      puVar4[3] = local_8;
    }
    RegCloseKey(local_4);
  }
  return;
}



/* ==== FUN_70006ad0 @ 70006ad0 ==== 
 * signature: undefined __stdcall FUN_70006ad0(int param_1, uint param_2, int param_3, int param_4, uint param_5)
 * body: 70006ad0-70006b1e
 */

void FUN_70006ad0(int param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  undefined **ppuVar1;
  
  ppuVar1 = (undefined **)&DAT_7000f370;
  do {
    if ((param_2 & (uint)*ppuVar1) != 0) {
      FUN_70006a00(param_1,ppuVar1[1],ppuVar1[2] + param_3,2,(uint)(ppuVar1[3] + param_4),param_5);
    }
    ppuVar1 = ppuVar1 + 4;
  } while (ppuVar1 < &PTR_RegCreateKeyA_7000f3d0);
  return;
}



/* ==== FUN_70006b20 @ 70006b20 ==== 
 * signature: undefined __stdcall FUN_70006b20(int param_1, uint * param_2, uint param_3)
 * body: 70006b20-70006c21
 */

void FUN_70006b20(int param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0x18;
  *(undefined4 *)(param_1 + 0x48) = 0x10;
  uVar2 = *param_2;
  *(undefined4 *)(param_1 + 0x50) = 0x110;
  *(undefined4 *)(param_1 + 0x54) = 0;
  FUN_70006ad0(param_1,uVar2,0,0,0x100);
  FUN_70006ad0(param_1,param_2[1],0xb0,8,0x200);
  FUN_70006ad0(param_1,param_2[2],0xd0,0x10,0x300);
  FUN_70006ad0(param_1,param_2[3],0xf0,0x18,0x400);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x54);
  if (0x7f < param_3) {
    param_3 = 0x80;
  }
  *(uint *)(param_1 + 0x28) = param_3;
  uVar2 = 0;
  if (param_3 != 0) {
    do {
      uVar1 = uVar2 + 1;
      FUN_70006a00(param_1,&DAT_7000f120,uVar2 + 0x30,4,uVar2,0);
      uVar2 = uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x28));
  }
  uVar2 = 0;
  do {
    if ((*param_2 & 0x40 << ((byte)uVar2 & 0x1f)) != 0) {
      FUN_70006a00(param_1,&DAT_7000f140,uVar2 * 4 + 0x20,0x10,uVar2,0);
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  return;
}



/* ==== FUN_70006c30 @ 70006c30 ==== 
 * signature: undefined __stdcall FUN_70006c30(int param_1)
 * body: 70006c30-70006cac
 */

void FUN_70006c30(int param_1)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  
  *(undefined4 *)(param_1 + 0x18) = 0x2c;
  iVar1 = FUN_70008b10(*(int *)(param_1 + 8),&local_18);
  if ((iVar1 < 0) || ((local_14 & 4) == 0)) {
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 2;
  }
  FUN_70006b20(param_1,(uint *)&DAT_70010030,0x80);
  local_1c = *(undefined4 *)(param_1 + 8);
  local_24 = *(undefined4 *)(param_1 + 0x54);
  local_20 = *(undefined4 *)(param_1 + 0x58);
  local_28 = 0x110;
  iVar1 = FUN_70008ad0(&local_28,(int *)(param_1 + 0x14));
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
  }
  return;
}



/* ==== FUN_70006cb0 @ 70006cb0 ==== 
 * signature: undefined4 __stdcall FUN_70006cb0(int param_1)
 * body: 70006cb0-70006ef2
 */

undefined4 FUN_70006cb0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  uint local_6cc [4];
  CHAR local_6bc [64];
  CHAR aCStack_67c [128];
  tagJOYCAPSA local_5fc;
  CHAR local_468 [8];
  int local_460 [6];
  int local_448 [12];
  int local_418 [262];
  
  iVar3 = FUN_7000e110(*(uint *)(param_1 + 8),&local_5fc,param_1 + 0x27c,10);
  if (iVar3 < 0) {
    uVar5 = 0x80004005;
  }
  else {
    FUN_70008b60(*(undefined4 *)(param_1 + 8),local_6cc,(int)&local_5fc);
    FUN_70006b20(param_1,local_6cc,local_5fc.wMaxButtons);
    *(undefined4 *)(param_1 + 0xc) = 9000;
    if ((local_5fc.wCaps & 0x20) == 0) {
      *(undefined4 *)(param_1 + 0xc) = 1;
    }
    piVar7 = &DAT_7000f318;
    FUN_7000e440((int)local_468,1);
    piVar6 = local_460;
    do {
      iVar3 = *piVar7;
      iVar1 = *piVar6;
      *(int *)(param_1 + 0x8c + iVar3 * 0x44) = iVar1;
      iVar3 = param_1 + 0x5c + iVar3 * 0x44;
      iVar2 = piVar6[6];
      *(int *)(iVar3 + 0x34) = iVar2;
      *(uint *)(iVar3 + 0x38) = ((iVar2 - iVar1) + 1U >> 1) + iVar1;
      iVar1 = piVar6[0x12];
      *(int *)(iVar3 + 0x3c) = iVar1 * 100;
      if (10000 < (uint)(iVar1 * 100)) {
        *(undefined4 *)(iVar3 + 0x3c) = 500;
      }
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
      *(undefined4 *)(iVar3 + 0x40) = 10000;
    } while (piVar7 < &DAT_7000f330);
    FUN_70006970(param_1,param_1 + 0x290);
    uVar4 = *(uint *)(param_1 + 0x290);
    if ((uVar4 & 0x10) == 0) {
      if ((uVar4 & 0x20) == 0) {
        if ((uVar4 & 0x40) == 0) {
          if ((uVar4 & 0x2000000) == 0) {
            if ((*(uint *)(param_1 + 0x298) & 1) == 0) {
              if ((*(uint *)(param_1 + 0x2f8) < 0xc) && (*(uint *)(param_1 + 0x2f8) != 0)) {
                *(undefined4 *)(param_1 + 0x20) = 0x204;
              }
              else {
                *(undefined4 *)(param_1 + 0x20) = 0x104;
              }
            }
            else {
              *(undefined4 *)(param_1 + 0x20) = 0x504;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x20) = 0x704;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x20) = 0x604;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x20) = 0x404;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 0x304;
    }
    if (*(LPCWSTR)(param_1 + 0x304) == L'\0') {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
      RtlZeroMemory((uchar *)(param_1 + 0x704),0x424);
    }
    else {
      uVar4 = FUN_7000da30((LPCWSTR)(param_1 + 0x304),param_1 + 0x704,4);
      if ((int)uVar4 < 0) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
        RtlZeroMemory((uchar *)(param_1 + 0x704),0x424);
      }
    }
    if (*(LPWSTR)(param_1 + 0x720) == L'\0') {
      LoadStringA(DAT_70010448,0x15,local_6bc,0x40);
      LoadStringA(DAT_70010448,*(byte *)(param_1 + 0x21) + 0x15,aCStack_67c,0x80);
      wsprintfA(local_468,local_6bc,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
                aCStack_67c);
      MultiByteToWideChar(0,0,local_468,-1,(LPWSTR)(param_1 + 0x720),0x100);
    }
    uVar5 = 0;
  }
  return uVar5;
}



/* ==== __break @ 70006ef3 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006ef3-70006ef3
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 70006ef4 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006ef4-70006ef4
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 70006ef5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006ef5-70006ef5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 70006ef6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006ef6-70006ef6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 70006ef7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006ef7-70006ef7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 70006ef8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006ef8-70006ef8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 70006ef9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006ef9-70006ef9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 70006efa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006efa-70006efa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 70006efb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006efb-70006efb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 70006efc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006efc-70006efc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 70006efd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006efd-70006efd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 70006efe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006efe-70006efe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 70006eff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006eff-70006eff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_70006f00 @ 70006f00 ==== 
 * signature: uint __stdcall FUN_70006f00(int param_1, uint * param_2)
 * body: 70006f00-70006f4c
 */

uint FUN_70006f00(int param_1,uint *param_2)

{
  UINT UVar1;
  uint uVar2;
  
  uVar2 = *param_2;
  *(uint *)(param_1 + 8) = uVar2 & 0xf;
  UVar1 = joyGetNumDevs();
  if ((uVar2 & 0xf) < UVar1) {
    uVar2 = FUN_70007a40(0xa40,(undefined4 *)(param_1 + 0x58));
    if (-1 < (int)uVar2) {
      uVar2 = FUN_70006c30(param_1);
      if (-1 < (int)uVar2) {
        uVar2 = FUN_70006cb0(param_1);
        return uVar2;
      }
    }
  }
  else {
    uVar2 = 0x80040154;
  }
  return uVar2;
}



/* ==== __break @ 70006f4d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006f4d-70006f4d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 70006f4e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006f4e-70006f4e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 70006f4f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006f4f-70006f4f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_70006f50 @ 70006f50 ==== 
 * signature: uint __stdcall FUN_70006f50(undefined4 * param_1, uint * param_2, char * param_3, LONG * param_4)
 * body: 70006f50-70006f9c
 */

uint FUN_70006f50(undefined4 *param_1,uint *param_2,char *param_3,LONG *param_4)

{
  uint uVar1;
  
  uVar1 = FUN_700078d0(0xb28,0x7001006c,param_1,param_3,param_4);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_70006f00((int)*param_4 - *(int *)(*(int *)*param_4 + -4),param_2);
    if ((int)uVar1 < 0) {
      FUN_70007990(param_4);
    }
  }
  return uVar1;
}



/* ==== __break @ 70006f9d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006f9d-70006f9d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 70006f9e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006f9e-70006f9e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 70006f9f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006f9f-70006f9f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_70006ff4 @ 70006ff4 ==== 
 * signature: undefined __stdcall FUN_70006ff4(void)
 * body: 70006ff4-70006ff9
 */

void FUN_70006ff4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_70007000 @ 70007000 ==== 
 * signature: undefined4 __stdcall FUN_70007000(void)
 * body: 70007000-70007007
 */

undefined4 FUN_70007000(void)

{
  return 0x80004001;
}



/* ==== FUN_70007010 @ 70007010 ==== 
 * signature: undefined4 __stdcall FUN_70007010(void)
 * body: 70007010-70007014
 */

undefined4 FUN_70007010(void)

{
  return 0;
}



/* ==== FUN_70007020 @ 70007020 ==== 
 * signature: undefined4 __stdcall FUN_70007020(void)
 * body: 70007020-70007027
 */

undefined4 FUN_70007020(void)

{
  return 0x80070015;
}



/* ==== FUN_70007030 @ 70007030 ==== 
 * signature: undefined4 __stdcall FUN_70007030(void)
 * body: 70007030-70007037
 */

undefined4 FUN_70007030(void)

{
  return 0x80070015;
}



/* ==== FUN_70007040 @ 70007040 ==== 
 * signature: undefined4 __stdcall FUN_70007040(void)
 * body: 70007040-70007047
 */

undefined4 FUN_70007040(void)

{
  return 0x80070015;
}



/* ==== FUN_70007050 @ 70007050 ==== 
 * signature: undefined4 __stdcall FUN_70007050(void)
 * body: 70007050-70007057
 */

undefined4 FUN_70007050(void)

{
  return 0x80070015;
}



/* ==== FUN_70007060 @ 70007060 ==== 
 * signature: undefined4 __stdcall FUN_70007060(void)
 * body: 70007060-70007067
 */

undefined4 FUN_70007060(void)

{
  return 0x80070015;
}



/* ==== FUN_70007070 @ 70007070 ==== 
 * signature: undefined4 __stdcall FUN_70007070(void)
 * body: 70007070-70007077
 */

undefined4 FUN_70007070(void)

{
  return 0x80070015;
}



/* ==== FUN_70007080 @ 70007080 ==== 
 * signature: undefined4 __stdcall FUN_70007080(void)
 * body: 70007080-70007087
 */

undefined4 FUN_70007080(void)

{
  return 0x80070015;
}



/* ==== FUN_70007090 @ 70007090 ==== 
 * signature: undefined4 __stdcall FUN_70007090(void)
 * body: 70007090-70007097
 */

undefined4 FUN_70007090(void)

{
  return 0x80070015;
}



/* ==== FUN_700070a0 @ 700070a0 ==== 
 * signature: undefined4 __stdcall FUN_700070a0(void)
 * body: 700070a0-700070a7
 */

undefined4 FUN_700070a0(void)

{
  return 0x80070015;
}



/* ==== FUN_700070b0 @ 700070b0 ==== 
 * signature: undefined4 __stdcall FUN_700070b0(void)
 * body: 700070b0-700070b7
 */

undefined4 FUN_700070b0(void)

{
  return 0x80070015;
}



/* ==== FUN_700070c0 @ 700070c0 ==== 
 * signature: undefined4 __stdcall FUN_700070c0(void)
 * body: 700070c0-700070c7
 */

undefined4 FUN_700070c0(void)

{
  return 0x80070015;
}



/* ==== FUN_700070d0 @ 700070d0 ==== 
 * signature: undefined4 __stdcall FUN_700070d0(void)
 * body: 700070d0-700070d7
 */

undefined4 FUN_700070d0(void)

{
  return 0x80070015;
}



/* ==== FUN_700070e0 @ 700070e0 ==== 
 * signature: undefined4 __stdcall FUN_700070e0(void)
 * body: 700070e0-700070e7
 */

undefined4 FUN_700070e0(void)

{
  return 0x80070015;
}



/* ==== FUN_700070f0 @ 700070f0 ==== 
 * signature: undefined4 __stdcall FUN_700070f0(void)
 * body: 700070f0-700070f7
 */

undefined4 FUN_700070f0(void)

{
  return 0x80070015;
}



/* ==== FUN_70007100 @ 70007100 ==== 
 * signature: undefined4 __stdcall FUN_70007100(void)
 * body: 70007100-70007107
 */

undefined4 FUN_70007100(void)

{
  return 0x80070015;
}



/* ==== FUN_70007110 @ 70007110 ==== 
 * signature: undefined4 __stdcall FUN_70007110(void)
 * body: 70007110-70007117
 */

undefined4 FUN_70007110(void)

{
  return 0x80070015;
}



/* ==== FUN_70007120 @ 70007120 ==== 
 * signature: undefined4 __stdcall FUN_70007120(void)
 * body: 70007120-70007127
 */

undefined4 FUN_70007120(void)

{
  return 0x80070015;
}



/* ==== FUN_70007130 @ 70007130 ==== 
 * signature: undefined4 __stdcall FUN_70007130(void)
 * body: 70007130-70007137
 */

undefined4 FUN_70007130(void)

{
  return 1;
}



/* ==== FUN_70007140 @ 70007140 ==== 
 * signature: undefined4 __stdcall FUN_70007140(void)
 * body: 70007140-70007147
 */

undefined4 FUN_70007140(void)

{
  return 1;
}



/* ==== FUN_70007150 @ 70007150 ==== 
 * signature: undefined4 __stdcall FUN_70007150(void)
 * body: 70007150-70007157
 */

undefined4 FUN_70007150(void)

{
  return 0x80004001;
}



/* ==== FUN_70007160 @ 70007160 ==== 
 * signature: undefined4 __stdcall FUN_70007160(void)
 * body: 70007160-70007167
 */

undefined4 FUN_70007160(void)

{
  return 0x80004001;
}



/* ==== FUN_70007170 @ 70007170 ==== 
 * signature: undefined4 __stdcall FUN_70007170(void)
 * body: 70007170-70007177
 */

undefined4 FUN_70007170(void)

{
  return 1;
}



/* ==== FUN_70007180 @ 70007180 ==== 
 * signature: undefined4 __stdcall FUN_70007180(void)
 * body: 70007180-70007187
 */

undefined4 FUN_70007180(void)

{
  return 0x80004001;
}



/* ==== FUN_70007190 @ 70007190 ==== 
 * signature: undefined4 __stdcall FUN_70007190(void)
 * body: 70007190-70007197
 */

undefined4 FUN_70007190(void)

{
  return 0x80004001;
}



/* ==== FUN_700071a0 @ 700071a0 ==== 
 * signature: undefined4 __stdcall FUN_700071a0(void)
 * body: 700071a0-700071a7
 */

undefined4 FUN_700071a0(void)

{
  return 0x80004001;
}



/* ==== FUN_700071b0 @ 700071b0 ==== 
 * signature: undefined4 __stdcall FUN_700071b0(void)
 * body: 700071b0-700071b7
 */

undefined4 FUN_700071b0(void)

{
  return 1;
}



/* ==== FUN_700071c0 @ 700071c0 ==== 
 * signature: undefined4 __stdcall FUN_700071c0(void)
 * body: 700071c0-700071c7
 */

undefined4 FUN_700071c0(void)

{
  return 0x80004001;
}



/* ==== FUN_70007230 @ 70007230 ==== 
 * signature: undefined4 __stdcall FUN_70007230(void)
 * body: 70007230-70007234
 */

undefined4 FUN_70007230(void)

{
  return 0;
}



/* ==== FUN_70007240 @ 70007240 ==== 
 * signature: uint __stdcall FUN_70007240(void)
 * body: 70007240-70007268
 */

uint FUN_70007240(void)

{
  uint uVar1;
  uint local_4;
  
  uVar1 = FUN_70008880(0x10e,&stack0x00000004,8,&local_4,4);
  if (-1 < (int)uVar1) {
    uVar1 = local_4;
  }
  return uVar1;
}



/* ==== FUN_70007270 @ 70007270 ==== 
 * signature: undefined __stdcall FUN_70007270(void)
 * body: 70007270-7000727e
 */

void FUN_70007270(void)

{
  FUN_70007240();
  return;
}



/* ==== FUN_70007280 @ 70007280 ==== 
 * signature: undefined __stdcall FUN_70007280(void)
 * body: 70007280-7000728e
 */

void FUN_70007280(void)

{
  FUN_70007240();
  return;
}



/* ==== FUN_70007290 @ 70007290 ==== 
 * signature: undefined __stdcall FUN_70007290(void)
 * body: 70007290-7000729e
 */

void FUN_70007290(void)

{
  FUN_70007240();
  return;
}



/* ==== FUN_700072a0 @ 700072a0 ==== 
 * signature: undefined __stdcall FUN_700072a0(void)
 * body: 700072a0-700072ae
 */

void FUN_700072a0(void)

{
  FUN_70007240();
  return;
}



/* ==== FUN_700072b0 @ 700072b0 ==== 
 * signature: undefined __stdcall FUN_700072b0(void)
 * body: 700072b0-700072be
 */

void FUN_700072b0(void)

{
  FUN_70007240();
  return;
}



/* ==== FUN_700072c0 @ 700072c0 ==== 
 * signature: undefined __stdcall FUN_700072c0(void)
 * body: 700072c0-700072ce
 */

void FUN_700072c0(void)

{
  FUN_70007240();
  return;
}



/* ==== FUN_700072d0 @ 700072d0 ==== 
 * signature: undefined __stdcall FUN_700072d0(void)
 * body: 700072d0-700072de
 */

void FUN_700072d0(void)

{
  FUN_70007240();
  return;
}



/* ==== FUN_700072e0 @ 700072e0 ==== 
 * signature: undefined __stdcall FUN_700072e0(void)
 * body: 700072e0-700072ee
 */

void FUN_700072e0(void)

{
  FUN_70007240();
  return;
}



/* ==== FUN_700072f0 @ 700072f0 ==== 
 * signature: undefined __stdcall FUN_700072f0(void)
 * body: 700072f0-700072fe
 */

void FUN_700072f0(void)

{
  FUN_70007240();
  return;
}



/* ==== FUN_70007300 @ 70007300 ==== 
 * signature: undefined4 __stdcall FUN_70007300(void)
 * body: 70007300-70007307
 */

undefined4 FUN_70007300(void)

{
  return 0x80004001;
}



/* ==== FUN_70007310 @ 70007310 ==== 
 * signature: undefined __stdcall FUN_70007310(undefined4 * param_1, char * param_2, int * param_3)
 * body: 70007310-7000732d
 */

void FUN_70007310(undefined4 *param_1,char *param_2,int *param_3)

{
  FUN_700078d0(4,0x700071ec,param_1,param_2,param_3);
  return;
}



/* ==== FUN_70007330 @ 70007330 ==== 
 * signature: int __stdcall FUN_70007330(undefined4 param_1, LPCSTR param_2, undefined4 param_3, undefined4 param_4, int * param_5, undefined4 * param_6)
 * body: 70007330-700073de
 */

int FUN_70007330(undefined4 param_1,LPCSTR param_2,undefined4 param_3,undefined4 param_4,
                int *param_5,undefined4 *param_6)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int *piVar3;
  int *local_4;
  
  hModule = LoadLibraryA(param_2);
  if (hModule == (HMODULE)0x0) {
    return -0x7ffbfeac;
  }
  pFVar1 = GetProcAddress(hModule,s_pDllGetClassObject_700101d3 + 1);
  if (pFVar1 == (FARPROC)0x0) {
    iVar2 = -0x7ffbfeac;
  }
  else {
    iVar2 = (*pFVar1)(param_1,&DAT_7000f428,&local_4);
    if (iVar2 < 0) goto LAB_700073bd;
    piVar3 = param_5;
    iVar2 = (**(code **)(*local_4 + 0xc))(local_4,param_3,param_4);
    (**(code **)(*piVar3 + 8))(piVar3);
    if (-1 < iVar2) goto LAB_700073ac;
    *param_5 = 0;
  }
  if (-1 < iVar2) {
LAB_700073ac:
    *param_6 = hModule;
    return iVar2;
  }
LAB_700073bd:
  FreeLibrary(hModule);
  return iVar2;
}



/* ==== FUN_700073e0 @ 700073e0 ==== 
 * signature: int __stdcall FUN_700073e0(LPCSTR param_1, undefined4 param_2, undefined4 param_3, int * param_4, undefined4 * param_5)
 * body: 700073e0-70007504
 */

int FUN_700073e0(LPCSTR param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                undefined4 *param_5)

{
  byte *pbVar1;
  LSTATUS LVar2;
  int iVar3;
  HKEY local_180;
  LONG local_17c;
  BYTE local_178 [20];
  undefined1 local_164 [16];
  CHAR local_154 [80];
  CHAR local_104 [260];
  
  *param_4 = 0;
  *param_5 = 0;
  pbVar1 = FUN_70007bc0(local_164,param_1);
  if (pbVar1 != (byte *)0x0) {
    wsprintfA(local_154,s_CLSID__s_InProcServer32_70010208,param_1);
    LVar2 = RegOpenKeyExA((HKEY)0x80000000,local_154,0,1,&local_180);
    if (LVar2 == 0) {
      local_17c = 0x104;
      LVar2 = RegQueryValueA(local_180,(LPCSTR)0x0,local_104,&local_17c);
      if (((LVar2 == 0) &&
          (LVar2 = FUN_7000e740(local_180,s_ThreadingModel_700101f8,local_178), LVar2 == 0)) &&
         ((iVar3 = lstrcmpiA((LPCSTR)local_178,&DAT_700101f0), iVar3 != 0 ||
          (iVar3 = lstrcmpiA((LPCSTR)local_178,&DAT_700101e8), iVar3 != 0)))) {
        iVar3 = FUN_70007330(local_164,local_104,param_2,param_3,param_4,param_5);
      }
      else {
        iVar3 = -0x7ffbfeac;
      }
      RegCloseKey(local_180);
      return iVar3;
    }
  }
  return -0x7ffbfeac;
}



/* ==== FUN_70007530 @ 70007530 ==== 
 * signature: undefined __stdcall FUN_70007530(void)
 * body: 70007530-70007532
 */

void FUN_70007530(void)

{
  return;
}



/* ==== FUN_70007540 @ 70007540 ==== 
 * signature: undefined4 __stdcall FUN_70007540(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 70007540-70007551
 */

undefined4 FUN_70007540(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  return 0x80004002;
}



/* ==== FUN_70007560 @ 70007560 ==== 
 * signature: undefined4 __stdcall FUN_70007560(int * param_1, char * param_2, int * param_3)
 * body: 70007560-7000763e
 */

undefined4 FUN_70007560(int *param_1,char *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  bool bVar11;
  
  iVar2 = FUN_70008390(param_1,4);
  if ((iVar2 < 0) || ((byte *)*param_1 != DirectInputData_70007518)) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = param_1 + 1;
  }
  if (piVar7 == (int *)0x0) {
    return 0x80070057;
  }
  iVar2 = 0x10;
  bVar11 = false;
  pcVar9 = param_2;
  pcVar10 = "";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar11 = *pcVar9 == *pcVar10;
    pcVar9 = pcVar9 + 1;
    pcVar10 = pcVar10 + 1;
  } while (bVar11);
  if (bVar11) {
    *param_3 = (int)piVar7;
    (**(code **)(*(int *)piVar7[-2] + 4))((int *)piVar7[-2]);
    return 0;
  }
  uVar8 = 0;
  iVar6 = 0;
  iVar2 = *piVar7;
  uVar1 = *(uint *)(iVar2 + -0x18);
  bVar11 = uVar1 == 0;
  if (!bVar11) {
    piVar3 = *(int **)(iVar2 + -0x1c);
    do {
      iVar5 = 0x10;
      pcVar9 = param_2;
      pcVar10 = *(char **)(*piVar3 + -8);
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar11 = *pcVar9 == *pcVar10;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      } while (bVar11);
      if (bVar11) {
        *param_3 = (int)(piVar7 + iVar6);
        (**(code **)(*(int *)piVar7[-2] + 4))((int *)piVar7[-2]);
        return 0;
      }
      uVar8 = uVar8 + 4;
      piVar3 = piVar3 + 1;
      iVar6 = iVar6 + 1;
      bVar11 = uVar1 == uVar8;
    } while (uVar8 <= uVar1 && !bVar11);
  }
  uVar4 = (**(code **)(iVar2 + -0x14))(piVar7,param_2,param_3);
  return uVar4;
}



/* ==== FUN_70007640 @ 70007640 ==== 
 * signature: undefined __stdcall FUN_70007640(int param_1)
 * body: 70007640-70007652
 */

void FUN_70007640(int param_1)

{
  InterlockedIncrement((LONG *)(param_1 + -0x10));
  return;
}



/* ==== FUN_70007660 @ 70007660 ==== 
 * signature: undefined __stdcall FUN_70007660(int * param_1)
 * body: 70007660-70007693
 */

void FUN_70007660(int *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + -4);
  if (LVar1 == 0) {
    param_1[-4] = 1;
    (**(code **)(*param_1 + -0xc))(param_1);
    LocalFree(param_1 + -4);
    FUN_70001080();
  }
  return;
}



/* ==== FUN_700076a0 @ 700076a0 ==== 
 * signature: LONG __stdcall FUN_700076a0(int * param_1)
 * body: 700076a0-700076f1
 */

LONG FUN_700076a0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_70008390(param_1,4);
  if ((iVar1 < 0) || ((byte *)*param_1 != DirectInputData_70007518)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = param_1 + 1;
  }
  if (piVar2 != (int *)0x0) {
    if (piVar2[-3] != 0) {
      FUN_70007640((int)piVar2);
      InterlockedIncrement(piVar2 + -3);
      return piVar2[-3];
    }
    return 0;
  }
  return 0;
}



/* ==== FUN_70007700 @ 70007700 ==== 
 * signature: LONG __stdcall FUN_70007700(int * param_1)
 * body: 70007700-7000776a
 */

LONG FUN_70007700(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int *piVar3;
  
  iVar1 = FUN_70008390(param_1,4);
  if ((iVar1 < 0) || ((byte *)*param_1 != DirectInputData_70007518)) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_1 + 1;
  }
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  LVar2 = InterlockedDecrement(piVar3 + -3);
  if (0 < LVar2) {
    InterlockedDecrement(piVar3 + -4);
    return piVar3[-3];
  }
  if (LVar2 == 0) {
    (**(code **)(*piVar3 + -0x10))(piVar3);
    FUN_70007660(piVar3);
    return 0;
  }
  return 0;
}



/* ==== FUN_70007770 @ 70007770 ==== 
 * signature: undefined __stdcall FUN_70007770(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 70007770-700077b3
 */

void FUN_70007770(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = FUN_70008490(param_1);
  if (-1 < iVar2) {
    iVar2 = FUN_70008390(param_2,0x10);
    if (-1 < iVar2) {
      iVar2 = FUN_70008500(param_3);
      if (-1 < iVar2) {
        puVar1 = *(undefined4 **)((int)param_1 + (-8 - *(int *)(*param_1 + -4)));
        (**(code **)*puVar1)(puVar1,param_2,param_3);
      }
    }
  }
  return;
}



/* ==== FUN_700077c0 @ 700077c0 ==== 
 * signature: undefined4 __stdcall FUN_700077c0(int * param_1)
 * body: 700077c0-700077e9
 */

undefined4 FUN_700077c0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_70008490(param_1);
  if (-1 < iVar2) {
    piVar1 = *(int **)((int)param_1 + (-8 - *(int *)(*param_1 + -4)));
    uVar3 = (**(code **)(*piVar1 + 4))(piVar1);
    return uVar3;
  }
  return 0;
}



/* ==== FUN_700077f0 @ 700077f0 ==== 
 * signature: undefined4 __stdcall FUN_700077f0(int * param_1)
 * body: 700077f0-70007819
 */

undefined4 FUN_700077f0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_70008490(param_1);
  if (-1 < iVar2) {
    piVar1 = *(int **)((int)param_1 + (-8 - *(int *)(*param_1 + -4)));
    uVar3 = (**(code **)(*piVar1 + 8))(piVar1);
    return uVar3;
  }
  return 0;
}



/* ==== FUN_70007820 @ 70007820 ==== 
 * signature: int __stdcall FUN_70007820(int param_1, int param_2, int param_3, int * param_4)
 * body: 70007820-70007884
 */

int FUN_70007820(int param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_70007aa0(param_1 + 0x10,param_4);
  if (-1 < iVar3) {
    piVar1 = (int *)*param_4;
    piVar1[2] = param_2;
    piVar1[3] = (int)DirectInputData_70007518;
    if (param_2 == 0) {
      piVar1[2] = (int)(piVar1 + 3);
    }
    RtlMoveMemory(piVar1 + 4,*(undefined4 *)(param_3 + -0x1c),*(undefined4 *)(param_3 + -0x18));
    iVar3 = *piVar1;
    iVar2 = piVar1[1];
    *param_4 = (int)(piVar1 + 4);
    *piVar1 = iVar3 + 1;
    piVar1[1] = iVar2 + 1;
    FUN_70001070();
    iVar3 = 0;
  }
  return iVar3;
}



/* ==== FUN_70007890 @ 70007890 ==== 
 * signature: undefined __stdcall FUN_70007890(int param_1, undefined4 * param_2, int param_3, int * param_4)
 * body: 70007890-700078cc
 */

void FUN_70007890(int param_1,undefined4 *param_2,int param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = FUN_70008490(param_2);
  }
  if (-1 < iVar1) {
    iVar1 = FUN_70008500(param_4);
    if (-1 < iVar1) {
      FUN_70007820(param_1,(int)param_2,param_3,param_4);
    }
  }
  return;
}



/* ==== FUN_700078d0 @ 700078d0 ==== 
 * signature: int __stdcall FUN_700078d0(int param_1, int param_2, undefined4 * param_3, char * param_4, int * param_5)
 * body: 700078d0-70007986
 */

int FUN_700078d0(int param_1,int param_2,undefined4 *param_3,char *param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  iVar2 = FUN_70008500(param_5);
  if (-1 < iVar2) {
    iVar2 = 0;
    if (param_3 != (undefined4 *)0x0) {
      iVar2 = FUN_70008490(param_3);
    }
    if (-1 < iVar2) {
      iVar2 = FUN_70008390(param_4,0x10);
      if (-1 < iVar2) {
        bVar5 = param_3 == (undefined4 *)0x0;
        if (!bVar5) {
          iVar2 = 0x10;
          pcVar3 = param_4;
          pcVar4 = "";
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar5 = *pcVar3 == *pcVar4;
            pcVar3 = pcVar3 + 1;
            pcVar4 = pcVar4 + 1;
          } while (bVar5);
          if (!bVar5) {
            *param_5 = 0;
            return -0x7ffbfef0;
          }
        }
        iVar2 = FUN_70007820(param_1,(int)param_3,param_2,param_5);
        if (-1 < iVar2) {
          if (param_3 != (undefined4 *)0x0) {
            *param_5 = *param_5 + -4;
            return iVar2;
          }
          piVar1 = (int *)*param_5;
          iVar2 = FUN_70007770(piVar1,param_4,param_5);
          FUN_700077f0(piVar1);
        }
      }
    }
  }
  return iVar2;
}



/* ==== FUN_70007990 @ 70007990 ==== 
 * signature: undefined __stdcall FUN_70007990(LONG * param_1)
 * body: 70007990-700079ab
 */

void FUN_70007990(LONG *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)InterlockedExchange(param_1,0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_700079b0 @ 700079b0 ==== 
 * signature: int __stdcall FUN_700079b0(int * param_1, int param_2, int param_3)
 * body: 700079b0-70007a1c
 */

int FUN_700079b0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = FUN_70008390(param_1,4);
  if (-1 < iVar1) {
    iVar1 = *param_1;
    if (*(int *)(param_2 + -4) == 0) {
      if (*(uint *)(param_2 + -0x18) != 0) {
        uVar3 = 0;
        piVar2 = *(int **)(param_2 + -0x1c);
        do {
          if (*piVar2 == iVar1) {
            return 0;
          }
          uVar3 = uVar3 + 4;
          piVar2 = piVar2 + 1;
        } while (uVar3 < *(uint *)(param_2 + -0x18));
      }
      return -0x7ff8ffa9;
    }
    if ((param_2 != iVar1) && (param_3 != iVar1)) {
      return -0x7ff8ffa9;
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_70007a20 @ 70007a20 ==== 
 * signature: undefined __stdcall FUN_70007a20(int * param_1, int param_2)
 * body: 70007a20-70007a32
 */

void FUN_70007a20(int *param_1,int param_2)

{
  FUN_700079b0(param_1,param_2,param_2);
  return;
}



/* ==== FUN_70007a40 @ 70007a40 ==== 
 * signature: uint __stdcall FUN_70007a40(SIZE_T param_1, undefined4 * param_2)
 * body: 70007a40-70007a96
 */

uint FUN_70007a40(SIZE_T param_1,undefined4 *param_2)

{
  HLOCAL pvVar1;
  uint uVar2;
  
  pvVar1 = (HLOCAL)*param_2;
  if (param_1 == 0) {
    uVar2 = 0;
    if (pvVar1 == (HLOCAL)0x0) {
      uVar2 = 0;
      pvVar1 = (HLOCAL)0x0;
    }
    else {
      LocalFree(pvVar1);
      pvVar1 = (HLOCAL)0x0;
    }
  }
  else {
    if (pvVar1 == (HLOCAL)0x0) {
      pvVar1 = LocalAlloc(0x40,param_1);
    }
    else {
      pvVar1 = LocalReAlloc(pvVar1,param_1,0x42);
    }
    uVar2 = -(uint)(pvVar1 == (HLOCAL)0x0) & 0x8007000e;
  }
  if (-1 < (int)uVar2) {
    *param_2 = pvVar1;
  }
  return uVar2;
}



/* ==== FUN_70007aa0 @ 70007aa0 ==== 
 * signature: undefined __stdcall FUN_70007aa0(SIZE_T param_1, undefined4 * param_2)
 * body: 70007aa0-70007ab7
 */

void FUN_70007aa0(SIZE_T param_1,undefined4 *param_2)

{
  *param_2 = 0;
  FUN_70007a40(param_1,param_2);
  return;
}



/* ==== FUN_70007b10 @ 70007b10 ==== 
 * signature: byte * __stdcall FUN_70007b10(byte * param_1, int * param_2, uint param_3, byte param_4)
 * body: 70007b10-70007b19
 */

byte * FUN_70007b10(byte *param_1,int *param_2,uint param_3,byte param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iStack_4;
  
  pbVar2 = (byte *)0x0;
  if (param_1 != (byte *)0x0) {
    iStack_4 = 0;
    iVar5 = param_3 * 2;
    do {
      pbVar1 = param_1;
      uVar3 = *pbVar1 - 0x30;
      if (9 < uVar3) {
        iVar4 = (int)(char)(*pbVar1 | 0x20);
        if (5 < iVar4 - 0x61U) {
          return (byte *)0x0;
        }
        uVar3 = iVar4 - 0x57;
      }
      param_1 = pbVar1 + 1;
      iVar5 = iVar5 + -1;
      iStack_4 = iStack_4 * 0x10 + uVar3;
    } while (iVar5 != 0);
    pbVar2 = param_1;
    if ((param_4 != 0) && (pbVar2 = pbVar1 + 2, *param_1 != param_4)) {
      return (byte *)0x0;
    }
    if (0 < (int)param_3) {
      piVar6 = &iStack_4;
      piVar7 = (int *)*param_2;
      for (uVar3 = param_3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      for (uVar3 = param_3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(char *)piVar7 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar7 = (int *)((int)piVar7 + 1);
      }
    }
    *param_2 = *param_2 + param_3;
  }
  return pbVar2;
}



/* ==== FUN_70007b1a @ 70007b1a ==== 
 * signature: byte * __stdcall FUN_70007b1a(undefined4 param_1, undefined4 param_2, int * param_3, uint param_4, byte param_5)
 * body: 70007b1a-70007bb7
 */

byte * FUN_70007b1a(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4,byte param_5)

{
  byte *in_EAX;
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool in_ZF;
  
  if (!in_ZF) {
    iVar4 = param_4 * 2;
    do {
      pbVar1 = in_EAX;
      if ((9 < *pbVar1 - 0x30) && (5 < (int)(char)(*pbVar1 | 0x20) - 0x61U)) {
        return (byte *)0x0;
      }
      pbVar2 = pbVar1 + 1;
      iVar4 = iVar4 + -1;
      in_EAX = pbVar2;
    } while (iVar4 != 0);
    if ((param_5 != 0) && (in_EAX = pbVar1 + 2, *pbVar2 != param_5)) {
      return (byte *)0x0;
    }
    if (0 < (int)param_4) {
      puVar5 = (undefined4 *)register0x00000010;
      puVar6 = (undefined4 *)*param_3;
      for (uVar3 = param_4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      for (uVar3 = param_4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
    }
    *param_3 = *param_3 + param_4;
  }
  return in_EAX;
}



/* ==== FUN_70007bc0 @ 70007bc0 ==== 
 * signature: byte * __stdcall FUN_70007bc0(undefined4 param_1, LPCSTR param_2)
 * body: 70007bc0-70007c8e
 */

byte * FUN_70007bc0(undefined4 param_1,LPCSTR param_2)

{
  LPCSTR pCVar1;
  int iVar2;
  byte *pbVar3;
  
  pCVar1 = param_2;
  iVar2 = lstrlenA(param_2);
  if ((iVar2 == 0x26) && (*pCVar1 == '{')) {
    pbVar3 = FUN_70007b10((byte *)(pCVar1 + 1),&param_1,4,0x2d);
    pbVar3 = FUN_70007b10(pbVar3,&param_1,2,0x2d);
    pbVar3 = FUN_70007b10(pbVar3,&param_1,2,0x2d);
    pbVar3 = FUN_70007b10(pbVar3,&param_1,1,0);
    pbVar3 = FUN_70007b10(pbVar3,&param_1,1,0x2d);
    pbVar3 = FUN_70007b10(pbVar3,&param_1,1,0);
    pbVar3 = FUN_70007b10(pbVar3,&param_1,1,0);
    pbVar3 = FUN_70007b10(pbVar3,&param_1,1,0);
    pbVar3 = FUN_70007b10(pbVar3,&param_1,1,0);
    pbVar3 = FUN_70007b10(pbVar3,&param_1,1,0);
    pbVar3 = FUN_70007b10(pbVar3,&param_1,1,0x7d);
    return pbVar3;
  }
  return (byte *)0x0;
}



/* ==== FUN_70007c90 @ 70007c90 ==== 
 * signature: undefined __stdcall FUN_70007c90(LPSTR param_1, undefined4 * param_2)
 * body: 70007c90-70007cea
 */

void FUN_70007c90(LPSTR param_1,undefined4 *param_2)

{
  wsprintfA(param_1,"DirectInput.{%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X}",*param_2,
            (uint)*(ushort *)(param_2 + 1),(uint)*(ushort *)((int)param_2 + 6),
            (uint)*(byte *)(param_2 + 2),(uint)*(byte *)((int)param_2 + 9),
            (uint)*(byte *)((int)param_2 + 10),(uint)*(byte *)((int)param_2 + 0xb),
            (uint)*(byte *)(param_2 + 3),(uint)*(byte *)((int)param_2 + 0xd),
            (uint)*(byte *)((int)param_2 + 0xe),(uint)*(byte *)((int)param_2 + 0xf));
  return;
}



/* ==== FUN_70007cf0 @ 70007cf0 ==== 
 * signature: HGLOBAL __stdcall FUN_70007cf0(HMODULE param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 70007cf0-70007d1b
 */

HGLOBAL FUN_70007cf0(HMODULE param_1,LPCSTR param_2,LPCSTR param_3)

{
  HRSRC hResInfo;
  HGLOBAL pvVar1;
  
  hResInfo = FindResourceA(param_1,param_2,param_3);
  if (hResInfo != (HRSRC)0x0) {
    pvVar1 = LoadResource(param_1,hResInfo);
    return pvVar1;
  }
  return (HGLOBAL)0x0;
}



/* ==== FUN_70007d20 @ 70007d20 ==== 
 * signature: uint __stdcall FUN_70007d20(HMODULE param_1, uint param_2, undefined4 * param_3, int param_4)
 * body: 70007d20-70007d92
 */

uint FUN_70007d20(HMODULE param_1,uint param_2,undefined4 *param_3,int param_4)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  puVar1 = FUN_70007cf0(param_1,(LPCSTR)((param_2 >> 4) + 1),&DAT_00000006);
  if (puVar1 == (ushort *)0x0) {
    uVar3 = 0;
  }
  else {
    for (uVar3 = param_2 & 0xf; uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar1 = puVar1 + *puVar1 + 1;
    }
    uVar3 = (uint)*puVar1;
    if ((int)(param_4 - 1U) <= (int)(uint)*puVar1) {
      uVar3 = param_4 - 1U;
    }
    puVar1 = puVar1 + 1;
    puVar4 = param_3;
    for (uVar2 = (uVar3 & 0x7fffffff) >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *(undefined4 *)puVar1;
      puVar1 = puVar1 + 2;
      puVar4 = puVar4 + 1;
    }
    for (uVar2 = uVar3 * 2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(char *)puVar4 = (char)*puVar1;
      puVar1 = (ushort *)((int)puVar1 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  *(undefined2 *)((int)param_3 + uVar3 * 2) = 0;
  return uVar3;
}



/* ==== FUN_70007da0 @ 70007da0 ==== 
 * signature: undefined __stdcall FUN_70007da0(LPWSTR param_1, UINT param_2, undefined4 param_3)
 * body: 70007da0-70007e0c
 */

void FUN_70007da0(LPWSTR param_1,UINT param_2,undefined4 param_3)

{
  CHAR local_204 [260];
  CHAR local_100 [256];
  
  LoadStringA(DAT_70010448,param_2,local_100,0x100);
  wsprintfA(local_204,local_100,param_3);
  MultiByteToWideChar(0,0,local_204,-1,param_1,0x104);
  return;
}



/* ==== FUN_70007e10 @ 70007e10 ==== 
 * signature: uint __stdcall FUN_70007e10(undefined4 param_1)
 * body: 70007e10-70007e1d
 */

uint FUN_70007e10(undefined4 param_1)

{
  BOOL BVar1;
  uint uVar2;
  DWORD DVar3;
  int iVar4;
  _STARTUPINFOA *p_Var5;
  _PROCESS_INFORMATION _Stack_158;
  _STARTUPINFOA _Stack_148;
  CHAR aCStack_104 [260];
  
  p_Var5 = &_Stack_148;
  for (iVar4 = 0x11; iVar4 != 0; iVar4 = iVar4 + -1) {
    p_Var5->cb = 0;
    p_Var5 = (_STARTUPINFOA *)&p_Var5->lpReserved;
  }
  _Stack_148.cb = 0x44;
  wsprintfA(aCStack_104,"control.exe %s",param_1);
  BVar1 = CreateProcessA((LPCSTR)0x0,aCStack_104,(LPSECURITY_ATTRIBUTES)0x0,
                         (LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,(LPCSTR)0x0,&_Stack_148,
                         &_Stack_158);
  if (BVar1 == 0) {
    DVar3 = GetLastError();
    uVar2 = DVar3 & 0xffff | 0x80070000;
  }
  else {
    CloseHandle(_Stack_158.hProcess);
    CloseHandle(_Stack_158.hThread);
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_70007e1e @ 70007e1e ==== 
 * signature: uint __thiscall FUN_70007e1e(void * this, HANDLE param_1)
 * body: 70007e1e-70007ea4
 */

uint __thiscall FUN_70007e1e(void *this,HANDLE param_1)

{
  undefined4 in_EAX;
  BOOL BVar1;
  uint uVar2;
  DWORD DVar3;
  undefined4 *puVar4;
  HANDLE unaff_retaddr;
  DWORD DStack00000010;
  undefined4 in_stack_0000015c;
  
  puVar4 = &stack0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar4 = in_EAX;
    puVar4 = puVar4 + 1;
  }
  DStack00000010 = 0x44;
  wsprintfA(&stack0x00000054,"control.exe %s",in_stack_0000015c);
  BVar1 = CreateProcessA((LPCSTR)0x0,&stack0x00000054,(LPSECURITY_ATTRIBUTES)0x0,
                         (LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,(LPCSTR)0x0,
                         (LPSTARTUPINFOA)&stack0x00000010,(LPPROCESS_INFORMATION)&stack0x00000000);
  if (BVar1 == 0) {
    DVar3 = GetLastError();
    uVar2 = DVar3 & 0xffff | 0x80070000;
  }
  else {
    CloseHandle(unaff_retaddr);
    CloseHandle(param_1);
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_70007eb0 @ 70007eb0 ==== 
 * signature: undefined __stdcall FUN_70007eb0(uint * param_1, int param_2)
 * body: 70007eb0-70007fa1
 */

void FUN_70007eb0(uint *param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = *(uint *)(param_2 + 8);
  uVar3 = *(uint *)(param_2 + 0xc);
  param_1[1] = *(uint *)(param_2 + 4);
  param_1[2] = uVar2;
  uVar2 = *(uint *)(param_2 + 0x10);
  param_1[3] = uVar3;
  param_1[4] = uVar2;
  uVar2 = *(uint *)(param_2 + 0x1c);
  uVar3 = *(uint *)(param_2 + 0x18);
  param_1[5] = *(uint *)(param_2 + 0x14);
  uVar4 = *(uint *)(param_2 + 0x20);
  param_1[6] = uVar3;
  param_1[7] = uVar2;
  param_1[8] = uVar4;
  param_1[9] = *(uint *)(param_2 + 0x24);
  WideCharToMultiByte(0,0,(LPCWSTR)(param_2 + 0x28),-1,(LPSTR)(param_1 + 10),0x104,(LPCSTR)0x0,
                      (LPBOOL)0x0);
  WideCharToMultiByte(0,0,(LPCWSTR)(param_2 + 0x230),-1,(LPSTR)(param_1 + 0x4b),0x104,(LPCSTR)0x0,
                      (LPBOOL)0x0);
  if (0x243 < *param_1) {
    uVar2 = *(uint *)(param_2 + 0x43c);
    uVar3 = *(uint *)(param_2 + 0x440);
    param_1[0x8c] = *(uint *)(param_2 + 0x438);
    uVar4 = *(uint *)(param_2 + 0x444);
    param_1[0x8d] = uVar2;
    param_1[0x8e] = uVar3;
    uVar1 = *(undefined2 *)(param_2 + 0x448);
    param_1[0x8f] = uVar4;
    *(undefined2 *)(param_1 + 0x90) = uVar1;
    *(undefined2 *)((int)param_1 + 0x242) = *(undefined2 *)(param_2 + 0x44a);
  }
  return;
}



/* ==== FUN_70007fb0 @ 70007fb0 ==== 
 * signature: undefined __stdcall FUN_70007fb0(uint * param_1, int param_2)
 * body: 70007fb0-70008067
 */

void FUN_70007fb0(uint *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar4 = *(uint *)(param_2 + 8);
  uVar5 = *(uint *)(param_2 + 0xc);
  param_1[1] = *(uint *)(param_2 + 4);
  param_1[2] = uVar4;
  uVar4 = *(uint *)(param_2 + 0x10);
  uVar6 = *(uint *)(param_2 + 0x18);
  param_1[3] = uVar5;
  param_1[4] = uVar4;
  uVar4 = *(uint *)(param_2 + 0x1c);
  param_1[5] = *(uint *)(param_2 + 0x14);
  param_1[6] = uVar6;
  param_1[7] = uVar4;
  WideCharToMultiByte(0,0,(LPCWSTR)(param_2 + 0x20),-1,(LPSTR)(param_1 + 8),0x104,(LPCSTR)0x0,
                      (LPBOOL)0x0);
  if (0x13b < *param_1) {
    uVar4 = *(uint *)(param_2 + 0x228);
    *(undefined2 *)(param_1 + 0x4b) = *(undefined2 *)(param_2 + 0x230);
    uVar5 = *(uint *)(param_2 + 0x22c);
    uVar1 = *(undefined2 *)(param_2 + 0x236);
    param_1[0x49] = uVar4;
    uVar2 = *(undefined2 *)(param_2 + 0x232);
    param_1[0x4a] = uVar5;
    uVar3 = *(undefined2 *)(param_2 + 0x234);
    *(undefined2 *)((int)param_1 + 0x12e) = uVar2;
    *(undefined2 *)(param_1 + 0x4c) = uVar3;
    *(undefined2 *)((int)param_1 + 0x132) = uVar1;
  }
  return;
}



/* ==== FUN_70008070 @ 70008070 ==== 
 * signature: undefined __stdcall FUN_70008070(int param_1, int param_2)
 * body: 70008070-700080cf
 */

void FUN_70008070(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(param_2 + 8);
  uVar2 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  uVar3 = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  uVar1 = *(undefined4 *)(param_2 + 0x18);
  uVar2 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  WideCharToMultiByte(0,0,(LPCWSTR)(param_2 + 0x20),-1,(LPSTR)(param_1 + 0x20),0x104,(LPCSTR)0x0,
                      (LPBOOL)0x0);
  return;
}



/* ==== FUN_700080d0 @ 700080d0 ==== 
 * signature: int __stdcall FUN_700080d0(HMODULE param_1, uint param_2)
 * body: 700080d0-7000813a
 */

int FUN_700080d0(HMODULE param_1,uint param_2)

{
  uint uVar1;
  CHAR local_4 [4];
  
  if (param_1 == (HMODULE)0x0) {
    uVar1 = (uint)(param_2 == 0x300);
  }
  else {
    uVar1 = GetModuleFileNameA(param_1,local_4,3);
  }
  if (uVar1 != 0) {
    if ((param_2 != 0x300) && (param_2 != 0x500)) {
      return (-(uint)(param_2 < 0x500) & 3) + 0x8007047e;
    }
    return 0;
  }
  return -0x7ff8ffa9;
}



/* ==== FUN_70008140 @ 70008140 ==== 
 * signature: uint __stdcall FUN_70008140(HANDLE param_1, LPHANDLE param_2)
 * body: 70008140-70008190
 */

uint FUN_70008140(HANDLE param_1,LPHANDLE param_2)

{
  HANDLE hSourceProcessHandle;
  BOOL BVar1;
  DWORD DVar2;
  
  if (param_1 == (HANDLE)0x0) {
    *param_2 = (HANDLE)0x0;
    return 0;
  }
  hSourceProcessHandle = GetCurrentProcess();
  BVar1 = DuplicateHandle(hSourceProcessHandle,param_1,hSourceProcessHandle,param_2,2,0,0);
  if (BVar1 != 0) {
    return 0;
  }
  DVar2 = GetLastError();
  return DVar2 & 0xffff | 0x80070000;
}



/* ==== FUN_700081a0 @ 700081a0 ==== 
 * signature: undefined4 __stdcall FUN_700081a0(HWND param_1)
 * body: 700081a0-700081e7
 */

undefined4 FUN_700081a0(HWND param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  HANDLE pvVar3;
  DWORD local_4;
  
  BVar1 = IsWindow(param_1);
  if (((BVar1 != 0) && (DVar2 = GetWindowThreadProcessId(param_1,&local_4), DVar2 != 0)) &&
     (pvVar3 = GetPropA(param_1,s_flWinOldAp_70010220), pvVar3 == (HANDLE)0x0)) {
    return local_4;
  }
  return 0;
}



/* ==== FUN_700081f0 @ 700081f0 ==== 
 * signature: uint __stdcall FUN_700081f0(int * param_1, undefined4 param_2)
 * body: 700081f0-70008235
 */

uint FUN_700081f0(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_1[2] <= param_1[1]) {
    uVar2 = FUN_70007a40(param_1[2] * 8 + 0x20,param_1);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    param_1[2] = param_1[2] * 2 + 8;
  }
  iVar1 = param_1[1];
  param_1[1] = iVar1 + 1;
  *(undefined4 *)(*param_1 + -4 + (iVar1 + 1) * 4) = param_2;
  return 0;
}



/* ==== FUN_70008240 @ 70008240 ==== 
 * signature: int __stdcall FUN_70008240(int * param_1, int param_2)
 * body: 70008240-70008283
 */

int FUN_70008240(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  iVar2 = param_1[1];
  if (0 < iVar2) {
    piVar1 = (int *)*param_1;
    piVar4 = piVar1;
    do {
      if (*piVar4 == param_2) {
        iVar2 = iVar2 + -1;
        param_1[1] = iVar2;
        piVar1[iVar3] = piVar1[iVar2];
        return iVar2;
      }
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return -0x7fffbffb;
}



/* ==== FUN_70008290 @ 70008290 ==== 
 * signature: int __stdcall FUN_70008290(undefined4 * param_1, undefined4 * param_2)
 * body: 70008290-700082d4
 */

int FUN_70008290(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_70007aa0(param_2[1] << 2,param_1);
  if (-1 < iVar2) {
    RtlMoveMemory(*param_1,*param_2,param_2[1] << 2);
    uVar1 = param_2[2];
    param_1[1] = param_2[1];
    param_1[2] = uVar1;
  }
  return iVar2;
}



/* ==== FUN_700082e0 @ 700082e0 ==== 
 * signature: undefined __stdcall FUN_700082e0(undefined4 * param_1)
 * body: 700082e0-700082f0
 */

void FUN_700082e0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ==== FUN_70008300 @ 70008300 ==== 
 * signature: undefined __stdcall FUN_70008300(undefined4 * param_1)
 * body: 70008300-70008316
 */

void FUN_70008300(undefined4 *param_1)

{
  FUN_70007a40(0,param_1);
  FUN_700082e0(param_1);
  return;
}



/* ==== FUN_70008320 @ 70008320 ==== 
 * signature: uint __stdcall FUN_70008320(HWND param_1)
 * body: 70008320-70008339
 */

uint FUN_70008320(HWND param_1)

{
  BOOL BVar1;
  
  BVar1 = IsWindow(param_1);
  return -(uint)(BVar1 == 0) & 0x80070006;
}



/* ==== FUN_70008340 @ 70008340 ==== 
 * signature: uint __stdcall FUN_70008340(undefined4 param_1, undefined2 param_2, undefined * param_3)
 * body: 70008340-70008367
 */

uint FUN_70008340(undefined4 param_1,undefined2 param_2,undefined *param_3)

{
  int iVar1;
  
  iVar1 = (*(code *)param_3)(param_1,param_2);
  return (iVar1 == 0) - 1 & 0x80004003;
}



/* ==== FUN_70008370 @ 70008370 ==== 
 * signature: undefined __stdcall FUN_70008370(undefined4 param_1, undefined2 param_2)
 * body: 70008370-70008387
 */

void FUN_70008370(undefined4 param_1,undefined2 param_2)

{
  FUN_70008340(param_1,param_2,IsBadWritePtr_exref);
  return;
}



/* ==== FUN_70008390 @ 70008390 ==== 
 * signature: undefined __stdcall FUN_70008390(undefined4 param_1, undefined2 param_2)
 * body: 70008390-700083a7
 */

void FUN_70008390(undefined4 param_1,undefined2 param_2)

{
  FUN_70008340(param_1,param_2,IsBadReadPtr_exref);
  return;
}



/* ==== FUN_700083b0 @ 700083b0 ==== 
 * signature: undefined4 __stdcall FUN_700083b0(uint * param_1, uint param_2, undefined * param_3)
 * body: 700083b0-70008400
 */

undefined4 FUN_700083b0(uint *param_1,uint param_2,undefined *param_3)

{
  uint uVar1;
  BOOL BVar2;
  undefined4 uVar3;
  
  BVar2 = IsBadReadPtr(param_1,4);
  if (BVar2 != 0) {
    return 0x80004003;
  }
  uVar1 = *param_1;
  if ((uVar1 != 0) && (((param_2 & 0xffff) == uVar1 || (param_2 >> 0x10 == uVar1)))) {
    uVar3 = (*(code *)param_3)(param_1,uVar1);
    return uVar3;
  }
  return 0x80070057;
}



/* ==== FUN_70008410 @ 70008410 ==== 
 * signature: undefined __stdcall FUN_70008410(uint * param_1, uint param_2)
 * body: 70008410-70008426
 */

void FUN_70008410(uint *param_1,uint param_2)

{
  FUN_700083b0(param_1,param_2,FUN_70008370);
  return;
}



/* ==== FUN_70008430 @ 70008430 ==== 
 * signature: undefined __stdcall FUN_70008430(uint * param_1, uint param_2)
 * body: 70008430-70008446
 */

void FUN_70008430(uint *param_1,uint param_2)

{
  FUN_700083b0(param_1,param_2,FUN_70008390);
  return;
}



/* ==== FUN_70008450 @ 70008450 ==== 
 * signature: uint __stdcall FUN_70008450(uint param_1, uint param_2)
 * body: 70008450-7000846e
 */

uint FUN_70008450(uint param_1,uint param_2)

{
  return ((~param_2 & param_1) == 0) - 1 & 0x80070057;
}



/* ==== FUN_70008470 @ 70008470 ==== 
 * signature: uint __stdcall FUN_70008470(FARPROC param_1)
 * body: 70008470-7000848f
 */

uint FUN_70008470(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return (BVar1 == 0) - 1 & 0x80070057;
}



/* ==== FUN_70008490 @ 70008490 ==== 
 * signature: undefined4 __stdcall FUN_70008490(undefined4 * param_1)
 * body: 70008490-700084f7
 */

undefined4 FUN_70008490(undefined4 *param_1)

{
  undefined4 *lp;
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,4);
  if (BVar1 != 0) {
    return 0x80004003;
  }
  lp = (undefined4 *)*param_1;
  BVar1 = IsBadReadPtr(lp,0xc);
  if (BVar1 == 0) {
    BVar1 = IsBadCodePtr((FARPROC)*lp);
    if (BVar1 == 0) {
      BVar1 = IsBadCodePtr((FARPROC)lp[1]);
      if (BVar1 == 0) {
        BVar1 = IsBadCodePtr((FARPROC)lp[2]);
        if (BVar1 == 0) {
          return 0;
        }
      }
    }
    return 0x80070057;
  }
  return 0x80070057;
}



/* ==== FUN_70008500 @ 70008500 ==== 
 * signature: undefined4 __stdcall FUN_70008500(undefined4 * param_1)
 * body: 70008500-70008526
 */

undefined4 FUN_70008500(undefined4 *param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,4);
  if (BVar1 == 0) {
    *param_1 = 0;
    return 0;
  }
  return 0x80004003;
}



/* ==== FUN_70008530 @ 70008530 ==== 
 * signature: uint __stdcall FUN_70008530(LPCWSTR param_1, uint param_2)
 * body: 70008530-70008578
 */

uint FUN_70008530(LPCWSTR param_1,uint param_2)

{
  uint uVar1;
  BOOL BVar2;
  
  uVar1 = lstrlenW(param_1);
  if (uVar1 != 0) {
    return (uVar1 < param_2) - 1 & 0x80070057;
  }
  BVar2 = IsBadReadPtr(param_1,2);
  if ((BVar2 == 0) && (*param_1 == L'\0')) {
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_70008580 @ 70008580 ==== 
 * signature: undefined __stdcall FUN_70008580(uint * param_1)
 * body: 70008580-700085b2
 */

void FUN_70008580(uint *param_1)

{
  int iVar1;
  
  iVar1 = FUN_70008410(param_1,0x18);
  if (-1 < iVar1) {
    iVar1 = FUN_70008390(param_1[2],(short)param_1[3]);
    if (-1 < iVar1) {
      FUN_70008370(param_1[4],(short)param_1[5]);
    }
  }
  return;
}



/* ==== FUN_70008630 @ 70008630 ==== 
 * signature: undefined __stdcall FUN_70008630(HKEY param_1, LPCSTR param_2, BYTE * param_3)
 * body: 70008630-70008656
 */

void FUN_70008630(HKEY param_1,LPCSTR param_2,BYTE *param_3)

{
  int iVar1;
  
  iVar1 = lstrlenA((LPCSTR)param_3);
  RegSetValueExA(param_1,param_2,0,1,param_3,iVar1 + 1);
  return;
}



/* ==== FUN_70008660 @ 70008660 ==== 
 * signature: undefined __stdcall FUN_70008660(HKEY param_1, LPCSTR param_2)
 * body: 70008660-70008674
 */

void FUN_70008660(HKEY param_1,LPCSTR param_2)

{
  RegDeleteValueA(param_1,param_2);
  return;
}



/* ==== FUN_70008680 @ 70008680 ==== 
 * signature: undefined __stdcall FUN_70008680(undefined4 param_1, undefined4 param_2, HKEY param_3)
 * body: 70008680-7000868f
 */

void FUN_70008680(undefined4 param_1,undefined4 param_2,HKEY param_3)

{
  RegCloseKey(param_3);
  return;
}



/* ==== FUN_70008690 @ 70008690 ==== 
 * signature: undefined __stdcall FUN_70008690(HKEY param_1, LPCSTR param_2, HKEY param_3)
 * body: 70008690-700086e7
 */

void FUN_70008690(HKEY param_1,LPCSTR param_2,HKEY param_3)

{
  DWORD local_8;
  DWORD local_4;
  
  local_4 = 0;
  local_8 = 0;
  RegQueryInfoKeyA(param_3,(LPSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,&local_4,(LPDWORD)0x0,(LPDWORD)0x0,
                   &local_8,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(PFILETIME)0x0);
  RegCloseKey(param_3);
  if (local_8 == 0 && local_4 == 0) {
    RegDeleteKeyA(param_1,param_2);
  }
  return;
}



/* ==== FUN_700086f0 @ 700086f0 ==== 
 * signature: undefined __stdcall FUN_700086f0(undefined4 * param_1)
 * body: 700086f0-7000882e
 */

void FUN_700086f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 unaff_EDI;
  byte *pbVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  CHAR *pCVar8;
  undefined4 local_1bc [2];
  CHAR local_1b4 [48];
  CHAR aCStack_184 [104];
  undefined1 auStack_11c [24];
  CHAR local_104 [260];
  
  pbVar3 = DirectInputData_70001000;
  GetModuleFileNameA(DAT_70010448,local_104,0x104);
  do {
    puVar1 = *(undefined4 **)pbVar3;
    wsprintfA(local_1b4,"CLSID\\{%08lX-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X}",*puVar1,
              (uint)*(ushort *)(puVar1 + 1),(uint)*(ushort *)((int)puVar1 + 6),
              (uint)*(byte *)(puVar1 + 2),(uint)*(byte *)((int)puVar1 + 9),
              (uint)*(byte *)((int)puVar1 + 10),(uint)*(byte *)((int)puVar1 + 0xb),
              (uint)*(byte *)(puVar1 + 3),(uint)*(byte *)((int)puVar1 + 0xd),
              (uint)*(byte *)((int)puVar1 + 0xe),(uint)*(byte *)((int)puVar1 + 0xf));
    iVar2 = (*(code *)*param_1)(0x80000000,local_1b4,local_1bc);
    if (iVar2 == 0) {
      LoadStringA(DAT_70010448,*(UINT *)(pbVar3 + 8),aCStack_184,0x7f);
      pCVar8 = aCStack_184;
      uVar7 = 0;
      (*(code *)param_1[1])(local_1bc[0],0,pCVar8);
      puVar6 = &stack0xfffffe3c;
      iVar2 = (*(code *)*param_1)(unaff_EDI,"InProcServer32",puVar6);
      if (iVar2 == 0) {
        puVar5 = auStack_11c;
        uVar4 = 0;
        (*(code *)param_1[1])(pCVar8,0,puVar5);
        (*(code *)param_1[1])(puVar6,"ThreadingModel",DirectInputData_70008620);
        (*(code *)param_1[2])(uVar4,"InProcServer32",puVar5);
      }
      (*(code *)param_1[2])(0x80000000,&stack0xfffffe34,uVar7);
    }
    pbVar3 = pbVar3 + 0xc;
  } while (pbVar3 < DirectInputData_70001018);
  return;
}



/* ==== DllRegisterServer @ 70008830 ==== 
 * signature: undefined __stdcall DllRegisterServer(void)
 * body: 70008830-7000883a
 */

void DllRegisterServer(void)

{
                    /* 0x8830  5  DllRegisterServer */
  FUN_700086f0(&PTR_RegCreateKeyA_7000f3d0);
  return;
}



/* ==== DllUnregisterServer @ 70008840 ==== 
 * signature: undefined __stdcall DllUnregisterServer(void)
 * body: 70008840-7000884a
 */

void DllUnregisterServer(void)

{
                    /* 0x8840  6  DllUnregisterServer */
  FUN_700086f0(&PTR_RegOpenKeyA_7000f3e0);
  return;
}



/* ==== FUN_70008880 @ 70008880 ==== 
 * signature: uint __stdcall FUN_70008880(DWORD param_1, LPVOID param_2, DWORD param_3, LPVOID param_4, DWORD param_5)
 * body: 70008880-700088fe
 */

uint FUN_70008880(DWORD param_1,LPVOID param_2,DWORD param_3,LPVOID param_4,DWORD param_5)

{
  BOOL BVar1;
  DWORD DVar2;
  DWORD local_4;
  
  if (DAT_70010004 == (HANDLE)0xffffffff) {
    return 0x80070077;
  }
  BVar1 = DeviceIoControl(DAT_70010004,param_1,param_2,param_3,param_4,param_5,&local_4,
                          (LPOVERLAPPED)0x0);
  if (BVar1 != 0) {
    return (local_4 == param_5) - 1 & 0x80070077;
  }
  DVar2 = GetLastError();
  return DVar2 & 0xffff | 0x80070000;
}



/* ==== FUN_70008900 @ 70008900 ==== 
 * signature: undefined __stdcall FUN_70008900(uint * param_1, undefined * param_2, DWORD param_3, LPVOID param_4, DWORD param_5)
 * body: 70008900-70008934
 */

void FUN_70008900(uint *param_1,undefined *param_2,DWORD param_3,LPVOID param_4,DWORD param_5)

{
  if ((*param_1 & 8) == 0) {
    FUN_70008880(param_3,param_4,param_5,(LPVOID)0x0,0);
    return;
  }
  (*(code *)param_2)(param_4);
  return;
}



/* ==== FUN_70008940 @ 70008940 ==== 
 * signature: undefined __stdcall FUN_70008940(uint * param_1)
 * body: 70008940-7000895d
 */

void FUN_70008940(uint *param_1)

{
  FUN_70008900(param_1,FUN_70009030,0x103,&param_1,4);
  return;
}



/* ==== FUN_70008960 @ 70008960 ==== 
 * signature: undefined __stdcall FUN_70008960(uint * param_1)
 * body: 70008960-7000897d
 */

void FUN_70008960(uint *param_1)

{
  FUN_70008900(param_1,FUN_70009090,0x104,&param_1,4);
  return;
}



/* ==== FUN_70008980 @ 70008980 ==== 
 * signature: undefined __stdcall FUN_70008980(uint * param_1)
 * body: 70008980-7000899d
 */

void FUN_70008980(uint *param_1)

{
  FUN_70008900(param_1,FUN_70008fc0,0x101,&param_1,4);
  return;
}



/* ==== FUN_700089a0 @ 700089a0 ==== 
 * signature: undefined __stdcall FUN_700089a0(undefined4 * param_1)
 * body: 700089a0-700089bb
 */

void FUN_700089a0(undefined4 *param_1)

{
  FUN_70008900((uint *)*param_1,FUN_70008ff0,0x102,param_1,0xc);
  return;
}



/* ==== FUN_700089c0 @ 700089c0 ==== 
 * signature: uint __stdcall FUN_700089c0(undefined4 * param_1)
 * body: 700089c0-700089f9
 */

uint FUN_700089c0(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((*(uint *)*param_1 & 8) == 0) {
    if (param_1[1] != 0) {
      uVar1 = (*DAT_7001043c)(param_1[1]);
      param_1[1] = uVar1;
    }
    uVar2 = FUN_70008880(0x105,param_1,8,(LPVOID)0x0,0);
    return uVar2;
  }
  return 0;
}



/* ==== FUN_70008a00 @ 70008a00 ==== 
 * signature: undefined __stdcall FUN_70008a00(undefined4 * param_1)
 * body: 70008a00-70008a1b
 */

void FUN_70008a00(undefined4 *param_1)

{
  FUN_70008900((uint *)*param_1,FUN_700090a0,0x106,param_1,8);
  return;
}



/* ==== FUN_70008a20 @ 70008a20 ==== 
 * signature: undefined __stdcall FUN_70008a20(DWORD * param_1, LPVOID param_2, LPVOID param_3)
 * body: 70008a20-70008a6b
 */

void FUN_70008a20(DWORD *param_1,LPVOID param_2,LPVOID param_3)

{
  uint uVar1;
  
  if ((param_1[1] & DAT_70010440) == 0) {
    uVar1 = FUN_70008880(*param_1,param_2,0x10,param_3,4);
    if (uVar1 == 0x80070077) {
      (*(code *)param_1[2])(param_2,param_3);
      return;
    }
  }
  else {
    (*(code *)param_1[2])(param_2,param_3);
  }
  return;
}



/* ==== FUN_70008a70 @ 70008a70 ==== 
 * signature: undefined __stdcall FUN_70008a70(LPVOID param_1, LPVOID param_2)
 * body: 70008a70-70008a86
 */

void FUN_70008a70(LPVOID param_1,LPVOID param_2)

{
  FUN_70008a20((DWORD *)DirectInputData_70008850,param_1,param_2);
  return;
}



/* ==== FUN_70008a90 @ 70008a90 ==== 
 * signature: undefined __stdcall FUN_70008a90(LPVOID param_1, LPVOID param_2)
 * body: 70008a90-70008aa6
 */

void FUN_70008a90(LPVOID param_1,LPVOID param_2)

{
  FUN_70008a20((DWORD *)DirectInputData_70008860,param_1,param_2);
  return;
}



/* ==== FUN_70008ab0 @ 70008ab0 ==== 
 * signature: undefined __stdcall FUN_70008ab0(undefined4 * param_1)
 * body: 70008ab0-70008acb
 */

void FUN_70008ab0(undefined4 *param_1)

{
  FUN_70008900((uint *)*param_1,FUN_700099d0,0x10a,param_1,8);
  return;
}



/* ==== FUN_70008ad0 @ 70008ad0 ==== 
 * signature: undefined __stdcall FUN_70008ad0(LPVOID param_1, LPVOID param_2)
 * body: 70008ad0-70008ae6
 */

void FUN_70008ad0(LPVOID param_1,LPVOID param_2)

{
  FUN_70008a20((DWORD *)DirectInputData_70008870,param_1,param_2);
  return;
}



/* ==== FUN_70008af0 @ 70008af0 ==== 
 * signature: undefined __stdcall FUN_70008af0(uint * param_1)
 * body: 70008af0-70008b0d
 */

void FUN_70008af0(uint *param_1)

{
  FUN_70008900(param_1,FUN_700091b0,0x10c,&param_1,4);
  return;
}



/* ==== FUN_70008b10 @ 70008b10 ==== 
 * signature: undefined4 __stdcall FUN_70008b10(int param_1, int * param_2)
 * body: 70008b10-70008b5e
 */

undefined4 FUN_70008b10(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_2;
  if ((((DAT_70010440 & 4) != 0) ||
      (uVar2 = FUN_70008880(0x10d,&param_1,4,param_2,0x18), (int)uVar2 < 0)) || (*piVar1 < 0)) {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = param_1;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
  }
  return 0;
}



/* ==== FUN_70008b60 @ 70008b60 ==== 
 * signature: undefined __stdcall FUN_70008b60(undefined4 param_1, uint * param_2, int param_3)
 * body: 70008b60-70008bcd
 */

void FUN_70008b60(undefined4 param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = param_2;
  if (((DAT_70010440 & 4) != 0) ||
     (uVar2 = FUN_70008880(0x110,&param_1,4,param_2,0x10), (int)uVar2 < 0)) {
    *puVar1 = 3;
    uVar2 = *(uint *)(param_3 + 0x60);
    if ((uVar2 & 1) != 0) {
      *puVar1 = 7;
    }
    if ((uVar2 & 2) != 0) {
      *puVar1 = *puVar1 | 8;
    }
    if ((uVar2 & 4) != 0) {
      *puVar1 = *puVar1 | 0x10;
    }
    if ((uVar2 & 8) != 0) {
      *puVar1 = *puVar1 | 0x20;
    }
    if ((uVar2 & 0x10) != 0) {
      *puVar1 = *puVar1 | 0x40;
    }
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  return;
}



/* ==== __break @ 70008bce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70008bce-70008bce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 70008bcf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70008bcf-70008bcf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_70008bd0 @ 70008bd0 ==== 
 * signature: undefined __stdcall FUN_70008bd0(HLOCAL param_1)
 * body: 70008bd0-70008c26
 */

void FUN_70008bd0(HLOCAL param_1)

{
  HLOCAL pvVar1;
  int iVar2;
  int *piVar3;
  
  FUN_70001050();
  piVar3 = &DAT_700103dc;
  iVar2 = DAT_700103dc;
  do {
    if (iVar2 == 0) {
LAB_70008c01:
      FUN_70001060();
      FUN_70007a40(0,(undefined4 *)((int)param_1 + 0x28));
      FUN_70007a40(0,(undefined4 *)((int)param_1 + 8));
      LocalFree(param_1);
      return;
    }
    pvVar1 = (HLOCAL)*piVar3;
    if (param_1 == pvVar1) {
      *piVar3 = *(int *)(*piVar3 + 0x24);
      goto LAB_70008c01;
    }
    piVar3 = (int *)((int)pvVar1 + 0x24);
    iVar2 = *(int *)((int)pvVar1 + 0x24);
  } while( true );
}



/* ==== FUN_70008c30 @ 70008c30 ==== 
 * signature: uint __stdcall FUN_70008c30(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 70008c30-70008cee
 */

uint FUN_70008c30(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  uVar6 = FUN_70007aa0(0x38,param_2);
  if ((int)uVar6 < 0) {
    return uVar6;
  }
  puVar2 = (undefined4 *)*param_2;
  iVar7 = param_1[3];
  uVar3 = *param_3;
  puVar2[0xc] = param_3;
  puVar2[0xb] = iVar7;
  piVar8 = param_3 + 1;
  *puVar2 = 8;
  puVar2[1] = uVar3;
  InterlockedIncrement(puVar2 + 0xd);
  FUN_70001050();
  if (*piVar8 == 0) {
    uVar6 = FUN_70007a40(*param_1 << 2,piVar8);
    if (-1 < (int)uVar6) {
      iVar7 = param_1[1];
      if (iVar7 != 0) {
        iVar4 = *piVar8;
        piVar8 = (int *)(param_1[2] + 4);
        do {
          piVar1 = piVar8 + 1;
          iVar5 = *piVar8;
          piVar8 = piVar8 + 4;
          iVar7 = iVar7 + -1;
          *(int *)(iVar4 + iVar5 * 4) = *piVar1;
        } while (iVar7 != 0);
      }
      goto LAB_70008cbb;
    }
  }
  else {
    uVar6 = 0;
LAB_70008cbb:
    if (-1 < (int)uVar6) {
      puVar2[9] = DAT_700103dc;
      DAT_700103dc = puVar2;
      *param_2 = puVar2;
      goto LAB_70008ce1;
    }
  }
  FUN_70007a40(0,param_2);
LAB_70008ce1:
  FUN_70001060();
  return uVar6;
}



/* ==== FUN_70008cf0 @ 70008cf0 ==== 
 * signature: LONG __stdcall FUN_70008cf0(void)
 * body: 70008cf0-70008d0c
 */

LONG FUN_70008cf0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  
  lpAddend = DAT_70010410;
  LVar1 = InterlockedIncrement(DAT_70010410);
  if (LVar1 == 0) {
    InterlockedIncrement(lpAddend);
  }
  return *lpAddend;
}



/* ==== FUN_70008d10 @ 70008d10 ==== 
 * signature: undefined4 __stdcall FUN_70008d10(HLOCAL param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 70008d10-70008da5
 */

undefined4 FUN_70008d10(HLOCAL param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  LONG LVar5;
  int *piVar6;
  
  InterlockedIncrement((LONG *)((int)param_1 + 0x34));
  FUN_70001060();
  FUN_70002050(*(int *)((int)param_1 + 0x1c));
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x28) + param_3 * 4);
  if (iVar1 != -1) {
    piVar2 = *(int **)((int)param_1 + 0x10);
    piVar6 = piVar2 + 4;
    piVar3 = *(int **)((int)param_1 + 0xc);
    piVar2[2] = param_4;
    *piVar2 = iVar1;
    piVar2[3] = param_5;
    piVar2[1] = param_2;
    if (piVar3 <= piVar6) {
      piVar6 = *(int **)((int)param_1 + 8);
    }
    if (*(int **)((int)param_1 + 0x14) == piVar6) {
      *(undefined4 *)((int)param_1 + 0x18) = 1;
    }
    else {
      *(int **)((int)param_1 + 0x10) = piVar6;
    }
  }
  FUN_70002070(*(int *)((int)param_1 + 0x1c));
  FUN_70001050();
  uVar4 = *(undefined4 *)((int)param_1 + 0x24);
  LVar5 = InterlockedDecrement((LONG *)((int)param_1 + 0x34));
  if (LVar5 == 0) {
    FUN_70008bd0(param_1);
  }
  return uVar4;
}



/* ==== FUN_70008db0 @ 70008db0 ==== 
 * signature: undefined __stdcall FUN_70008db0(int * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 70008db0-70008e56
 */

void FUN_70008db0(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  
  if (param_1[1] != 0) {
    uVar1 = *(uint *)(param_1[1] + param_3 * 4);
    if ((uVar1 & 0x13) == 0) {
      if (*(char *)(*param_1 + param_3) == (char)param_2) {
        return;
      }
      *(char *)(*param_1 + param_3) = (char)param_2;
    }
    else {
      piVar4 = (int *)(*param_1 + param_3);
      iVar2 = *piVar4;
      if (iVar2 == param_2) {
        return;
      }
      if ((uVar1 & 0x10) == 0) {
        *piVar4 = param_2;
        param_2 = param_2 - iVar2;
      }
      else {
        *piVar4 = param_2;
      }
    }
    FUN_70001050();
    puVar3 = DAT_700103dc;
    while (puVar3 != (uint *)0x0) {
      if ((((*puVar3 & 2) == 0) || ((int *)puVar3[0xc] != param_1)) ||
         (FUN_70002090(puVar3[7]), puVar3[2] == 0)) {
        puVar3 = (uint *)puVar3[9];
      }
      else {
        puVar3 = (uint *)FUN_70008d10(puVar3,param_2,param_3,param_4,param_5);
      }
    }
    FUN_70001060();
  }
  return;
}



/* ==== FUN_70008e60 @ 70008e60 ==== 
 * signature: LONG __stdcall FUN_70008e60(int * param_1, int param_2, int param_3, int param_4)
 * body: 70008e60-70008e87
 */

LONG FUN_70008e60(int *param_1,int param_2,int param_3,int param_4)

{
  LONG LVar1;
  
  LVar1 = FUN_70008cf0();
  FUN_70008db0(param_1,param_2,param_3,param_4,LVar1);
  return LVar1;
}



/* ==== FUN_70008e90 @ 70008e90 ==== 
 * signature: undefined __stdcall FUN_70008e90(int * param_1, int param_2, int param_3)
 * body: 70008e90-70008ef0
 */

void FUN_70008e90(int *param_1,int param_2,int param_3)

{
  LONG LVar1;
  uint uVar2;
  uint uVar3;
  
  LVar1 = FUN_70008cf0();
  if ((param_1[1] != 0) && (uVar2 = 0, param_1[4] != 0)) {
    do {
      if ((*(uint *)(param_1[1] + uVar2 * 4) & 0x13) == 0) {
        uVar3 = uVar2 + 1;
        FUN_70008db0(param_1,(uint)*(byte *)(param_2 + uVar2),uVar2,param_3,LVar1);
      }
      else {
        uVar3 = uVar2 + 4;
        FUN_70008db0(param_1,*(int *)(param_2 + uVar2),uVar2,param_3,LVar1);
      }
      uVar2 = uVar3;
    } while (uVar3 < (uint)param_1[4]);
  }
  return;
}



/* ==== FUN_70008f00 @ 70008f00 ==== 
 * signature: undefined4 __stdcall FUN_70008f00(uint * param_1)
 * body: 70008f00-70008f3d
 */

undefined4 FUN_70008f00(uint *param_1)

{
  LONG LVar1;
  undefined4 uVar2;
  
  if ((*param_1 & 2) == 0) {
    return 0;
  }
  *param_1 = *param_1 & 0xfffffffd;
  LVar1 = InterlockedDecrement((LONG *)(param_1[0xc] + 0xc));
  if (LVar1 < 0) {
    uVar2 = (**(code **)(param_1[0xc] + 8))(param_1,0);
    return uVar2;
  }
  return 0;
}



/* ==== FUN_70008f40 @ 70008f40 ==== 
 * signature: undefined __stdcall FUN_70008f40(uint param_1)
 * body: 70008f40-70008fb1
 */

void FUN_70008f40(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  LONG LVar3;
  
  FUN_70001050();
  puVar1 = DAT_700103dc;
  while (puVar2 = puVar1, puVar2 != (uint *)0x0) {
    if ((puVar2[0xc] == param_1) && ((*puVar2 & 2) != 0)) {
      InterlockedIncrement((LONG *)(puVar2 + 0xd));
      FUN_70001060();
      FUN_70008f00(puVar2);
      FUN_70002090(puVar2[7]);
      FUN_70001050();
      puVar1 = (uint *)puVar2[9];
      LVar3 = InterlockedDecrement((LONG *)(puVar2 + 0xd));
      if (LVar3 == 0) {
        FUN_70008bd0(puVar2);
      }
    }
    else {
      puVar1 = (uint *)puVar2[9];
    }
  }
  FUN_70001060();
  return;
}



/* ==== FUN_70008fc0 @ 70008fc0 ==== 
 * signature: undefined4 __stdcall FUN_70008fc0(undefined4 * param_1)
 * body: 70008fc0-70008fe6
 */

undefined4 FUN_70008fc0(undefined4 *param_1)

{
  HLOCAL pvVar1;
  LONG LVar2;
  
  pvVar1 = (HLOCAL)*param_1;
  if (pvVar1 != (HLOCAL)0x0) {
    LVar2 = InterlockedDecrement((LONG *)((int)pvVar1 + 0x34));
    if (LVar2 == 0) {
      FUN_70008bd0(pvVar1);
    }
  }
  return 0;
}



/* ==== FUN_70008ff0 @ 70008ff0 ==== 
 * signature: undefined __stdcall FUN_70008ff0(int * param_1)
 * body: 70008ff0-70009022
 */

void FUN_70008ff0(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = *param_1;
  uVar2 = FUN_70007a40(param_1[1] << 2,(undefined4 *)(iVar1 + 0x28));
  if (-1 < (int)uVar2) {
    puVar3 = (undefined4 *)param_1[2];
    puVar4 = *(undefined4 **)(iVar1 + 0x28);
    for (uVar2 = param_1[1] & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}



/* ==== FUN_70009030 @ 70009030 ==== 
 * signature: int __stdcall FUN_70009030(undefined4 * param_1)
 * body: 70009030-70009081
 */

int FUN_70009030(undefined4 *param_1)

{
  uint *puVar1;
  LONG LVar2;
  int iVar3;
  
  puVar1 = (uint *)*param_1;
  *puVar1 = *puVar1 | 2;
  LVar2 = InterlockedIncrement((LONG *)(puVar1[0xc] + 0xc));
  if (LVar2 == 0) {
    iVar3 = (**(code **)(puVar1[0xc] + 8))(puVar1,1);
    if (iVar3 < 0) {
      *puVar1 = *puVar1 & 0xfffffffd;
      InterlockedDecrement((LONG *)(puVar1[0xc] + 0xc));
      return iVar3;
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}



/* ==== FUN_70009090 @ 70009090 ==== 
 * signature: undefined __stdcall FUN_70009090(undefined4 * param_1)
 * body: 70009090-7000909e
 */

void FUN_70009090(undefined4 *param_1)

{
  FUN_70008f00((uint *)*param_1);
  return;
}



/* ==== FUN_700090a0 @ 700090a0 ==== 
 * signature: undefined __stdcall FUN_700090a0(int * param_1)
 * body: 700090a0-700090d5
 */

void FUN_700090a0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = *param_1;
  uVar4 = FUN_70007a40(param_1[1] << 4,(int *)(iVar1 + 8));
  if (-1 < (int)uVar4) {
    iVar2 = *(int *)(iVar1 + 8);
    iVar3 = param_1[1];
    *(int *)(iVar1 + 0x10) = iVar2;
    *(int *)(iVar1 + 0x14) = iVar2;
    *(int *)(iVar1 + 0xc) = iVar3 * 0x10 + iVar2;
  }
  return;
}



/* ==== FUN_700090e0 @ 700090e0 ==== 
 * signature: undefined4 __stdcall FUN_700090e0(void)
 * body: 700090e0-700090e4
 */

undefined4 FUN_700090e0(void)

{
  return 0;
}



/* ==== FUN_700090f0 @ 700090f0 ==== 
 * signature: uint __stdcall FUN_700090f0(int * param_1, undefined4 * param_2)
 * body: 700090f0-700091a2
 */

uint FUN_700090f0(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  FUN_70001050();
  if (DAT_70010288 == 0) {
    uVar1 = FUN_70007aa0(0x1240,&DAT_70010288);
    if (-1 < (int)uVar1) {
      uVar3 = 0;
      do {
        iVar2 = DAT_70010288 + iVar4;
        uVar3 = uVar3 + 0x14;
        iVar4 = iVar4 + 0x110;
        *(int *)(DAT_70010288 + -0x14 + uVar3) = iVar2 + 0x140;
        *(code **)(DAT_70010288 + -0xc + uVar3) = FUN_700090e0;
        *(undefined4 *)(DAT_70010288 + -8 + uVar3) = 0xffffffff;
        *(undefined4 *)(DAT_70010288 + -4 + uVar3) = 0x110;
      } while (uVar3 < 0x140);
    }
  }
  else {
    uVar1 = 0;
  }
  FUN_70001060();
  if (-1 < (int)uVar1) {
    uVar1 = FUN_70008c30(param_1,param_2,(undefined4 *)(param_1[3] * 0x14 + DAT_70010288));
  }
  return uVar1;
}



/* ==== FUN_700091b0 @ 700091b0 ==== 
 * signature: undefined4 __stdcall FUN_700091b0(int * param_1)
 * body: 700091b0-7000929b
 */

undefined4 FUN_700091b0(int *param_1)

{
  int iVar1;
  MMRESULT MVar2;
  DWORD DVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  DWORD *pDVar7;
  joyinfoex_tag local_144;
  DWORD local_110 [5];
  DWORD local_fc;
  DWORD local_f8;
  DWORD local_f4;
  DWORD local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 auStack_e0 [224];
  
  local_144.dwSize = 0x34;
  local_144.dwFlags = 0x1ff;
  iVar1 = *param_1;
  local_144.dwPOV = 0xffffffff;
  MVar2 = joyGetPosEx(*(UINT *)(iVar1 + 0x2c),&local_144);
  if (MVar2 == 0) {
    pDVar7 = local_110;
    for (iVar5 = 0x44; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pDVar7 = 0;
      pDVar7 = pDVar7 + 1;
    }
    local_110[0] = local_144.dwXpos;
    local_110[1] = local_144.dwYpos;
    local_110[2] = local_144.dwZpos;
    local_fc = local_144.dwRpos;
    local_f8 = local_144.dwUpos;
    local_f4 = local_144.dwVpos;
    local_f0 = local_144.dwPOV;
    uVar6 = 0;
    local_ec = 0xffffffff;
    local_e8 = 0xffffffff;
    local_e4 = 0xffffffff;
    do {
      if ((local_144.dwButtons & 1 << ((byte)uVar6 & 0x1f)) != 0) {
        auStack_e0[uVar6] = 0x80;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x20);
    DVar3 = GetTickCount();
    FUN_70008e90((int *)(*(int *)(iVar1 + 0x2c) * 0x14 + DAT_70010288),(int)local_110,DVar3);
    uVar4 = 0;
  }
  else {
    uVar4 = 0x80004005;
  }
  return uVar4;
}



/* ==== FUN_700092a0 @ 700092a0 ==== 
 * signature: undefined __stdcall FUN_700092a0(void)
 * body: 700092a0-700092f0
 */

void FUN_700092a0(void)

{
  uint uVar1;
  uint uVar2;
  
  FUN_70007a40(0,(undefined4 *)&DAT_70010234);
  FUN_70007a40(0,(undefined4 *)&DAT_70010254);
  if (DAT_70010288 != (HLOCAL)0x0) {
    uVar1 = 0;
    do {
      uVar2 = uVar1 + 0x14;
      FUN_70007a40(0,(undefined4 *)((int)DAT_70010288 + uVar1 + 4));
      uVar1 = uVar2;
    } while (uVar2 < 0x140);
    LocalFree(DAT_70010288);
  }
  return;
}



/* ==== FUN_70009300 @ 70009300 ==== 
 * signature: undefined __stdcall FUN_70009300(void)
 * body: 70009300-70009360
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_70009300(void)

{
  BOOL BVar1;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  BVar1 = SystemParametersInfoA(3,0,&local_c,0);
  if ((BVar1 != 0) && (local_4 != 0)) {
    _DAT_70010290 = local_c;
    if (1 < local_4) {
      _DAT_70010294 = local_8 * 2;
      return;
    }
    _DAT_70010294 = 0x7fffffff;
    return;
  }
  _DAT_70010290 = 0x7fffffff;
  return;
}



/* ==== FUN_70009370 @ 70009370 ==== 
 * signature: undefined4 __stdcall FUN_70009370(HWND param_1, int * param_2)
 * body: 70009370-70009426
 */

undefined4 FUN_70009370(HWND param_1,int *param_2)

{
  int iVar1;
  HWND hWnd;
  int iVar2;
  uint uVar3;
  int iVar4;
  tagRECT *lpRect;
  tagRECT local_20;
  tagRECT local_10;
  
  GetClientRect(param_1,&local_20);
  MapWindowPoints(param_1,(HWND)0x0,(LPPOINT)&local_20,2);
  lpRect = &local_10;
  hWnd = GetDesktopWindow();
  GetWindowRect(hWnd,lpRect);
  IntersectRect((LPRECT)(param_2 + 6),&local_10,&local_20);
  iVar1 = ((LPRECT)(param_2 + 6))->left;
  iVar2 = param_2[8] + iVar1 >> 1;
  iVar4 = param_2[7] + param_2[9] >> 1;
  *param_2 = iVar2;
  uVar3 = iVar2 - local_20.left;
  param_2[1] = iVar4;
  iVar4 = iVar4 - local_20.top;
  param_2[2] = uVar3;
  param_2[3] = iVar4;
  param_2[4] = iVar4 * 0x10000 | uVar3 & 0xffff;
  if ((10 < param_2[9] - param_2[7]) && (10 < param_2[8] - iVar1)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_70009430 @ 70009430 ==== 
 * signature: undefined __stdcall FUN_70009430(int param_1, LPCSTR param_2)
 * body: 70009430-7000946f
 */

void FUN_70009430(int param_1,LPCSTR param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    if (param_2 == (LPCSTR)0x0) {
      FUN_70009300();
      return;
    }
    iVar1 = lstrcmpiA(param_2,s_windows_70010244);
    if (iVar1 == 0) {
      FUN_70009300();
      return;
    }
  }
  else {
    if (param_1 != 4) {
      return;
    }
    FUN_70009300();
  }
  return;
}



/* ==== FUN_70009470 @ 70009470 ==== 
 * signature: undefined __stdcall FUN_70009470(HWND param_1, int * param_2)
 * body: 70009470-70009593
 */

void FUN_70009470(HWND param_1,int *param_2)

{
  uint uVar1;
  SHORT SVar2;
  int iVar3;
  code *pcVar4;
  
  uVar1 = param_2[5];
  pcVar4 = ClipCursor_exref;
  if ((uVar1 & 1) == 0) {
    param_2[5] = uVar1 | 1;
    if ((uVar1 & 8) == 0) {
      param_2[5] = uVar1 | 9;
      SetCapture(param_1);
    }
    if ((param_2[5] & 0x10U) == 0) {
      param_2[5] = param_2[5] | 0x10;
      ShowCursor(0);
    }
    pcVar4 = ClipCursor_exref;
    if ((param_2[5] & 0x20U) != 0) {
      param_2[5] = param_2[5] & 0xffffffdf;
      ClipCursor((RECT *)0x0);
    }
    FUN_70009300();
    iVar3 = FUN_70009370(param_1,param_2);
    if (iVar3 == 0) {
      param_2[5] = param_2[5] | 2;
    }
    else {
      SVar2 = GetAsyncKeyState(1);
      if (SVar2 < 0) {
        mouse_event(4,0,0,0,0);
      }
      SetCursorPos(*param_2,param_2[1]);
      param_2[5] = param_2[5] | 0x20;
      ClipCursor((RECT *)(param_2 + 6));
    }
  }
  uVar1 = param_2[5];
  if (((uVar1 & 2) != 0) && ((uVar1 & 4) == 0)) {
    param_2[5] = uVar1 | 4;
    if ((uVar1 & 8) != 0) {
      ReleaseCapture();
    }
    if ((param_2[5] & 0x10U) != 0) {
      ShowCursor(1);
    }
    if ((param_2[5] & 0x20U) != 0) {
      (*pcVar4)(0);
    }
    FUN_70008f40(0x70010230);
    FUN_70009f40(param_1,0x700095e0,0);
    LocalFree(param_2);
  }
  return;
}



/* ==== FUN_700095a0 @ 700095a0 ==== 
 * signature: undefined __stdcall FUN_700095a0(int * param_1, int param_2)
 * body: 700095a0-700095df
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_700095a0(int *param_1,int param_2)

{
  *param_1 = *param_1 + DAT_70010298;
  param_1[1] = param_1[1] + _DAT_7001029c;
  param_1[2] = param_1[2] + DAT_700102a0;
  FUN_70008e90((int *)&PTR_DAT_70010230,(int)param_1,param_2);
  return;
}



/* ==== FUN_700095e0 @ 700095e0 ==== 
 * signature: undefined4 __stdcall FUN_700095e0(HWND param_1, uint param_2, int param_3, LPCSTR param_4, undefined4 param_5, int * param_6)
 * body: 700095e0-70009742
 */

undefined4
FUN_700095e0(HWND param_1,uint param_2,int param_3,LPCSTR param_4,undefined4 param_5,int *param_6)

{
  SHORT SVar1;
  undefined4 uVar2;
  LONG LVar3;
  int local_10;
  int local_c;
  int local_8;
  byte local_4;
  byte local_3;
  byte local_2;
  undefined1 local_1;
  
  if (param_2 < 0x1b) {
    if (param_2 == 0x1a) {
      FUN_70009430(param_3,param_4);
    }
    else if (param_2 == 0) {
      FUN_70009470(param_1,param_6);
      goto LAB_700095ff;
    }
  }
  else if (param_2 < 0x7f) {
    if ((param_2 == 0x7e) || (param_2 == 0x47)) {
      param_6[5] = param_6[5] & 0xfffffffe;
      FUN_70009470(param_1,param_6);
      goto LAB_700095ff;
    }
  }
  else {
    if (0x112 < param_2) {
      switch(param_2) {
      case 0x200:
      case 0x201:
      case 0x202:
      case 0x203:
      case 0x204:
      case 0x205:
      case 0x206:
      case 0x207:
      case 0x208:
      case 0x209:
        local_8 = 0;
        break;
      case 0x20a:
        local_8 = (int)(short)((uint)param_3 >> 0x10);
        break;
      default:
        goto switchD_7000964b_caseD_20b;
      case 0x215:
        goto switchD_7000964b_caseD_215;
      }
      local_10 = 0;
      local_c = 0;
      if ((LPCSTR)param_6[4] != param_4) {
        SetCursorPos(*param_6,param_6[1]);
        local_10 = (int)(short)param_4 - param_6[2];
        local_c = (int)param_4._2_2_ - param_6[3];
      }
      SVar1 = GetAsyncKeyState(1);
      local_4 = (byte)((ushort)SVar1 >> 8) & 0x80;
      SVar1 = GetAsyncKeyState(2);
      local_3 = (byte)((ushort)SVar1 >> 8) & 0x80;
      SVar1 = GetAsyncKeyState(4);
      local_1 = 0;
      local_2 = (byte)((ushort)SVar1 >> 8) & 0x80;
      LVar3 = GetMessageTime();
      FUN_700095a0(&local_10,LVar3);
      return 0;
    }
    if ((param_2 == 0x112) || (param_2 == 0x82)) {
switchD_7000964b_caseD_215:
      param_6[5] = param_6[5] | 2;
      FUN_70009470(param_1,param_6);
      goto LAB_700095ff;
    }
  }
switchD_7000964b_caseD_20b:
LAB_700095ff:
  uVar2 = FUN_70009ff0(param_1,param_2,param_3,param_4);
  return uVar2;
}



/* ==== FUN_70009770 @ 70009770 ==== 
 * signature: int __stdcall FUN_70009770(uint * param_1, int param_2)
 * body: 70009770-7000983a
 */

int FUN_70009770(uint *param_1,int param_2)

{
  HWND hWnd;
  int iVar1;
  HLOCAL local_4;
  
  if (param_2 == 0) {
    iVar1 = FUN_70009e20((HWND)param_1[8],0x700095e0,0,(int *)&local_4);
    if (iVar1 != 0) {
      hWnd = (HWND)param_1[8];
      *(uint *)((int)local_4 + 0x14) = *(uint *)((int)local_4 + 0x14) | 2;
      SendNotifyMessageA(hWnd,0,0,0);
    }
    iVar1 = 0;
  }
  else {
    if ((param_1[8] == 0) || ((*param_1 & 1) == 0)) {
      return -0x7fffbffb;
    }
    iVar1 = FUN_70007aa0(0x28,&local_4);
    if (-1 < iVar1) {
      iVar1 = FUN_70009e80((HWND)param_1[8],0x700095e0,0,(int)local_4);
      if (iVar1 != 0) {
        SendNotifyMessageA((HWND)param_1[8],0,0,0);
        return 0;
      }
      LocalFree(local_4);
      return -0x7ff8ffa9;
    }
  }
  return iVar1;
}



/* ==== __break @ 7000983b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 7000983b-7000983b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 7000983c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 7000983c-7000983c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 7000983d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 7000983d-7000983d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 7000983e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 7000983e-7000983e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 7000983f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 7000983f-7000983f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_70009840 @ 70009840 ==== 
 * signature: undefined __stdcall FUN_70009840(int * param_1, undefined4 * param_2)
 * body: 70009840-70009856
 */

void FUN_70009840(int *param_1,undefined4 *param_2)

{
  FUN_70008c30(param_1,param_2,&PTR_DAT_70010230);
  return;
}



/* ==== __break @ 70009857 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70009857-70009857
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 70009858 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70009858-70009858
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 70009859 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70009859-70009859
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 7000985a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 7000985a-7000985a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 7000985b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 7000985b-7000985b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 7000985c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 7000985c-7000985c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 7000985d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 7000985d-7000985d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 7000985e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 7000985e-7000985e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 7000985f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 7000985f-7000985f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_70009860 @ 70009860 ==== 
 * signature: undefined4 __stdcall FUN_70009860(int param_1)
 * body: 70009860-7000987a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_70009860(int param_1)

{
  if (DAT_7001023c < 0) {
    _DAT_700102a4 = *(undefined4 *)(param_1 + 4);
  }
  return 0;
}



/* ==== FUN_70009880 @ 70009880 ==== 
 * signature: undefined __stdcall FUN_70009880(int param_1, WPARAM param_2, uint param_3)
 * body: 70009880-70009906
 */

void FUN_70009880(int param_1,WPARAM param_2,uint param_3)

{
  byte bVar1;
  LONG LVar2;
  
  if ((param_1 == 0) || (param_1 == 3)) {
    bVar1 = (byte)(param_3 >> 0x10);
    if ((param_3 >> 0x10 & 0x100) != 0) {
      bVar1 = bVar1 | 0x80;
    }
    bVar1 = *(byte *)((uint)bVar1 + DAT_700103d8);
    LVar2 = GetMessageTime();
    FUN_70008e60((int *)&PTR_DAT_70010250,(uint)(-((param_3 & 0x80000000) == 0) & 0x80),(uint)bVar1,
                 LVar2);
  }
  CallNextHookEx(DAT_700103d4,param_1,param_2,param_3);
  return;
}



/* ==== FUN_70009910 @ 70009910 ==== 
 * signature: undefined4 __stdcall FUN_70009910(int param_1, int param_2)
 * body: 70009910-7000998b
 */

undefined4 FUN_70009910(int param_1,int param_2)

{
  DWORD dwThreadId;
  undefined4 local_4;
  
  FUN_70001050();
  if (param_2 == 0) {
    local_4 = 0;
    UnhookWindowsHookEx(DAT_700103d4);
    DAT_700103d4 = (HHOOK)0x0;
  }
  else if (*(HWND *)(param_1 + 0x20) == (HWND)0x0) {
    local_4 = 0x80004005;
  }
  else if (DAT_700103d4 == (HHOOK)0x0) {
    dwThreadId = GetWindowThreadProcessId(*(HWND *)(param_1 + 0x20),(LPDWORD)0x0);
    local_4 = 0;
    DAT_700103d4 = SetWindowsHookExA(2,FUN_70009880,DAT_70010448,dwThreadId);
  }
  FUN_70001060();
  return local_4;
}



/* ==== FUN_70009990 @ 70009990 ==== 
 * signature: undefined __stdcall FUN_70009990(int * param_1, undefined4 * param_2)
 * body: 70009990-700099c3
 */

void FUN_70009990(int *param_1,undefined4 *param_2)

{
  HGLOBAL pvVar1;
  
  pvVar1 = (HGLOBAL)param_1[3];
  if (pvVar1 == (HGLOBAL)0x0) {
    pvVar1 = FUN_70007cf0(DAT_70010448,&DAT_00000006,&DAT_0000000a);
  }
  DAT_700103d8 = pvVar1;
  FUN_70008c30(param_1,param_2,&PTR_DAT_70010250);
  return;
}



/* ==== __break @ 700099c4 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 700099c4-700099c4
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 700099c5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 700099c5-700099c5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 700099c6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 700099c6-700099c6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 700099c7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 700099c7-700099c7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 700099c8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 700099c8-700099c8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 700099c9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 700099c9-700099c9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 700099ca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 700099ca-700099ca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 700099cb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 700099cb-700099cb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 700099cc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 700099cc-700099cc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 700099cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 700099cd-700099cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 700099ce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 700099ce-700099ce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 700099cf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 700099cf-700099cf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_700099d0 @ 700099d0 ==== 
 * signature: undefined4 __stdcall FUN_700099d0(int param_1)
 * body: 700099d0-70009a0f
 */

undefined4 FUN_700099d0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (DAT_7001025c < 0) {
    puVar2 = &DAT_700102a8;
    for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    if ((*(uint *)(param_1 + 4) & 1) != 0) {
      DAT_70010318 = 0x80;
    }
    if ((*(uint *)(param_1 + 4) & 2) != 0) {
      DAT_700102e2 = 0x80;
    }
  }
  return 0;
}



/* ==== FUN_70009a30 @ 70009a30 ==== 
 * signature: undefined __stdcall FUN_70009a30(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 70009a30-70009a5c
 */

void FUN_70009a30(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  SetWindowLongA(param_1,-4,(LONG)DefWindowProcA_exref);
  DefWindowProcA(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_70009a60 @ 70009a60 ==== 
 * signature: HANDLE __stdcall FUN_70009a60(HWND param_1)
 * body: 70009a60-70009a8f
 */

HANDLE FUN_70009a60(HWND param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  HANDLE pvVar3;
  
  DVar1 = FUN_700081a0(param_1);
  DVar2 = GetCurrentProcessId();
  if (DVar2 != DVar1) {
    return (HANDLE)0x0;
  }
  pvVar3 = GetPropA(param_1,"DirectInputSubclassInfo");
  return pvVar3;
}



/* ==== FUN_70009a90 @ 70009a90 ==== 
 * signature: BOOL __stdcall FUN_70009a90(HWND param_1, HANDLE param_2, int param_3)
 * body: 70009a90-70009add
 */

BOOL FUN_70009a90(HWND param_1,HANDLE param_2,int param_3)

{
  BOOL BVar1;
  
  for (; param_3 != 0; param_3 = *(int *)(param_3 + 8)) {
    *(HANDLE *)(param_3 + 0xc) = param_2;
  }
  if (param_1 == (HWND)0x0) {
    return 1;
  }
  if (param_2 != (HANDLE)0x0) {
    BVar1 = SetPropA(param_1,"DirectInputSubclassInfo",param_2);
    return BVar1;
  }
  RemovePropA(param_1,"DirectInputSubclassInfo");
  return 1;
}



/* ==== FUN_70009ae0 @ 70009ae0 ==== 
 * signature: undefined __stdcall FUN_70009ae0(HWND param_1, HLOCAL param_2)
 * body: 70009ae0-70009b05
 */

void FUN_70009ae0(HWND param_1,HLOCAL param_2)

{
  if (param_2 != (HLOCAL)0x0) {
    FUN_70009a90(param_1,(HANDLE)0x0,*(int *)((int)param_2 + 0x10));
    LocalFree(param_2);
  }
  return;
}



/* ==== FUN_70009b10 @ 70009b10 ==== 
 * signature: HANDLE __stdcall FUN_70009b10(HWND param_1, HANDLE param_2, int param_3)
 * body: 70009b10-70009b94
 */

HANDLE FUN_70009b10(HWND param_1,HANDLE param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  
  uVar2 = (param_3 + 2U) / 3;
  iVar1 = uVar2 * 3;
  if ((param_2 == (HANDLE)0x0) || (*(int *)((int)param_2 + 4) != iVar1)) {
    uVar2 = FUN_70007a40(uVar2 * 0x24 + 0x20,&param_2);
    if ((int)uVar2 < 0) {
      param_2 = (HANDLE)0x0;
    }
    else {
      *(int *)((int)param_2 + 4) = iVar1;
      BVar3 = FUN_70009a90(param_1,param_2,*(int *)((int)param_2 + 0x10));
      if (BVar3 == 0) {
        FUN_70009ae0(param_1,param_2);
        return (HANDLE)0x0;
      }
    }
  }
  return param_2;
}



/* ==== FUN_70009ba0 @ 70009ba0 ==== 
 * signature: undefined __stdcall FUN_70009ba0(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4, undefined4 param_5, WNDPROC param_6)
 * body: 70009ba0-70009bc3
 */

void FUN_70009ba0(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4,undefined4 param_5,
                 WNDPROC param_6)

{
  CallWindowProcA(param_6,param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_70009bd0 @ 70009bd0 ==== 
 * signature: undefined4 * __stdcall FUN_70009bd0(HWND param_1)
 * body: 70009bd0-70009c53
 */

undefined4 * FUN_70009bd0(HWND param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  LONG LVar3;
  DWORD DVar4;
  
  puVar1 = FUN_70009a60(param_1);
  if (puVar1 == (undefined4 *)0x0) {
    puVar2 = FUN_70009b10(param_1,(HANDLE)0x0,2);
    puVar1 = (undefined4 *)0x0;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[6] = 0;
      puVar2[5] = FUN_70009ba0;
      LVar3 = GetWindowLongA(param_1,-4);
      puVar2[7] = LVar3;
      *puVar2 = 1;
      DVar4 = GetWindowThreadProcessId(param_1,(LPDWORD)0x0);
      puVar2[3] = DVar4;
      LVar3 = SetWindowLongA(param_1,-4,0x7000a0a0);
      puVar2[7] = LVar3;
      if (LVar3 != 0) {
        FUN_70001090();
        return puVar2;
      }
      puVar1 = (undefined4 *)0x0;
      FUN_70009ae0(param_1,puVar2);
    }
  }
  return puVar1;
}



/* ==== FUN_70009c60 @ 70009c60 ==== 
 * signature: undefined __stdcall FUN_70009c60(HWND param_1, uint * param_2, int param_3)
 * body: 70009c60-70009cdb
 */

void FUN_70009c60(HWND param_1,uint *param_2,int param_3)

{
  uint dwNewLong;
  DWORD DVar1;
  code *pcVar2;
  LONG LVar3;
  
  if ((param_3 == 0) && (param_1 != (HWND)0x0)) {
    if (1 < *param_2) {
      return;
    }
    if (param_2[4] != 0) {
      return;
    }
    DVar1 = GetCurrentThreadId();
    if (DVar1 != param_2[3]) {
      SendNotifyMessageA(param_1,0,0,0);
      return;
    }
    dwNewLong = param_2[7];
    pcVar2 = (code *)GetWindowLongA(param_1,-4);
    if (pcVar2 != FUN_7000a0a0) {
      return;
    }
    LVar3 = SetWindowLongA(param_1,-4,dwNewLong);
    if (LVar3 == 0) {
      return;
    }
  }
  FUN_70009ae0(param_1,param_2);
  FUN_700010f0();
  return;
}



/* ==== FUN_70009ce0 @ 70009ce0 ==== 
 * signature: undefined __stdcall FUN_70009ce0(undefined4 param_1, int * param_2)
 * body: 70009ce0-70009d7d
 */

void FUN_70009ce0(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  
  iVar1 = param_2[2];
  if (iVar1 != 0) {
    if (*param_2 - iVar1 != 0) {
      piVar5 = param_2 + iVar1 * 3 + 5;
      RtlMoveMemory(piVar5,piVar5 + 3,(*param_2 - iVar1) * 0xc);
      uVar4 = param_2[2];
      for (puVar2 = (uint *)param_2[4]; puVar2 != (uint *)0x0; puVar2 = (uint *)puVar2[2]) {
        if (uVar4 <= *puVar2) {
          *puVar2 = *puVar2 - 1;
          if (uVar4 <= puVar2[1]) {
            puVar2[1] = puVar2[1] - 1;
          }
        }
      }
      uVar3 = *param_2 - 1;
      if (uVar4 < uVar3) {
        do {
          if (*piVar5 == 0) break;
          piVar5 = piVar5 + 3;
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar3);
        if (uVar4 < uVar3) {
          param_2[2] = uVar4;
          *param_2 = *param_2 + -1;
          return;
        }
      }
      param_2[2] = 0;
      *param_2 = *param_2 + -1;
      return;
    }
    param_2[2] = 0;
    *param_2 = *param_2 + -1;
  }
  return;
}



/* ==== FUN_70009d80 @ 70009d80 ==== 
 * signature: undefined __stdcall FUN_70009d80(HWND param_1, uint * param_2)
 * body: 70009d80-70009dd6
 */

void FUN_70009d80(HWND param_1,uint *param_2)

{
  uint uVar1;
  
  if (param_1 != (HWND)0x0) {
    uVar1 = param_2[2];
    while ((uVar1 != 0 && ((param_2[4] == 0 || (param_2[2] < *(uint *)(param_2[4] + 4)))))) {
      FUN_70009ce0(param_1,(int *)param_2);
      uVar1 = param_2[2];
    }
    if (1 < *param_2) {
      FUN_70009b10(param_1,param_2,*param_2 + 1);
      return;
    }
  }
  FUN_70009c60(param_1,param_2,0);
  return;
}



/* ==== FUN_70009de0 @ 70009de0 ==== 
 * signature: int * __stdcall FUN_70009de0(int * param_1, int param_2, int param_3)
 * body: 70009de0-70009e14
 */

int * FUN_70009de0(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  piVar1 = param_1 + iVar2 * 3 + 5;
  while( true ) {
    iVar2 = iVar2 + -1;
    if ((piVar1[-3] == param_2) && (piVar1[-2] == param_3)) break;
    piVar1 = piVar1 + -3;
    if (iVar2 == -1) {
      return (int *)0x0;
    }
  }
  return piVar1 + -3;
}



/* ==== FUN_70009e20 @ 70009e20 ==== 
 * signature: undefined4 __stdcall FUN_70009e20(HWND param_1, int param_2, int param_3, int * param_4)
 * body: 70009e20-70009e7b
 */

undefined4 FUN_70009e20(HWND param_1,int param_2,int param_3,int *param_4)

{
  BOOL BVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_70001050();
  BVar1 = IsWindow(param_1);
  if ((BVar1 != 0) && (param_2 != 0)) {
    piVar2 = FUN_70009a60(param_1);
    if (piVar2 != (int *)0x0) {
      piVar2 = FUN_70009de0(piVar2,param_2,param_3);
      if (piVar2 != (int *)0x0) {
        uVar4 = 1;
        iVar3 = piVar2[2];
        goto LAB_70009e66;
      }
    }
  }
  uVar4 = 0;
  iVar3 = 0;
LAB_70009e66:
  if (param_4 != (int *)0x0) {
    *param_4 = iVar3;
  }
  FUN_70001060();
  return uVar4;
}



/* ==== __break @ 70009e7c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70009e7c-70009e7c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 70009e7d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70009e7d-70009e7d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 70009e7e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70009e7e-70009e7e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 70009e7f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70009e7f-70009e7f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_70009e80 @ 70009e80 ==== 
 * signature: undefined4 __stdcall FUN_70009e80(HWND param_1, int param_2, int param_3, int param_4)
 * body: 70009e80-70009f33
 */

undefined4 FUN_70009e80(HWND param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  BOOL BVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  
  BVar2 = IsWindow(param_1);
  if ((BVar2 == 0) || (param_2 == 0)) {
    return 0;
  }
  FUN_70001050();
  piVar3 = FUN_70009bd0(param_1);
  if (piVar3 != (int *)0x0) {
    piVar4 = FUN_70009de0(piVar3,param_2,param_3);
    if (piVar4 == (int *)0x0) {
      piVar4 = FUN_70009b10(param_1,piVar3,*piVar3 + 1);
      if (piVar4 == (int *)0x0) {
        puVar5 = GetPropA(param_1,"DirectInputSubclassInfo");
        if (puVar5 != (uint *)0x0) {
          FUN_70009d80(param_1,puVar5);
        }
        goto LAB_70009f19;
      }
      iVar1 = *piVar4;
      iVar6 = iVar1 + 1;
      *piVar4 = iVar6;
      piVar4 = piVar4 + iVar1 + iVar6 * 2 + 3;
    }
    *piVar4 = param_2;
    piVar4[1] = param_3;
    piVar4[2] = param_4;
    FUN_70001060();
    return 1;
  }
LAB_70009f19:
  FUN_70001060();
  return 0;
}



/* ==== FUN_70009f40 @ 70009f40 ==== 
 * signature: undefined4 __stdcall FUN_70009f40(HWND param_1, int param_2, int param_3)
 * body: 70009f40-70009fe0
 */

undefined4 FUN_70009f40(HWND param_1,int param_2,int param_3)

{
  BOOL BVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  
  BVar1 = IsWindow(param_1);
  if ((BVar1 == 0) || (param_2 == 0)) {
    return 0;
  }
  FUN_70001050();
  puVar2 = FUN_70009a60(param_1);
  if (puVar2 == (uint *)0x0) {
    FUN_70001060();
    return 0;
  }
  piVar3 = FUN_70009de0((int *)puVar2,param_2,param_3);
  if (piVar3 != (int *)0x0) {
    *piVar3 = 0;
    uVar4 = ((int)piVar3 + (-0x14 - (int)puVar2)) / 0xc;
    if ((puVar2[2] == 0) || (uVar4 < puVar2[2])) {
      puVar2[2] = uVar4;
    }
    FUN_70009d80(param_1,puVar2);
    FUN_70001060();
    return 1;
  }
  FUN_70001060();
  return 0;
}



/* ==== FUN_70009ff0 @ 70009ff0 ==== 
 * signature: undefined4 __stdcall FUN_70009ff0(HWND param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 70009ff0-7000a064
 */

undefined4 FUN_70009ff0(HWND param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  BOOL BVar1;
  HANDLE pvVar2;
  DWORD DVar3;
  undefined4 uVar4;
  
  BVar1 = IsWindow(param_1);
  if (BVar1 == 0) {
    return 0;
  }
  FUN_70001050();
  pvVar2 = GetPropA(param_1,"DirectInputSubclassInfo");
  if ((pvVar2 != (HANDLE)0x0) && (*(int *)((int)pvVar2 + 0x10) != 0)) {
    DVar3 = GetCurrentThreadId();
    if (DVar3 == *(DWORD *)((int)pvVar2 + 0xc)) {
      uVar4 = FUN_7000a1e0((int)pvVar2,param_1,param_2,param_3,param_4);
      FUN_70001060();
      return uVar4;
    }
  }
  FUN_70001060();
  return 0;
}



/* ==== FUN_7000a070 @ 7000a070 ==== 
 * signature: undefined __stdcall FUN_7000a070(uint * param_1)
 * body: 7000a070-7000a091
 */

void FUN_7000a070(uint *param_1)

{
  uint uVar1;
  
  if ((param_1[2] != 0) && (uVar1 = *(uint *)(param_1[2] + 4), uVar1 < *param_1)) {
    param_1[1] = uVar1;
    return;
  }
  param_1[1] = *param_1;
  return;
}



/* ==== FUN_7000a0a0 @ 7000a0a0 ==== 
 * signature: undefined4 __stdcall FUN_7000a0a0(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 7000a0a0-7000a184
 */

undefined4 FUN_7000a0a0(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  BOOL BVar3;
  uint local_10 [2];
  uint local_8;
  uint *local_4;
  
  FUN_70001050();
  puVar1 = GetPropA(param_1,"DirectInputSubclassInfo");
  if (puVar1 == (uint *)0x0) {
    FUN_70001060();
    uVar2 = FUN_70009a30(param_1,param_2,param_3,param_4);
  }
  else {
    local_10[0] = *puVar1 + 1;
    local_8 = puVar1[4];
    puVar1[4] = (uint)local_10;
    local_4 = puVar1;
    FUN_7000a070(local_10);
    uVar2 = FUN_7000a1e0((int)puVar1,param_1,param_2,param_3,param_4);
    puVar1 = local_4;
    if ((local_4 != (uint *)0x0) && (local_4[4] = local_8, local_4 != (uint *)0x0)) {
      BVar3 = IsWindow(param_1);
      if (BVar3 == 0) {
        param_1 = (HWND)0x0;
        param_2 = 0x82;
      }
      if (param_2 == 0x82) {
        FUN_70009c60(param_1,puVar1,1);
        FUN_70001060();
        return uVar2;
      }
      if ((puVar1[2] != 0) || ((puVar1[4] == 0 && (*puVar1 < 2)))) {
        FUN_70009d80(param_1,puVar1);
      }
    }
    FUN_70001060();
  }
  return uVar2;
}



/* ==== FUN_7000a190 @ 7000a190 ==== 
 * signature: int __stdcall FUN_7000a190(int param_1, uint * param_2, int * param_3)
 * body: 7000a190-7000a1d6
 */

int FUN_7000a190(int param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar1 = *param_2;
  iVar2 = param_1 + 0x14 + uVar1 * 0xc;
  do {
    iVar3 = iVar2;
    iVar4 = iVar4 + 1;
    iVar2 = iVar3 + -0xc;
  } while (*(int *)(iVar3 + -0xc) == 0);
  iVar2 = *(int *)(iVar3 + -8);
  *param_3 = *(int *)(iVar3 + -0xc);
  param_3[1] = iVar2;
  iVar2 = *(int *)(iVar3 + -4);
  *param_2 = uVar1 - iVar4;
  param_3[2] = iVar2;
  FUN_7000a070(param_2);
  return iVar4;
}



/* ==== FUN_7000a1e0 @ 7000a1e0 ==== 
 * signature: undefined4 __stdcall FUN_7000a1e0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 7000a1e0-7000a23f
 */

undefined4
FUN_7000a1e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = *(uint **)(param_1 + 0x10);
  iVar2 = FUN_7000a190(param_1,puVar1,(int *)&local_c);
  FUN_70001060();
  uVar3 = (*local_c)(param_2,param_3,param_4,param_5,local_8,local_4);
  FUN_70001050();
  *puVar1 = *puVar1 + iVar2;
  FUN_7000a070(puVar1);
  return uVar3;
}



/* ==== FUN_7000a240 @ 7000a240 ==== 
 * signature: int * __stdcall FUN_7000a240(int * param_1)
 * body: 7000a240-7000a28c
 */

int * FUN_7000a240(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  
  piVar1 = DAT_7001040c + 0x33;
  do {
    if (DAT_7001040c + *DAT_7001040c * 7 + 0x33 <= piVar1) {
      return (int *)0x0;
    }
    if (*piVar1 == *param_1) {
      iVar2 = 0x10;
      bVar5 = true;
      piVar3 = param_1;
      piVar4 = piVar1;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = (char)*piVar3 == (char)*piVar4;
        piVar3 = (int *)((int)piVar3 + 1);
        piVar4 = (int *)((int)piVar4 + 1);
      } while (bVar5);
      if (bVar5) {
        return piVar1;
      }
    }
    piVar1 = piVar1 + 7;
  } while( true );
}



/* ==== FUN_7000a290 @ 7000a290 ==== 
 * signature: undefined4 __stdcall FUN_7000a290(int param_1)
 * body: 7000a290-7000a2c9
 */

undefined4 FUN_7000a290(int param_1)

{
  int iVar1;
  HWND pHVar2;
  
  iVar1 = FUN_700081a0(*(HWND *)(param_1 + 0x10));
  if (iVar1 != *(int *)(param_1 + 0x14)) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x18) & 4) != 0) {
    pHVar2 = GetForegroundWindow();
    if (pHVar2 != *(HWND *)(param_1 + 0x10)) {
      return 0;
    }
  }
  return 0x80070005;
}



/* ==== FUN_7000a2d0 @ 7000a2d0 ==== 
 * signature: int __stdcall FUN_7000a2d0(uint * param_1, HWND param_2, uint param_3)
 * body: 7000a2d0-7000a3ab
 */

int FUN_7000a2d0(uint *param_1,HWND param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  DWORD DVar5;
  DWORD DVar6;
  uint *puVar7;
  int iVar8;
  
  if ((param_3 & 1) == 0) {
    return 0;
  }
  DVar5 = FUN_700081a0(param_2);
  DVar6 = GetCurrentProcessId();
  if (DVar5 == DVar6) {
    WaitForSingleObject(DAT_70010418,0xffffffff);
    puVar7 = (uint *)FUN_7000a240((int *)param_1);
    puVar4 = DAT_7001040c;
    if (puVar7 == (uint *)0x0) {
      uVar1 = *DAT_7001040c;
      if (uVar1 < 0x8b) {
        *DAT_7001040c = uVar1 + 1;
        uVar2 = param_1[1];
        puVar7 = puVar4 + uVar1 * 7 + 0x33;
        uVar1 = param_1[2];
        *puVar7 = *param_1;
        uVar3 = param_1[3];
        iVar8 = 0;
        puVar7[1] = uVar2;
        puVar7[2] = uVar1;
        puVar7[3] = uVar3;
      }
      else {
        iVar8 = -0x7fffbffb;
      }
    }
    else {
      iVar8 = FUN_7000a290((int)puVar7);
    }
    if (-1 < iVar8) {
      iVar8 = 0;
      puVar7[4] = (uint)param_2;
      DVar5 = GetCurrentProcessId();
      puVar7[5] = DVar5;
      puVar7[6] = param_3;
    }
    ReleaseMutex(DAT_70010418);
    return iVar8;
  }
  return -0x7ff8fa88;
}



/* ==== FUN_7000a3b0 @ 7000a3b0 ==== 
 * signature: undefined __stdcall FUN_7000a3b0(int * param_1, int param_2, uint param_3)
 * body: 7000a3b0-7000a422
 */

void FUN_7000a3b0(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  DWORD DVar3;
  int iVar4;
  int *piVar5;
  
  if ((param_3 & 1) != 0) {
    WaitForSingleObject(DAT_70010418,0xffffffff);
    piVar2 = FUN_7000a240(param_1);
    if ((piVar2 != (int *)0x0) && (piVar2[4] == param_2)) {
      DVar3 = GetCurrentProcessId();
      piVar5 = DAT_7001040c;
      if (DVar3 == piVar2[5]) {
        iVar1 = *DAT_7001040c;
        *DAT_7001040c = iVar1 + -1;
        piVar5 = piVar5 + (iVar1 + -1) * 7 + 0x33;
        for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar2 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar2 = piVar2 + 1;
        }
      }
    }
    ReleaseMutex(DAT_70010418);
  }
  return;
}



/* ==== FUN_7000a430 @ 7000a430 ==== 
 * signature: undefined4 __stdcall FUN_7000a430(void)
 * body: 7000a430-7000a53e
 */

undefined4 FUN_7000a430(void)

{
  undefined4 uVar1;
  code *pcVar2;
  CHAR local_34 [52];
  
  FUN_70001050();
  pcVar2 = CreateMutexA_exref;
  if (DAT_70010418 == (HANDLE)0x0) {
    FUN_70007c90(local_34,(undefined4 *)&DAT_7000f030);
    pcVar2 = CreateMutexA_exref;
    DAT_70010418 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,local_34);
    if (DAT_70010418 == (HANDLE)0x0) {
      uVar1 = 0x80004005;
      goto LAB_7000a532;
    }
  }
  if (DAT_7001040c == (LPVOID)0x0) {
    FUN_70007c90(local_34,(undefined4 *)&DAT_7000f070);
    DAT_7001044c = CreateFileMappingA((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x1000,
                                      local_34);
    if (DAT_7001044c == (HANDLE)0x0) {
      uVar1 = 0x80004005;
      goto LAB_7000a532;
    }
    DAT_7001040c = MapViewOfFile(DAT_7001044c,6,0,0,0);
    if (DAT_7001040c == (LPVOID)0x0) {
      uVar1 = 0x80004005;
      goto LAB_7000a532;
    }
  }
  if (DAT_70010414 == 0) {
    FUN_70007c90(local_34,(undefined4 *)&DAT_7000f080);
    DAT_70010414 = (*pcVar2)(0,0,local_34);
    if (DAT_70010414 == 0) {
      uVar1 = 0x80004005;
      goto LAB_7000a532;
    }
  }
  if (DAT_70010410 == 0) {
    DAT_70010410 = (int)DAT_7001040c + 4;
  }
  uVar1 = 0;
LAB_7000a532:
  FUN_70001060();
  return uVar1;
}



/* ==== FUN_7000a5b0 @ 7000a5b0 ==== 
 * signature: int __stdcall FUN_7000a5b0(int param_1)
 * body: 7000a5b0-7000a5cf
 */

int FUN_7000a5b0(int param_1)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 0xc) & 4) != 0) {
    iVar1 = FUN_70002010(*(int *)(param_1 + 4));
    return iVar1;
  }
  return -0x7ff8ffeb;
}



/* ==== FUN_7000a5d0 @ 7000a5d0 ==== 
 * signature: undefined4 __stdcall FUN_7000a5d0(int param_1)
 * body: 7000a5d0-7000a64e
 */

undefined4 FUN_7000a5d0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_70002050(*(int *)(param_1 + 4));
  (**(code **)(**(int **)(param_1 + 8) + 0x2c))(*(int **)(param_1 + 8),param_1 + 0x30);
  FUN_70007a40(0,(undefined4 *)(param_1 + 0x68));
  puVar2 = (undefined4 *)(param_1 + 0x14);
  for (iVar1 = 0xac; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)(param_1 + 0x38) = 0x34;
  *(int *)(param_1 + 0x58) = param_1 + 0x144;
  *(int *)(param_1 + 0x5c) = param_1 + 0x1c4;
  *(undefined4 *)(param_1 + 0xa0) = 0x14;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x20) = 0x160;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffffb;
  FUN_70002070(*(int *)(param_1 + 4));
  return 0;
}



/* ==== FUN_7000a650 @ 7000a650 ==== 
 * signature: undefined __stdcall FUN_7000a650(int param_1)
 * body: 7000a650-7000a681
 */

void FUN_7000a650(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_7000a5b0(param_1);
  if (iVar1 < 0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  else {
    (**(code **)(**(int **)(param_1 + 8) + 0x2c))(*(int **)(param_1 + 8),param_1 + 0x30);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0x1ff;
  return;
}



/* ==== FUN_7000a690 @ 7000a690 ==== 
 * signature: undefined __stdcall FUN_7000a690(int * param_1)
 * body: 7000a690-7000a6c7
 */

void FUN_7000a690(int *param_1)

{
  if ((param_1[3] & 1U) != 0) {
    param_1[3] = param_1[3] & 0xfffffffe;
    FUN_70002050(param_1[1]);
    FUN_7000a650((int)param_1);
    FUN_70002070(param_1[1]);
    FUN_700046c0(param_1[1],param_1);
  }
  return;
}



/* ==== FUN_7000a6d0 @ 7000a6d0 ==== 
 * signature: undefined __stdcall FUN_7000a6d0(int param_1)
 * body: 7000a6d0-7000a6f7
 */

void FUN_7000a6d0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_7000a5d0(param_1);
  }
  FUN_70007990((LONG *)(param_1 + 8));
  FUN_70007660(*(int **)(param_1 + 4));
  return;
}



/* ==== FUN_7000a700 @ 7000a700 ==== 
 * signature: int __stdcall FUN_7000a700(int * param_1, int * param_2)
 * body: 7000a700-7000a762
 */

int FUN_7000a700(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_70007a20(param_1,0x7000a574);
  if (-1 < iVar2) {
    iVar2 = FUN_70008370(param_2,0x10);
    if (-1 < iVar2) {
      if ((param_1[3] & 4U) != 0) {
        iVar2 = param_1[0x2e];
        iVar1 = param_1[0x2f];
        *param_2 = param_1[0x2d];
        param_2[1] = iVar2;
        iVar2 = param_1[0x30];
        param_2[2] = iVar1;
        param_2[3] = iVar2;
        return 0;
      }
      iVar2 = -0x7ff8ffeb;
    }
  }
  return iVar2;
}



/* ==== FUN_7000a770 @ 7000a770 ==== 
 * signature: longlong __stdcall FUN_7000a770(void)
 * body: 7000a770-7000a778
 */

longlong FUN_7000a770(void)

{
  float10 in_ST0;
  
  return (longlong)ROUND(in_ST0);
}



/* ==== FUN_7000a780 @ 7000a780 ==== 
 * signature: longlong __fastcall FUN_7000a780(undefined4 param_1, uint param_2, uint param_3, int * param_4, int * param_5, uint param_6)
 * body: 7000a780-7000a80e
 */

longlong __fastcall
FUN_7000a780(undefined4 param_1,uint param_2,uint param_3,int *param_4,int *param_5,uint param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  float10 extraout_ST0;
  float10 extraout_ST1;
  longlong lVar5;
  
  fVar4 = (float10)*param_5;
  if (1 < param_3) {
    iVar3 = param_3 - 1;
    piVar2 = param_4;
    do {
      param_5 = param_5 + 1;
      fpatan((float10)*param_5,fVar4);
      lVar5 = FUN_7000a770();
      param_2 = (uint)((ulonglong)lVar5 >> 0x20);
      iVar1 = (int)lVar5;
      if (35999 < iVar1) {
        iVar1 = iVar1 + -36000;
      }
      *piVar2 = iVar1;
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + -1;
      fVar4 = SQRT(extraout_ST0 * extraout_ST0 + extraout_ST1 * extraout_ST1);
    } while (iVar3 != 0);
  }
  if ((param_6 & 0x20) != 0) {
    *param_4 = *param_4 + 9000;
  }
  return (ulonglong)param_2 << 0x20;
}



/* ==== FUN_7000a810 @ 7000a810 ==== 
 * signature: ulonglong __stdcall FUN_7000a810(uint param_1, undefined4 * param_2, int * param_3, uint param_4)
 * body: 7000a810-7000a8d2
 */

ulonglong FUN_7000a810(uint param_1,undefined4 *param_2,int *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  double *pdVar4;
  double *pdVar5;
  float10 fVar6;
  ulonglong uVar7;
  undefined8 local_100;
  double local_f8 [31];
  
  iVar1 = *param_3;
  local_100._0_4_ = 0;
  local_100._4_4_ = 0x3ff00000;
  if ((param_4 & 0x20) != 0) {
    iVar1 = iVar1 + -9000;
  }
  uVar3 = 1;
  if (1 < param_1) {
    param_3 = param_3 + 1;
    pdVar5 = local_f8;
    do {
      pdVar4 = (double *)&local_100;
      fVar6 = (float10)fsin((float10)iVar1 * (float10)0.00017453292519943296);
      *pdVar5 = (double)fVar6;
      fVar6 = (float10)fcos((float10)iVar1 * (float10)0.00017453292519943296);
      uVar2 = uVar3;
      if (pdVar4 < pdVar5) {
        while( true ) {
          if (uVar2 - 1 == 0) break;
          *pdVar4 = *pdVar4 * (double)fVar6;
          uVar2 = uVar2 - 1;
          pdVar4 = pdVar4 + 1;
        }
        *pdVar4 = *pdVar4 * (double)fVar6;
      }
      iVar1 = *param_3;
      param_3 = param_3 + 1;
      pdVar5 = pdVar5 + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_1);
  }
  uVar7 = ZEXT48(param_3) << 0x20;
  for (; param_1 != 0; param_1 = param_1 - 1) {
    uVar7 = FUN_7000a770();
    *param_2 = (int)uVar7;
    param_2 = param_2 + 1;
  }
  return uVar7 & 0xffffffff00000000;
}



/* ==== FUN_7000a8e0 @ 7000a8e0 ==== 
 * signature: uint __fastcall FUN_7000a8e0(undefined4 param_1, uint param_2, uint param_3, int * param_4, uint param_5, int * param_6, uint param_7)
 * body: 7000a8e0-7000a9d4
 */

uint __fastcall
FUN_7000a8e0(undefined4 param_1,uint param_2,uint param_3,int *param_4,uint param_5,int *param_6,
            uint param_7)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_7 & 0x70;
  if ((uVar3 & param_5 & 0x70) == 0) {
    if ((param_7 & 0x10) == 0) {
      uVar4 = param_5 & 0x60;
      if (uVar4 == 0) {
        uVar4 = 0x10;
        FUN_7000a810(param_3,param_4,param_6,uVar3);
      }
      else {
        RtlMoveMemory(param_4,param_6,param_3 << 2);
        if ((param_7 & 0x20) == 0) {
          *param_4 = *param_4 + 9000;
        }
        else {
          *param_4 = *param_4 + -9000;
        }
      }
    }
    else {
      uVar4 = param_5 & 0x40;
      if (uVar4 == 0) {
        uVar4 = 0x20;
      }
      FUN_7000a780(param_3,param_2,param_3,param_4,param_6,uVar4);
    }
  }
  else {
    RtlMoveMemory(param_4,param_6,param_3 << 2);
    uVar4 = uVar3;
  }
  piVar1 = param_4;
  uVar3 = param_3;
  if ((uVar4 & 0x60) != 0) {
    while (uVar3 - 1 != 0) {
      iVar2 = *piVar1 % 36000;
      *piVar1 = iVar2;
      if (iVar2 < 0) {
        *piVar1 = iVar2 + 36000;
      }
      piVar1 = piVar1 + 1;
      uVar3 = uVar3 - 1;
    }
    param_4[param_3 - 1] = 0;
  }
  return uVar4;
}



/* ==== FUN_7000a9e0 @ 7000a9e0 ==== 
 * signature: undefined __stdcall FUN_7000a9e0(int param_1)
 * body: 7000a9e0-7000aa00
 */

void FUN_7000a9e0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_70004650(*(int *)(param_1 + 4),(undefined4 *)(param_1 + 0x30));
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0x1ff;
  }
  return;
}



/* ==== FUN_7000aa10 @ 7000aa10 ==== 
 * signature: int __stdcall FUN_7000aa10(int param_1, int param_2, uint param_3)
 * body: 7000aa10-7000aaaf
 */

int FUN_7000aa10(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = FUN_7000a5b0(param_1);
  if (((iVar1 == -0x7ff8ffe2) || (iVar1 == -0x7ffbfdfb)) && (param_1 - param_2 == -0x6c)) {
    param_3 = param_3 | 0x80000000;
    iVar1 = 0;
  }
  if (-1 < iVar1) {
    FUN_7000a9e0(param_1);
    if ((param_3 & 0x80000000) == 0) {
      if ((~param_3 & *(uint *)(param_1 + 0x20)) != 0) {
        return -0x7ffbfdfa;
      }
      param_3 = param_3 | *(uint *)(param_1 + 0x1c);
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x28))
                      (*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 0x18),param_1 + 0x30,param_2
                       ,param_3);
    if (-1 < iVar1) {
      if ((param_3 & 0x80000000) != 0) {
        return 3;
      }
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  return iVar1;
}



/* ==== FUN_7000aab0 @ 7000aab0 ==== 
 * signature: int __stdcall FUN_7000aab0(int * param_1)
 * body: 7000aab0-7000aaed
 */

int FUN_7000aab0(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_70007a20(param_1,0x7000a574);
  if (-1 < iVar1) {
    FUN_70002050(param_1[1]);
    iVar1 = FUN_7000aa10((int)param_1,(int)(param_1 + 0xe),0);
    FUN_70002070(param_1[1]);
  }
  return iVar1;
}



/* ==== FUN_7000aaf0 @ 7000aaf0 ==== 
 * signature: int __stdcall FUN_7000aaf0(int * param_1)
 * body: 7000aaf0-7000ab27
 */

int FUN_7000aaf0(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_70007a20(param_1,0x7000a574);
  if (-1 < iVar1) {
    FUN_70002050(param_1[1]);
    iVar1 = FUN_7000a650((int)param_1);
    FUN_70002070(param_1[1]);
  }
  return iVar1;
}



/* ==== FUN_7000ab30 @ 7000ab30 ==== 
 * signature: int __stdcall FUN_7000ab30(int param_1, int param_2, uint param_3)
 * body: 7000ab30-7000ac20
 */

int FUN_7000ab30(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  if ((*(uint *)(param_1 + 0xc) & 4) == 0) {
    return -0x7ff8ffeb;
  }
  uVar1 = *(uint *)(param_2 + 4);
  if ((uVar1 & 0xffffff8c) != 0) {
    return -0x7ff8ffa9;
  }
  if (((param_3 & 0x28) != 0) && (((uVar1 & 3) == 0 || (2 < (uVar1 & 3))))) {
    return -0x7ff8ffa9;
  }
  if ((param_3 & 0x40) != 0) {
    if ((*(int *)(param_1 + 0x54) != 2) && ((uVar1 & 0x20) != 0)) {
      *(uint *)(param_2 + 4) = uVar1 & 0xffffffdf;
    }
    if ((*(uint *)(param_2 + 4) & 0x70) == 0) {
      return -0x7ff8ffa9;
    }
  }
  if (((param_3 & 0x100) != 0) &&
     (iVar2 = FUN_70008370(*(undefined4 *)(param_2 + 0x30),(short)*(undefined4 *)(param_2 + 0x2c)),
     iVar2 < 0)) {
    return iVar2;
  }
  if (((param_3 & 0x20) != 0) &&
     (iVar2 = FUN_70008370(*(undefined4 *)(param_2 + 0x20),(short)(*(int *)(param_2 + 0x1c) << 2)),
     iVar2 < 0)) {
    return iVar2;
  }
  if (((param_3 & 0x40) != 0) &&
     (iVar2 = FUN_70008370(*(undefined4 *)(param_2 + 0x24),(short)(*(int *)(param_2 + 0x1c) << 2)),
     iVar2 < 0)) {
    return iVar2;
  }
  if (((param_3 & 0x80) != 0) && (iVar2 = FUN_70008410(*(uint **)(param_2 + 0x28),0x14), iVar2 < 0))
  {
    return iVar2;
  }
  return 0;
}



/* ==== FUN_7000ac30 @ 7000ac30 ==== 
 * signature: int __stdcall FUN_7000ac30(undefined4 param_1, undefined4 param_2, uint param_3, int param_4, undefined4 param_5)
 * body: 7000ac30-7000ac9d
 */

int FUN_7000ac30(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  uint unaff_ESI;
  int unaff_EDI;
  
  if (param_3 != 0) {
    RtlMoveMemory(param_4,param_5,param_3 * 4);
    if ((unaff_ESI & 2) == 0) {
      if ((param_3 & 0x100) == 0) {
        uVar1 = param_3 | 0x100;
      }
      else {
        uVar1 = param_3 | 0x1000;
      }
    }
    else if ((param_3 & 0x100) == 0) {
      uVar1 = param_3 | 0x200;
    }
    else {
      uVar1 = param_3 | 0x2000;
    }
    iVar2 = FUN_70004490(*(int *)(unaff_EDI + 4),param_3,param_4,uVar1);
    return iVar2;
  }
  return 0;
}



/* ==== FUN_7000aca0 @ 7000aca0 ==== 
 * signature: undefined __stdcall FUN_7000aca0(int param_1, int param_2, int param_3)
 * body: 7000aca0-7000ad1e
 */

void FUN_7000aca0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int local_80 [32];
  
  if (*(uint *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_7000a8e0(param_1,*(uint *)(param_2 + 4),*(uint *)(param_1 + 0x54),local_80,
                         *(uint *)(param_2 + 4),(int *)(param_1 + 0xc4),*(uint *)(param_1 + 0x24));
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xffffff8f | uVar1;
    RtlMoveMemory(*(undefined4 *)(param_2 + 0x24),local_80,param_3 << 2);
    return;
  }
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xffffff8f;
  return;
}



/* ==== FUN_7000ad20 @ 7000ad20 ==== 
 * signature: uint __stdcall FUN_7000ad20(int * param_1, uint * param_2, uint param_3)
 * body: 7000ad20-7000aee0
 */

uint FUN_7000ad20(int *param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint local_4;
  
  uVar2 = FUN_70007a20(param_1,0x7000a574);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = FUN_70008410(param_2,0x34);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = FUN_70008450(param_3,0x1ff);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  FUN_70002050(param_1[1]);
  uVar2 = FUN_7000ab30((int)param_1,(int)param_2,param_3);
  if (-1 < (int)uVar2) {
    local_4 = 0;
    if ((param_3 & 1) != 0) {
      param_2[2] = param_1[0x10];
    }
    if ((param_3 & 2) != 0) {
      param_2[3] = param_1[0x11];
    }
    if ((param_3 & 4) != 0) {
      param_2[4] = param_1[0x12];
    }
    if ((param_3 & 8) != 0) {
      puVar1 = param_2 + 5;
      uVar2 = param_1[0x13];
      *puVar1 = uVar2;
      if ((uVar2 != 0xffffffff) &&
         (local_4 = FUN_7000ac30(param_1,param_2[1],1,(int)puVar1,puVar1), uVar2 = local_4,
         (int)local_4 < 0)) goto LAB_7000aeca;
    }
    if ((param_3 & 0x10) != 0) {
      param_2[6] = param_1[0x14];
    }
    if ((param_3 & 0x100) != 0) {
      uVar2 = param_1[0x19];
      uVar3 = uVar2;
      if (param_2[0xb] < uVar2) {
        local_4 = 0x80040202;
        uVar3 = param_2[0xb];
      }
      iVar4 = param_1[0x1a];
      param_2[0xb] = uVar2;
      RtlMoveMemory(param_2[0xc],iVar4,uVar3);
    }
    if ((param_3 & 0x80) != 0) {
      if ((undefined4 *)param_1[0x18] == (undefined4 *)0x0) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
        RtlZeroMemory((uchar *)(param_2[10] + 4),0x10);
        param_2[10] = param_1[0x18];
      }
      else {
        puVar5 = (undefined4 *)param_1[0x18];
        puVar7 = (undefined4 *)param_2[10];
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar7 = puVar7 + 1;
        }
      }
    }
    uVar2 = local_4;
    if ((param_3 & 0x60) != 0) {
      uVar2 = param_1[0x15];
      uVar3 = param_2[7];
      uVar6 = uVar2;
      if (uVar3 < uVar2) {
        param_2[7] = uVar2;
        local_4 = 0x80040202;
        uVar6 = uVar3;
      }
      param_2[7] = uVar2;
      if ((((param_3 & 0x20) == 0) ||
          (uVar2 = FUN_7000ac30(param_1,param_2[1],uVar6,param_2[8],param_1[0x16]), -1 < (int)uVar2)
          ) && (uVar2 = local_4, (param_3 & 0x40) != 0)) {
        FUN_7000aca0((int)param_1,(int)param_2,uVar6);
      }
    }
  }
LAB_7000aeca:
  local_4 = uVar2;
  FUN_70002070(param_1[1]);
  return local_4;
}



/* ==== FUN_7000aef0 @ 7000aef0 ==== 
 * signature: undefined4 __stdcall FUN_7000aef0(void)
 * body: 7000aef0-7000aef4
 */

undefined4 FUN_7000aef0(void)

{
  return 0;
}



/* ==== FUN_7000af00 @ 7000af00 ==== 
 * signature: uint __stdcall FUN_7000af00(int param_1)
 * body: 7000af00-7000af1c
 */

uint FUN_7000af00(int param_1)

{
  return (*(int *)(param_1 + 0x2c) == 4) - 1 & 0x80070057;
}



/* ==== FUN_7000af20 @ 7000af20 ==== 
 * signature: uint __stdcall FUN_7000af20(int param_1)
 * body: 7000af20-7000af3c
 */

uint FUN_7000af20(int param_1)

{
  return (*(int *)(param_1 + 0x2c) == 8) - 1 & 0x80070057;
}



/* ==== FUN_7000af40 @ 7000af40 ==== 
 * signature: uint __stdcall FUN_7000af40(int param_1)
 * body: 7000af40-7000af5c
 */

uint FUN_7000af40(int param_1)

{
  return (*(int *)(param_1 + 0x2c) == 0x10) - 1 & 0x80070057;
}



/* ==== FUN_7000af60 @ 7000af60 ==== 
 * signature: undefined4 __stdcall FUN_7000af60(int param_1, int param_2)
 * body: 7000af60-7000af86
 */

undefined4 FUN_7000af60(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x2c) != 0x18) && (param_2 * 0x18 != *(int *)(param_1 + 0x2c))) {
    return 0x80070057;
  }
  return 0;
}



/* ==== FUN_7000af90 @ 7000af90 ==== 
 * signature: uint __stdcall FUN_7000af90(int param_1)
 * body: 7000af90-7000aff9
 */

uint FUN_7000af90(int param_1)

{
  uint *puVar1;
  BOOL BVar2;
  
  if (*(int *)(param_1 + 0x2c) != 0x10) {
    return 0x80070057;
  }
  puVar1 = *(uint **)(param_1 + 0x30);
  if (*puVar1 == 0) {
    return 0x80070057;
  }
  if (puVar1[2] % *puVar1 != 0) {
    return 0x80070057;
  }
  BVar2 = IsBadReadPtr((void *)puVar1[3],puVar1[2] << 2);
  return (BVar2 == 0) - 1 & 0x80070057;
}



/* ==== FUN_7000b000 @ 7000b000 ==== 
 * signature: int __stdcall FUN_7000b000(int param_1, int param_2, uint param_3)
 * body: 7000b000-7000b19c
 */

int FUN_7000b000(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  BOOL BVar2;
  int iVar3;
  uint uVar4;
  
  if ((*(uint *)(param_1 + 0xc) & 4) == 0) {
    return -0x7ff8ffeb;
  }
  uVar4 = *(uint *)(param_2 + 4);
  if ((uVar4 & 0xffffff8c) != 0) {
    return -0x7ff8ffa9;
  }
  if (((param_3 & 0x28) != 0) && (((uVar4 & 3) == 0 || (2 < (uVar4 & 3))))) {
    return -0x7ff8ffa9;
  }
  if (((param_3 & 0x40) != 0) && (uVar4 = uVar4 & 0x70, uVar4 != 0x10)) {
    if (uVar4 == 0x20) {
      if (*(int *)(param_2 + 0x1c) != 2) {
        return -0x7ff8ffa9;
      }
    }
    else if (uVar4 != 0x40) {
      return -0x7ff8ffa9;
    }
  }
  uVar4 = *(uint *)(param_1 + 0x54);
  if ((param_3 & 0x60) != 0) {
    uVar1 = *(uint *)(param_2 + 0x1c);
    if (uVar1 == 0) {
      return -0x7ff8ffa9;
    }
    if (0x20 < uVar1) {
      return -0x7ff8ffa9;
    }
    if ((param_3 & 0x20) != 0) {
      if (uVar4 != 0) {
        return -0x7ff8fb21;
      }
      BVar2 = IsBadReadPtr(*(void **)(param_2 + 0x20),uVar1 << 2);
      uVar4 = uVar1;
      if (BVar2 != 0) {
        return -0x7ff8ffa9;
      }
    }
    if ((param_3 & 0x40) != 0) {
      if (uVar4 != *(uint *)(param_2 + 0x1c)) {
        return -0x7ff8ffa9;
      }
      BVar2 = IsBadReadPtr(*(void **)(param_2 + 0x24),*(uint *)(param_2 + 0x1c) << 2);
      if (BVar2 != 0) {
        return -0x7ff8ffa9;
      }
    }
  }
  if ((param_3 & 0x100) != 0) {
    iVar3 = FUN_70008390(*(undefined4 *)(param_2 + 0x30),(short)*(undefined4 *)(param_2 + 0x2c));
    if (iVar3 < 0) {
      return -0x7ff8ffa9;
    }
    iVar3 = (**(code **)(param_1 + 0x10))(param_2,uVar4);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  if ((((param_3 & 0x80) != 0) && (*(uint **)(param_2 + 0x28) != (uint *)0x0)) &&
     (iVar3 = FUN_70008430(*(uint **)(param_2 + 0x28),0x14), iVar3 < 0)) {
    return -0x7ff8ffa9;
  }
  return 0;
}



/* ==== FUN_7000b1a0 @ 7000b1a0 ==== 
 * signature: int __stdcall FUN_7000b1a0(int param_1, int param_2)
 * body: 7000b1a0-7000b1d9
 */

int FUN_7000b1a0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x14);
  *(int *)(param_1 + 0x80) = iVar1;
  if ((iVar1 != -1) &&
     (iVar1 = FUN_7000ac30(param_1,*(undefined4 *)(param_2 + 4),1,param_1 + 0x80,param_1 + 0x80),
     iVar1 < 0)) {
    return iVar1;
  }
  return 0;
}



/* ==== FUN_7000b1e0 @ 7000b1e0 ==== 
 * signature: int __stdcall FUN_7000b1e0(int param_1, int param_2)
 * body: 7000b1e0-7000b267
 */

int FUN_7000b1e0(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  
  iVar3 = FUN_7000ac30(param_1,*(undefined4 *)(param_2 + 4),*(uint *)(param_2 + 0x1c),
                       *(int *)(param_1 + 0x8c),*(undefined4 *)(param_2 + 0x20));
  if (-1 < iVar3) {
    uVar5 = 1;
    uVar2 = *(uint *)(param_2 + 0x1c);
    if (1 < uVar2) {
      do {
        uVar4 = 0;
        if (uVar5 != 0) {
          piVar6 = *(int **)(param_1 + 0x8c);
          piVar1 = piVar6 + uVar5;
          do {
            if (*piVar6 == *piVar1) {
              return -0x7ff8ffa9;
            }
            piVar6 = piVar6 + 1;
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar5);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar2);
    }
    *(uint *)(param_1 + 0x88) = uVar2;
  }
  return iVar3;
}



/* ==== FUN_7000b270 @ 7000b270 ==== 
 * signature: undefined4 __stdcall FUN_7000b270(int param_1, int param_2)
 * body: 7000b270-7000b2b3
 */

undefined4 FUN_7000b270(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_2 + 4);
  piVar2 = *(int **)(param_2 + 0x24);
  uVar3 = param_1 + 0x244;
  *(uint *)(param_1 + 0x90) = uVar3;
  uVar3 = FUN_7000a8e0(*(undefined4 *)(param_1 + 0x88),uVar3,*(undefined4 *)(param_1 + 0x88),
                       (int *)uVar3,*(uint *)(param_1 + 0x28),piVar2,uVar1 & 0x70);
  *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) & 0xffffff8f | uVar3;
  return 0;
}



/* ==== FUN_7000b2c0 @ 7000b2c0 ==== 
 * signature: undefined __stdcall FUN_7000b2c0(int param_1, int param_2, uint param_3)
 * body: 7000b2c0-7000b3a3
 */

void FUN_7000b2c0(int param_1,int param_2,uint param_3)

{
  SIZE_T SVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = (undefined4 *)(param_1 + 0x38);
  puVar5 = (undefined4 *)(param_1 + 0x6c);
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  if ((param_3 & 1) != 0) {
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 8);
  }
  if ((param_3 & 2) != 0) {
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0xc);
  }
  if ((param_3 & 4) != 0) {
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x10);
  }
  if (((param_3 & 8) == 0) || (iVar3 = FUN_7000b1a0(param_1,param_2), -1 < iVar3)) {
    if ((param_3 & 0x10) != 0) {
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_2 + 0x18);
    }
    if ((param_3 & 0x100) != 0) {
      SVar1 = *(SIZE_T *)(param_2 + 0x2c);
      uVar2 = *(undefined4 *)(param_2 + 0x30);
      *(SIZE_T *)(param_1 + 0x98) = SVar1;
      *(undefined4 *)(param_1 + 0x9c) = uVar2;
      if ((*(SIZE_T *)(param_1 + 100) != SVar1) &&
         (iVar3 = FUN_70007aa0(SVar1,(undefined4 *)(param_1 + 0x2c)), iVar3 < 0)) {
        return;
      }
    }
    if (((((param_3 & 0x20) == 0) || (iVar3 = FUN_7000b1e0(param_1,param_2), -1 < iVar3)) &&
        (((param_3 & 0x40) == 0 || (iVar3 = FUN_7000b270(param_1,param_2), -1 < iVar3)))) &&
       ((param_3 & 0x80) != 0)) {
      *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x28);
    }
  }
  return;
}



/* ==== FUN_7000b3b0 @ 7000b3b0 ==== 
 * signature: undefined __stdcall FUN_7000b3b0(int param_1, int param_2, uint param_3)
 * body: 7000b3b0-7000b4b2
 */

void FUN_7000b3b0(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x88);
  pcVar4 = RtlMoveMemory_exref;
  if ((param_3 & 0x100) != 0) {
    if (*(int *)(param_1 + 100) != *(int *)(param_1 + 0x98)) {
      *(int *)(param_1 + 100) = *(int *)(param_1 + 0x98);
      FUN_70007a40(0,(undefined4 *)(param_1 + 0x68));
      uVar1 = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x68) = uVar1;
    }
    pcVar4 = RtlMoveMemory_exref;
    RtlMoveMemory(*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x9c),
                  *(undefined4 *)(param_1 + 0x98));
  }
  if ((param_3 & 0x40) != 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x24);
    *(uint *)(param_1 + 0x24) = *(uint *)(param_2 + 4) & 0x70;
    (*pcVar4)(param_1 + 0xc4,uVar1,*(int *)(param_1 + 0x54) << 2);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x70);
    (*pcVar4)(param_1 + 0x1c4,param_1 + 0x244,0x80);
  }
  if ((param_3 & 0x80) != 0) {
    if (*(undefined4 **)(param_1 + 0x94) != (undefined4 *)0x0) {
      *(undefined4 **)(param_1 + 0x60) = (undefined4 *)(param_1 + 0xa0);
      puVar3 = *(undefined4 **)(param_1 + 0x94);
      puVar5 = (undefined4 *)(param_1 + 0xa0);
      for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      return;
    }
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  return;
}



/* ==== FUN_7000b4c0 @ 7000b4c0 ==== 
 * signature: uint __stdcall FUN_7000b4c0(int * param_1, uint * param_2, uint param_3)
 * body: 7000b4c0-7000b582
 */

uint FUN_7000b4c0(int *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = FUN_70007a20(param_1,0x7000a574);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_70008430(param_2,0x34);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_70008450(param_3,0xe00001ff);
      if (-1 < (int)uVar1) {
        FUN_70002050(param_1[1]);
        uVar1 = FUN_7000b000((int)param_1,(int)param_2,param_3);
        if (-1 < (int)uVar1) {
          uVar1 = FUN_7000b2c0((int)param_1,(int)param_2,param_3);
          if (-1 < (int)uVar1) {
            uVar1 = FUN_7000aa10((int)param_1,(int)(param_1 + 0x1b),param_3);
            if (-1 < (int)uVar1) {
              param_1[8] = param_1[8] & ~param_3;
              if (uVar1 == 3) {
                param_1[7] = param_1[7] | param_3 & 0x1ff;
              }
              FUN_7000b3b0((int)param_1,(int)param_2,param_3);
            }
          }
          FUN_70007a40(0,param_1 + 0xb);
        }
        FUN_70002070(param_1[1]);
      }
    }
  }
  return uVar1;
}



/* ==== FUN_7000b590 @ 7000b590 ==== 
 * signature: uint __stdcall FUN_7000b590(int * param_1, int param_2, uint param_3)
 * body: 7000b590-7000b680
 */

uint FUN_7000b590(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = FUN_70007a20(param_1,0x7000a574);
  if ((-1 < (int)uVar1) && (uVar1 = FUN_70008450(param_3,0x80000001), -1 < (int)uVar1)) {
    FUN_70002050(param_1[1]);
    uVar1 = FUN_7000a5b0((int)param_1);
    if (-1 < (int)uVar1) {
      if ((param_3 & 0x80000000) == 0) {
        FUN_7000a9e0((int)param_1);
        if ((param_1[7] == 0) && (param_1[0xc] != 0)) {
          uVar1 = (**(code **)(*(int *)param_1[2] + 0x30))
                            ((int *)param_1[2],param_1 + 0xc,param_3 & 1,param_2);
        }
        else if ((param_3 == 0) && (param_2 == 1)) {
          uVar1 = FUN_7000aa10((int)param_1,(int)(param_1 + 0xe),0x20000000);
        }
        else {
          uVar1 = FUN_7000aa10((int)param_1,(int)(param_1 + 0xe),0);
          if (-1 < (int)uVar1) {
            uVar1 = (**(code **)(*(int *)param_1[2] + 0x30))
                              ((int *)param_1[2],param_1 + 0xc,param_3 & 1,param_2);
          }
        }
      }
      else {
        uVar1 = (**(code **)(*(int *)param_1[2] + 0x30))
                          ((int *)param_1[2],param_1 + 0xc,param_3 & 1,param_2);
      }
    }
    FUN_70002070(param_1[1]);
  }
  return uVar1;
}



/* ==== FUN_7000b690 @ 7000b690 ==== 
 * signature: int __stdcall FUN_7000b690(int * param_1)
 * body: 7000b690-7000b6dc
 */

int FUN_7000b690(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_70007a20(param_1,0x7000a574);
  if (-1 < iVar1) {
    FUN_70002050(param_1[1]);
    iVar1 = FUN_7000a5b0((int)param_1);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*(int *)param_1[2] + 0x34))((int *)param_1[2],param_1 + 0xc);
    }
    FUN_70002070(param_1[1]);
  }
  return iVar1;
}



/* ==== FUN_7000b6e0 @ 7000b6e0 ==== 
 * signature: int __stdcall FUN_7000b6e0(int * param_1, undefined4 * param_2)
 * body: 7000b6e0-7000b73d
 */

int FUN_7000b6e0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_70007a20(param_1,0x7000a574);
  if (-1 < iVar1) {
    iVar1 = FUN_70008500(param_2);
    if (-1 < iVar1) {
      FUN_70002050(param_1[1]);
      iVar1 = FUN_7000a5b0((int)param_1);
      if (-1 < iVar1) {
        iVar1 = (**(code **)(*(int *)param_1[2] + 0x38))((int *)param_1[2],param_1 + 0xc,param_2);
      }
      FUN_70002070(param_1[1]);
    }
  }
  return iVar1;
}



/* ==== FUN_7000b740 @ 7000b740 ==== 
 * signature: int __stdcall FUN_7000b740(int * param_1, uint * param_2)
 * body: 7000b740-7000b7a6
 */

int FUN_7000b740(int *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_70007a20(param_1,0x7000a574);
  if (-1 < iVar1) {
    iVar1 = FUN_70008580(param_2);
    if (-1 < iVar1) {
      FUN_70002050(param_1[1]);
      iVar1 = -0x7ffbfdfd;
      iVar2 = FUN_7000aa10((int)param_1,(int)(param_1 + 0xe),0);
      if (-1 < iVar2) {
        iVar1 = (**(code **)(*(int *)param_1[2] + 0x14))((int *)param_1[2],param_1 + 0xc,param_2);
      }
      FUN_70002070(param_1[1]);
    }
  }
  return iVar1;
}



/* ==== FUN_7000b7b0 @ 7000b7b0 ==== 
 * signature: int __stdcall FUN_7000b7b0(int * param_1, HMODULE param_2, uint param_3, char * param_4)
 * body: 7000b7b0-7000b8b6
 */

int FUN_7000b7b0(int *param_1,HMODULE param_2,uint param_3,char *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_22c;
  uint local_228;
  uint local_21c;
  
  iVar4 = FUN_70007a20(param_1,0x7000a574);
  if (-1 < iVar4) {
    iVar4 = FUN_700080d0(param_2,param_3);
    if (-1 < iVar4) {
      iVar4 = FUN_70008390(param_4,0x10);
      if (-1 < iVar4) {
        iVar5 = (int)param_1 - *(int *)(*param_1 + -4);
        FUN_70002050(*(int *)(iVar5 + 4));
        iVar4 = FUN_70004700(*(int *)(iVar5 + 4),param_4,&local_22c);
        if (-1 < iVar4) {
          iVar4 = FUN_7000a5d0(iVar5);
          if (-1 < iVar4) {
            uVar1 = *(undefined4 *)(param_4 + 4);
            *(uint *)(iVar5 + 0xc) = *(uint *)(iVar5 + 0xc) | 4;
            uVar2 = *(undefined4 *)param_4;
            uVar3 = *(undefined4 *)(param_4 + 8);
            *(undefined4 *)(iVar5 + 0x18) = local_22c;
            *(undefined4 *)(iVar5 + 0xb4) = uVar2;
            uVar2 = *(undefined4 *)(param_4 + 0xc);
            *(undefined4 *)(iVar5 + 0xb8) = uVar1;
            *(undefined4 *)(iVar5 + 0xbc) = uVar3;
            *(undefined4 *)(iVar5 + 0xc0) = uVar2;
            *(uint *)(iVar5 + 0x28) = local_21c & 0x70;
            *(uint *)(iVar5 + 0x14) = local_228;
            if ((local_228 & 0xff) - 1 < 4) {
              *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)((local_228 & 0xff) * 4 + 0x7000a53c);
            }
            else {
              *(code **)(iVar5 + 0x10) = FUN_7000aef0;
            }
            iVar4 = 0;
          }
        }
        FUN_70002070(*(int *)(iVar5 + 4));
      }
    }
  }
  return iVar4;
}



/* ==== FUN_7000b8c0 @ 7000b8c0 ==== 
 * signature: uint __stdcall FUN_7000b8c0(int param_1, int * param_2, undefined4 * param_3, char * param_4, LONG * param_5)
 * body: 7000b8c0-7000b934
 */

uint FUN_7000b8c0(int param_1,int *param_2,undefined4 *param_3,char *param_4,LONG *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_700078d0(0x2c4,0x7000a574,param_3,param_4,param_5);
  if (-1 < (int)uVar2) {
    iVar3 = (int)*param_5 - *(int *)(*(int *)*param_5 + -4);
    *(int *)(iVar3 + 4) = param_1;
    FUN_70007640(param_1);
    iVar1 = *param_2;
    *(int **)(iVar3 + 8) = param_2;
    (**(code **)(iVar1 + 4))(param_2);
    uVar2 = FUN_70004680(*(int *)(iVar3 + 4),iVar3);
    if (((int)uVar2 < 0) || (*(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) | 1, (int)uVar2 < 0)) {
      FUN_70007990(param_5);
    }
  }
  return uVar2;
}



/* ==== FUN_7000b9b0 @ 7000b9b0 ==== 
 * signature: undefined __stdcall FUN_7000b9b0(int param_1)
 * body: 7000b9b0-7000b9cf
 */

void FUN_7000b9b0(int param_1)

{
  FUN_70007990((LONG *)(param_1 + 4));
  if (*(HMODULE *)(param_1 + 0xc) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)(param_1 + 0xc));
  }
  return;
}



/* ==== FUN_7000b9d0 @ 7000b9d0 ==== 
 * signature: undefined4 __stdcall FUN_7000b9d0(int param_1, int param_2, uint param_3)
 * body: 7000b9d0-7000ba2c
 */

undefined4 FUN_7000b9d0(int param_1,int param_2,uint param_3)

{
  WaitForSingleObject(DAT_70010414,0xffffffff);
  if ((param_3 & 0x80000000) != 0) {
    return 0;
  }
  if (*(int *)(DAT_7001040c + 0xc + *(int *)(param_1 + 8) * 0xc) == *(int *)(param_2 + 4)) {
    return 0;
  }
  ReleaseMutex(DAT_70010414);
  return 0x80040205;
}



/* ==== FUN_7000ba30 @ 7000ba30 ==== 
 * signature: undefined4 __stdcall FUN_7000ba30(int param_1, int * param_2)
 * body: 7000ba30-7000ba87
 */

undefined4 FUN_7000ba30(int param_1,int *param_2)

{
  HANDLE hMutex;
  
  WaitForSingleObject(DAT_70010414,0xffffffff);
  hMutex = DAT_70010414;
  if ((*(int *)(DAT_7001040c + 0xc + *(int *)(param_1 + 8) * 0xc) == param_2[1]) && (*param_2 != 0))
  {
    return 0;
  }
  *param_2 = 0;
  ReleaseMutex(hMutex);
  return 0x80040203;
}



/* ==== FUN_7000ba90 @ 7000ba90 ==== 
 * signature: int __stdcall FUN_7000ba90(int param_1, uint param_2, undefined4 param_3, undefined4 param_4)
 * body: 7000ba90-7000bb73
 */

int FUN_7000ba90(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_634 [2];
  undefined4 local_62c;
  tagJOYCAPSA local_61c;
  undefined1 local_488 [132];
  undefined4 local_404;
  
  if (param_2 < 0x10) {
    WaitForSingleObject(DAT_70010414,0xffffffff);
    iVar3 = param_2 * 0xc;
    if (*(int *)(DAT_7001040c + 0xc + param_2 * 0xc) == 0) {
      *(undefined4 *)(iVar3 + 0xc + DAT_7001040c) = 1;
      iVar2 = FUN_7000e110(param_2,&local_61c,(int)local_488,4);
      iVar1 = DAT_7001040c;
      if (iVar2 < 0) {
        *(undefined4 *)(iVar3 + 0x10 + DAT_7001040c) = 10000;
      }
      else {
        *(undefined4 *)(iVar3 + 0x10 + DAT_7001040c) = local_404;
      }
      *(undefined4 *)(iVar3 + 0x14 + iVar1) = 10000;
    }
    ReleaseMutex(DAT_70010414);
    iVar3 = FUN_70008b10(param_2,local_634);
    if (-1 < iVar3) {
      *(uint *)(param_1 + 8) = param_2;
      iVar3 = (**(code **)(**(int **)(param_1 + 4) + 0xc))
                        (*(int **)(param_1 + 4),0x500,param_2,param_3,local_62c,param_4);
    }
  }
  else {
    iVar3 = -0x7fffbffb;
  }
  return iVar3;
}



/* ==== FUN_7000bb80 @ 7000bb80 ==== 
 * signature: int __stdcall FUN_7000bb80(int param_1, int * param_2, undefined4 param_3)
 * body: 7000bb80-7000bbcb
 */

int FUN_7000bb80(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_7000ba30(param_1,param_2);
  if (-1 < iVar1) {
    iVar1 = -0x7ffbfdfd;
    if (*param_2 != 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x14))
                        (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),*param_2,param_3);
    }
    ReleaseMutex(DAT_70010414);
  }
  return iVar1;
}



/* ==== FUN_7000bbd0 @ 7000bbd0 ==== 
 * signature: undefined4 __stdcall FUN_7000bbd0(int param_1, int param_2, undefined4 param_3)
 * body: 7000bbd0-7000bc2d
 */

undefined4 FUN_7000bbd0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  WaitForSingleObject(DAT_70010414,0xffffffff);
  if (*(int *)(DAT_7001040c + 0xc + *(int *)(param_1 + 8) * 0xc) == *(int *)(param_2 + 4)) {
    uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x14))
                      (*(int **)(param_1 + 4),*(int *)(param_1 + 8),0,param_3);
  }
  else {
    uVar1 = 0x80040205;
  }
  ReleaseMutex(DAT_70010414);
  return uVar1;
}



/* ==== FUN_7000bc30 @ 7000bc30 ==== 
 * signature: undefined __stdcall FUN_7000bc30(int param_1)
 * body: 7000bc30-7000bc69
 */

void FUN_7000bc30(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8);
  iVar3 = MulDiv(*(int *)(DAT_7001040c + 0x14 + iVar2 * 0xc),
                 *(int *)(DAT_7001040c + iVar2 * 0xc + 0x10),10000);
  (**(code **)(*piVar1 + 0x18))(piVar1,iVar2,iVar3);
  return;
}



/* ==== FUN_7000bc70 @ 7000bc70 ==== 
 * signature: undefined4 __stdcall FUN_7000bc70(int param_1, undefined4 param_2)
 * body: 7000bc70-7000bcb3
 */

undefined4 FUN_7000bc70(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  WaitForSingleObject(DAT_70010414,0xffffffff);
  *(undefined4 *)(DAT_7001040c + 0x10 + *(int *)(param_1 + 8) * 0xc) = param_2;
  uVar1 = FUN_7000bc30(param_1);
  ReleaseMutex(DAT_70010414);
  return uVar1;
}



/* ==== FUN_7000bcc0 @ 7000bcc0 ==== 
 * signature: int __stdcall FUN_7000bcc0(int param_1, int param_2, undefined4 param_3)
 * body: 7000bcc0-7000bd0a
 */

int FUN_7000bcc0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_7000b9d0(param_1,param_2,0);
  if (-1 < iVar1) {
    *(undefined4 *)(DAT_7001040c + 0x14 + *(int *)(param_1 + 8) * 0xc) = param_3;
    iVar1 = FUN_7000bc30(param_1);
    ReleaseMutex(DAT_70010414);
  }
  return iVar1;
}



/* ==== FUN_7000bd10 @ 7000bd10 ==== 
 * signature: int __stdcall FUN_7000bd10(int param_1, int param_2, uint param_3)
 * body: 7000bd10-7000bd88
 */

int FUN_7000bd10(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_7000b9d0(param_1,param_2,param_3);
  if (-1 < iVar3) {
    if ((param_3 & 0x80000000) != 0) {
      param_3 = param_3 & 0x7fffffff | 1;
    }
    iVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))
                      (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_3);
    if ((-1 < iVar3) && ((param_3 & 1) != 0)) {
      iVar2 = *(int *)(param_1 + 8);
      iVar1 = DAT_7001040c + 0xc;
      iVar4 = *(int *)(DAT_7001040c + 0xc + iVar2 * 0xc) + 1;
      *(int *)(param_2 + 4) = iVar4;
      *(int *)(iVar1 + iVar2 * 0xc) = iVar4;
    }
    ReleaseMutex(DAT_70010414);
  }
  return iVar3;
}



/* ==== FUN_7000bd90 @ 7000bd90 ==== 
 * signature: int __stdcall FUN_7000bd90(int param_1, int param_2, undefined4 param_3)
 * body: 7000bd90-7000bdd1
 */

int FUN_7000bd90(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_7000b9d0(param_1,param_2,0);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x20))
                      (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_3);
    ReleaseMutex(DAT_70010414);
  }
  return iVar1;
}



/* ==== FUN_7000bde0 @ 7000bde0 ==== 
 * signature: undefined4 __stdcall FUN_7000bde0(int param_1, undefined4 param_2, int * param_3, undefined4 param_4, uint param_5)
 * body: 7000bde0-7000be73
 */

undefined4 FUN_7000bde0(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  WaitForSingleObject(DAT_70010414,0xffffffff);
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(DAT_7001040c + 0xc + iVar1 * 0xc) == param_3[1]) {
    if (((param_5 & 0x80000000) == 0) && (*param_3 == 0)) {
      param_5 = param_5 | 0x1ff;
    }
  }
  else {
    *param_3 = 0;
    if ((param_5 & 0x80000000) == 0) {
      uVar2 = 0x80040205;
      goto LAB_7000be5f;
    }
  }
  if (param_5 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x24))
                      (*(int **)(param_1 + 4),iVar1,param_2,param_3,param_4,param_5);
  }
LAB_7000be5f:
  ReleaseMutex(DAT_70010414);
  return uVar2;
}



/* ==== FUN_7000be80 @ 7000be80 ==== 
 * signature: undefined4 __stdcall FUN_7000be80(int param_1, int * param_2)
 * body: 7000be80-7000becc
 */

undefined4 FUN_7000be80(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = FUN_7000ba30(param_1,param_2);
  if (-1 < iVar3) {
    iVar3 = *param_2;
    piVar1 = *(int **)(param_1 + 4);
    uVar4 = *(undefined4 *)(param_1 + 8);
    iVar2 = *piVar1;
    *param_2 = 0;
    uVar4 = (**(code **)(iVar2 + 0x28))(piVar1,uVar4,iVar3);
    ReleaseMutex(DAT_70010414);
    return uVar4;
  }
  return 1;
}



/* ==== FUN_7000bed0 @ 7000bed0 ==== 
 * signature: int __stdcall FUN_7000bed0(int param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 7000bed0-7000bf19
 */

int FUN_7000bed0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_7000ba30(param_1,param_2);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))
                      (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),*param_2,param_3,param_4)
    ;
    ReleaseMutex(DAT_70010414);
  }
  return iVar1;
}



/* ==== FUN_7000bf20 @ 7000bf20 ==== 
 * signature: int __stdcall FUN_7000bf20(int param_1, int * param_2)
 * body: 7000bf20-7000bf5d
 */

int FUN_7000bf20(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_7000ba30(param_1,param_2);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x30))
                      (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),*param_2);
    ReleaseMutex(DAT_70010414);
  }
  return iVar1;
}



/* ==== FUN_7000bf60 @ 7000bf60 ==== 
 * signature: int __stdcall FUN_7000bf60(int param_1, int * param_2, undefined4 param_3)
 * body: 7000bf60-7000bfa2
 */

int FUN_7000bf60(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_7000ba30(param_1,param_2);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x34))
                      (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),*param_2,param_3);
    ReleaseMutex(DAT_70010414);
  }
  return iVar1;
}



/* ==== FUN_7000bfb0 @ 7000bfb0 ==== 
 * signature: undefined __stdcall FUN_7000bfb0(int param_1, undefined4 param_2)
 * body: 7000bfb0-7000bfc4
 */

void FUN_7000bfb0(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 4) + 0x10))(*(int **)(param_1 + 4),param_2);
  return;
}



/* ==== FUN_7000bfd0 @ 7000bfd0 ==== 
 * signature: int __stdcall FUN_7000bfd0(int param_1, HKEY param_2)
 * body: 7000bfd0-7000c06f
 */

int FUN_7000bfd0(int param_1,HKEY param_2)

{
  LSTATUS LVar1;
  int iVar2;
  DWORD local_2c;
  BYTE local_28 [40];
  
  LVar1 = FUN_7000e740(param_2,s_CLSID_700100c0,local_28);
  if (LVar1 == 0) {
    iVar2 = FUN_700073e0((LPCSTR)local_28,0,&DAT_7000f280,(int *)(param_1 + 4),
                         (undefined4 *)(param_1 + 0xc));
    if (iVar2 < 0) {
      return -0x7fffbfff;
    }
  }
  else {
    local_2c = 0;
    LVar1 = RegQueryValueExA(param_2,"VJoyD",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)0x0,&local_2c);
    if ((LVar1 != 0) && (LVar1 != 0xea)) {
      return -0x7fffbfff;
    }
    iVar2 = FUN_70007310((undefined4 *)0x0,&DAT_7000f280,(int *)(param_1 + 4));
  }
  return iVar2;
}



/* ==== FUN_7000c080 @ 7000c080 ==== 
 * signature: int __stdcall FUN_7000c080(HKEY param_1, undefined4 * param_2, char * param_3, LONG * param_4)
 * body: 7000c080-7000c0c9
 */

int FUN_7000c080(HKEY param_1,undefined4 *param_2,char *param_3,LONG *param_4)

{
  int iVar1;
  
  iVar1 = FUN_700078d0(0x10,0x7000b964,param_2,param_3,param_4);
  if (-1 < iVar1) {
    iVar1 = FUN_7000bfd0((int)*param_4 - *(int *)(*(int *)*param_4 + -4),param_1);
    if (iVar1 < 0) {
      FUN_70007990(param_4);
    }
  }
  return iVar1;
}



/* ==== FUN_7000c620 @ 7000c620 ==== 
 * signature: bool __stdcall FUN_7000c620(int param_1)
 * body: 7000c620-7000c684
 */

bool FUN_7000c620(int param_1)

{
  bool bVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  bVar1 = (*(uint *)(param_1 + 4) & 1) == 0;
  if (!bVar1) {
    RegCloseKey(*(HKEY *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    FUN_70007990((LONG *)(param_1 + 0x18));
    FUN_7000a3b0((int *)&DAT_7000f290,*(int *)(param_1 + 0xc),*(uint *)(param_1 + 0x10));
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffffe;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  return bVar1;
}



/* ==== FUN_7000c690 @ 7000c690 ==== 
 * signature: undefined __stdcall FUN_7000c690(int param_1)
 * body: 7000c690-7000c6c4
 */

void FUN_7000c690(int param_1)

{
  if ((*(uint *)(param_1 + 4) & 1) != 0) {
    FUN_7000c620(param_1);
  }
  if (*(HKEY *)(param_1 + 8) != (HKEY)0x0) {
    RegCloseKey(*(HKEY *)(param_1 + 8));
  }
  if ((*(uint *)(param_1 + 4) & 2) != 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  }
  return;
}



/* ==== FUN_7000c6d0 @ 7000c6d0 ==== 
 * signature: int __stdcall FUN_7000c6d0(int * param_1, HWND param_2, int param_3)
 * body: 7000c6d0-7000c72c
 */

int FUN_7000c6d0(int *param_1,HWND param_2,int param_3)

{
  int iVar1;
  DWORD DVar2;
  DWORD DVar3;
  
  iVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < iVar1) {
    if (param_3 != 9) {
      return -0x7fffbfff;
    }
    DVar2 = FUN_700081a0(param_2);
    DVar3 = GetCurrentProcessId();
    if (DVar2 == DVar3) {
      param_1[3] = (int)param_2;
      param_1[4] = 9;
      return 0;
    }
    iVar1 = -0x7ff8fffa;
  }
  return iVar1;
}



/* ==== FUN_7000c730 @ 7000c730 ==== 
 * signature: int __stdcall FUN_7000c730(int * param_1)
 * body: 7000c730-7000c7d5
 */

int FUN_7000c730(int *param_1)

{
  int iVar1;
  LSTATUS LVar2;
  
  iVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < iVar1) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
    if (param_1[4] == 0) {
      iVar1 = -0x7fffbffb;
    }
    else if ((param_1[1] & 1U) == 0) {
      iVar1 = FUN_7000a2d0((uint *)&DAT_7000f290,(HWND)param_1[3],param_1[4]);
      if (-1 < iVar1) {
        LVar2 = RegCreateKeyExA((HKEY)0x80000002,s_System_CurrentControlSet_Control_70010118,0,
                                (LPSTR)0x0,0,0x20006,(LPSECURITY_ATTRIBUTES)0x0,(PHKEY)(param_1 + 2)
                                ,(LPDWORD)0x0);
        if (LVar2 == 0) {
          iVar1 = 0;
          param_1[1] = param_1[1] | 1;
        }
        else {
          param_1[2] = 0;
          iVar1 = -0x7ffbfe00;
        }
      }
    }
    else {
      iVar1 = 1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  }
  return iVar1;
}



/* ==== FUN_7000c7e0 @ 7000c7e0 ==== 
 * signature: undefined __stdcall FUN_7000c7e0(int * param_1)
 * body: 7000c7e0-7000c7fd
 */

void FUN_7000c7e0(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < iVar1) {
    FUN_7000c620((int)param_1);
  }
  return;
}



/* ==== FUN_7000c800 @ 7000c800 ==== 
 * signature: int __stdcall FUN_7000c800(int * param_1)
 * body: 7000c800-7000c846
 */

int FUN_7000c800(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < iVar1) {
    iVar1 = -0x7ff8fff4;
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
    if ((param_1[1] & 1U) != 0) {
      iVar1 = 0;
      joyConfigChanged(0);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  }
  return iVar1;
}



/* ==== FUN_7000c850 @ 7000c850 ==== 
 * signature: int __stdcall FUN_7000c850(undefined4 param_1, undefined4 * param_2)
 * body: 7000c850-7000c96a
 */

int FUN_7000c850(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  LSTATUS LVar2;
  int iVar3;
  uint uVar4;
  DWORD dwIndex;
  LPWSTR lpWideCharStr;
  DWORD local_108;
  HKEY local_104;
  CHAR local_100 [256];
  
  LVar2 = RegOpenKeyExA((HKEY)0x80000002,s_System_CurrentControlSet_Control_70010118,0,8,&local_104)
  ;
  if (LVar2 == 0) {
    LVar2 = RegQueryInfoKeyA(local_104,(LPSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,&local_108,(LPDWORD)0x0,
                             (LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                             (PFILETIME)0x0);
    if (LVar2 != 0) {
      local_108 = 0;
    }
  }
  else {
    local_104 = (HKEY)0x0;
    local_108 = 0;
  }
  iVar3 = FUN_70007aa0(local_108 * 0x200 + 0x3e,param_2);
  if (-1 < iVar3) {
    uVar4 = 2;
    lpWideCharStr = (LPWSTR)*param_2;
    do {
      *lpWideCharStr = L'#';
      cVar1 = (char)uVar4;
      uVar4 = uVar4 + 1;
      lpWideCharStr[1] = (short)(char)(cVar1 + '0');
      lpWideCharStr[2] = L'\0';
      lpWideCharStr = lpWideCharStr + 3;
    } while (uVar4 < 0xc);
    dwIndex = 0;
    if (local_108 != 0) {
      do {
        LVar2 = RegEnumKeyA(local_104,dwIndex,local_100,0x100);
        if (LVar2 == 0) {
          iVar3 = MultiByteToWideChar(0,0,local_100,-1,lpWideCharStr,0x100);
          lpWideCharStr = lpWideCharStr + iVar3;
        }
        dwIndex = dwIndex + 1;
      } while (dwIndex < local_108);
    }
    *lpWideCharStr = L'\0';
    iVar3 = 0;
  }
  if (local_104 != (HKEY)0x0) {
    RegCloseKey(local_104);
  }
  return iVar3;
}



/* ==== FUN_7000c970 @ 7000c970 ==== 
 * signature: uint __stdcall FUN_7000c970(int * param_1, FARPROC param_2, undefined4 param_3)
 * body: 7000c970-7000c9e7
 */

uint FUN_7000c970(int *param_1,FARPROC param_2,undefined4 param_3)

{
  LPCWSTR lpString;
  WCHAR WVar1;
  uint uVar2;
  int iVar3;
  WCHAR *local_4;
  
  uVar2 = FUN_70007a20(param_1,0x7000c5cc);
  if ((-1 < (int)uVar2) && (uVar2 = FUN_70008470(param_2), -1 < (int)uVar2)) {
    iVar3 = FUN_7000c850(param_1,&local_4);
    if (-1 < iVar3) {
      WVar1 = *local_4;
      lpString = local_4;
      while ((WVar1 != L'\0' && (iVar3 = (*param_2)(lpString,param_3), iVar3 != 0))) {
        iVar3 = lstrlenW(lpString);
        lpString = lpString + iVar3 + 1;
        WVar1 = *lpString;
      }
      FUN_70007a40(0,&local_4);
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_7000c9f0 @ 7000c9f0 ==== 
 * signature: undefined4 __stdcall FUN_7000c9f0(int param_1, int param_2)
 * body: 7000c9f0-7000ca7a
 */

undefined4 FUN_7000c9f0(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(param_1 + 2);
  if ((uVar2 - 0x32 < 10) && (*(short *)(param_1 + 4) == 0)) {
    uVar1 = *(undefined4 *)(DirectInputData_7000c0ca + (uVar2 - 0x30) * 8 + 2);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)((uVar2 - 0x30) * 8 + 0x7000c0c8);
    *(undefined4 *)(param_2 + 8) = uVar1;
    FUN_70007d20(DAT_70010448,uVar2 + 0x3d0,(undefined4 *)(param_2 + 0x1c),0x100);
    *(undefined2 *)(param_2 + 0x21c) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
    return 0;
  }
  return 0x80070002;
}



/* ==== FUN_7000ca80 @ 7000ca80 ==== 
 * signature: undefined __stdcall FUN_7000ca80(int * param_1, LPCWSTR param_2, uint * param_3, uint param_4)
 * body: 7000ca80-7000caea
 */

void FUN_7000ca80(int *param_1,LPCWSTR param_2,uint *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < iVar1) {
    uVar2 = FUN_70008530(param_2,0x100);
    if (-1 < (int)uVar2) {
      iVar1 = FUN_70008410(param_3,0x424);
      if (-1 < iVar1) {
        uVar2 = FUN_70008450(param_4,0xf);
        if (-1 < (int)uVar2) {
          if (*param_2 == L'#') {
            FUN_7000c9f0((int)param_2,(int)param_3);
            return;
          }
          FUN_7000da30(param_2,(int)param_3,param_4);
        }
      }
    }
  }
  return;
}



/* ==== FUN_7000caf0 @ 7000caf0 ==== 
 * signature: uint __stdcall FUN_7000caf0(int * param_1, LPCWSTR param_2, uint * param_3, uint param_4)
 * body: 7000caf0-7000cba6
 */

uint FUN_7000caf0(int *param_1,LPCWSTR param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_70008530(param_2,0x100);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_70008430(param_3,0x424);
      if (-1 < (int)uVar1) {
        uVar1 = FUN_70008450(param_4,0xf);
        if (-1 < (int)uVar1) {
          EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
          uVar1 = -(uint)((param_1[1] & 1U) == 0) & 0x8007000c;
          if (-1 < (int)uVar1) {
            if (*param_2 == L'\0') {
              uVar1 = 0x80070057;
            }
            else if (*param_2 == L'#') {
              uVar1 = 0x80070005;
            }
            else {
              uVar1 = FUN_7000db80((HKEY)param_1[2],param_2,(int)param_3,param_4);
            }
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
        }
      }
    }
  }
  return uVar1;
}



/* ==== FUN_7000cbb0 @ 7000cbb0 ==== 
 * signature: uint __stdcall FUN_7000cbb0(int * param_1, LPCWSTR param_2)
 * body: 7000cbb0-7000cc60
 */

uint FUN_7000cbb0(int *param_1,LPCWSTR param_2)

{
  uint uVar1;
  
  uVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_70008530(param_2,0x100);
    if (-1 < (int)uVar1) {
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
      uVar1 = -(uint)((param_1[1] & 1U) == 0) & 0x8007000c;
      if (-1 < (int)uVar1) {
        if (*param_2 == L'\0') {
          uVar1 = 0x80070057;
        }
        else if (*param_2 == L'#') {
          uVar1 = 0x80070005;
        }
        else {
          uVar1 = FUN_7000e8f0((HKEY)param_1[2],param_2);
          if (uVar1 == 0) {
            uVar1 = 0;
          }
          else {
            if ((uVar1 == 0x3fa) || (uVar1 == 0x3f2)) {
              uVar1 = 2;
            }
            uVar1 = uVar1 & 0xffff | 0x80070000;
          }
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
    }
  }
  return uVar1;
}



/* ==== FUN_7000cc70 @ 7000cc70 ==== 
 * signature: uint __stdcall FUN_7000cc70(int * param_1, uint param_2, uint * param_3, uint param_4)
 * body: 7000cc70-7000cd16
 */

uint FUN_7000cc70(int *param_1,uint param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_70008410(param_3,0x488);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_70008450(param_4,0xf);
      if (-1 < (int)uVar1) {
        EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
        uVar1 = FUN_7000e110(param_2,(tagJOYCAPSA *)0x0,(int)param_3,param_4 | 2);
        if (-1 < (int)uVar1) {
          uVar1 = param_3[0x1f];
          if (uVar1 - 2 < 10) {
            *(undefined2 *)(param_3 + 0x22) = 0x23;
            *(undefined2 *)(param_3 + 0x23) = 0;
            *(short *)((int)param_3 + 0x8a) = (short)(char)((char)uVar1 + '0');
          }
          uVar1 = (uint)(uVar1 == 0);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
      }
    }
  }
  return uVar1;
}



/* ==== FUN_7000cd20 @ 7000cd20 ==== 
 * signature: undefined * * __stdcall FUN_7000cd20(int param_1, uint param_2, undefined4 param_3)
 * body: 7000cd20-7000cdbd
 */

undefined ** FUN_7000cd20(int param_1,uint param_2,undefined4 param_3)

{
  LONG *pLVar1;
  undefined **ppuVar2;
  int *piVar3;
  int local_8;
  code *local_4;
  
  pLVar1 = (LONG *)(param_1 + 0x18);
  if ((*(int *)(param_1 + 0x18) == 0) || (*(uint *)(param_1 + 0x14) != param_2)) {
    if (param_2 < 0x10) {
      *(uint *)(param_1 + 0x14) = param_2;
      FUN_70007990(pLVar1);
      ppuVar2 = FUN_70001ce0((char *)(DirectInputData_70001b00 + param_2 * 0x10),&local_4);
      if ((int)ppuVar2 < 0) {
        return ppuVar2;
      }
      piVar3 = &local_8;
      ppuVar2 = (undefined **)(*local_4)(0,DirectInputData_70001b00 + param_2 * 0x10,&DAT_7000f2e0);
      if ((int)ppuVar2 < 0) {
        return ppuVar2;
      }
      ppuVar2 = (undefined **)(**(code **)(*piVar3 + 0x48))(piVar3,pLVar1);
      FUN_70007990(&local_8);
    }
    else {
      ppuVar2 = (undefined **)0x80040154;
    }
  }
  else {
    ppuVar2 = (undefined **)0x0;
  }
  if (-1 < (int)ppuVar2) {
    ppuVar2 = (undefined **)(**(code **)(*(int *)*pLVar1 + 0x3c))((int *)*pLVar1,param_3);
  }
  return ppuVar2;
}



/* ==== FUN_7000cdc0 @ 7000cdc0 ==== 
 * signature: uint __stdcall FUN_7000cdc0(int * param_1, uint param_2, uint * param_3, uint param_4)
 * body: 7000cdc0-7000cf5b
 */

uint FUN_7000cdc0(int *param_1,uint param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  WCHAR *pWVar4;
  WCHAR local_70 [4];
  uint local_68;
  int local_8;
  
  uVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = FUN_70008430(param_3,0x488);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  if (((param_4 & 2) != 0) &&
     (uVar1 = FUN_70008530((LPCWSTR)(param_3 + 0x22),0x100), (int)uVar1 < 0)) {
    return uVar1;
  }
  if (((param_4 & 8) != 0) &&
     (uVar1 = FUN_70008530((LPCWSTR)(param_3 + 0xa2),0x100), (int)uVar1 < 0)) {
    return uVar1;
  }
  uVar1 = FUN_70008450(param_4,0xe);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  uVar1 = -(uint)((param_1[1] & 1U) == 0) & 0x8007000c;
  if (-1 < (int)uVar1) {
    if ((param_4 & 2) != 0) {
      puVar3 = param_3 + 5;
      pWVar4 = local_70;
      for (iVar2 = 0x1c; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(uint *)pWVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        pWVar4 = pWVar4 + 2;
      }
      local_68 = local_68 & 0xfffffffb;
      if ((short)param_3[0x22] == 0) {
        local_8 = 1;
      }
      else if ((short)param_3[0x22] == 0x23) {
        local_8 = *(ushort *)((int)param_3 + 0x8a) - 0x30;
        if ((9 < *(ushort *)((int)param_3 + 0x8a) - 0x32) || ((short)param_3[0x23] != 0)) {
          uVar1 = 0x80070057;
          goto LAB_7000cf45;
        }
      }
      else {
        local_8 = 0xc;
        local_68 = local_68 | 4;
      }
    }
    uVar1 = FUN_7000e1d0(param_2,local_70,(int)param_3,param_4);
    if ((((-1 < (int)uVar1) && ((param_4 & 4) != 0)) && (iVar2 = FUN_7000a430(), -1 < iVar2)) &&
       (*(uint *)(DAT_7001040c + 0x10 + param_2 * 0xc) != param_3[0x21])) {
      FUN_7000cd20((int)param_1,param_2,param_3[0x21]);
    }
  }
LAB_7000cf45:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  return uVar1;
}



/* ==== FUN_7000cf60 @ 7000cf60 ==== 
 * signature: uint __stdcall FUN_7000cf60(int * param_1, uint param_2)
 * body: 7000cf60-7000d013
 */

uint FUN_7000cf60(int *param_1,uint param_2)

{
  uint uVar1;
  HKEY local_18;
  CHAR local_14 [20];
  
  uVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < (int)uVar1) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
    uVar1 = -(uint)((param_1[1] & 1U) == 0) & 0x8007000c;
    if (-1 < (int)uVar1) {
      uVar1 = FUN_7000e1d0(param_2,(LPCWSTR)(DirectInputData_7000c128 + 0x14),0x7000c128,0xe);
      if (-1 < (int)uVar1) {
        uVar1 = FUN_7000dcc0(param_2,0x2000000,(tagJOYCAPSA *)0x0,&local_18);
        if (-1 < (int)uVar1) {
          wsprintfA(local_14,(LPCSTR)DirectInputData_7000d020,param_2 + 1);
          uVar1 = 0;
          RegDeleteKeyA(local_18,local_14);
          RegCloseKey(local_18);
        }
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  }
  return uVar1;
}



/* ==== FUN_7000d030 @ 7000d030 ==== 
 * signature: undefined __stdcall FUN_7000d030(int * param_1, uint * param_2, uint param_3)
 * body: 7000d030-7000d073
 */

void FUN_7000d030(int *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < iVar1) {
    iVar1 = FUN_70008410(param_2,0x468);
    if (-1 < iVar1) {
      uVar2 = FUN_70008450(param_3,7);
      if (-1 < (int)uVar2) {
        FUN_7000e440((int)param_2,param_3);
      }
    }
  }
  return;
}



/* ==== FUN_7000d080 @ 7000d080 ==== 
 * signature: HKEY __stdcall FUN_7000d080(int * param_1, uint * param_2, uint param_3)
 * body: 7000d080-7000d13e
 */

HKEY FUN_7000d080(int *param_1,uint *param_2,uint param_3)

{
  HKEY pHVar1;
  
  pHVar1 = (HKEY)FUN_70007a20(param_1,0x7000c5cc);
  if ((-1 < (int)pHVar1) && (pHVar1 = (HKEY)FUN_70008430(param_2,0x468), -1 < (int)pHVar1)) {
    if (((param_3 & 2) != 0) &&
       (pHVar1 = (HKEY)FUN_70008530((LPCWSTR)(param_2 + 0x1a),0x100), (int)pHVar1 < 0)) {
      return pHVar1;
    }
    if (((param_3 & 4) != 0) &&
       (pHVar1 = (HKEY)FUN_70008530((LPCWSTR)(param_2 + 0x9a),0x100), (int)pHVar1 < 0)) {
      return pHVar1;
    }
    pHVar1 = (HKEY)FUN_70008450(param_3,0x80000007);
    if (-1 < (int)pHVar1) {
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
      pHVar1 = (HKEY)(-(uint)((param_1[1] & 1U) == 0) & 0x8007000c);
      if (-1 < (int)pHVar1) {
        pHVar1 = FUN_7000e5e0((int)param_2,param_3);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
    }
  }
  return pHVar1;
}



/* ==== FUN_7000d140 @ 7000d140 ==== 
 * signature: undefined __stdcall FUN_7000d140(int * param_1, HWND param_2, char * param_3)
 * body: 7000d140-7000d187
 */

void FUN_7000d140(int *param_1,HWND param_2,char *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < iVar1) {
    uVar2 = 0;
    if (param_2 != (HWND)0x0) {
      uVar2 = FUN_70008320(param_2);
    }
    if (-1 < (int)uVar2) {
      iVar1 = FUN_70008390(param_3,0x10);
      if (-1 < iVar1) {
        FUN_7000d3c0(param_2,param_3);
      }
    }
  }
  return;
}



/* ==== FUN_7000d190 @ 7000d190 ==== 
 * signature: uint __stdcall FUN_7000d190(int * param_1, LPCWSTR param_2, uint param_3, PHKEY param_4)
 * body: 7000d190-7000d203
 */

uint FUN_7000d190(int *param_1,LPCWSTR param_2,uint param_3,PHKEY param_4)

{
  uint uVar1;
  
  uVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_70008530(param_2,0x100);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_70008500(param_4);
      if (-1 < (int)uVar1) {
        if (*param_2 == L'#') {
          return 0x80070057;
        }
        if (((param_3 & 0x2000006) == 0) ||
           (uVar1 = -(uint)((param_1[1] & 1U) == 0) & 0x8007000c, -1 < (int)uVar1)) {
          uVar1 = FUN_7000d990(param_2,param_3,param_4);
        }
      }
    }
  }
  return uVar1;
}



/* ==== FUN_7000d210 @ 7000d210 ==== 
 * signature: uint __stdcall FUN_7000d210(int * param_1, uint param_2, uint param_3, PHKEY param_4)
 * body: 7000d210-7000d2dc
 */

uint FUN_7000d210(int *param_1,uint param_2,uint param_3,PHKEY param_4)

{
  uint uVar1;
  UINT UVar2;
  HKEY local_18;
  CHAR local_14 [20];
  
  uVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < (int)uVar1) {
    uVar1 = -(uint)(param_3 == 0) & 0x80070057;
    if (-1 < (int)uVar1) {
      uVar1 = FUN_70008500(param_4);
      if ((-1 < (int)uVar1) &&
         (((param_3 & 0x2000006) == 0 ||
          (uVar1 = -(uint)((param_1[1] & 1U) == 0) & 0x8007000c, -1 < (int)uVar1)))) {
        UVar2 = joyGetNumDevs();
        if ((param_2 < UVar2) && (param_2 < 0x10)) {
          uVar1 = FUN_7000dcc0(param_2,param_3,(tagJOYCAPSA *)0x0,&local_18);
          if (-1 < (int)uVar1) {
            wsprintfA(local_14,(LPCSTR)DirectInputData_7000d020,param_2 + 1);
            uVar1 = FUN_7000e940(local_18,local_14,param_3,param_4);
            RegCloseKey(local_18);
          }
        }
        else {
          uVar1 = 0x80070057;
        }
      }
    }
  }
  return uVar1;
}



/* ==== FUN_7000d2e0 @ 7000d2e0 ==== 
 * signature: int __stdcall FUN_7000d2e0(undefined4 * param_1, char * param_2, int * param_3)
 * body: 7000d2e0-7000d327
 */

int FUN_7000d2e0(undefined4 *param_1,char *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_700078d0(0x34,0x7000c5cc,param_1,param_2,param_3);
  if (-1 < iVar2) {
    piVar1 = (int *)*param_3;
    iVar2 = *(int *)(*piVar1 + -4);
    *(uint *)((int)piVar1 + (4 - iVar2)) = *(uint *)((int)piVar1 + (4 - iVar2)) | 2;
    InitializeCriticalSection((LPCRITICAL_SECTION)((int)piVar1 + (0x1c - iVar2)));
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_7000d3c0 @ 7000d3c0 ==== 
 * signature: undefined4 __stdcall FUN_7000d3c0(undefined4 param_1, char * param_2)
 * body: 7000d3c0-7000d46c
 */

undefined4 FUN_7000d3c0(undefined4 param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  undefined4 local_4;
  
  iVar1 = FUN_7000d650();
  if (iVar1 != 0) {
    uVar2 = FUN_7000d6d0(&local_4,0x7000d390,1,DirectInputData_7000d470);
    bVar6 = uVar2 == 0;
    if (!bVar6) {
      pbVar3 = DirectInputData_7000d398;
      do {
        iVar1 = 0x10;
        pcVar4 = param_2;
        pcVar5 = *(char **)pbVar3;
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar6 = *pcVar4 == *pcVar5;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        } while (bVar6);
        if (bVar6) {
          FUN_7000d520(local_4,(char *)DirectInputData_7000d480);
          (*DAT_700103b4)(uVar2);
          return 1;
        }
        pbVar3 = pbVar3 + 8;
        bVar6 = pbVar3 == DirectInputData_7000d3b8;
        if (DirectInputData_7000d398 + 0x1f < pbVar3) {
          return 0x80040400;
        }
      } while( true );
    }
  }
  return 0x80004005;
}



/* ==== FUN_7000d520 @ 7000d520 ==== 
 * signature: uint __cdecl FUN_7000d520(undefined4 param_1, char * param_2)
 * body: 7000d520-7000d5b3
 */

uint __cdecl FUN_7000d520(undefined4 param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *puVar7;
  uint unaff_EDI;
  undefined8 uVar8;
  
  pcVar5 = param_2;
  puVar7 = (undefined4 *)&stack0x0000000c;
  while( true ) {
    while( true ) {
      while( true ) {
        cVar1 = *pcVar5;
        pcVar6 = pcVar5 + 1;
        if (cVar1 != 'p') break;
        uVar3 = (*DAT_700103bc)(*puVar7);
        *puVar7 = uVar3;
        pcVar5 = pcVar6;
        puVar7 = puVar7 + 1;
      }
      if (cVar1 != 'l') break;
      pcVar5 = pcVar6;
      puVar7 = puVar7 + 1;
    }
    if (cVar1 != 's') break;
    pcVar5 = pcVar6;
    puVar7 = puVar7 + 1;
  }
  uVar8 = (*DAT_700103d0)();
  uVar2 = (uint)uVar8 & 0xffff;
  uVar4 = (int)((ulonglong)uVar8 >> 0x20) << 0x10 | uVar2;
  cVar1 = *pcVar5;
  if (cVar1 == 'P') {
    (*DAT_700103c4)(uVar4);
  }
  else if (cVar1 == 'S') {
    unaff_EDI = (uint)(short)uVar8;
  }
  else {
    unaff_EDI = uVar4;
    if (cVar1 == 'U') {
      unaff_EDI = uVar2;
    }
  }
  puVar7 = (undefined4 *)&stack0x0000000c;
  while( true ) {
    while( true ) {
      cVar1 = *param_2;
      param_2 = param_2 + 1;
      if (cVar1 != 'p') break;
      (*DAT_700103c0)(*puVar7);
      puVar7 = puVar7 + 1;
    }
    if ((cVar1 != 'l') && (cVar1 != 's')) break;
    puVar7 = puVar7 + 1;
  }
  return unaff_EDI;
}



/* ==== FUN_7000d5c0 @ 7000d5c0 ==== 
 * signature: int __stdcall FUN_7000d5c0(short * param_1, int param_2)
 * body: 7000d5c0-7000d64e
 */

int FUN_7000d5c0(short *param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *lp;
  int *lp_00;
  
  BVar1 = IsBadReadPtr(param_1,0x40);
  if ((BVar1 == 0) && (*param_1 == 0x5a4d)) {
    lp_00 = (int *)(*(int *)(param_1 + 0x1e) + (int)param_1);
    BVar1 = IsBadReadPtr(lp_00,0xf8);
    if ((BVar1 != 0) || (*lp_00 != 0x4550)) {
      return 0;
    }
    lp = (void *)(lp_00[0x1e] + (int)param_1);
    BVar1 = IsBadReadPtr(lp,0x28);
    if ((BVar1 != 0) ||
       (uVar3 = param_2 - *(int *)((int)lp + 0x10), *(uint *)((int)lp + 0x14) <= uVar3)) {
      return 0;
    }
    iVar4 = *(int *)((int)lp + 0x1c) + (int)param_1;
    iVar2 = *(int *)(iVar4 + uVar3 * 4) + (int)param_1;
    if ((uint)(iVar2 - iVar4) < (uint)lp_00[0x1f]) {
      return 0;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_7000d650 @ 7000d650 ==== 
 * signature: int __stdcall FUN_7000d650(void)
 * body: 7000d650-7000d6bc
 */

int FUN_7000d650(void)

{
  LPCSTR lpProcName;
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  
  FUN_70001050();
  if (DAT_700103d0 == 0) {
    hModule = GetModuleHandleA("KERNEL32");
    if (hModule != (HMODULE)0x0) {
      iVar2 = 0;
      do {
        lpProcName = *(LPCSTR *)(DirectInputData_7000d4f0 + iVar2);
        if ((short)((uint)lpProcName >> 0x10) == 0) {
          pFVar1 = (FARPROC)FUN_7000d5c0((short *)hModule,(int)lpProcName);
        }
        else {
          pFVar1 = GetProcAddress(hModule,lpProcName);
        }
        *(int *)((int)&DAT_700103b0 + iVar2) = (int)pFVar1;
      } while ((*(int *)((int)&DAT_700103b0 + iVar2) != 0) && (iVar2 = iVar2 + 4, iVar2 < 0x24));
    }
  }
  FUN_70001060();
  return DAT_700103d0;
}



/* ==== FUN_7000d6d0 @ 7000d6d0 ==== 
 * signature: uint __stdcall FUN_7000d6d0(undefined4 * param_1, uint param_2, undefined4 param_3, undefined4 param_4)
 * body: 7000d6d0-7000d73d
 */

uint FUN_7000d6d0(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *unaff_retaddr;
  
  uVar1 = (*DAT_700103b0)(param_4);
  if (uVar1 < 0x20) {
    uVar1 = 0;
  }
  else {
    uVar3 = 0;
    if (param_2 != 0) {
      do {
        iVar2 = (*DAT_700103b8)(uVar1,*param_1);
        *unaff_retaddr = iVar2;
        if (iVar2 == 0) {
          (*DAT_700103b4)(uVar1);
          return 0;
        }
        param_1 = param_1 + 1;
        unaff_retaddr = unaff_retaddr + 1;
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_2);
      return uVar1;
    }
  }
  return uVar1;
}



/* ==== FUN_7000d7e0 @ 7000d7e0 ==== 
 * signature: uint __stdcall FUN_7000d7e0(HKEY param_1, LPCSTR param_2, int param_3, LPWSTR param_4, uint param_5)
 * body: 7000d7e0-7000d925
 */

uint FUN_7000d7e0(HKEY param_1,LPCSTR param_2,int param_3,LPWSTR param_4,uint param_5)

{
  int iVar1;
  LSTATUS LVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint local_8;
  LPBYTE local_4;
  
  local_8 = param_5;
  if (param_3 == 1) {
    iVar1 = FUN_7000e780(param_1,param_2,param_4,&local_8);
    uVar4 = (iVar1 == 0) - 1 & 0x80004005;
  }
  else {
    uVar4 = RegQueryValueExA(param_1,param_2,(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)param_4,&local_8);
    if (uVar4 == 0) {
      if (local_8 == param_5) {
        uVar4 = 0;
      }
      else {
        puVar5 = (undefined4 *)((int)param_4 + local_8);
        for (uVar4 = param_5 - local_8 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        uVar4 = 1;
        for (uVar3 = param_5 - local_8 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar5 = 0;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
      }
    }
    else if (uVar4 == 0xea) {
      uVar4 = FUN_70007aa0(local_8,&local_4);
      if (-1 < (int)uVar4) {
        LVar2 = RegQueryValueExA(param_1,param_2,(LPDWORD)0x0,(LPDWORD)0x0,local_4,&local_8);
        if (LVar2 == 0) {
          uVar4 = 0;
          RtlMoveMemory(param_4,local_4,param_5);
        }
        else {
          for (uVar4 = param_5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            param_4[0] = L'\0';
            param_4[1] = L'\0';
            param_4 = param_4 + 2;
          }
          uVar4 = 0x80004005;
          for (uVar3 = param_5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *(undefined1 *)param_4 = 0;
            param_4 = (LPWSTR)((int)param_4 + 1);
          }
        }
        LocalFree(local_4);
      }
    }
    else {
      if ((uVar4 == 0x3fa) || (uVar4 == 0x3f2)) {
        uVar4 = 2;
      }
      uVar4 = uVar4 & 0xffff | 0x80070000;
      for (uVar3 = param_5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        param_4[0] = L'\0';
        param_4[1] = L'\0';
        param_4 = param_4 + 2;
      }
      for (uVar3 = param_5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)param_4 = 0;
        param_4 = (LPWSTR)((int)param_4 + 1);
      }
    }
  }
  return uVar4;
}



/* ==== FUN_7000d930 @ 7000d930 ==== 
 * signature: uint __stdcall FUN_7000d930(HKEY param_1, LPCSTR param_2, DWORD param_3, LPCWSTR param_4, DWORD param_5)
 * body: 7000d930-7000d980
 */

uint FUN_7000d930(HKEY param_1,LPCSTR param_2,DWORD param_3,LPCWSTR param_4,DWORD param_5)

{
  int iVar1;
  
  if (param_3 == 1) {
    iVar1 = FUN_7000e840(param_1,param_2,param_4);
  }
  else {
    iVar1 = RegSetValueExA(param_1,param_2,0,param_3,(BYTE *)param_4,param_5);
  }
  return (iVar1 == 0) - 1 & 0x80004005;
}



/* ==== FUN_7000d990 @ 7000d990 ==== 
 * signature: uint __stdcall FUN_7000d990(LPCWSTR param_1, REGSAM param_2, PHKEY param_3)
 * body: 7000d990-7000da2d
 */

uint FUN_7000d990(LPCWSTR param_1,REGSAM param_2,PHKEY param_3)

{
  uint uVar1;
  HKEY local_4;
  
  uVar1 = RegOpenKeyExA((HKEY)0x80000002,s_System_CurrentControlSet_Control_70010118,0,0x2000000,
                        &local_4);
  if (uVar1 == 0) {
    uVar1 = FUN_7000e9c0(local_4,param_1,param_2,param_3,0);
    if (uVar1 == 0) {
      uVar1 = 0;
    }
    else {
      if ((uVar1 == 0x3fa) || (uVar1 == 0x3f2)) {
        uVar1 = 2;
      }
      uVar1 = uVar1 & 0xffff | 0x80070000;
    }
    RegCloseKey(local_4);
  }
  else {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  if ((int)uVar1 < 0) {
    *param_3 = (HKEY)0x0;
  }
  return uVar1;
}



/* ==== FUN_7000da30 @ 7000da30 ==== 
 * signature: uint __stdcall FUN_7000da30(LPCWSTR param_1, int param_2, uint param_3)
 * body: 7000da30-7000db38
 */

uint FUN_7000da30(LPCWSTR param_1,int param_2,uint param_3)

{
  uint uVar1;
  LSTATUS LVar2;
  byte *pbVar3;
  HKEY local_2c;
  BYTE local_28 [40];
  
  uVar1 = FUN_7000d990(param_1,1,&local_2c);
  if (-1 < (int)uVar1) {
    if (((param_3 & 1) == 0) ||
       (uVar1 = FUN_7000d7e0(local_2c,"OEMData",3,(LPWSTR)(param_2 + 4),8), -1 < (int)uVar1)) {
      if (((param_3 & 2) != 0) &&
         ((LVar2 = FUN_7000e740(local_2c,"ConfigCLSID",local_28), LVar2 != 0 ||
          (pbVar3 = FUN_70007bc0(param_2 + 0xc,(LPCSTR)local_28), pbVar3 == (byte *)0x0)))) {
        *(undefined4 *)(param_2 + 0xc) = 0;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 *)(param_2 + 0x14) = 0;
        *(undefined4 *)(param_2 + 0x18) = 0;
      }
      if ((((param_3 & 4) == 0) ||
          (uVar1 = FUN_7000d7e0(local_2c,"OEMName",1,(LPWSTR)(param_2 + 0x1c),0x200),
          -1 < (int)uVar1)) &&
         (((param_3 & 8) == 0 ||
          (uVar1 = FUN_7000d7e0(local_2c,"OEMCallout",1,(LPWSTR)(param_2 + 0x21c),0x208),
          -1 < (int)uVar1)))) {
        uVar1 = 0;
      }
    }
    RegCloseKey(local_2c);
    return uVar1;
  }
  return 0x80070002;
}



/* ==== FUN_7000db80 @ 7000db80 ==== 
 * signature: uint __stdcall FUN_7000db80(HKEY param_1, LPCWSTR param_2, int param_3, uint param_4)
 * body: 7000db80-7000dcb6
 */

uint FUN_7000db80(HKEY param_1,LPCWSTR param_2,int param_3,uint param_4)

{
  LSTATUS LVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  HKEY local_38;
  CHAR local_34 [12];
  BYTE local_28 [40];
  
  if ((param_4 & 0xf) == 0) {
    return 0;
  }
  LVar1 = FUN_7000e9c0(param_1,param_2,2,&local_38,1);
  if (LVar1 != 0) {
    return 0x80004005;
  }
  if (((param_4 & 1) == 0) ||
     (uVar2 = FUN_7000d930(local_38,"OEMData",3,(LPCWSTR)(param_3 + 4),8), -1 < (int)uVar2)) {
    bVar6 = (param_4 & 2) == 0;
    if (!bVar6) {
      iVar3 = 0x10;
      pcVar4 = (char *)(param_3 + 0xc);
      pcVar5 = &DAT_700103e0;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar6 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      if (bVar6) {
        iVar3 = RegDeleteValueA(local_38,"ConfigCLSID");
        if (iVar3 == 2) {
          iVar3 = 0;
        }
      }
      else {
        FUN_70007c90(local_34,(undefined4 *)(param_3 + 0xc));
        iVar3 = RegSetValueExA(local_38,"ConfigCLSID",0,1,local_28,0x33);
      }
      if (iVar3 != 0) {
        uVar2 = 0x80004005;
        goto LAB_7000dc95;
      }
    }
    if ((((param_4 & 4) == 0) ||
        (uVar2 = FUN_7000d930(local_38,"OEMName",1,(LPCWSTR)(param_3 + 0x1c),0x200), -1 < (int)uVar2
        )) && (((param_4 & 8) == 0 ||
               (uVar2 = FUN_7000d930(local_38,"OEMCallout",1,(LPCWSTR)(param_3 + 0x21c),0x208),
               -1 < (int)uVar2)))) {
      uVar2 = 0;
    }
  }
LAB_7000dc95:
  RegCloseKey(local_38);
  return uVar2;
}



/* ==== FUN_7000dcc0 @ 7000dcc0 ==== 
 * signature: uint __stdcall FUN_7000dcc0(UINT_PTR param_1, uint param_2, tagJOYCAPSA * param_3, PHKEY param_4)
 * body: 7000dcc0-7000dd50
 */

uint FUN_7000dcc0(UINT_PTR param_1,uint param_2,tagJOYCAPSA *param_3,PHKEY param_4)

{
  MMRESULT MVar1;
  uint uVar2;
  CHAR local_208 [116];
  tagJOYCAPSA local_194;
  
  if (param_3 == (tagJOYCAPSA *)0x0) {
    param_3 = &local_194;
  }
  MVar1 = joyGetDevCapsA(param_1,param_3,0x194);
  if ((MVar1 != 0) && (MVar1 = joyGetDevCapsA(0xffffffff,param_3,0x194), MVar1 != 0)) {
    return 0x80004005;
  }
  wsprintfA(local_208,"%s\\%s\\CurrentJoystickSettings",
            "System\\CurrentControlSet\\Control\\MediaResources\\Joystick",param_3->szRegKey);
  uVar2 = FUN_7000e940((HKEY)0x80000002,local_208,param_2,param_4);
  return uVar2;
}



/* ==== FUN_7000ddc0 @ 7000ddc0 ==== 
 * signature: uint __stdcall FUN_7000ddc0(int param_1, int param_2, uint param_3, PHKEY param_4)
 * body: 7000ddc0-7000de78
 */

uint FUN_7000ddc0(int param_1,int param_2,uint param_3,PHKEY param_4)

{
  MMRESULT MVar1;
  uint uVar2;
  char *pcVar3;
  CHAR local_304 [368];
  tagJOYCAPSA local_194;
  
  MVar1 = joyGetDevCapsA(0xffffffff,&local_194,0x194);
  if (MVar1 == 0) {
    if (param_1 == 0xc) {
      param_1 = param_2 + 0x88;
      pcVar3 = "%s\\%s\\%s\\%ls";
    }
    else {
      pcVar3 = "%s\\%s\\%s\\predef%d";
    }
    wsprintfA(local_304,pcVar3,"System\\CurrentControlSet\\Control\\MediaResources\\Joystick",
              local_194.szRegKey,"JoystickSettings",param_1);
    uVar2 = FUN_7000e940((HKEY)0x80000002,local_304,param_3,param_4);
    return uVar2;
  }
  return 0x80004005;
}



/* ==== FUN_7000ded0 @ 7000ded0 ==== 
 * signature: undefined __stdcall FUN_7000ded0(HKEY param_1, LPCSTR param_2, int param_3, DWORD param_4, LPCWSTR param_5, DWORD param_6, int param_7)
 * body: 7000ded0-7000df23
 */

void FUN_7000ded0(HKEY param_1,LPCSTR param_2,int param_3,DWORD param_4,LPCWSTR param_5,
                 DWORD param_6,int param_7)

{
  CHAR local_28 [40];
  
  wsprintfA(local_28,param_2,param_3 + 1);
  if (param_7 != 0) {
    FUN_7000d930(param_1,local_28,param_4,param_5,param_6);
    return;
  }
  FUN_7000d7e0(param_1,local_28,param_4,param_5,param_6);
  return;
}



/* ==== FUN_7000df30 @ 7000df30 ==== 
 * signature: uint __stdcall FUN_7000df30(uint param_1, tagJOYCAPSA * param_2, int param_3, uint param_4)
 * body: 7000df30-7000e0a2
 */

uint FUN_7000df30(uint param_1,tagJOYCAPSA *param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  UINT UVar4;
  uint uVar5;
  int iVar6;
  LPCWSTR pWVar7;
  HKEY local_4;
  
  UVar4 = joyGetNumDevs();
  if ((UVar4 <= param_1) || (0xf < param_1)) {
    return 0x80070103;
  }
  if ((param_4 & 1) != 0) {
    iVar6 = param_1 * 0x10;
    uVar1 = *(undefined4 *)(DirectInputData_70001b00 + iVar6 + 4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(DirectInputData_70001b00 + iVar6);
    uVar2 = *(undefined4 *)(DirectInputData_70001b00 + iVar6 + 8);
    uVar3 = *(undefined4 *)(DirectInputData_70001b00 + iVar6 + 0xc);
    *(undefined4 *)(param_3 + 8) = uVar1;
    *(undefined4 *)(param_3 + 0xc) = uVar2;
    *(undefined4 *)(param_3 + 0x10) = uVar3;
  }
  if ((param_4 & 0xe) == 0) {
    return 0;
  }
  uVar5 = FUN_7000dcc0(param_1,1,param_2,&local_4);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  if ((param_4 & 2) != 0) {
    uVar5 = FUN_7000ded0(local_4,"Joystick%dConfiguration",param_1,3,(LPCWSTR)(param_3 + 0x14),0x70,
                         0);
    if ((int)uVar5 < 0) goto LAB_7000e081;
    *(LPCWSTR)(param_3 + 0x88) = L'\0';
    if (((*(uint *)(param_3 + 0x1c) & 4) != 0) &&
       (uVar5 = FUN_7000ded0(local_4,s_Joystick_dOEMName_70010168,param_1,1,
                             (LPCWSTR)(param_3 + 0x88),0x200,0), (int)uVar5 < 0)) goto LAB_7000e081;
  }
  if ((param_4 & 8) != 0) {
    *(LPCWSTR)(param_3 + 0x288) = L'\0';
    uVar5 = FUN_7000ded0(local_4,"Joystick%dOEMCallout",param_1,1,(LPCWSTR)(param_3 + 0x288),0x200,0
                        );
    if ((int)uVar5 < 0) goto LAB_7000e081;
  }
  if ((param_4 & 4) != 0) {
    pWVar7 = (LPCWSTR)(param_3 + 0x84);
    iVar6 = FUN_7000ded0(local_4,"Joystick%dFFConfiguration",param_1,3,pWVar7,4,0);
    if ((iVar6 < 0) || ((short)((uint)*(undefined4 *)pWVar7 >> 0x10) != 0)) {
      pWVar7[0] = L'✐';
      pWVar7[1] = L'\0';
    }
  }
  uVar5 = 0;
LAB_7000e081:
  RegCloseKey(local_4);
  return uVar5;
}



/* ==== FUN_7000e110 @ 7000e110 ==== 
 * signature: undefined __stdcall FUN_7000e110(uint param_1, tagJOYCAPSA * param_2, int param_3, uint param_4)
 * body: 7000e110-7000e1b4
 */

void FUN_7000e110(uint param_1,tagJOYCAPSA *param_2,int param_3,uint param_4)

{
  uint uVar1;
  DWORD dwMilliseconds;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  joyinfoex_tag local_34;
  
  uVar1 = FUN_7000df30(param_1,param_2,param_3,param_4);
  if ((-1 < (int)uVar1) && (bVar5 = (param_4 & 8) == 0, !bVar5)) {
    iVar2 = 0x16;
    pbVar3 = (byte *)(param_3 + 0x288);
    pbVar4 = DirectInputData_7000d760;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pbVar3 == *pbVar4;
      pbVar3 = pbVar3 + 1;
      pbVar4 = pbVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      iVar2 = 0x10;
      local_34.dwSize = 0x34;
      local_34.dwFlags = 0xff;
      do {
        joyGetPosEx(param_1,&local_34);
        Sleep(10);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      dwMilliseconds = FUN_7000ea70("GamepadDelay",100);
      if (10000 < dwMilliseconds) {
        dwMilliseconds = 10000;
      }
      Sleep(dwMilliseconds);
      FUN_7000df30(param_1,param_2,param_3,param_4);
    }
  }
  return;
}



/* ==== FUN_7000e1d0 @ 7000e1d0 ==== 
 * signature: uint __stdcall FUN_7000e1d0(uint param_1, LPCWSTR param_2, int param_3, uint param_4)
 * body: 7000e1d0-7000e3f0
 */

uint FUN_7000e1d0(uint param_1,LPCWSTR param_2,int param_3,uint param_4)

{
  UINT UVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  LPCWSTR pWVar5;
  WCHAR *pWVar6;
  DWORD DVar7;
  DWORD DVar8;
  HKEY local_78;
  HKEY local_74;
  WCHAR local_70 [56];
  
  UVar1 = joyGetNumDevs();
  if (UVar1 <= param_1) {
    return 0x80004005;
  }
  if ((param_4 & 0xe) == 0) {
    return 0;
  }
  uVar2 = FUN_7000dcc0(param_1,2,(tagJOYCAPSA *)0x0,&local_78);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  if ((param_4 & 2) != 0) {
    iVar4 = *(int *)(param_2 + 0x34);
    if ((iVar4 != 0) && (iVar4 != 1)) {
      uVar2 = 1;
      for (pWVar5 = param_2 + 6; pWVar5 < param_2 + 0x34; pWVar5 = pWVar5 + 2) {
        if (*(int *)pWVar5 != 0) {
          uVar2 = 2;
          break;
        }
      }
      uVar3 = FUN_7000ddc0(iVar4,param_3,uVar2,&local_74);
      if (-1 < (int)uVar3) {
        if (uVar2 == 2) {
          FUN_7000ded0(local_74,"Joystick%dConfiguration",param_1,3,param_2,0x70,1);
        }
        else {
          iVar4 = FUN_7000ded0(local_74,"Joystick%dConfiguration",param_1,3,local_70,0x70,0);
          if (iVar4 == 0) {
            pWVar6 = local_70;
            pWVar5 = param_2;
            for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
              *(undefined4 *)pWVar5 = *(undefined4 *)pWVar6;
              pWVar6 = pWVar6 + 2;
              pWVar5 = pWVar5 + 2;
            }
          }
        }
        RegCloseKey(local_74);
      }
    }
    uVar2 = FUN_7000ded0(local_78,"Joystick%dConfiguration",param_1,3,param_2,0x70,1);
    if ((int)uVar2 < 0) goto LAB_7000e3cf;
    if ((*(uint *)(param_2 + 4) & 4) == 0) {
      DVar7 = 0;
      pWVar5 = (LPCWSTR)0x0;
    }
    else {
      DVar7 = 0x200;
      pWVar5 = (LPCWSTR)(param_3 + 0x88);
    }
    uVar2 = FUN_7000ded0(local_78,s_Joystick_dOEMName_70010168,param_1,1,pWVar5,DVar7,1);
    if ((int)uVar2 < 0) goto LAB_7000e3cf;
  }
  if (((param_4 & 8) != 0) &&
     (uVar2 = FUN_7000ded0(local_78,"Joystick%dOEMCallout",param_1,1,(LPCWSTR)(param_3 + 0x288),
                           0x200,1), (int)uVar2 < 0)) goto LAB_7000e3cf;
  if ((param_4 & 4) != 0) {
    pWVar5 = (LPCWSTR)(param_3 + 0x84);
    if ((short)((uint)*(int *)(param_3 + 0x84) >> 0x10) != 0) {
      uVar2 = 0x80070057;
      goto LAB_7000e3cf;
    }
    if (*(int *)(param_3 + 0x84) == 10000) {
      DVar8 = 0;
      pWVar5 = (LPCWSTR)0x0;
      DVar7 = 1;
    }
    else {
      DVar8 = 4;
      DVar7 = 3;
    }
    uVar2 = FUN_7000ded0(local_78,"Joystick%dFFConfiguration",param_1,DVar7,pWVar5,DVar8,1);
    if ((int)uVar2 < 0) goto LAB_7000e3cf;
  }
  uVar2 = 0;
LAB_7000e3cf:
  RegCloseKey(local_78);
  return uVar2;
}



/* ==== FUN_7000e400 @ 7000e400 ==== 
 * signature: undefined4 __stdcall FUN_7000e400(int param_1)
 * body: 7000e400-7000e43b
 */

undefined4 FUN_7000e400(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  while (((uVar1 = *(uint *)(param_1 + 0x20 + iVar2 * 4), -1 < (int)uVar1 &&
          (*(uint *)(param_1 + 8 + iVar2 * 4) <= uVar1)) &&
         (*(uint *)(param_1 + 0x50 + iVar2 * 4) < 100))) {
    iVar2 = iVar2 + 1;
    if (5 < iVar2) {
      return 0;
    }
  }
  return 0x80070057;
}



/* ==== FUN_7000e440 @ 7000e440 ==== 
 * signature: undefined4 __stdcall FUN_7000e440(int param_1, uint param_2)
 * body: 7000e440-7000e5a2
 */

undefined4 FUN_7000e440(int param_1,uint param_2)

{
  LPWSTR arg0;
  LSTATUS LVar1;
  uint uVar2;
  int iVar3;
  HKEY local_4;
  
  if (((param_2 & 1) != 0) &&
     (LVar1 = RegOpenKeyExA((HKEY)0x80000002,
                            "System\\CurrentControlSet\\Control\\MediaResources\\Joystick",0,1,
                            &local_4), LVar1 == 0)) {
    arg0 = (LPWSTR)(param_1 + 4);
    uVar2 = FUN_7000d7e0(local_4,"JoystickUserValues",3,arg0,100);
    if (((int)uVar2 < 0) || (iVar3 = FUN_7000e400(param_1), iVar3 < 0)) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
      RtlZeroMemory((uchar *)arg0,100);
      *(undefined4 *)(param_1 + 0x20) = 0xffff;
      *(undefined4 *)(param_1 + 0x24) = 0xffff;
      *(undefined4 *)(param_1 + 0x28) = 0xffff;
      *(undefined4 *)(param_1 + 0x2c) = 0xffff;
      *(undefined4 *)(param_1 + 0x30) = 0xffff;
      *(undefined4 *)(param_1 + 0x34) = 0xffff;
      arg0[0] = L'ᎈ';
      arg0[1] = L'\0';
      *(undefined4 *)(param_1 + 0x50) = 5;
      *(undefined4 *)(param_1 + 0x54) = 5;
    }
    RegCloseKey(local_4);
  }
  if ((param_2 & 6) != 0) {
    uVar2 = FUN_7000dcc0(0xffffffff,1,(tagJOYCAPSA *)0x0,&local_4);
    if (-1 < (int)uVar2) {
      if ((param_2 & 2) != 0) {
        LVar1 = RegQueryValueExA(local_4,"OEMCallout",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)0x0,
                                 (LPDWORD)0x0);
        if ((LVar1 == 0) || (LVar1 == 0xea)) {
          *(LPWSTR)(param_1 + 0x68) = L'\0';
          FUN_7000d7e0(local_4,"OEMCallout",1,(LPWSTR)(param_1 + 0x68),0x200);
        }
        else {
          RtlMoveMemory(param_1 + 0x68,DirectInputData_7000d740,0x1a);
        }
      }
      if ((param_2 & 4) != 0) {
        *(undefined2 *)(param_1 + 0x268) = 0;
        FUN_7000d7e0(local_4,"OEMEmulator",1,(LPWSTR)(param_1 + 0x268),0x200);
      }
    }
    RegCloseKey(local_4);
  }
  return 0;
}



/* ==== FUN_7000e5e0 @ 7000e5e0 ==== 
 * signature: HKEY __stdcall FUN_7000e5e0(int param_1, uint param_2)
 * body: 7000e5e0-7000e738
 */

HKEY FUN_7000e5e0(int param_1,uint param_2)

{
  HKEY pHVar1;
  uint uVar2;
  LSTATUS LVar3;
  code *pcVar4;
  HKEY local_4;
  
  pcVar4 = RegCloseKey_exref;
  pHVar1 = local_4;
  if ((param_2 & 1) != 0) {
    pHVar1 = (HKEY)FUN_7000e400(param_1);
    if ((int)pHVar1 < 0) {
      return pHVar1;
    }
    uVar2 = RegCreateKeyExA((HKEY)0x80000002,
                            "System\\CurrentControlSet\\Control\\MediaResources\\Joystick",0,
                            (LPSTR)0x0,0,2,(LPSECURITY_ATTRIBUTES)0x0,&local_4,(LPDWORD)0x0);
    if (uVar2 != 0) {
      return (HKEY)(uVar2 & 0xffff | 0x80070000);
    }
    pHVar1 = (HKEY)FUN_7000d930(local_4,"JoystickUserValues",3,(LPCWSTR)(param_1 + 4),100);
    pcVar4 = RegCloseKey_exref;
    RegCloseKey(local_4);
    if ((int)pHVar1 < 0) {
      return pHVar1;
    }
  }
  if ((param_2 & 6) == 0) {
    return pHVar1;
  }
  pHVar1 = (HKEY)FUN_7000dcc0(0xffffffff,2,(tagJOYCAPSA *)0x0,&local_4);
  if ((int)pHVar1 < 0) {
    return pHVar1;
  }
  if ((param_2 & 2) != 0) {
    if (*(LPCWSTR)(param_1 + 0x68) == L'\0') {
      LVar3 = RegSetValueExA(local_4,"OEMCallout",0,1,(BYTE *)FUN_700019d0,1);
      pHVar1 = (HKEY)((LVar3 == 0) - 1 & 0x80004005);
    }
    else {
      pHVar1 = (HKEY)FUN_7000d930(local_4,"OEMCallout",1,(LPCWSTR)(param_1 + 0x68),0x200);
    }
    if ((int)pHVar1 < 0) goto LAB_7000e726;
  }
  if ((param_2 & 4) != 0) {
    pHVar1 = (HKEY)FUN_7000d930(local_4,"OEMEmulator",1,(LPCWSTR)(param_1 + 0x268),0x200);
  }
LAB_7000e726:
  (*pcVar4)(local_4);
  return pHVar1;
}



/* ==== FUN_7000e740 @ 7000e740 ==== 
 * signature: LSTATUS __stdcall FUN_7000e740(HKEY param_1, LPCSTR param_2, LPBYTE param_3)
 * body: 7000e740-7000e77d
 */

LSTATUS FUN_7000e740(HKEY param_1,LPCSTR param_2,LPBYTE param_3)

{
  LSTATUS LVar1;
  DWORD local_4;
  
  LVar1 = RegQueryValueExA(param_1,param_2,(LPDWORD)0x0,&local_4,param_3,(LPDWORD)&stack0x00000010);
  if ((LVar1 == 0) && (local_4 != 1)) {
    LVar1 = 0xd;
  }
  return LVar1;
}



/* ==== FUN_7000e780 @ 7000e780 ==== 
 * signature: int __stdcall FUN_7000e780(HKEY param_1, LPCSTR param_2, LPWSTR param_3, uint * param_4)
 * body: 7000e780-7000e839
 */

int FUN_7000e780(HKEY param_1,LPCSTR param_2,LPWSTR param_3,uint *param_4)

{
  int iVar1;
  uint local_108;
  BYTE local_104 [260];
  
  local_108 = *param_4 >> 1;
  iVar1 = RegQueryValueExA(param_1,param_2,(LPDWORD)0x0,(LPDWORD)0x0,local_104,&local_108);
  if (iVar1 == 0) {
    iVar1 = MultiByteToWideChar(0,0,(LPCSTR)local_104,-1,param_3,*param_4 >> 1);
    *param_4 = iVar1 * 2;
    if ((iVar1 == 0) && (local_104[0] != '\0')) {
      iVar1 = 0xea;
    }
    else {
      iVar1 = 0;
    }
  }
  if (iVar1 == 0xea) {
    if (*param_4 != 0) {
      *(undefined2 *)(((*param_4 & 0xfffffffe) - 2) + (int)param_3) = 0;
    }
  }
  else if ((iVar1 != 0) && (*param_3 = L'\0', iVar1 == 2)) {
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_7000e840 @ 7000e840 ==== 
 * signature: LSTATUS __stdcall FUN_7000e840(HKEY param_1, LPCSTR param_2, LPCWSTR param_3)
 * body: 7000e840-7000e8e5
 */

LSTATUS FUN_7000e840(HKEY param_1,LPCSTR param_2,LPCWSTR param_3)

{
  int iVar1;
  LSTATUS LVar2;
  BYTE local_104 [260];
  
  iVar1 = 0;
  if (param_3 != (LPCWSTR)0x0) {
    iVar1 = lstrlenW(param_3);
  }
  if (iVar1 != 0) {
    iVar1 = WideCharToMultiByte(0,0,param_3,-1,(LPSTR)local_104,0x104,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar1 != 0) {
      LVar2 = RegSetValueExA(param_1,param_2,0,1,local_104,iVar1 + 1);
      return LVar2;
    }
    return 0x3f5;
  }
  LVar2 = RegDeleteValueA(param_1,param_2);
  if (LVar2 == 2) {
    LVar2 = 0;
  }
  return LVar2;
}



/* ==== FUN_7000e8f0 @ 7000e8f0 ==== 
 * signature: undefined __stdcall FUN_7000e8f0(HKEY param_1, LPCWSTR param_2)
 * body: 7000e8f0-7000e935
 */

void FUN_7000e8f0(HKEY param_1,LPCWSTR param_2)

{
  CHAR local_104 [260];
  
  WideCharToMultiByte(0,0,param_2,-1,local_104,0x104,(LPCSTR)0x0,(LPBOOL)0x0);
  RegDeleteKeyA(param_1,local_104);
  return;
}



/* ==== FUN_7000e940 @ 7000e940 ==== 
 * signature: uint __stdcall FUN_7000e940(HKEY param_1, LPCSTR param_2, uint param_3, PHKEY param_4)
 * body: 7000e940-7000e9b0
 */

uint FUN_7000e940(HKEY param_1,LPCSTR param_2,uint param_3,PHKEY param_4)

{
  uint uVar1;
  
  if ((param_3 & 0x2000006) == 0) {
    uVar1 = RegOpenKeyExA(param_1,param_2,0,param_3,param_4);
  }
  else {
    uVar1 = RegCreateKeyExA(param_1,param_2,0,(LPSTR)0x0,0,param_3,(LPSECURITY_ATTRIBUTES)0x0,
                            param_4,(LPDWORD)0x0);
  }
  if (uVar1 == 0) {
    return 0;
  }
  if ((uVar1 == 0x3fa) || (uVar1 == 0x3f2)) {
    uVar1 = 2;
  }
  return uVar1 & 0xffff | 0x80070000;
}



/* ==== FUN_7000e9c0 @ 7000e9c0 ==== 
 * signature: LSTATUS __stdcall FUN_7000e9c0(HKEY param_1, LPCWSTR param_2, REGSAM param_3, PHKEY param_4, int param_5)
 * body: 7000e9c0-7000ea6c
 */

LSTATUS FUN_7000e9c0(HKEY param_1,LPCWSTR param_2,REGSAM param_3,PHKEY param_4,int param_5)

{
  uint uVar1;
  LSTATUS LVar2;
  LPCSTR lpSubKey;
  CHAR local_108 [264];
  
  if (param_2 == (LPCWSTR)0x0) {
    lpSubKey = (LPCSTR)0x0;
  }
  else {
    lpSubKey = local_108;
    uVar1 = WideCharToMultiByte(0,0,param_2,-1,local_108,0x105,(LPCSTR)0x0,(LPBOOL)0x0);
    if (0x104 < uVar1) {
      return 0x57;
    }
  }
  if (param_5 == 0) {
    LVar2 = RegOpenKeyExA(param_1,lpSubKey,0,param_3,param_4);
    return LVar2;
  }
  LVar2 = RegCreateKeyExA(param_1,lpSubKey,0,(LPSTR)0x0,0,param_3,(LPSECURITY_ATTRIBUTES)0x0,param_4
                          ,(LPDWORD)0x0);
  return LVar2;
}



/* ==== FUN_7000ea70 @ 7000ea70 ==== 
 * signature: undefined4 __stdcall FUN_7000ea70(LPCSTR param_1, undefined4 param_2)
 * body: 7000ea70-7000eaf4
 */

undefined4 FUN_7000ea70(LPCSTR param_1,undefined4 param_2)

{
  LSTATUS LVar1;
  undefined4 local_c;
  DWORD local_8;
  HKEY local_4;
  
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,s_pSoftware_Microsoft_DirectInput_70010267 + 1,0,1,&local_4
                       );
  if (LVar1 == 0) {
    local_8 = 4;
    LVar1 = RegQueryValueExA(local_4,param_1,(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&local_c,&local_8);
    if ((LVar1 != 0) || (local_8 != 4)) {
      local_c = param_2;
    }
    RegCloseKey(local_4);
    return local_c;
  }
  return param_2;
}



/* ==== ADVAPI32.DLL::RegOpenKeyA @ 7000eaf6 ==== 
 * signature: undefined RegOpenKeyA(void)
 * body: 7000eaf6-7000eafb
 * thunk to: ADVAPI32.DLL::RegOpenKeyA
 */

void RegOpenKeyA(void)

{
                    /* WARNING: Could not recover jumptable at 0x7000eaf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RegOpenKeyA();
  return;
}



/* ==== ADVAPI32.DLL::RegCreateKeyA @ 7000eafc ==== 
 * signature: undefined RegCreateKeyA(void)
 * body: 7000eafc-7000eb01
 * thunk to: ADVAPI32.DLL::RegCreateKeyA
 */

void RegCreateKeyA(void)

{
                    /* WARNING: Could not recover jumptable at 0x7000eafc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RegCreateKeyA();
  return;
}



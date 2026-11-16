/* Ghidra 12.1.4 generated C-like pseudocode for dpwsockx.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== DPWS_GetEnumPort @ 70021000 ==== 
 * signature: undefined4 __cdecl DPWS_GetEnumPort(int * param_1)
 * body: 70021000-700210a2
 */

undefined4 __cdecl DPWS_GetEnumPort(int *param_1)

{
  int iVar1;
  int in_stack_00000024;
  undefined4 local_18;
  
                    /* 0x1000  3  DPWS_GetEnumPort */
  if (param_1 == (int *)0x0) {
    return 0x80004005;
  }
  iVar1 = (**(code **)(*param_1 + 0x30))(param_1);
  if ((iVar1 < 0) || (&stack0x00000000 != (undefined1 *)0x10c)) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  if (in_stack_00000024 == 6) {
    return 0x80004005;
  }
  iVar1 = Ordinal_6(local_18,0xec,0xe8);
  if (iVar1 == -1) {
    Ordinal_111();
    return 0x80004005;
  }
  uRam00000010 = 0;
  return 0;
}



/* ==== DPWS_BuildIPMessageHeader @ 700210b0 ==== 
 * signature: undefined4 __cdecl DPWS_BuildIPMessageHeader(int * param_1)
 * body: 700210b0-7002114a
 */

undefined4 __cdecl DPWS_BuildIPMessageHeader(int *param_1)

{
  int iVar1;
  undefined2 unaff_retaddr;
  uint **ppuVar2;
  int *piVar3;
  int local_8;
  uint *local_4;
  
                    /* 0x10b0  4  DPWS_BuildIPMessageHeader */
  piVar3 = &local_8;
  local_8 = 0xf4;
  if (param_1 == (int *)0x0) {
    return 0x80004005;
  }
  ppuVar2 = &local_4;
  iVar1 = (**(code **)(*param_1 + 0x30))(param_1,ppuVar2,&local_8,1);
  if ((-1 < iVar1) && (ppuVar2 == (uint **)0xf4)) {
    if ((0x13 < *local_4) && (local_8 != 0)) {
      if (*(int *)((int)piVar3 + 0x40) == 6) {
        return 0x80004001;
      }
      *(undefined2 *)(local_8 + 4) = 2;
      *(int **)(local_8 + 8) = param_1;
      *(undefined2 *)(local_8 + 6) = unaff_retaddr;
      return 0;
    }
    *local_4 = 0x14;
    return 0x8877001e;
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}



/* ==== FUN_70021160 @ 70021160 ==== 
 * signature: undefined4 __stdcall FUN_70021160(void)
 * body: 70021160-70021192
 */

undefined4 FUN_70021160(void)

{
  HANDLE hHandle;
  
  hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,s___DPHelpStartupEvent___70026000);
  if (hHandle == (HANDLE)0x0) {
    return 0;
  }
  WaitForSingleObject(hHandle,0xffffffff);
  CloseHandle(hHandle);
  return 1;
}



/* ==== FUN_700211a0 @ 700211a0 ==== 
 * signature: undefined4 __cdecl FUN_700211a0(DWORD * param_1)
 * body: 700211a0-70021275
 */

undefined4 __cdecl FUN_700211a0(DWORD *param_1)

{
  HANDLE hHandle;
  BOOL BVar1;
  undefined4 local_64;
  DWORD local_60;
  _PROCESS_INFORMATION local_54;
  _STARTUPINFOA local_44;
  
  if (DAT_70026230 != 0) {
    *param_1 = DAT_70026230;
    return 0;
  }
  hHandle = OpenEventA(0x100000,0,s___DPHelpStartupEvent___70026000);
  if (hHandle == (HANDLE)0x0) {
    local_44.lpReserved = (LPSTR)0x0;
    local_44.lpDesktop = (LPSTR)0x0;
    local_44.cbReserved2 = 0;
    local_44.lpTitle = (LPSTR)0x0;
    local_44.dwFlags = 0;
    local_44.lpReserved2 = (LPBYTE)0x0;
    local_44.cb = 0x44;
    BVar1 = CreateProcessA((LPCSTR)0x0,s_dplaysvr_exe_70026018,(LPSECURITY_ATTRIBUTES)0x0,
                           (LPSECURITY_ATTRIBUTES)0x0,0,0x20,(LPVOID)0x0,(LPCSTR)0x0,&local_44,
                           &local_54);
    local_60 = local_54.dwProcessId;
    if (BVar1 == 0) {
      return 0;
    }
  }
  else {
    WaitForSingleObject(hHandle,0xffffffff);
    CloseHandle(hHandle);
    local_64 = 4;
    FUN_70021280(&local_64);
  }
  DAT_70026230 = local_60;
  *param_1 = local_60;
  return 1;
}



/* ==== FUN_70021280 @ 70021280 ==== 
 * signature: bool __cdecl FUN_70021280(undefined4 * param_1)
 * body: 70021280-7002141a
 */

bool __cdecl FUN_70021280(undefined4 *param_1)

{
  HANDLE hEvent;
  HANDLE hHandle;
  HANDLE hFileMappingObject;
  undefined4 *lpBaseAddress;
  HANDLE hHandle_00;
  BOOL BVar1;
  
  hEvent = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,s___DPHelpEvent___70026060);
  if (hEvent == (HANDLE)0x0) {
    return false;
  }
  hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,s___DPHelpAckEvent___7002604c);
  if (hHandle == (HANDLE)0x0) {
    CloseHandle(hEvent);
    return false;
  }
  hFileMappingObject =
       CreateFileMappingA((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0xe,
                          s___DPHelpShared___70026038);
  if (hFileMappingObject == (HANDLE)0x0) {
    CloseHandle(hEvent);
    CloseHandle(hHandle);
    return false;
  }
  lpBaseAddress = MapViewOfFile(hFileMappingObject,0xf001f,0,0,0);
  if (lpBaseAddress != (undefined4 *)0x0) {
    hHandle_00 = OpenMutexA(0x100000,0,s___DPHelpMutex___70026028);
    if (hHandle_00 != (HANDLE)0x0) {
      WaitForSingleObject(hHandle_00,0xffffffff);
      *lpBaseAddress = *param_1;
      lpBaseAddress[1] = param_1[1];
      lpBaseAddress[2] = param_1[2];
      *(undefined2 *)(lpBaseAddress + 3) = *(undefined2 *)(param_1 + 3);
      BVar1 = SetEvent(hEvent);
      if (BVar1 != 0) {
        WaitForSingleObject(hHandle,0xffffffff);
        *param_1 = *lpBaseAddress;
        param_1[1] = lpBaseAddress[1];
        param_1[2] = lpBaseAddress[2];
        *(undefined2 *)(param_1 + 3) = *(undefined2 *)(lpBaseAddress + 3);
      }
      ReleaseMutex(hHandle_00);
      CloseHandle(hHandle_00);
      CloseHandle(hEvent);
      CloseHandle(hHandle);
      UnmapViewOfFile(lpBaseAddress);
      CloseHandle(hFileMappingObject);
      return BVar1 != 0;
    }
    UnmapViewOfFile(lpBaseAddress);
    CloseHandle(hFileMappingObject);
    CloseHandle(hEvent);
    CloseHandle(hHandle);
    return false;
  }
  CloseHandle(hFileMappingObject);
  CloseHandle(hEvent);
  CloseHandle(hHandle);
  return false;
}



/* ==== FUN_70021420 @ 70021420 ==== 
 * signature: undefined4 __cdecl FUN_70021420(undefined2 param_1)
 * body: 70021420-7002146e
 */

undefined4 __cdecl FUN_70021420(undefined2 param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 local_10;
  DWORD local_c;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 local_4;
  
  local_c = GetCurrentProcessId();
  uStack_6 = 0;
  local_4 = 0;
  local_10 = 2;
  local_8 = param_1;
  bVar1 = FUN_70021280(&local_10);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    return CONCAT22(local_4,uStack_6);
  }
  return 0x80004005;
}



/* ==== FUN_70021470 @ 70021470 ==== 
 * signature: undefined __cdecl FUN_70021470(undefined2 param_1)
 * body: 70021470-7002149c
 */

void __cdecl FUN_70021470(undefined2 param_1)

{
  undefined4 local_10;
  DWORD local_c;
  undefined2 local_8;
  
  local_c = GetCurrentProcessId();
  local_10 = 3;
  local_8 = param_1;
  FUN_70021280(&local_10);
  return;
}



/* ==== FUN_700214a0 @ 700214a0 ==== 
 * signature: undefined __cdecl FUN_700214a0(uint * param_1, uint param_2)
 * body: 700214a0-700214b0
 */

void __cdecl FUN_700214a0(uint *param_1,uint param_2)

{
  *param_1 = param_2 | 0xfab00000;
  return;
}



/* ==== FUN_700214c0 @ 700214c0 ==== 
 * signature: undefined __stdcall FUN_700214c0(int * param_1)
 * body: 700214c0-7002153d;7002154a-70021621;7002162e-70021658;70021665-7002166c
 */

void FUN_700214c0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int unaff_EBP;
  SIZE_T SVar5;
  undefined4 *unaff_EDI;
  undefined4 local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  
  local_18 = 0x10;
  SVar5 = 0x400;
  local_20 = 0xf4;
  iVar2 = (**(code **)(*param_1 + 0x30))(param_1,local_1c,&local_20,1);
  if ((iVar2 < 0) || (unaff_EBP != 0xf4)) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  uVar1 = *unaff_EDI;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  puVar3 = (uint *)FUN_70024380(0x400);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  if (puVar3 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
LAB_70021574:
  do {
    uVar4 = Ordinal_17(uVar1,puVar3,SVar5,0,&local_20,&stack0xffffffd8);
    if (uVar4 == 0xffffffff) {
      if (SVar5 == 0xffffffff) goto LAB_700215db;
      iVar2 = Ordinal_111();
    }
    else {
      if (SVar5 != uVar4) {
        if (uVar4 < 4) {
LAB_700215cb:
          (**(code **)(*param_1 + 0x24))(param_1,puVar3,uVar4,0);
        }
        else {
          if ((*puVar3 & 0xfff00000) == 0xfab00000) {
            if (unaff_EDI[0x10] == 2) {
              FUN_70023f20((int)puVar3,(int)&local_20);
            }
            else if (unaff_EDI[0x10] == 6) {
              FUN_70023f50((int)puVar3,(int)&local_20);
            }
          }
          else if ((*puVar3 & 0xfff00000) != 0xcab00000) goto LAB_700215cb;
          (**(code **)(*param_1 + 0x24))(param_1,puVar3 + 5,uVar4 - 0x14,puVar3);
        }
        goto LAB_70021574;
      }
LAB_700215db:
      iVar2 = 0x2738;
    }
    if (iVar2 != 0x2738) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      if (puVar3 != (uint *)0x0) {
        FUN_700243a0(puVar3);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
                    /* WARNING: Subroutine does not return */
      ExitThread(0);
    }
    SVar5 = SVar5 * 2;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
    puVar3 = (uint *)FUN_700243c0(puVar3,SVar5);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
    if (puVar3 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
      ExitThread(0);
    }
  } while( true );
}



/* ==== FUN_70021680 @ 70021680 ==== 
 * signature: undefined4 __cdecl FUN_70021680(int * param_1, uint * param_2, uint param_3)
 * body: 70021680-700216f1
 */

undefined4 __cdecl FUN_70021680(int *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  if ((LPVOID)*param_1 == (LPVOID)0x0) {
    iVar1 = FUN_70024380(param_3);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0x8007000e;
      goto LAB_700216e0;
    }
  }
  else {
    if (param_3 <= *param_2) goto LAB_700216e0;
    iVar1 = FUN_700243c0((LPVOID)*param_1,param_3);
    if (iVar1 == 0) {
      uVar2 = 0x8007000e;
      goto LAB_700216e0;
    }
    *param_1 = iVar1;
  }
  *param_2 = param_3;
LAB_700216e0:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  return uVar2;
}



/* ==== FUN_70021700 @ 70021700 ==== 
 * signature: undefined4 __stdcall FUN_70021700(void)
 * body: 70021700-70021775
 */

undefined4 FUN_70021700(void)

{
  int iVar1;
  int iVar2;
  undefined1 local_34 [48];
  int iStack_4;
  
  iVar1 = Ordinal_57(local_34,0x32);
  if (iVar1 != 0) {
    Ordinal_111();
    return 0;
  }
  iVar1 = Ordinal_52(&stack0xffffffc4);
  if (iVar1 == 0) {
    Ordinal_111();
    return 0;
  }
  if (**(int **)(iVar1 + 0xc) != 0) {
    iVar2 = 0;
    do {
      if (**(int **)(*(int *)(iVar1 + 0xc) + iVar2) == iStack_4) {
        return 1;
      }
      iVar2 = iVar2 + 4;
    } while (*(int *)(*(int *)(iVar1 + 0xc) + iVar2) != 0);
  }
  return 0;
}



/* ==== FUN_70021780 @ 70021780 ==== 
 * signature: undefined4 __cdecl FUN_70021780(undefined4 param_1, undefined4 param_2)
 * body: 70021780-700217e6
 */

undefined4 __cdecl FUN_70021780(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 local_14;
  undefined1 local_10 [8];
  int iStack_8;
  short sVar3;
  
  puVar2 = local_10;
  local_14 = 0x10;
  iVar1 = Ordinal_5(param_2,puVar2,&local_14);
  sVar3 = (short)((uint)puVar2 >> 0x10);
  if (iVar1 == -1) {
    Ordinal_111();
  }
  if (*(short *)(iStack_8 + 0x5e) == sVar3) {
    iVar1 = FUN_70021700();
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_700217f0 @ 700217f0 ==== 
 * signature: int __cdecl FUN_700217f0(int param_1, int param_2)
 * body: 700217f0-700218e2
 */

int __cdecl FUN_700217f0(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  uint local_4;
  
  bVar1 = false;
  uVar4 = 0;
  local_8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar3 = 0;
    do {
      if (bVar1) goto LAB_700218ad;
      piVar2 = (int *)(*(int *)(param_1 + 0x1c) + iVar3);
      if (*piVar2 == -1) {
        bVar1 = true;
        *piVar2 = param_2;
      }
      else {
        iVar3 = iVar3 + 4;
        uVar4 = uVar4 + 1;
      }
    } while (uVar4 < *(uint *)(param_1 + 0x18));
  }
  if (!bVar1) {
    piVar2 = (int *)(param_1 + 0x1c);
    local_4 = *(int *)(param_1 + 0x18) * 4;
    local_8 = FUN_70021680(piVar2,&local_4,local_4 + 0x40);
    if (local_8 < 0) goto LAB_700218cc;
    uVar4 = *(int *)(param_1 + 0x18) + 1;
    if (uVar4 < *(int *)(param_1 + 0x18) + 0x10U) {
      iVar3 = uVar4 * 4;
      do {
        iVar3 = iVar3 + 4;
        uVar4 = uVar4 + 1;
        *(undefined4 *)(*piVar2 + -4 + iVar3) = 0xffffffff;
      } while (uVar4 < *(int *)(param_1 + 0x18) + 0x10U);
    }
    *(int *)(*piVar2 + *(int *)(param_1 + 0x18) * 4) = param_2;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 0x10;
  }
LAB_700218ad:
  if ((*(int *)(param_1 + 0x30) != 0) && (iVar3 = FUN_70021780(param_1,param_2), iVar3 != 0)) {
    SetEvent(*(HANDLE *)(param_1 + 0x30));
  }
LAB_700218cc:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  return local_8;
}



/* ==== FUN_700218f0 @ 700218f0 ==== 
 * signature: undefined __cdecl FUN_700218f0(int param_1, int param_2)
 * body: 700218f0-70021959
 */

void __cdecl FUN_700218f0(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  bVar1 = false;
  uVar4 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar3 = 0;
    do {
      if (bVar1) break;
      piVar2 = (int *)(*(int *)(param_1 + 0x1c) + iVar3);
      if (*piVar2 == param_2) {
        bVar1 = true;
        *piVar2 = -1;
      }
      else {
        iVar3 = iVar3 + 4;
        uVar4 = uVar4 + 1;
      }
    } while (uVar4 < *(uint *)(param_1 + 0x18));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  FUN_70023af0(param_2,1,0);
  return;
}



/* ==== FUN_70021960 @ 70021960 ==== 
 * signature: int __cdecl FUN_70021960(int * param_1, int param_2, int param_3, int * param_4, uint * param_5)
 * body: 70021960-70021b25
 */

/* WARNING: Type propagation algorithm not settling */

int __cdecl FUN_70021960(int *param_1,int param_2,int param_3,int *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint local_1c [3];
  undefined1 auStack_10 [8];
  int *piStack_8;
  int iStack_4;
  
  local_1c[1] = 0x10;
  puVar6 = local_1c;
  uVar5 = 0;
  do {
    iVar1 = Ordinal_16(param_3,puVar6,4,0);
    if (iVar1 == 0) {
      iVar1 = 0;
      goto LAB_70021b0e;
    }
    uVar5 = uVar5 + iVar1;
    if (iVar1 != -1) {
      puVar6 = (uint *)((int)puVar6 + iVar1);
    }
  } while (uVar5 < 4);
  if (iVar1 == -1) {
LAB_70021b04:
    Ordinal_111();
  }
  else if (((local_1c[0] & 0xfff00000) == 0xfab00000) || ((local_1c[0] & 0xfff00000) == 0xcab00000))
  {
    uVar2 = local_1c[0] & 0xfffff;
    if (uVar2 == 0) {
      return 0;
    }
    local_1c[2] = uVar2;
    iVar1 = FUN_70021680(param_4,param_5,uVar2);
    if (iVar1 < 0) goto LAB_70021b0e;
    puVar6 = local_1c;
    puVar7 = (uint *)*param_4;
    for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar4 = uVar5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(char *)puVar7 = (char)*puVar6;
      puVar6 = (uint *)((int)puVar6 + 1);
      puVar7 = (uint *)((int)puVar7 + 1);
    }
    uVar2 = uVar2 - uVar5;
    uVar4 = 0;
    iVar1 = *param_4 + uVar5;
    while (iVar3 = Ordinal_16(param_3,iVar1,uVar2 - uVar4,0), iVar3 != 0) {
      uVar4 = uVar4 + iVar3;
      if (iVar3 == -1) goto LAB_70021b04;
      iVar1 = iVar1 + iVar3;
      if (uVar2 <= uVar4) {
        if ((*(uint *)*param_4 & 0xfff00000) == 0xfab00000) {
          iVar1 = Ordinal_5(param_3,auStack_10,local_1c + 1);
          if (iVar1 == -1) {
            Ordinal_111();
          }
          if (*(int *)(iStack_4 + 0x40) == 2) {
            FUN_70023f20(*param_1,(int)local_1c);
          }
          else if (*(int *)(iStack_4 + 0x40) == 6) {
            FUN_70023f50(*param_1,(int)local_1c);
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
          (**(code **)(*piStack_8 + 0x24))(piStack_8,*param_1 + 0x14,uVar2 - 0x14,*param_1);
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
        }
        return 0;
      }
    }
  }
  iVar1 = -0x7fff0001;
LAB_70021b0e:
  FUN_700218f0(param_2,param_3);
  return iVar1;
}



/* ==== FUN_70021b30 @ 70021b30 ==== 
 * signature: undefined __cdecl FUN_70021b30(int param_1)
 * body: 70021b30-70021b84
 */

void __cdecl FUN_70021b30(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + iVar2);
      if (iVar1 != -1) {
        FUN_70023af0(iVar1,1,0);
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar2) = 0xffffffff;
      }
      iVar2 = iVar2 + 4;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x18));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  return;
}



/* ==== FUN_70021b90 @ 70021b90 ==== 
 * signature: undefined4 __cdecl FUN_70021b90(int param_1)
 * body: 70021b90-70021beb
 */

undefined4 __cdecl FUN_70021b90(int param_1)

{
  int iVar1;
  undefined1 local_34 [52];
  
  *(undefined4 *)(param_1 + 4) = 0;
  iVar1 = Ordinal_57(local_34,0x32);
  if (iVar1 != 0) {
    Ordinal_111();
    return 0x80004005;
  }
  iVar1 = Ordinal_52(&stack0xffffffc4);
  if (iVar1 == 0) {
    Ordinal_111();
    return 0x80004005;
  }
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)**(undefined4 **)(iVar1 + 0xc);
  return 0;
}



/* ==== FUN_70021bf0 @ 70021bf0 ==== 
 * signature: int __cdecl FUN_70021bf0(int param_1)
 * body: 70021bf0-70021cdb
 */

int __cdecl FUN_70021bf0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  local_14 = 0x10;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  iVar2 = Ordinal_6(*(undefined4 *)(param_1 + 4),local_10,&local_14);
  if (iVar2 != -1) {
    iVar2 = FUN_70021b90((int)&stack0xffffffe4);
    if (iVar2 < 0) goto LAB_70021c37;
    piVar1 = (int *)(param_1 + 0x24);
    iVar2 = FUN_700239f0(param_1,piVar1,(undefined4 *)0x1);
    if (iVar2 < 0) goto LAB_70021c37;
    iVar2 = Ordinal_6(*piVar1,param_1 + 0x5c,&stack0xffffffe0);
    if (iVar2 != -1) {
      iVar2 = FUN_70023c20(*piVar1,&stack0xffffffe4,0x10);
      if (-1 < iVar2) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
        WaitForSingleObject(*(HANDLE *)(param_1 + 0x30),0xffffffff);
        CloseHandle(*(HANDLE *)(param_1 + 0x30));
        *(undefined4 *)(param_1 + 0x30) = 0;
        return 0;
      }
      goto LAB_70021c37;
    }
  }
  iVar2 = -0x7fffbffb;
  Ordinal_111();
LAB_70021c37:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  return iVar2;
}



/* ==== FUN_70021ce0 @ 70021ce0 ==== 
 * signature: undefined4 __stdcall FUN_70021ce0(int * param_1)
 * body: 70021ce0-70021eb0
 */

undefined4 FUN_70021ce0(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_EBP;
  int unaff_ESI;
  LPVOID unaff_EDI;
  uint local_214 [130];
  int *piStack_c;
  
  local_214[1] = 0;
  local_214[3] = 0;
  local_214[2] = 0xf4;
  iVar2 = (**(code **)(*param_1 + 0x30))(param_1,local_214,local_214 + 2,1);
  if ((iVar2 < 0) || (unaff_ESI != 0xf4)) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  if ((*(int *)(unaff_EBP + 0x24) != -1) || (iVar2 = FUN_70021bf0(unaff_EBP), -1 < iVar2)) {
    while( true ) {
      iVar2 = 0;
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      uVar4 = 0;
      local_214[0] = 0;
      if (*(int *)(unaff_EBP + 0x18) != 0) {
        iVar5 = 0;
        do {
          uVar1 = *(uint *)(*(int *)(unaff_EBP + 0x1c) + iVar5);
          if (uVar1 != 0xffffffff) {
            if (local_214[0] < 0x80) {
              local_214[local_214[0] + 1] = uVar1;
              local_214[0] = local_214[0] + 1;
            }
            iVar2 = iVar2 + 1;
          }
          iVar5 = iVar5 + 4;
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(unaff_EBP + 0x18));
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      if (iVar2 == 0) break;
      iVar2 = Ordinal_18(0,local_214,0,0,0);
      if (iVar2 == -1) {
        iVar2 = 0;
        Ordinal_111();
      }
      if (*(int *)(unaff_EBP + 0x58) != 0) break;
      uVar4 = 0;
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      if (0 < iVar2) {
        iVar5 = 0;
        do {
          if (*(uint *)(unaff_EBP + 0x18) <= uVar4) {
            iVar2 = 0;
          }
          iVar3 = *(int *)(*(int *)(unaff_EBP + 0x1c) + iVar5);
          if ((iVar3 != -1) && (iVar3 = Ordinal_151(iVar3,local_214), iVar3 != 0)) {
            iVar2 = iVar2 + -1;
            FUN_70021960(piStack_c,unaff_EBP,*(int *)(*(int *)(unaff_EBP + 0x1c) + iVar5),
                         (int *)&stack0xfffffde0,(uint *)&stack0xfffffde8);
          }
          iVar5 = iVar5 + 4;
          uVar4 = uVar4 + 1;
        } while (0 < iVar2);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
    }
  }
  FUN_70021b30(unaff_EBP);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  if (unaff_EDI != (LPVOID)0x0) {
    FUN_700243a0(unaff_EDI);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  return 0;
}



/* ==== FUN_70021ec0 @ 70021ec0 ==== 
 * signature: undefined4 __cdecl FUN_70021ec0(int param_1)
 * body: 70021ec0-70021f2f
 */

undefined4 __cdecl FUN_70021ec0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint local_4;
  
  uVar2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  if (*(int *)(param_1 + 0x24) == -1) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
    return 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  FUN_700214a0(&local_4,0);
  iVar1 = Ordinal_19(*(undefined4 *)(param_1 + 0x24),&local_4,4,0);
  if (iVar1 == -1) {
    uVar2 = 0x80004005;
    Ordinal_111();
  }
  return uVar2;
}



/* ==== FUN_70021f30 @ 70021f30 ==== 
 * signature: undefined __stdcall FUN_70021f30(int * param_1)
 * body: 70021f30-70021ff0;70021ffc-70022003
 */

void FUN_70021f30(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EDI;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  
  local_18 = 0x10;
  local_1c = 0xf4;
  iVar2 = (**(code **)(*param_1 + 0x30))(param_1,local_20,&local_1c);
  uVar1 = uRam00000005;
  if ((-1 < iVar2) && (unaff_EDI == 0xf4)) {
    if (pvRam0000000d == (HANDLE)0x0) {
      pvRam00000031 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
      pvRam0000000d =
           CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_70021ce0,param_1,0,
                        (LPDWORD)&stack0xffffffdc);
    }
    while( true ) {
      iVar2 = Ordinal_1(uVar1,local_20,&stack0xffffffd8);
      if (iVar2 == -1) break;
      FUN_700217f0(1,iVar2);
      FUN_70021ec0(1);
    }
    Ordinal_111();
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}



/* ==== FUN_70022010 @ 70022010 ==== 
 * signature: int __cdecl FUN_70022010(LPVOID param_1, int param_2)
 * body: 70022010-700220ad
 */

int __cdecl FUN_70022010(LPVOID param_1,int param_2)

{
  int iVar1;
  HANDLE pvVar2;
  DWORD local_8 [2];
  
  if (*(int *)(param_2 + 0x40) == 6) {
    if (*(int *)(param_2 + 0x10) != 0) {
      return 0;
    }
    iVar1 = FUN_700239f0(param_2,(int *)param_2,(undefined4 *)0x2);
    if (-1 < iVar1) {
      pvVar2 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_700214c0,param_1,0,local_8);
      *(HANDLE *)(param_2 + 0x10) = pvVar2;
      return 0;
    }
  }
  else {
    if (*(int *)(param_2 + 8) != 0) {
      return 0;
    }
    iVar1 = FUN_70023ba0(param_2);
    if (-1 < iVar1) {
      pvVar2 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_70021f30,param_1,0,local_8);
      *(HANDLE *)(param_2 + 8) = pvVar2;
      iVar1 = 0;
    }
  }
  return iVar1;
}



/* ==== FUN_700220b0 @ 700220b0 ==== 
 * signature: uint __stdcall FUN_700220b0(undefined4 * param_1)
 * body: 700220b0-70022204
 */

uint FUN_700220b0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_EBX;
  undefined4 unaff_ESI;
  int *piVar4;
  undefined4 *puStack_34;
  undefined1 local_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_14 = 1;
  puStack_34 = (undefined4 *)0x1;
  piVar4 = (int *)param_1[2];
  local_18 = 0xf4;
  iVar1 = (**(code **)(*piVar4 + 0x30))(piVar4,local_24,&local_18);
  if ((iVar1 < 0) || (unaff_EBX != 0xf4)) {
    return 0x80004005;
  }
  uVar2 = FUN_70022010((LPVOID)param_1[2],(int)puStack_34);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  if (puStack_34[0x10] == 6) {
    uVar3 = *puStack_34;
  }
  else {
    uVar3 = puStack_34[1];
  }
  FUN_70023fc0(*param_1,uVar3);
  uStack_20 = 0;
  uStack_1c = 0;
  local_18 = 0;
  local_14 = 0;
  uVar2 = FUN_70024210((int)puStack_34,(undefined2 *)&uStack_20);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  iVar1 = FUN_700239f0((int)puStack_34,(int *)&stack0xffffffd4,(undefined4 *)0x2);
  if (iVar1 < 0) {
    return 0x80004005;
  }
  iVar1 = Ordinal_21(unaff_ESI,0xffff,0x20,local_24,4);
  if (iVar1 != -1) {
    FUN_700214a0((uint *)*param_1,param_1[1]);
    iVar1 = Ordinal_20(piVar4,*param_1,param_1[1],0,&puStack_34,0x10);
    if (iVar1 != -1) goto LAB_700221db;
  }
  Ordinal_111();
LAB_700221db:
  FUN_70023af0((int)piVar4,1,0);
  return 0;
}



/* ==== FUN_70022210 @ 70022210 ==== 
 * signature: int __stdcall FUN_70022210(undefined4 * param_1)
 * body: 70022210-700223ac
 */

int FUN_70022210(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBP;
  int unaff_EDI;
  LPCSTR pCVar4;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  LPCSTR pCStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  WCHAR *pWStack_90;
  WCHAR aWStack_8c [70];
  
  local_b4 = 0x20;
  uStack_d0 = 1;
  puStack_d4 = &local_bc;
  local_bc = 0xf4;
  iVar2 = (**(code **)(*(int *)param_1[4] + 0x30))((int *)param_1[4],&local_b8);
  if ((-1 < iVar2) && (unaff_EBP == 0xf4)) {
    if (*(int *)(unaff_EDI + 0x40) == 6) {
      return -0x7fffbfff;
    }
    iVar2 = (**(code **)(*(int *)param_1[4] + 0x20))
                      ((int *)param_1[4],*param_1,&stack0xffffff40,&stack0xffffff3c,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    if ((param_1[1] & 8) != 0) {
      return -0x7788ff06;
    }
    pCStack_a8 = (LPCSTR)Ordinal_11(puStack_d4[5]);
    if (pCStack_a8 != (LPCSTR)0x0) {
      uVar3 = 0xffffffff;
      pCVar4 = pCStack_a8;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pCVar4;
        pCVar4 = pCVar4 + 1;
      } while (cVar1 != '\0');
      iVar2 = FUN_70024350(aWStack_8c,pCStack_a8,0x32);
      if (iVar2 != 0) {
        puStack_d4 = (undefined4 *)0x7d916c0;
        uStack_d0 = 0x11cfe0af;
        local_bc = 0xc4a54da0;
        local_b8 = 0x11cfe0af;
        local_b4 = 0xa0004e9c;
        uStack_b0 = 0x5e4205c9;
        iStack_94 = ~uVar3 * 2;
        uStack_a4 = 0xe63232a0;
        uStack_a0 = 0x11d09dbf;
        uStack_9c = 0xa000c19c;
        uStack_98 = 0x5e4205c9;
        pWStack_90 = aWStack_8c;
        uStack_ac = ~uVar3;
        iVar2 = (**(code **)(*(int *)param_1[4] + 0x2c))
                          ((int *)param_1[4],&puStack_d4,3,param_1[2],param_1[3]);
        return iVar2;
      }
    }
  }
  return -0x7fffbffb;
}



/* ==== FUN_700223b0 @ 700223b0 ==== 
 * signature: int __cdecl FUN_700223b0(undefined4 * param_1, int param_2)
 * body: 700223b0-700224cf
 */

int __cdecl FUN_700223b0(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_8;
  int local_4;
  
  if (param_1[0x10] == 2) {
    puVar2 = (undefined4 *)0x1;
LAB_700223e6:
    iVar1 = FUN_700239f0((int)param_1,&local_8,puVar2);
  }
  else {
    if (param_1[0x10] == 6) {
      puVar2 = (undefined4 *)0x2;
      goto LAB_700223e6;
    }
    iVar1 = -0x7fffbffb;
  }
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_1[0x10] == 2) {
    FUN_70023fc0(*(undefined4 *)(param_2 + 4),param_1[1]);
    iVar1 = FUN_70023c20(local_8,param_2 + 8,0x10);
    if (iVar1 < 0) {
      local_4 = 0;
    }
    else {
      local_4 = Ordinal_19(local_8,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 0x18),0);
    }
    iVar3 = 1;
  }
  else {
    if (param_1[0x10] != 6) {
      iVar1 = -0x7fffbffb;
      goto LAB_700224b4;
    }
    FUN_70023fc0(*(undefined4 *)(param_2 + 4),*param_1);
    local_4 = Ordinal_20(local_8,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 0x18),0,
                         param_2 + 8,0x10);
    iVar3 = 0;
  }
  FUN_70023af0(local_8,iVar3,0);
LAB_700224b4:
  if (local_4 == -1) {
    iVar1 = -0x7fffbffb;
    Ordinal_111();
  }
  return iVar1;
}



/* ==== FUN_700224d0 @ 700224d0 ==== 
 * signature: undefined4 __stdcall FUN_700224d0(int * param_1)
 * body: 700224d0-7002261c
 */

undefined4 FUN_700224d0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  DWORD DVar4;
  undefined4 *unaff_EBP;
  int unaff_EDI;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  local_4 = 0xf4;
  iVar3 = (**(code **)(*param_1 + 0x30))(param_1,local_8,&local_4,1);
  if ((-1 < iVar3) && (unaff_EDI == 0xf4)) {
    while ((DVar4 = WaitForSingleObject((HANDLE)unaff_EBP[0xb],0xffffffff), DVar4 == 0 &&
           (unaff_EBP[0x16] == 0))) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      puVar1 = (undefined4 *)unaff_EBP[10];
      if (puVar1 != (undefined4 *)0x0) {
        unaff_EBP[10] = *puVar1;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      while (puVar1 != (undefined4 *)0x0) {
        FUN_700223b0(unaff_EBP,(int)puVar1);
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
        if ((LPVOID)puVar1[1] != (LPVOID)0x0) {
          FUN_700243a0((LPVOID)puVar1[1]);
        }
        FUN_700243a0(puVar1);
        puVar1 = (undefined4 *)unaff_EBP[10];
        if (puVar1 != (undefined4 *)0x0) {
          unaff_EBP[10] = *puVar1;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      }
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
    puVar1 = (undefined4 *)unaff_EBP[10];
    while (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar1;
      if ((LPVOID)puVar1[1] != (LPVOID)0x0) {
        FUN_700243a0((LPVOID)puVar1[1]);
      }
      FUN_700243a0(puVar1);
      puVar1 = puVar2;
    }
    unaff_EBP[10] = 0;
    CloseHandle((HANDLE)unaff_EBP[0xb]);
    unaff_EBP[0xb] = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}



/* ==== FUN_70022630 @ 70022630 ==== 
 * signature: undefined4 __cdecl FUN_70022630(LPVOID param_1, int param_2)
 * body: 70022630-7002268d
 */

undefined4 __cdecl FUN_70022630(LPVOID param_1,int param_2)

{
  HANDLE pvVar1;
  DWORD local_4;
  
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)(param_2 + 0x2c) = pvVar1;
  if (pvVar1 == (HANDLE)0x0) {
    return 0x80004005;
  }
  pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_700224d0,param_1,0,&local_4);
  if (pvVar1 == (HANDLE)0x0) {
    return 0x80004005;
  }
  *(HANDLE *)(param_2 + 0x14) = pvVar1;
  return 0;
}



/* ==== FUN_70022690 @ 70022690 ==== 
 * signature: undefined4 __stdcall FUN_70022690(int * param_1)
 * body: 70022690-70022841
 */

undefined4 FUN_70022690(int *param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int unaff_EBP;
  undefined4 *puVar8;
  int unaff_EDI;
  undefined4 *puVar9;
  undefined1 local_c [4];
  undefined4 local_8 [2];
  
  local_8[0] = 0xf4;
  iVar3 = (**(code **)(*(int *)param_1[4] + 0x30))((int *)param_1[4],local_c,local_8,1);
  if ((iVar3 < 0) || (unaff_EDI != 0xf4)) {
    return 0x80004005;
  }
  if (0xfffff < (uint)param_1[2]) {
    return 0x887700e6;
  }
  puVar1 = (uint *)*param_1;
  if ((puVar1 != (uint *)0x0) &&
     (((*puVar1 & 0xfff00000) == 0xfab00000 || ((*puVar1 & 0xfff00000) == 0xcab00000)))) {
    FUN_700214a0((uint *)param_1[1],param_1[2]);
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
    pvVar4 = (LPVOID)FUN_70024380(0x1c);
    if (pvVar4 == (LPVOID)0x0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      return 0x8007000e;
    }
    puVar5 = (undefined4 *)FUN_70024380(param_1[2]);
    if (puVar5 != (undefined4 *)0x0) {
      uVar7 = param_1[2];
      puVar8 = (undefined4 *)param_1[1];
      puVar9 = puVar5;
      for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      *(undefined4 **)((int)pvVar4 + 4) = puVar5;
      *(int *)((int)pvVar4 + 0x18) = param_1[2];
      *(uint *)((int)pvVar4 + 8) = puVar1[1];
      *(uint *)((int)pvVar4 + 0xc) = puVar1[2];
      *(uint *)((int)pvVar4 + 0x10) = puVar1[3];
      *(uint *)((int)pvVar4 + 0x14) = puVar1[4];
      piVar2 = *(int **)(unaff_EBP + 0x28);
      if (piVar2 == (int *)0x0) {
        *(LPVOID *)(unaff_EBP + 0x28) = pvVar4;
      }
      else {
        iVar3 = *piVar2;
        while (iVar3 != 0) {
          piVar2 = (int *)*piVar2;
          iVar3 = *piVar2;
        }
        *piVar2 = (int)pvVar4;
      }
      if (*(int *)(unaff_EBP + 0x14) == 0) {
        FUN_70022630((LPVOID)param_1[4],unaff_EBP);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      SetEvent(*(HANDLE *)(unaff_EBP + 0x2c));
      return 0;
    }
    FUN_700243a0(pvVar4);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
    return 0x8007000e;
  }
  return 0x80004005;
}



/* ==== FUN_70022850 @ 70022850 ==== 
 * signature: undefined4 __cdecl FUN_70022850(undefined2 param_1)
 * body: 70022850-70022898
 */

undefined4 __cdecl FUN_70022850(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;
  DWORD local_4;
  
  local_4 = 0;
  FUN_700211a0(&local_4);
  if (local_4 == 0) {
    return 0x887700fa;
  }
  iVar1 = FUN_70021160();
  if (iVar1 == 0) {
    return 0x887700fa;
  }
  uVar2 = FUN_70021420(param_1);
  return uVar2;
}



/* ==== FUN_700228a0 @ 700228a0 ==== 
 * signature: undefined4 __stdcall FUN_700228a0(LPVOID param_1, int param_2, uint param_3)
 * body: 700228a0-700228a9
 */

undefined4 FUN_700228a0(LPVOID param_1,int param_2,uint param_3)

{
  HANDLE pvVar1;
  DWORD DStack_4;
  
  if ((param_3 & 1) != 0) {
    if (*(int *)(param_2 + 0x10) == 0) {
      pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_700214c0,param_1,0,&DStack_4);
      *(HANDLE *)(param_2 + 0x10) = pvVar1;
    }
    if ((*(int *)(param_2 + 0x40) != 6) && (*(int *)(param_2 + 8) == 0)) {
      pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_70021f30,param_1,0,&DStack_4);
      *(HANDLE *)(param_2 + 8) = pvVar1;
    }
    return 0;
  }
  return 0;
}



/* ==== FUN_700228aa @ 700228aa ==== 
 * signature: undefined4 __cdecl FUN_700228aa(undefined4 param_1, LPVOID param_2, int param_3)
 * body: 700228aa-7002291c
 */

undefined4 __cdecl FUN_700228aa(undefined4 param_1,LPVOID param_2,int param_3)

{
  HANDLE pvVar1;
  bool in_ZF;
  
  if (!in_ZF) {
    if (*(int *)(param_3 + 0x10) == 0) {
      pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_700214c0,param_2,0,
                            (LPDWORD)&stack0x00000000);
      *(HANDLE *)(param_3 + 0x10) = pvVar1;
    }
    if ((*(int *)(param_3 + 0x40) != 6) && (*(int *)(param_3 + 8) == 0)) {
      pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_70021f30,param_2,0,
                            (LPDWORD)&stack0x00000000);
      *(HANDLE *)(param_3 + 8) = pvVar1;
    }
    return 0;
  }
  return 0;
}



/* ==== FUN_70022920 @ 70022920 ==== 
 * signature: int __stdcall FUN_70022920(undefined4 * param_1)
 * body: 70022920-70022b3e
 */

int FUN_70022920(undefined4 *param_1)

{
  int iVar1;
  LPVOID pvVar2;
  int unaff_EBX;
  int unaff_ESI;
  int *unaff_EDI;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iStack_10;
  undefined1 local_c [4];
  undefined4 local_8 [2];
  
  piVar4 = (int *)param_1[3];
  puVar5 = local_8;
  local_8[0] = 0xf4;
  iVar1 = (**(code **)(*piVar4 + 0x30))(piVar4,local_c,puVar5,1);
  if ((iVar1 < 0) || (unaff_ESI != 0xf4)) {
    iVar1 = -0x7fffbffb;
  }
  else {
    if ((param_1[1] & 8) != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      pvVar2 = (LPVOID)FUN_70024380(0x20);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      if (pvVar2 == (LPVOID)0x0) {
        return -0x7ff8fff2;
      }
      iVar1 = FUN_70023e10(unaff_EDI,pvVar2,param_1[1]);
      if (-1 < iVar1) {
        if (unaff_EDI[0x10] != 6) {
          iVar1 = FUN_70023e90((int)unaff_EDI,pvVar2,param_1[1]);
          if (iVar1 < 0) goto LAB_70022b05;
        }
        iVar1 = (**(code **)(*(int *)param_1[3] + 0x28))((int *)param_1[3],*param_1,pvVar2,0x20,0);
        if (-1 < iVar1) {
          iVar1 = FUN_700228a0((LPVOID)param_1[3],(int)unaff_EDI,param_1[1]);
          if ((*(int *)(iStack_10 + 0x40) != 6) && ((param_1[1] & 2) != 0)) {
            iVar1 = FUN_70022850(*(undefined2 *)(unaff_EBX + 0x12));
          }
        }
      }
LAB_70022b05:
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      if (pvVar2 != (LPVOID)0x0) {
        FUN_700243a0(pvVar2);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      return iVar1;
    }
    iVar3 = 0;
    iVar1 = (**(code **)(*(int *)param_1[3] + 0x20))
                      ((int *)param_1[3],*param_1,&stack0xffffffe0,&stack0xffffffec);
    if (-1 < iVar1) {
      if (puVar5 != (undefined4 *)0x20) {
        return 0;
      }
      iVar1 = param_1[2];
      if (iVar1 == 0) {
        return 0;
      }
      if (piVar4[0x10] == 2) {
        FUN_70023f30(iVar3 + 0x10,iVar1 + 4);
        FUN_70023f30(iVar3,iVar1 + 4);
        return 0;
      }
      if (piVar4[0x10] == 6) {
        FUN_70023f70(iVar3 + 0x10,iVar1 + 4);
        FUN_70023f70(iVar3,iVar1 + 4);
      }
      return 0;
    }
  }
  return iVar1;
}



/* ==== FUN_70022b40 @ 70022b40 ==== 
 * signature: undefined __cdecl FUN_70022b40(int param_1, int param_2)
 * body: 70022b40-70022ba9
 */

void __cdecl FUN_70022b40(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  
  bVar2 = false;
  uVar3 = 0;
  if (param_2 != 0) {
    if (*(uint *)(param_1 + 0x38) != 0) {
      do {
        if (bVar2) goto LAB_70022b78;
        if (*(int *)(*(int *)(param_1 + 0x34) + 4 + uVar3 * 8) == param_2) {
          bVar2 = true;
        }
        else {
          uVar3 = uVar3 + 1;
        }
      } while (uVar3 < *(uint *)(param_1 + 0x38));
    }
    if (bVar2) {
LAB_70022b78:
      iVar1 = *(int *)(*(int *)(param_1 + 0x34) + uVar3 * 8);
      if (iVar1 != -1) {
        FUN_70023af0(iVar1,1,0);
        *(undefined4 *)(*(int *)(param_1 + 0x34) + uVar3 * 8) = 0xffffffff;
        *(undefined4 *)(*(int *)(param_1 + 0x34) + 4 + uVar3 * 8) = 0;
      }
    }
  }
  return;
}



/* ==== FUN_70022bb0 @ 70022bb0 ==== 
 * signature: undefined4 __stdcall FUN_70022bb0(int * param_1)
 * body: 70022bb0-70022c80
 */

undefined4 FUN_70022bb0(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_c [12];
  
  piVar4 = (int *)param_1[2];
  iVar2 = (**(code **)(*piVar4 + 0x30))(piVar4,local_c);
  if ((iVar2 < 0) || (&stack0x00000000 != (undefined1 *)0x104)) {
    return 0x80004005;
  }
  uVar1 = param_1[1];
  if ((uVar1 & 8) == 0) {
    FUN_70022b40(1,*param_1);
    return 0;
  }
  if ((uVar1 & 1) == 0) {
    return 0;
  }
  if (((uVar1 & 2) != 0) && (iRam00000041 != 6)) {
    iVar3 = 0;
    iVar2 = (**(code **)(*(int *)param_1[2] + 0x20))((int *)param_1[2],*param_1,0xf0,0xec);
    if ((-1 < iVar2) && (iVar3 == 0x20)) {
      FUN_70021470(*(undefined2 *)((int)piVar4 + 0x12));
    }
  }
  return 0;
}



/* ==== FUN_70022c90 @ 70022c90 ==== 
 * signature: int __cdecl FUN_70022c90(int param_1)
 * body: 70022c90-70022e21
 */

int __cdecl FUN_70022c90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_EBP;
  int unaff_EDI;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_18 = 0x20;
  local_20 = 0xf4;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x30))
                    (*(int **)(param_1 + 0x18),&local_24,&local_20,1);
  if ((iVar1 < 0) || (unaff_EDI != 0xf4)) {
    return -0x7fffbffb;
  }
  if ((uint)DAT_70026228 <= *(uint *)(param_1 + 0x10)) {
    return -0x7788ff1a;
  }
  if ((unaff_EBP[8] == -1) &&
     (iVar1 = FUN_700239f0((int)unaff_EBP,unaff_EBP + 8,(undefined4 *)0x2), iVar1 < 0)) {
    return iVar1;
  }
  if (*(int *)(param_1 + 4) == 0) {
    puVar4 = unaff_EBP + 0x11;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))
                      (*(int **)(param_1 + 0x18),*(int *)(param_1 + 4),&local_24,&stack0xffffffd8,0)
    ;
    if (iVar1 < 0) {
      return iVar1;
    }
    puVar4 = (undefined4 *)(local_24 + 0x10);
  }
  local_20 = *puVar4;
  uStack_1c = puVar4[1];
  local_18 = puVar4[2];
  uStack_14 = puVar4[3];
  FUN_700214a0(*(uint **)(param_1 + 0xc),*(uint *)(param_1 + 0x10));
  if (*(int *)(param_1 + 0x14) == 0) {
    if ((*(uint *)(param_1 + 0x10) < 4) || ((**(uint **)(param_1 + 0xc) & 0xfff00000) == 0xfab00000)
       ) {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) - 0x14;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x14;
    }
  }
  else {
    if (unaff_EBP[0x10] == 6) {
      uVar2 = *unaff_EBP;
    }
    else {
      uVar2 = unaff_EBP[1];
    }
    FUN_70023fc0(*(undefined4 *)(param_1 + 0xc),uVar2);
  }
  iVar3 = Ordinal_20(unaff_EBP[8],*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),0,
                     &local_20,0x10);
  if (iVar3 == -1) {
    iVar1 = -0x7fff0001;
    Ordinal_111();
  }
  return iVar1;
}



/* ==== FUN_70022e30 @ 70022e30 ==== 
 * signature: int __cdecl FUN_70022e30(int param_1, int * param_2, undefined4 * param_3, undefined4 param_4)
 * body: 70022e30-70022e9c
 */

int __cdecl FUN_70022e30(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_700239f0(param_1,param_2,param_3);
  if ((-1 < iVar1) && (iVar1 = FUN_70023c20(*param_2,param_4,0x10), iVar1 < 0)) {
    iVar2 = Ordinal_3(*param_2);
    if (iVar2 == -1) {
      Ordinal_111();
      return -0x7fff0001;
    }
    *param_2 = -1;
  }
  return iVar1;
}



/* ==== FUN_70022ea0 @ 70022ea0 ==== 
 * signature: int __cdecl FUN_70022ea0(int param_1, undefined4 * param_2, int param_3, undefined4 param_4)
 * body: 70022ea0-70022fa5
 */

int __cdecl FUN_70022ea0(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined4 *unaff_ESI;
  undefined4 local_4;
  
  uVar5 = 0;
  local_4 = 1;
  bVar3 = false;
  if (param_3 == 0) {
    return -0x7fffbffb;
  }
  uVar2 = *(uint *)(param_1 + 0x38);
  if (uVar2 != 0) {
    do {
      if (bVar3) goto LAB_70022efe;
      if ((*(int *)(*(int *)(param_1 + 0x34) + uVar5 * 8) == -1) ||
         (*(int *)(*(int *)(param_1 + 0x34) + uVar5 * 8 + 4) != param_3)) {
        uVar5 = uVar5 + 1;
      }
      else {
        bVar3 = true;
      }
    } while (uVar5 < uVar2);
  }
  if (bVar3) {
LAB_70022efe:
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x34) + uVar5 * 8);
    return 0;
  }
  uVar5 = 0;
  bVar3 = false;
  if (uVar2 != 0) {
    do {
      if (bVar3) goto LAB_70022f44;
      if (*(int *)(*(int *)(param_1 + 0x34) + uVar5 * 8) == -1) {
        bVar3 = true;
      }
      else {
        uVar5 = uVar5 + 1;
      }
    } while (uVar5 < uVar2);
  }
  if (!bVar3) {
    return -0x7fffbffb;
  }
LAB_70022f44:
  iVar1 = uVar5 * 8;
  iVar4 = FUN_70022e30(param_1,(int *)(*(int *)(param_1 + 0x34) + iVar1),(undefined4 *)0x1,param_4);
  if (-1 < iVar4) {
    iVar4 = Ordinal_21(*(undefined4 *)(*(int *)(param_1 + 0x34) + iVar1),0xffff,8,&local_4,4);
    if (iVar4 == -1) {
      Ordinal_111();
    }
    *(int *)(*(int *)(param_1 + 0x34) + 4 + iVar1) = param_3;
    iVar4 = 0;
    *unaff_ESI = *(undefined4 *)(*(int *)(param_1 + 0x34) + iVar1);
  }
  return iVar4;
}



/* ==== FUN_70022fb0 @ 70022fb0 ==== 
 * signature: int __cdecl FUN_70022fb0(int param_1)
 * body: 70022fb0-7002312e
 */

int __cdecl FUN_70022fb0(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar5;
  undefined4 **ppuVar6;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_20 = 0xffffffff;
  local_18 = 0x20;
  bVar1 = false;
  ppuVar6 = &local_24;
  piVar5 = *(int **)(param_1 + 0x18);
  local_1c = 0xf4;
  iVar2 = (**(code **)(*piVar5 + 0x30))(piVar5,ppuVar6,&local_1c,1);
  if ((-1 < iVar2) && (unaff_ESI == 0xf4)) {
    if (*(int *)(param_1 + 4) == 0) {
      local_24 = unaff_EBP + 0x11;
    }
    else {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))
                        (*(int **)(param_1 + 0x18),*(int *)(param_1 + 4),&local_24,&stack0xffffffd8,
                         0);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    local_20 = *local_24;
    local_1c = local_24[1];
    local_18 = local_24[2];
    uStack_14 = local_24[3];
    if (*(int *)(param_1 + 0x14) != 0) {
      if (unaff_EBP[0x10] == 6) {
        uVar3 = *unaff_EBP;
      }
      else {
        uVar3 = unaff_EBP[1];
      }
      FUN_70023fc0(*(undefined4 *)(param_1 + 0xc),uVar3);
    }
    FUN_700214a0(*(uint **)(param_1 + 0xc),*(uint *)(param_1 + 0x10));
    iVar2 = FUN_70022ea0((int)unaff_EBP,(undefined4 *)&stack0xffffffd0,*(int *)(param_1 + 4),
                         &local_20);
    if (iVar2 < 0) {
      iVar2 = FUN_70022e30((int)unaff_EBP,(int *)&stack0xffffffd0,(undefined4 *)0x1,&local_20);
      if (iVar2 < 0) {
        return iVar2;
      }
      bVar1 = true;
    }
    iVar4 = Ordinal_19(unaff_EDI,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),0);
    if (iVar4 == -1) {
      Ordinal_111();
      if (!bVar1) {
        FUN_70022b40((int)piVar5,*(int *)(param_1 + 4));
      }
      iVar2 = -0x7fffbffb;
    }
    if (bVar1) {
      FUN_70023af0((int)ppuVar6,1,0);
    }
    return iVar2;
  }
  return -0x7fffbffb;
}



/* ==== FUN_70023130 @ 70023130 ==== 
 * signature: int __stdcall FUN_70023130(uint * param_1)
 * body: 70023130-700231bc
 */

int FUN_70023130(uint *param_1)

{
  int iVar1;
  undefined1 local_4 [4];
  
  iVar1 = (**(code **)(*(int *)param_1[6] + 0x30))((int *)param_1[6],local_4);
  if ((iVar1 < 0) || (&stack0x00000000 != (undefined1 *)0xfc)) {
    return -0x7fffbffb;
  }
  if (0xffffe < param_1[4]) {
    return -0x7788ff1a;
  }
  if (((*param_1 & 1) != 0) && (iRam00000041 != 6)) {
    iVar1 = FUN_70022fb0((int)param_1);
    return iVar1;
  }
  iVar1 = FUN_70022c90((int)param_1);
  return iVar1;
}



/* ==== FUN_700231c0 @ 700231c0 ==== 
 * signature: undefined __cdecl FUN_700231c0(undefined4 * param_1)
 * body: 700231c0-70023222
 */

void __cdecl FUN_700231c0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  if ((LPVOID)param_1[0xd] != (LPVOID)0x0) {
    FUN_700243a0((LPVOID)param_1[0xd]);
  }
  if ((LPVOID)param_1[7] != (LPVOID)0x0) {
    FUN_700243a0((LPVOID)param_1[7]);
  }
  puVar2 = param_1;
  for (iVar1 = 0x3d; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[0xf] = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  return;
}



/* ==== FUN_70023230 @ 70023230 ==== 
 * signature: undefined4 __cdecl FUN_70023230(HANDLE param_1)
 * body: 70023230-7002325b
 */

undefined4 __cdecl FUN_70023230(HANDLE param_1)

{
  DWORD DVar1;
  
  if (param_1 == (HANDLE)0x0) {
    return 0;
  }
  DVar1 = WaitForSingleObject(param_1,0xffffffff);
  if (DVar1 != 0) {
    return 0x80004005;
  }
  CloseHandle(param_1);
  return 0;
}



/* ==== FUN_70023260 @ 70023260 ==== 
 * signature: undefined4 __stdcall FUN_70023260(undefined4 * param_1)
 * body: 70023260-700232e0
 */

undefined4 FUN_70023260(undefined4 *param_1)

{
  int iVar1;
  undefined4 *unaff_ESI;
  undefined1 local_4 [4];
  
  iVar1 = (**(code **)(*(int *)*param_1 + 0x30))((int *)*param_1,local_4);
  if ((-1 < iVar1) && (&stack0x00000000 == (undefined1 *)0x100)) {
    FUN_70023470((undefined4 *)0xe8);
    iVar1 = Ordinal_116();
    if (iVar1 == -1) {
      Ordinal_111();
    }
    FUN_700231c0(unaff_ESI);
    *(int *)gdwDPlaySPRefCount_exref = *(int *)gdwDPlaySPRefCount_exref + -1;
    return 0;
  }
  return 0x80004005;
}



/* ==== FUN_700232f0 @ 700232f0 ==== 
 * signature: undefined4 __stdcall FUN_700232f0(int param_1)
 * body: 700232f0-700233c6
 */

undefined4 FUN_700232f0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint local_8;
  uint local_4;
  
  local_4 = 0xf4;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: auxiliary-output-abis/evidence.json: original four-push
                       GetSPData ABI, COM slot 0x30, two output pointers */
  uVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                    ((uchar *)*(int **)(param_1 + 0xc),&local_8,&local_4,1);
  if ((-1 < (int)uVar3) && (local_4 == 0xf4)) {
    piVar1 = (int *)(param_1 + 4);
    iVar2 = *(int *)(param_1 + 4);
    if (*(int *)(local_8 + 0x40) == 6) {
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(*piVar1 + 8) = 0x400;
    }
    else {
      *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x20;
      if ((*(uint *)(param_1 + 8) & 1) == 0) {
        *(undefined4 *)(*piVar1 + 0x20) = 0;
        *(uint *)(*piVar1 + 8) = (uint)DAT_70026228;
      }
      else {
        *(undefined4 *)(*piVar1 + 0x20) = 0x14;
        *(undefined4 *)(*piVar1 + 8) = 0xfffff;
        *(undefined4 *)(*piVar1 + 0x10) = *(undefined4 *)(local_8 + 0x38);
      }
    }
    *(undefined4 *)(*piVar1 + 0x18) = *(undefined4 *)(local_8 + 0x54);
    *(int *)(*piVar1 + 0x24) = *(int *)(*piVar1 + 0x18) * 10;
    return 0;
  }
  return 0x80004005;
}



/* ==== FUN_700233d0 @ 700233d0 ==== 
 * signature: uint __stdcall FUN_700233d0(int * param_1)
 * body: 700233d0-7002346e
 */

uint FUN_700233d0(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint local_8;
  uint local_4;
  
  local_8 = 0xf4;
  if (*param_1 != 0) {
    return 0;
  }
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: auxiliary-output-abis/evidence.json: original four-push
                       GetSPData ABI, COM slot 0x30, two output pointers */
  uVar2 = (**(code **)(*(int *)param_1[2] + 0x30))((uchar *)param_1[2],&local_4,&local_8,1);
  if ((-1 < (int)uVar2) && (local_8 == 0xf4)) {
    iVar1 = param_1[1];
    *(undefined4 *)(local_4 + 0x44) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(local_4 + 0x48) = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(local_4 + 0x4c) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(local_4 + 0x50) = *(undefined4 *)(iVar1 + 0x10);
    uVar2 = FUN_70022010((LPVOID)param_1[2],local_4);
    return (-1 < (int)uVar2) - 1 & uVar2;
  }
  return 0x80004005;
}



/* ==== FUN_70023470 @ 70023470 ==== 
 * signature: undefined4 __stdcall FUN_70023470(undefined4 * param_1)
 * body: 70023470-70023636
 */

undefined4 FUN_70023470(undefined4 *param_1)

{
  int iVar1;
  int unaff_EDI;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  local_4 = 0xf4;
  iVar1 = (**(code **)(*(int *)*param_1 + 0x30))((int *)*param_1,local_8,&local_4);
  if ((-1 < iVar1) && (unaff_EDI == 0xf4)) {
    uRam00000045 = 0;
    uRam00000049 = 0;
    uRam0000004d = 0;
    uRam00000051 = 0;
    uRam00000059 = 1;
    FUN_70023af0(iRam00000001,0,1);
    iRam00000001 = 0xffffffff;
    FUN_70023af0(iRam00000005,1,1);
    iRam00000005 = 0xffffffff;
    FUN_70023af0(iRam00000021,0,1);
    iRam00000021 = 0xffffffff;
    if (pvRam0000002d != (HANDLE)0x0) {
      SetEvent(pvRam0000002d);
    }
    FUN_70023230(pvRam00000009);
    pvRam00000009 = (HANDLE)0x0;
    if (pvRam00000031 != (HANDLE)0x0) {
      SetEvent(pvRam00000031);
      CloseHandle(pvRam00000031);
      pvRam00000031 = (HANDLE)0x0;
    }
    if (iRam00000025 != -1) {
      FUN_70021ec0(1);
    }
    FUN_70023230(pvRam0000000d);
    pvRam0000000d = (HANDLE)0x0;
    FUN_70023af0(iRam00000025,1,0);
    iRam00000025 = 0xffffffff;
    FUN_70023230(pvRam00000011);
    pvRam00000011 = (HANDLE)0x0;
    FUN_70023230(pvRam00000015);
    pvRam00000015 = (HANDLE)0x0;
    if (iRam00000041 == 6) {
      FUN_70023230(pvRam000000f1);
      pvRam000000f1 = (HANDLE)0x0;
    }
    uRam00000059 = 0;
    return 0;
  }
  return 0x80004005;
}



/* ==== FUN_70023640 @ 70023640 ==== 
 * signature: undefined4 __stdcall FUN_70023640(char * param_1, uint param_2, LPCWSTR param_3, int param_4)
 * body: 70023640-700236d1
 */

undefined4 FUN_70023640(char *param_1,uint param_2,LPCWSTR param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined1 in_ZF;
  bool bVar6;
  
  iVar1 = 0x10;
  pcVar3 = param_1;
  pcVar4 = &DAT_700251a0;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    in_ZF = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while ((bool)in_ZF);
  if ((bool)in_ZF) {
    if (0x80 < param_2) {
      param_2 = 0x7f;
    }
    puVar5 = (undefined4 *)(param_4 + 0x70);
    for (uVar2 = param_2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *(undefined4 *)param_3;
      param_3 = param_3 + 2;
      puVar5 = puVar5 + 1;
    }
    for (uVar2 = param_2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(char *)puVar5 = (char)*param_3;
      param_3 = (LPCWSTR)((int)param_3 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    *(undefined4 *)(param_4 + 0x6c) = 1;
    return 1;
  }
  iVar1 = 0x10;
  bVar6 = false;
  pcVar3 = &DAT_700251b0;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar6 = *param_1 == *pcVar3;
    param_1 = param_1 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar6);
  if (bVar6) {
    iVar1 = FUN_70024310((LPSTR)(param_4 + 0x70),param_3,0x80);
    if (iVar1 != 0) {
      *(undefined4 *)(param_4 + 0x6c) = 1;
    }
  }
  return 1;
}



/* ==== FUN_700236e0 @ 700236e0 ==== 
 * signature: undefined4 __cdecl FUN_700236e0(int param_1, int param_2)
 * body: 700236e0-7002375b
 */

undefined4 __cdecl FUN_700236e0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x38) = 0x40;
  }
  else {
    *(int *)(param_1 + 0x38) = param_2;
  }
  uVar1 = FUN_70024380(*(int *)(param_1 + 0x38) << 3);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  if (*(int *)(param_1 + 0x34) == 0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    return 0x8007000e;
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 8;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x34) + -8 + iVar2) = 0xffffffff;
    } while (uVar3 < *(uint *)(param_1 + 0x38));
  }
  return 0;
}



/* ==== FUN_70023760 @ 70023760 ==== 
 * signature: uint __cdecl FUN_70023760(int param_1)
 * body: 70023760-700237fc
 */

uint __cdecl FUN_70023760(int param_1)

{
  int iVar1;
  int iVar2;
  byte **ppbVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  byte *pbStack_34;
  byte local_24 [12];
  undefined4 local_18 [6];
  
  if (param_1 == -1) {
    return 0x80004005;
  }
  puVar4 = local_18;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  pbStack_34 = local_24;
  local_24[0] = 0x18;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  iVar1 = Ordinal_7(param_1,1000,0x4007,local_18);
  if (iVar1 == -1) {
    Ordinal_111();
    return 0x80004005;
  }
  iVar1 = 6;
  bVar6 = false;
  iVar2 = 0;
  bVar7 = true;
  pbStack_34 = (byte *)0x0;
  ppbVar3 = &pbStack_34;
  pbVar5 = local_24;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar6 = *(byte *)ppbVar3 < *pbVar5;
    bVar7 = *(byte *)ppbVar3 == *pbVar5;
    ppbVar3 = (byte **)((int)ppbVar3 + 1);
    pbVar5 = pbVar5 + 1;
  } while (bVar7);
  if (!bVar7) {
    iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
  }
  return (iVar2 != 0) - 1 & 0x80004005;
}



/* ==== SPInit @ 70023800 ==== 
 * signature: int __stdcall SPInit(void)
 * body: 70023800-700239ec
 */

int SPInit(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_ESI;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  bool bVar7;
  undefined4 auStack_fc [2];
  undefined4 local_f4 [13];
  undefined4 uStack_c0;
  int iStack_bc;
  int iStack_a8;
  int *piStack_4;
  
  puVar5 = local_f4;
                    /* 0x3800  1  SPInit */
  for (iVar3 = 0x3d; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  iVar3 = Ordinal_115(0x101,&DAT_700260a0);
  if (iVar3 == 0) {
    FUN_700231c0(auStack_fc);
    iStack_a8 = piStack_4[4];
    iVar3 = FUN_700236e0((int)auStack_fc,piStack_4[5]);
    bVar7 = iVar3 == 0;
    if (-1 < iVar3) {
      iVar3 = 0x10;
      pcVar4 = (char *)piStack_4[3];
      pcVar6 = "";
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar7 = *pcVar4 == *pcVar6;
        pcVar4 = pcVar4 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar7);
      if (bVar7) {
        iStack_bc = 6;
      }
      else {
        iVar3 = 0x10;
        pcVar4 = (char *)piStack_4[3];
        pcVar6 = "";
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar7 = *pcVar4 == *pcVar6;
          pcVar4 = pcVar4 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar7);
        if (bVar7) {
          uStack_c0 = 0xffffffff;
        }
        iStack_bc = 2;
      }
      iVar3 = FUN_700239f0((int)auStack_fc,(int *)&stack0xfffffefc,(undefined4 *)0x2);
      if (iVar3 < 0) {
        iVar3 = -0x7788ff06;
      }
      else if ((iStack_bc == 6) && (uVar2 = FUN_70023760(unaff_ESI), (int)uVar2 < 0)) {
        iVar3 = -0x7788ff06;
        FUN_70023af0(unaff_ESI,0,1);
      }
      else {
        FUN_70023af0(unaff_ESI,0,1);
        *(code **)(*piStack_4 + 0x20) = FUN_70022920;
        *(code **)(*piStack_4 + 0x28) = FUN_70022bb0;
        *(code **)(*piStack_4 + 0x10) = FUN_70023130;
        *(code **)(*piStack_4 + 8) = FUN_700220b0;
        *(code **)(*piStack_4 + 0xc) = FUN_70022690;
        *(code **)(*piStack_4 + 0x48) = FUN_70023260;
        *(code **)(*piStack_4 + 0x30) = FUN_700232f0;
        *(code **)(*piStack_4 + 0x34) = FUN_700233d0;
        *(code **)(*piStack_4 + 0x44) = FUN_70023470;
        *(code **)(*piStack_4 + 0x2c) = FUN_70022210;
        piStack_4[6] = 0x14;
        piStack_4[9] = 0x50000;
        if (piStack_4[8] != 0) {
          (**(code **)(*(int *)piStack_4[1] + 0x14))
                    ((int *)piStack_4[1],FUN_70023640,piStack_4[7],piStack_4[8],auStack_fc);
        }
        iVar3 = (**(code **)(*(int *)piStack_4[1] + 0x34))((int *)piStack_4[1],auStack_fc,0xf4,1);
        if (-1 < iVar3) {
          *(int *)gdwDPlaySPRefCount_exref = *(int *)gdwDPlaySPRefCount_exref + 1;
          return 0;
        }
      }
    }
    FUN_700231c0(auStack_fc);
    iVar1 = Ordinal_116();
    if (iVar1 == -1) {
      Ordinal_111();
    }
  }
  else {
    iVar3 = -0x7fffbffb;
  }
  return iVar3;
}



/* ==== FUN_700239f0 @ 700239f0 ==== 
 * signature: undefined4 __stdcall FUN_700239f0(int param_1, int * param_2, undefined4 * param_3)
 * body: 700239f0-70023ae3
 */

undefined4 FUN_700239f0(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_retaddr;
  
  iVar1 = 0;
  *param_2 = -1;
  if (*(int *)(param_1 + 0x40) == 6) {
    iVar1 = (-(uint)(param_3 == (undefined4 *)0x1) & 0x101) + 1000;
  }
  iVar1 = Ordinal_23(*(int *)(param_1 + 0x40),param_3,iVar1);
  if (iVar1 == -1) {
    uVar2 = Ordinal_111();
    *param_3 = uVar2;
    return 0x80004005;
  }
  iVar3 = Ordinal_2(iVar1,&stack0xffffffe4,0x10);
  if (iVar3 != -1) {
    *param_2 = iVar1;
    return 0;
  }
  uVar2 = Ordinal_111();
  *unaff_retaddr = uVar2;
  Ordinal_3(iVar1);
  return 0x80004005;
}



/* ==== FUN_70023af0 @ 70023af0 ==== 
 * signature: undefined4 __cdecl FUN_70023af0(int param_1, int param_2, int param_3)
 * body: 70023af0-70023b92
 */

undefined4 __cdecl FUN_70023af0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 local_4;
  undefined2 local_2;
  
  if (param_1 == -1) {
    return 0x80004005;
  }
  if (param_2 == 0) {
    iVar1 = Ordinal_3(param_1);
    if (iVar1 == -1) {
      Ordinal_111();
      return 0x80004005;
    }
  }
  else {
    if (param_3 != 0) {
      local_4 = 1;
      local_2 = 0;
      iVar1 = Ordinal_21(param_1,0xffff,0x80,&local_4,4);
      if (iVar1 == -1) {
        Ordinal_111();
      }
    }
    iVar1 = Ordinal_22(param_1,2);
    if (iVar1 == -1) {
      Ordinal_111();
    }
    iVar1 = Ordinal_3(param_1);
    if (iVar1 == -1) {
      Ordinal_111();
      return 0x80004005;
    }
  }
  return 0;
}



/* ==== FUN_70023ba0 @ 70023ba0 ==== 
 * signature: int __cdecl FUN_70023ba0(int param_1)
 * body: 70023ba0-70023c1a
 */

int __cdecl FUN_70023ba0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 4);
  iVar2 = FUN_700239f0(param_1,piVar1,(undefined4 *)0x1);
  if (-1 < iVar2) {
    iVar2 = *piVar1;
    iVar3 = Ordinal_13(iVar2,0x3c);
    if (iVar3 == -1) {
      Ordinal_111();
      return -0x7fffbffb;
    }
    iVar2 = Ordinal_21(*piVar1,0xffff,0x80,&stack0xfffffff4,4,iVar2,iVar3);
    if (iVar2 == -1) {
      Ordinal_111();
    }
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_70023c20 @ 70023c20 ==== 
 * signature: undefined4 __cdecl FUN_70023c20(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 70023c20-70023c60
 */

undefined4 __cdecl FUN_70023c20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = Ordinal_4(param_1,param_2,param_3);
  if (iVar1 == -1) {
    iVar1 = Ordinal_111();
    if ((iVar1 != 0x274c) && (iVar1 != 0x2747)) {
      return 0x80004005;
    }
    uVar2 = 0x887700f0;
  }
  return uVar2;
}



/* ==== FUN_70023c70 @ 70023c70 ==== 
 * signature: undefined4 __cdecl FUN_70023c70(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 70023c70-70023d6f
 */

undefined4 __cdecl FUN_70023c70(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uStack_1a;
  undefined4 local_14;
  undefined2 local_10 [4];
  int iStack_8;
  undefined2 *puStack_4;
  
  local_14 = 0x10;
  iVar1 = Ordinal_6(param_3,local_10);
  if (iVar1 == -1) {
    Ordinal_111();
    Ordinal_3(param_3);
    return 0x80004005;
  }
  iVar1 = *(int *)(iStack_8 + 0x40);
  uStack_1a = (undefined2)((uint)&local_14 >> 0x10);
  if (param_1 == 0) {
    if (iVar1 == 2) {
      puStack_4[9] = uStack_1a;
      *(undefined4 *)(puStack_4 + 10) = 0;
      puStack_4[8] = 2;
      return 0;
    }
    if (iVar1 != 6) {
      return 0;
    }
    puStack_4[8] = 6;
    puStack_4[0xe] = local_10[0];
    *(undefined4 *)(puStack_4 + 0xb) = 0;
    puStack_4[0xd] = 0;
    return 0;
  }
  if (iVar1 == 2) {
    *puStack_4 = 2;
    *(undefined4 *)(puStack_4 + 2) = 0;
    puStack_4[1] = uStack_1a;
    return 0;
  }
  if (iVar1 != 6) {
    return 0;
  }
  *puStack_4 = 6;
  puStack_4[6] = local_10[0];
  *(undefined4 *)(puStack_4 + 3) = 0;
  puStack_4[5] = 0;
  return 0;
}



/* ==== FUN_70023d70 @ 70023d70 ==== 
 * signature: undefined4 __cdecl FUN_70023d70(int * param_1)
 * body: 70023d70-70023e01
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 __cdecl FUN_70023d70(int *param_1)

{
  int iVar1;
  int iVar2;
  int local_c [3];
  
  local_c[1] = 1;
  if (param_1[4] != 0) {
    FUN_70023af0(*param_1,0,1);
    *param_1 = -1;
    param_1[0x3c] = param_1[4];
    param_1[4] = 0;
  }
  iVar1 = FUN_700239f0((int)param_1,local_c,(undefined4 *)0x2);
  if (iVar1 < 0) {
    return 0x88770122;
  }
  iVar2 = 0xffff;
  iVar1 = Ordinal_21(local_c[0],0xffff,0x20,local_c + 1,4);
  if (iVar1 == -1) {
    Ordinal_111();
  }
  *param_1 = iVar2;
  return 0;
}



/* ==== FUN_70023e10 @ 70023e10 ==== 
 * signature: undefined __cdecl FUN_70023e10(int * param_1, undefined4 param_2, uint param_3)
 * body: 70023e10-70023e83
 */

void __cdecl FUN_70023e10(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int local_8 [2];
  
  if ((param_1[0x10] == 6) && ((param_3 & 2) != 0)) {
    iVar1 = FUN_70023d70(param_1);
    if (iVar1 < 0) {
      return;
    }
  }
  else if ((param_3 & 1) != 0) {
    iVar1 = *param_1;
    if (*param_1 == -1) {
      iVar1 = FUN_700239f0((int)param_1,local_8,(undefined4 *)0x2);
      if (iVar1 < 0) {
        return;
      }
      *param_1 = local_8[0];
      iVar1 = local_8[0];
    }
    goto LAB_70023e6a;
  }
  iVar1 = *param_1;
LAB_70023e6a:
  local_8[0] = iVar1;
  FUN_70023c70((int)param_1,param_2,local_8[0]);
  return;
}



/* ==== FUN_70023e90 @ 70023e90 ==== 
 * signature: undefined __cdecl FUN_70023e90(int param_1, undefined4 param_2, uint param_3)
 * body: 70023e90-70023f13
 */

void __cdecl FUN_70023e90(int param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int local_8;
  int local_4;
  
  bVar1 = true;
  if (((param_3 & 1) == 0) || (*(int *)(param_1 + 4) != -1)) {
    bVar1 = false;
    local_8 = *(int *)(param_1 + 4);
  }
  else {
    iVar2 = FUN_700239f0(param_1,&local_8,(undefined4 *)0x1);
    if (iVar2 < 0) {
      return;
    }
    *(int *)(param_1 + 4) = local_8;
  }
  if ((bVar1) && (local_4 = Ordinal_13(local_8,0x3c), local_4 == -1)) {
    local_4 = Ordinal_111();
  }
  FUN_70023c70(param_1,param_2,local_8);
  return;
}



/* ==== FUN_70023f20 @ 70023f20 ==== 
 * signature: undefined __cdecl FUN_70023f20(int param_1, int param_2)
 * body: 70023f20-70023f2e
 */

void __cdecl FUN_70023f20(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 4);
  return;
}



/* ==== FUN_70023f30 @ 70023f30 ==== 
 * signature: undefined __cdecl FUN_70023f30(int param_1, int param_2)
 * body: 70023f30-70023f45
 */

void __cdecl FUN_70023f30(int param_1,int param_2)

{
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  }
  return;
}



/* ==== FUN_70023f50 @ 70023f50 ==== 
 * signature: undefined __cdecl FUN_70023f50(int param_1, int param_2)
 * body: 70023f50-70023f6c
 */

void __cdecl FUN_70023f50(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 6);
  *(undefined2 *)(param_1 + 0xe) = *(undefined2 *)(param_2 + 10);
  return;
}



/* ==== FUN_70023f70 @ 70023f70 ==== 
 * signature: undefined __cdecl FUN_70023f70(int param_1, int param_2)
 * body: 70023f70-70023fb2
 */

void __cdecl FUN_70023f70(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  char local_8 [8];
  
  bVar4 = &stack0x00000000 == (undefined1 *)0x8;
  iVar1 = 6;
  local_8[0] = '\0';
  local_8[1] = '\0';
  local_8[2] = '\0';
  local_8[3] = '\0';
  local_8[4] = '\0';
  local_8[5] = '\0';
  pcVar2 = (char *)(param_1 + 6);
  pcVar3 = local_8;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
    *(undefined2 *)(param_1 + 10) = *(undefined2 *)(param_2 + 10);
  }
  return;
}



/* ==== FUN_70023fc0 @ 70023fc0 ==== 
 * signature: undefined4 __cdecl FUN_70023fc0(undefined4 param_1, undefined4 param_2)
 * body: 70023fc0-7002401e
 */

undefined4 __cdecl FUN_70023fc0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 local_14;
  undefined4 local_10 [2];
  int iStack_8;
  
  local_14 = 0x10;
  iVar1 = Ordinal_6(param_2,local_10,&local_14);
  if (iVar1 == -1) {
    Ordinal_111();
    return 0;
  }
  *(undefined4 *)(iStack_8 + 4) = unaff_EBP;
  *(undefined4 *)(iStack_8 + 8) = unaff_EBX;
  *(undefined4 *)(iStack_8 + 0xc) = local_14;
  *(undefined4 *)(iStack_8 + 0x10) = local_10[0];
  return 0;
}



/* ==== FUN_70024020 @ 70024020 ==== 
 * signature: undefined4 __cdecl FUN_70024020(undefined4 * param_1, char * param_2, int param_3)
 * body: 70024020-700240a0
 */

undefined4 __cdecl FUN_70024020(undefined4 *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int *unaff_retaddr;
  undefined4 *puStack_4;
  
  if ((param_3 != 0) && (param_2 != (char *)0x0)) {
    iVar2 = -1;
    pcVar3 = param_2;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (iVar2 != -2) {
      iVar2 = Ordinal_10(param_2);
      if (iVar2 != -1) {
        *unaff_retaddr = iVar2;
        return 0;
      }
      iVar2 = Ordinal_52(param_2);
      if (iVar2 == 0) {
        Ordinal_111();
        return 0x80070057;
      }
      *puStack_4 = *(undefined4 *)**(undefined4 **)(iVar2 + 0xc);
      return 0;
    }
  }
  *param_1 = 0xffffffff;
  return 0;
}



/* ==== FUN_700240b0 @ 700240b0 ==== 
 * signature: undefined4 __stdcall FUN_700240b0(HWND param_1, int param_2, short param_3, LONG param_4)
 * body: 700240b0-700240bf
 */

undefined4 FUN_700240b0(HWND param_1,int param_2,short param_3,LONG param_4)

{
  HWND hWnd;
  UINT UVar1;
  undefined4 *puVar2;
  int nResult;
  CHAR aCStack_80 [128];
  
  if (param_2 == 0x110) {
    hWnd = GetDlgItem(param_1,1000);
    if (hWnd == (HWND)0x0) {
      EndDialog(param_1,0);
      return 1;
    }
    SetFocus(hWnd);
    SendMessageA(hWnd,0x186,0,0);
    SetWindowLongA(param_1,8,param_4);
  }
  else if (param_2 == 0x111) {
    if (param_3 == 1) {
      UVar1 = GetDlgItemTextA(param_1,1000,aCStack_80,0x80);
      puVar2 = (undefined4 *)GetWindowLongA(param_1,8);
      nResult = FUN_70024020(puVar2,aCStack_80,UVar1);
      if (nResult < 0) {
        EndDialog(param_1,nResult);
        return 1;
      }
      EndDialog(param_1,1);
      return 1;
    }
    if (param_3 == 2) {
      EndDialog(param_1,0);
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_700240c0 @ 700240c0 ==== 
 * signature: undefined4 __stdcall FUN_700240c0(void)
 * body: 700240c0-700241be
 */

undefined4 FUN_700240c0(void)

{
  int in_EAX;
  HWND hWnd;
  UINT UVar1;
  undefined4 *puVar2;
  int nResult;
  bool in_ZF;
  HWND in_stack_00000084;
  short in_stack_0000008c;
  LONG in_stack_00000090;
  
  if (in_ZF) {
    hWnd = GetDlgItem(in_stack_00000084,1000);
    if (hWnd == (HWND)0x0) {
      EndDialog(in_stack_00000084,0);
      return 1;
    }
    SetFocus(hWnd);
    SendMessageA(hWnd,0x186,0,0);
    SetWindowLongA(in_stack_00000084,8,in_stack_00000090);
  }
  else if (in_EAX == 0x111) {
    if (in_stack_0000008c == 1) {
      UVar1 = GetDlgItemTextA(in_stack_00000084,1000,&stack0x00000000,0x80);
      puVar2 = (undefined4 *)GetWindowLongA(in_stack_00000084,8);
      nResult = FUN_70024020(puVar2,&stack0x00000000,UVar1);
      if (nResult < 0) {
        EndDialog(in_stack_00000084,nResult);
        return 1;
      }
      EndDialog(in_stack_00000084,1);
      return 1;
    }
    if (in_stack_0000008c == 2) {
      EndDialog(in_stack_00000084,0);
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_700241c0 @ 700241c0 ==== 
 * signature: uint __cdecl FUN_700241c0(int * param_1)
 * body: 700241c0-70024208
 */

uint __cdecl FUN_700241c0(int *param_1)

{
  HWND hWndParent;
  uint uVar1;
  
  if (*param_1 != 0) {
    return 0;
  }
  hWndParent = GetForegroundWindow();
  uVar1 = DialogBoxParamA(DAT_7002607c,(LPCSTR)0x65,hWndParent,FUN_700240b0,(LPARAM)param_1);
  if (uVar1 == 0xffffffff) {
    return 0x80004005;
  }
  if (-1 < (int)uVar1) {
    uVar1 = -(uint)(uVar1 == 0) & 0x88770118;
  }
  return uVar1;
}



/* ==== FUN_70024210 @ 70024210 ==== 
 * signature: uint __cdecl FUN_70024210(int param_1, undefined2 * param_2)
 * body: 70024210-7002428f
 */

uint __cdecl FUN_70024210(int param_1,undefined2 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  
  if (*(int *)(param_1 + 0x40) == 6) {
    *param_2 = 6;
    param_2[6] = 0x8ba;
    *(undefined4 *)(param_2 + 3) = 0xffffffff;
    param_2[5] = 0xffff;
    return 0;
  }
  if (*(int *)(param_1 + 0x6c) == 0) {
    uVar3 = FUN_700241c0((int *)(param_1 + 0x3c));
  }
  else {
    uVar3 = 0xffffffff;
    pcVar4 = (char *)(param_1 + 0x70);
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    uVar3 = FUN_70024020((undefined4 *)(param_1 + 0x3c),(char *)(param_1 + 0x70),~uVar3 - 1);
  }
  if (-1 < (int)uVar3) {
    *param_2 = 2;
    uVar2 = *(undefined4 *)(param_1 + 0x3c);
    param_2[1] = 0x8ba;
    *(undefined4 *)(param_2 + 2) = uVar2;
  }
  return uVar3;
}



/* ==== entry @ 70024290 ==== 
 * signature: undefined4 __stdcall entry(HMODULE param_1, int param_2)
 * body: 70024290-7002430f
 */

undefined4 entry(HMODULE param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    DAT_70026070 = DAT_70026070 + -1;
    if (DAT_70026070 == 0) {
      FUN_70024410();
      DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      return 1;
    }
  }
  else {
    if (param_2 != 1) {
      return 1;
    }
    DisableThreadLibraryCalls(param_1);
    if (DAT_70026070 == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      iVar1 = FUN_700243e0();
      if (iVar1 == 0) {
        return 0;
      }
      DAT_7002607c = param_1;
    }
    DAT_70026070 = DAT_70026070 + 1;
  }
  return 1;
}



/* ==== FUN_70024310 @ 70024310 ==== 
 * signature: int __cdecl FUN_70024310(LPSTR param_1, LPCWSTR param_2, int param_3)
 * body: 70024310-7002434c
 */

int __cdecl FUN_70024310(LPSTR param_1,LPCWSTR param_2,int param_3)

{
  int iVar1;
  BOOL local_4;
  
  if ((param_2 == (LPCWSTR)0x0) && (param_3 != 0)) {
    return 0;
  }
  iVar1 = WideCharToMultiByte(0,0,param_2,-1,param_1,param_3,&DAT_70026074,&local_4);
  return iVar1;
}



/* ==== FUN_70024350 @ 70024350 ==== 
 * signature: int __cdecl FUN_70024350(LPWSTR param_1, LPCSTR param_2, int param_3)
 * body: 70024350-70024379
 */

int __cdecl FUN_70024350(LPWSTR param_1,LPCSTR param_2,int param_3)

{
  int iVar1;
  
  if ((param_2 == (LPCSTR)0x0) && (param_3 != 0)) {
    return 0;
  }
  iVar1 = MultiByteToWideChar(0,0,param_2,-1,param_1,param_3);
  return iVar1;
}



/* ==== FUN_70024380 @ 70024380 ==== 
 * signature: undefined __cdecl FUN_70024380(SIZE_T param_1)
 * body: 70024380-70024396
 */

void __cdecl FUN_70024380(SIZE_T param_1)

{
  HeapAlloc(DAT_70026078,8,param_1);
  return;
}



/* ==== FUN_700243a0 @ 700243a0 ==== 
 * signature: undefined __cdecl FUN_700243a0(LPVOID param_1)
 * body: 700243a0-700243b9
 */

void __cdecl FUN_700243a0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_70026078,0,param_1);
  }
  return;
}



/* ==== FUN_700243c0 @ 700243c0 ==== 
 * signature: undefined __cdecl FUN_700243c0(LPVOID param_1, SIZE_T param_2)
 * body: 700243c0-700243d9
 */

void __cdecl FUN_700243c0(LPVOID param_1,SIZE_T param_2)

{
  HeapReAlloc(DAT_70026078,8,param_1,param_2);
  return;
}



/* ==== FUN_700243e0 @ 700243e0 ==== 
 * signature: undefined4 __stdcall FUN_700243e0(void)
 * body: 700243e0-70024409
 */

undefined4 FUN_700243e0(void)

{
  if (DAT_70026078 == (HANDLE)0x0) {
    DAT_70026078 = HeapCreate(0,0x2000,0);
    if (DAT_70026078 == (HANDLE)0x0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_70024410 @ 70024410 ==== 
 * signature: undefined __stdcall FUN_70024410(void)
 * body: 70024410-7002442a
 */

void FUN_70024410(void)

{
  if (DAT_70026078 != (HANDLE)0x0) {
    HeapDestroy(DAT_70026078);
    DAT_70026078 = (HANDLE)0x0;
  }
  return;
}



/* ==== WSOCK32.DLL::Ordinal_111 @ 7002442c ==== 
 * signature: undefined Ordinal_111(void)
 * body: 7002442c-70024431
 * thunk to: WSOCK32.DLL::Ordinal_111
 */

void Ordinal_111(void)

{
                    /* WARNING: Could not recover jumptable at 0x7002442c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_111();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_6 @ 70024432 ==== 
 * signature: undefined Ordinal_6(void)
 * body: 70024432-70024437
 * thunk to: WSOCK32.DLL::Ordinal_6
 */

void Ordinal_6(void)

{
                    /* WARNING: Could not recover jumptable at 0x70024432. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_6();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_17 @ 70024438 ==== 
 * signature: undefined Ordinal_17(void)
 * body: 70024438-7002443d
 * thunk to: WSOCK32.DLL::Ordinal_17
 */

void Ordinal_17(void)

{
                    /* WARNING: Could not recover jumptable at 0x70024438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_17();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_52 @ 7002443e ==== 
 * signature: undefined Ordinal_52(void)
 * body: 7002443e-70024443
 * thunk to: WSOCK32.DLL::Ordinal_52
 */

void Ordinal_52(void)

{
                    /* WARNING: Could not recover jumptable at 0x7002443e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_52();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_57 @ 70024444 ==== 
 * signature: undefined Ordinal_57(void)
 * body: 70024444-70024449
 * thunk to: WSOCK32.DLL::Ordinal_57
 */

void Ordinal_57(void)

{
                    /* WARNING: Could not recover jumptable at 0x70024444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_57();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_5 @ 7002444a ==== 
 * signature: undefined Ordinal_5(void)
 * body: 7002444a-7002444f
 * thunk to: WSOCK32.DLL::Ordinal_5
 */

void Ordinal_5(void)

{
                    /* WARNING: Could not recover jumptable at 0x7002444a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_5();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_16 @ 70024450 ==== 
 * signature: undefined Ordinal_16(void)
 * body: 70024450-70024455
 * thunk to: WSOCK32.DLL::Ordinal_16
 */

void Ordinal_16(void)

{
                    /* WARNING: Could not recover jumptable at 0x70024450. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_16();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_151 @ 70024456 ==== 
 * signature: undefined Ordinal_151(void)
 * body: 70024456-7002445b
 * thunk to: WSOCK32.DLL::Ordinal_151
 */

void Ordinal_151(void)

{
                    /* WARNING: Could not recover jumptable at 0x70024456. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_151();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_18 @ 7002445c ==== 
 * signature: undefined Ordinal_18(void)
 * body: 7002445c-70024461
 * thunk to: WSOCK32.DLL::Ordinal_18
 */

void Ordinal_18(void)

{
                    /* WARNING: Could not recover jumptable at 0x7002445c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_18();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_19 @ 70024462 ==== 
 * signature: undefined Ordinal_19(void)
 * body: 70024462-70024467
 * thunk to: WSOCK32.DLL::Ordinal_19
 */

void Ordinal_19(void)

{
                    /* WARNING: Could not recover jumptable at 0x70024462. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_19();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_1 @ 70024468 ==== 
 * signature: undefined Ordinal_1(void)
 * body: 70024468-7002446d
 * thunk to: WSOCK32.DLL::Ordinal_1
 */

void Ordinal_1(void)

{
                    /* WARNING: Could not recover jumptable at 0x70024468. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_1();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_20 @ 7002446e ==== 
 * signature: undefined Ordinal_20(void)
 * body: 7002446e-70024473
 * thunk to: WSOCK32.DLL::Ordinal_20
 */

void Ordinal_20(void)

{
                    /* WARNING: Could not recover jumptable at 0x7002446e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_20();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_21 @ 70024474 ==== 
 * signature: undefined Ordinal_21(void)
 * body: 70024474-70024479
 * thunk to: WSOCK32.DLL::Ordinal_21
 */

void Ordinal_21(void)

{
                    /* WARNING: Could not recover jumptable at 0x70024474. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_21();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_11 @ 7002447a ==== 
 * signature: undefined Ordinal_11(void)
 * body: 7002447a-7002447f
 * thunk to: WSOCK32.DLL::Ordinal_11
 */

void Ordinal_11(void)

{
                    /* WARNING: Could not recover jumptable at 0x7002447a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_11();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_3 @ 70024480 ==== 
 * signature: undefined Ordinal_3(void)
 * body: 70024480-70024485
 * thunk to: WSOCK32.DLL::Ordinal_3
 */

void Ordinal_3(void)

{
                    /* WARNING: Could not recover jumptable at 0x70024480. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_3();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_116 @ 70024486 ==== 
 * signature: undefined Ordinal_116(void)
 * body: 70024486-7002448b
 * thunk to: WSOCK32.DLL::Ordinal_116
 */

void Ordinal_116(void)

{
                    /* WARNING: Could not recover jumptable at 0x70024486. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_116();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_7 @ 7002448c ==== 
 * signature: undefined Ordinal_7(void)
 * body: 7002448c-70024491
 * thunk to: WSOCK32.DLL::Ordinal_7
 */

void Ordinal_7(void)

{
                    /* WARNING: Could not recover jumptable at 0x7002448c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_7();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_115 @ 70024492 ==== 
 * signature: undefined Ordinal_115(void)
 * body: 70024492-70024497
 * thunk to: WSOCK32.DLL::Ordinal_115
 */

void Ordinal_115(void)

{
                    /* WARNING: Could not recover jumptable at 0x70024492. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_115();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_2 @ 70024498 ==== 
 * signature: undefined Ordinal_2(void)
 * body: 70024498-7002449d
 * thunk to: WSOCK32.DLL::Ordinal_2
 */

void Ordinal_2(void)

{
                    /* WARNING: Could not recover jumptable at 0x70024498. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_2();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_23 @ 7002449e ==== 
 * signature: undefined Ordinal_23(void)
 * body: 7002449e-700244a3
 * thunk to: WSOCK32.DLL::Ordinal_23
 */

void Ordinal_23(void)

{
                    /* WARNING: Could not recover jumptable at 0x7002449e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_23();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_22 @ 700244a4 ==== 
 * signature: undefined Ordinal_22(void)
 * body: 700244a4-700244a9
 * thunk to: WSOCK32.DLL::Ordinal_22
 */

void Ordinal_22(void)

{
                    /* WARNING: Could not recover jumptable at 0x700244a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_22();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_13 @ 700244aa ==== 
 * signature: undefined Ordinal_13(void)
 * body: 700244aa-700244af
 * thunk to: WSOCK32.DLL::Ordinal_13
 */

void Ordinal_13(void)

{
                    /* WARNING: Could not recover jumptable at 0x700244aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_13();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_4 @ 700244b0 ==== 
 * signature: undefined Ordinal_4(void)
 * body: 700244b0-700244b5
 * thunk to: WSOCK32.DLL::Ordinal_4
 */

void Ordinal_4(void)

{
                    /* WARNING: Could not recover jumptable at 0x700244b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_4();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_10 @ 700244b6 ==== 
 * signature: undefined Ordinal_10(void)
 * body: 700244b6-700244bb
 * thunk to: WSOCK32.DLL::Ordinal_10
 */

void Ordinal_10(void)

{
                    /* WARNING: Could not recover jumptable at 0x700244b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_10();
  return;
}



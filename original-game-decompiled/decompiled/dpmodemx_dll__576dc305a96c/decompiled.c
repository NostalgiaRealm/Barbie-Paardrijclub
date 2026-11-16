/* Ghidra 12.1.4 generated C-like pseudocode for dpmodemx.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== entry @ 70031000 ==== 
 * signature: undefined4 __stdcall entry(HMODULE param_1, int param_2)
 * body: 70031000-7003104e
 */

undefined4 entry(HMODULE param_1,int param_2)

{
  if (param_2 == 0) {
    DAT_70036000 = DAT_70036000 + -1;
    return 1;
  }
  if (param_2 != 1) {
    return 1;
  }
  DisableThreadLibraryCalls(param_1);
  if (DAT_70036000 == 0) {
    DAT_70036004 = param_1;
  }
  DAT_70036000 = DAT_70036000 + 1;
  return 1;
}



/* ==== FUN_70031050 @ 70031050 ==== 
 * signature: undefined1 * __cdecl FUN_70031050(int * param_1)
 * body: 70031050-70031094
 */

undefined1 * __cdecl FUN_70031050(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar3 = &local_8;
  local_4 = 0;
  local_8 = 0;
  if (param_1 != (int *)0x0) {
    puVar2 = &local_4;
    iVar1 = (**(code **)(*param_1 + 0x30))(param_1,puVar2,&local_8,1);
    if ((-1 < iVar1) && (puVar2 == (undefined4 *)0x28)) {
      return (undefined1 *)puVar3;
    }
  }
  return (undefined1 *)0x0;
}



/* ==== FUN_700310a0 @ 700310a0 ==== 
 * signature: undefined4 __cdecl FUN_700310a0(undefined2 * param_1, uint param_2)
 * body: 700310a0-700310e7
 */

undefined4 __cdecl FUN_700310a0(undefined2 *param_1,uint param_2)

{
  undefined2 uVar1;
  
  if (0xffff < param_2) {
    return 0x887700e6;
  }
  *param_1 = 0x2bad;
  param_1[1] = (short)param_2;
  uVar1 = FUN_70031df0(param_1 + 4,param_2 - 8);
  param_1[2] = uVar1;
  uVar1 = FUN_70031df0(param_1,6);
  param_1[3] = uVar1;
  return 0;
}



/* ==== FUN_700310f0 @ 700310f0 ==== 
 * signature: ushort __cdecl FUN_700310f0(short * param_1)
 * body: 700310f0-7003111b
 */

ushort __cdecl FUN_700310f0(short *param_1)

{
  short sVar1;
  
  if (((*param_1 == 0x2bad) && (sVar1 = FUN_70031df0(param_1,6), sVar1 == param_1[3])) &&
     (8 < (ushort)param_1[1])) {
    return param_1[1];
  }
  return 0;
}



/* ==== FUN_70031120 @ 70031120 ==== 
 * signature: undefined4 __cdecl FUN_70031120(int param_1)
 * body: 70031120-700311b2
 */

undefined4 __cdecl FUN_70031120(int param_1)

{
  HGLOBAL pvVar1;
  LPVOID pvVar2;
  SIZE_T dwBytes;
  UINT uFlags;
  
  if (*(LPCVOID *)(param_1 + 0x10) == (LPCVOID)0x0) {
    pvVar1 = GlobalAlloc(0x42,*(SIZE_T *)(param_1 + 0x1c));
    pvVar2 = GlobalLock(pvVar1);
    *(LPVOID *)(param_1 + 0x10) = pvVar2;
    if (pvVar2 == (LPVOID)0x0) {
      return 0;
    }
  }
  else {
    if (*(uint *)(param_1 + 0x1c) <= *(uint *)(param_1 + 0x14)) goto LAB_70031151;
    pvVar1 = GlobalHandle(*(LPCVOID *)(param_1 + 0x10));
    GlobalUnlock(pvVar1);
    uFlags = 0;
    dwBytes = *(SIZE_T *)(param_1 + 0x1c);
    pvVar1 = GlobalHandle(*(LPCVOID *)(param_1 + 0x10));
    pvVar1 = GlobalReAlloc(pvVar1,dwBytes,uFlags);
    pvVar2 = GlobalLock(pvVar1);
    if (pvVar2 == (LPVOID)0x0) {
      return 0;
    }
    *(LPVOID *)(param_1 + 0x10) = pvVar2;
  }
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x1c);
LAB_70031151:
  RtlMoveMemory(*(undefined4 *)(param_1 + 0x10),param_1 + 8,*(undefined4 *)(param_1 + 0x18));
  return 1;
}



/* ==== FUN_700311c0 @ 700311c0 ==== 
 * signature: undefined __cdecl FUN_700311c0(int * param_1)
 * body: 700311c0-7003133c
 */

void __cdecl FUN_700311c0(int *param_1)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  int *piVar4;
  undefined2 extraout_var;
  uint uVar5;
  int iVar6;
  
  piVar4 = (int *)FUN_70031050(param_1);
  if (piVar4 == (int *)0x0) {
    return;
  }
switchD_700311e2_default:
  do {
    switch(piVar4[1]) {
    case 0:
      piVar4[6] = 0;
      piVar4[7] = 8;
      piVar4[1] = 1;
      piVar4[8] = 0;
      break;
    case 1:
      iVar6 = (**(code **)(*piVar4 + 0x54))
                        (*piVar4,(int)piVar4 + piVar4[6] + 8,piVar4[7] - piVar4[6]);
      if (iVar6 == 0) {
        return;
      }
      iVar1 = piVar4[6];
      piVar4[6] = iVar6 + iVar1;
      if (piVar4[7] == iVar6 + iVar1) {
        uVar2 = FUN_700310f0((short *)(piVar4 + 2));
        piVar4[7] = CONCAT22(extraout_var,uVar2);
        if (CONCAT22(extraout_var,uVar2) == 0) {
          piVar4[6] = 7;
          piVar4[7] = 8;
          piVar4[8] = piVar4[8] + 1;
          uVar5 = 0;
          if (piVar4[6] != 0) {
            do {
              *(undefined1 *)((int)piVar4 + uVar5 + 8) = *(undefined1 *)((int)piVar4 + uVar5 + 9);
              uVar5 = uVar5 + 1;
            } while (uVar5 < (uint)piVar4[6]);
          }
        }
        else {
          iVar6 = FUN_70031120((int)piVar4);
          if (iVar6 == 0) {
            piVar4[1] = 3;
          }
          else {
            piVar4[1] = 2;
          }
        }
      }
      break;
    case 2:
      iVar6 = (**(code **)(*piVar4 + 0x54))(*piVar4,piVar4[4] + piVar4[6],piVar4[7] - piVar4[6]);
      if (iVar6 == 0) {
        return;
      }
      iVar1 = piVar4[6];
      piVar4[6] = iVar1 + iVar6;
      if (iVar1 + iVar6 == piVar4[7]) {
        iVar6 = piVar4[4];
        sVar3 = FUN_70031df0(iVar6 + 8,piVar4[7] + -8);
        if (sVar3 == *(short *)(iVar6 + 4)) {
          (**(code **)(*(int *)piVar4[9] + 0x24))((int *)piVar4[9],piVar4[4] + 8,piVar4[7] + -8,0);
        }
        piVar4[1] = 0;
      }
      break;
    case 3:
      do {
        iVar6 = (**(code **)(*piVar4 + 0x54))(*piVar4,piVar4 + 2,1);
        if (iVar6 == 0) goto switchD_700311e2_default;
        iVar6 = piVar4[6];
        piVar4[6] = iVar6 + 1;
      } while (piVar4[7] != iVar6 + 1);
      piVar4[1] = 0;
    }
  } while( true );
}



/* ==== FUN_70031350 @ 70031350 ==== 
 * signature: int __stdcall FUN_70031350(undefined4 * param_1)
 * body: 70031350-700313d6
 */

int FUN_70031350(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_70031050((int *)param_1[2]);
  if (piVar1 == (int *)0x0) {
    return -0x7fffbffe;
  }
  iVar2 = (**(code **)(*piVar1 + 0x44))(*piVar1,0,param_1[3]);
  if (-1 < iVar2) {
    iVar2 = (**(code **)(*piVar1 + 0x60))(*piVar1);
    if (iVar2 == 0) {
      return -0x7788feca;
    }
    iVar2 = FUN_700310a0((undefined2 *)*param_1,param_1[1]);
    if (-1 < iVar2) {
      iVar2 = (**(code **)(*piVar1 + 0x58))(*piVar1,*param_1,param_1[1]);
      if (param_1[1] != iVar2) {
        return -0x7fffbffb;
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}



/* ==== FUN_700313e0 @ 700313e0 ==== 
 * signature: int __stdcall FUN_700313e0(int param_1)
 * body: 700313e0-70031455
 */

int FUN_700313e0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_70031050(*(int **)(param_1 + 0x18));
  if (piVar1 == (int *)0x0) {
    return -0x7fffbffe;
  }
  iVar2 = (**(code **)(*piVar1 + 0x60))(*piVar1);
  if (iVar2 == 0) {
    return -0x7788feca;
  }
  iVar2 = FUN_700310a0(*(undefined2 **)(param_1 + 0xc),*(uint *)(param_1 + 0x10));
  if (-1 < iVar2) {
    iVar2 = (**(code **)(*piVar1 + 0x58))
                      (*piVar1,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    if (*(int *)(param_1 + 0x10) != iVar2) {
      return -0x7fffbffb;
    }
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_70031460 @ 70031460 ==== 
 * signature: int __stdcall FUN_70031460(int param_1)
 * body: 70031460-700314d5
 */

int FUN_70031460(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_70031050(*(int **)(param_1 + 0x10));
  if (piVar1 == (int *)0x0) {
    return -0x7fffbffe;
  }
  iVar2 = (**(code **)(*piVar1 + 0x60))(*piVar1);
  if (iVar2 == 0) {
    return -0x7788feca;
  }
  iVar2 = FUN_700310a0(*(undefined2 **)(param_1 + 4),*(uint *)(param_1 + 8));
  if (-1 < iVar2) {
    iVar2 = (**(code **)(*piVar1 + 0x58))
                      (*piVar1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
    if (*(int *)(param_1 + 8) != iVar2) {
      return -0x7fffbffb;
    }
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_700314e0 @ 700314e0 ==== 
 * signature: int __stdcall FUN_700314e0(undefined4 * param_1)
 * body: 700314e0-70031517
 */

int FUN_700314e0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_70031050((int *)param_1[2]);
  if (piVar1 == (int *)0x0) {
    return -0x7fffbffe;
  }
  iVar2 = (**(code **)(*piVar1 + 0x44))(*piVar1,*param_1,param_1[3]);
  if (-1 < iVar2) {
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_70031520 @ 70031520 ==== 
 * signature: undefined4 __stdcall FUN_70031520(int param_1)
 * body: 70031520-700315be
 */

undefined4 FUN_70031520(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uStack_4;
  
  piVar2 = (int *)FUN_70031050(*(int **)(param_1 + 0xc));
  if (piVar2 == (int *)0x0) {
    return 0x80004002;
  }
  puVar1 = *(uint **)(param_1 + 4);
  if (*puVar1 < 0x28) {
    return 0x8877001e;
  }
  *puVar1 = 0x28;
  puVar1[2] = 0xfff7;
  puVar1[8] = 8;
  puVar1[1] = 0;
  puVar1[6] = 0xfa;
  puVar1[9] = 0x9c4;
  iVar3 = (**(code **)(*piVar2 + 0x60))(*piVar2);
  if (iVar3 != 0) {
    iVar3 = (**(code **)(*piVar2 + 0x5c))(*piVar2,&uStack_4);
    if (-1 < iVar3) {
      puVar1[5] = uStack_4 / 100;
    }
  }
  return 0;
}



/* ==== FUN_700315c0 @ 700315c0 ==== 
 * signature: undefined4 __stdcall FUN_700315c0(int param_1)
 * body: 700315c0-700315f9
 */

undefined4 FUN_700315c0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_70031050(*(int **)(param_1 + 0x10));
  if (piVar1 == (int *)0x0) {
    return 0x80004002;
  }
  uVar2 = (**(code **)(*piVar1 + 100))
                    (*piVar1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                     *(undefined4 *)(param_1 + 0xc));
  return uVar2;
}



/* ==== FUN_70031600 @ 70031600 ==== 
 * signature: undefined4 __stdcall FUN_70031600(undefined4 * param_1)
 * body: 70031600-70031631
 */

undefined4 FUN_70031600(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_70031050((int *)param_1[2]);
  if (piVar1 == (int *)0x0) {
    return 0x80004002;
  }
  uVar2 = (**(code **)(*piVar1 + 0x68))(*piVar1,*param_1,param_1[1]);
  return uVar2;
}



/* ==== FUN_70031640 @ 70031640 ==== 
 * signature: undefined4 __stdcall FUN_70031640(undefined4 * param_1)
 * body: 70031640-700316b6
 */

undefined4 FUN_70031640(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  HGLOBAL pvVar3;
  
  piVar2 = (int *)FUN_70031050((int *)*param_1);
  if (piVar2 == (int *)0x0) {
    return 0x80004002;
  }
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x40))(iVar1);
    *piVar2 = 0;
  }
  if ((LPCVOID)piVar2[4] != (LPCVOID)0x0) {
    pvVar3 = GlobalHandle((LPCVOID)piVar2[4]);
    GlobalUnlock(pvVar3);
    pvVar3 = GlobalHandle((LPCVOID)piVar2[4]);
    GlobalFree(pvVar3);
    piVar2[4] = 0;
  }
  piVar2[9] = 0;
  *(int *)gdwDPlaySPRefCount_exref = *(int *)gdwDPlaySPRefCount_exref + 1;
  return 0;
}



/* ==== SPInit @ 700316c0 ==== 
 * signature: uint __stdcall SPInit(undefined4 * param_1)
 * body: 700316c0-700317dc
 */

uint SPInit(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 uVar6;
  int local_28 [9];
  int *piStack_4;
  
                    /* 0x16c0  1  SPInit */
  puVar1 = (uint *)*param_1;
  uVar6 = *puVar1 == 0x50;
  if (*puVar1 < 0x50) {
    return 0x8877001e;
  }
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)local_28,0x28);
  local_28[1] = 0;
  piStack_4 = (int *)param_1[1];
  iVar3 = 0x10;
  pcVar4 = (char *)param_1[3];
  pcVar5 = &DAT_700351e0;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    uVar6 = *pcVar4 == *pcVar5;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  } while ((bool)uVar6);
  if ((bool)uVar6) {
    uVar2 = FUN_70031e30(param_1[7],param_1[8],piStack_4,FUN_700311c0,local_28);
  }
  else {
    iVar3 = 0x10;
    pcVar4 = (char *)param_1[3];
    pcVar5 = &DAT_700351f0;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      uVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while ((bool)uVar6);
    uVar2 = 0x80070057;
    if ((bool)uVar6) {
      uVar2 = FUN_70032660(param_1[7],param_1[8],piStack_4,FUN_700311c0,local_28);
    }
  }
  if (-1 < (int)uVar2) {
    param_1[6] = 8;
    param_1[9] = 0x50000;
    *puVar1 = 0x50;
    puVar1[4] = (uint)FUN_700313e0;
    puVar1[2] = (uint)FUN_70031350;
    puVar1[3] = (uint)FUN_70031460;
    puVar1[0xc] = (uint)FUN_70031520;
    puVar1[0xb] = (uint)FUN_700315c0;
    puVar1[0x13] = (uint)FUN_70031600;
    puVar1[0xd] = (uint)FUN_700314e0;
    puVar1[0x12] = (uint)FUN_70031640;
    uVar2 = (**(code **)(*piStack_4 + 0x34))(piStack_4,local_28,0x28,1);
    if (-1 < (int)uVar2) {
      *(int *)gdwDPlaySPRefCount_exref = *(int *)gdwDPlaySPRefCount_exref + 1;
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* ==== FUN_700317e0 @ 700317e0 ==== 
 * signature: uint __cdecl FUN_700317e0(SIZE_T param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 700317e0-7003186b
 */

uint __cdecl FUN_700317e0(SIZE_T param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  HGLOBAL hMem;
  LPVOID pvVar1;
  DWORD DVar2;
  
  hMem = GlobalAlloc(0x42,param_1);
  pvVar1 = GlobalLock(hMem);
  if (pvVar1 != (LPVOID)0x0) {
    *(undefined4 *)((int)pvVar1 + 0x38) = param_3;
    *(undefined4 *)((int)pvVar1 + 0x3c) = param_2;
    *(undefined4 *)((int)pvVar1 + 0x40) = 0;
    *(undefined4 *)((int)pvVar1 + 0x44) = 0;
    *(undefined4 *)((int)pvVar1 + 0x48) = 0;
    *(code **)((int)pvVar1 + 0x4c) = FUN_70031870;
    *(code **)((int)pvVar1 + 0x50) = FUN_70031990;
    *(code **)((int)pvVar1 + 0x54) = FUN_70031a20;
    *(code **)((int)pvVar1 + 0x58) = FUN_70031ae0;
    *(code **)((int)pvVar1 + 0x5c) = FUN_70031ba0;
    *(code **)((int)pvVar1 + 0x60) = FUN_70031c10;
    *(undefined4 *)((int)pvVar1 + 100) = 0;
    *(undefined4 *)((int)pvVar1 + 0x68) = 0;
    *param_4 = pvVar1;
    return 0;
  }
  DVar2 = GetLastError();
  if (DVar2 != 0) {
    return DVar2 & 0xffff | 0x80070000;
  }
  return 0;
}



/* ==== FUN_70031870 @ 70031870 ==== 
 * signature: uint __cdecl FUN_70031870(undefined4 * param_1, HANDLE param_2)
 * body: 70031870-70031988
 */

uint __cdecl FUN_70031870(undefined4 *param_1,HANDLE param_2)

{
  BOOL BVar1;
  HANDLE pvVar2;
  DWORD DVar3;
  _COMMTIMEOUTS local_14;
  
  *param_1 = param_2;
  SetCommMask(param_2,1);
  SetupComm((HANDLE)*param_1,0x1000,0x1000);
  local_14.ReadTotalTimeoutMultiplier = 0;
  local_14.ReadTotalTimeoutConstant = 0;
  local_14.WriteTotalTimeoutMultiplier = 0;
  local_14.ReadIntervalTimeout = 0xffffffff;
  local_14.WriteTotalTimeoutConstant = 5000;
  BVar1 = SetCommTimeouts((HANDLE)*param_1,&local_14);
  if (BVar1 != 0) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
    RtlZeroMemory((uchar *)(param_1 + 4),0x14);
    pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    param_1[8] = pvVar2;
    if (pvVar2 != (HANDLE)0x0) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
      RtlZeroMemory((uchar *)(param_1 + 9),0x14);
      pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
      param_1[0xd] = pvVar2;
      if (pvVar2 != (HANDLE)0x0) {
        param_1[3] = 1;
        pvVar2 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_70031c20,param_1,0,param_1 + 2);
        param_1[1] = pvVar2;
        if (pvVar2 != (HANDLE)0x0) {
          SetThreadPriority(pvVar2,1);
          ResumeThread((HANDLE)param_1[1]);
          EscapeCommFunction((HANDLE)*param_1,5);
          return 0;
        }
      }
    }
  }
  DVar3 = GetLastError();
  FUN_70031990(param_1);
  if (DVar3 != 0) {
    return DVar3 & 0xffff | 0x80070000;
  }
  return 0;
}



/* ==== FUN_70031990 @ 70031990 ==== 
 * signature: undefined4 __cdecl FUN_70031990(undefined4 * param_1)
 * body: 70031990-70031a1a
 */

undefined4 __cdecl FUN_70031990(undefined4 *param_1)

{
  code *pcVar1;
  
  pcVar1 = CloseHandle_exref;
  if (param_1[1] != 0) {
    param_1[3] = 0;
    SetCommMask((HANDLE)*param_1,0);
    WaitForSingleObject((HANDLE)param_1[1],0xffffffff);
    pcVar1 = CloseHandle_exref;
    CloseHandle((HANDLE)param_1[1]);
    param_1[1] = 0;
    EscapeCommFunction((HANDLE)*param_1,6);
    PurgeComm((HANDLE)*param_1,0xf);
  }
  if (param_1[8] != 0) {
    (*pcVar1)(param_1[8]);
    param_1[8] = 0;
  }
  if (param_1[0xd] != 0) {
    (*pcVar1)(param_1[0xd]);
    param_1[0xd] = 0;
  }
  *param_1 = 0;
  return 0;
}



/* ==== FUN_70031a20 @ 70031a20 ==== 
 * signature: DWORD __cdecl FUN_70031a20(undefined4 * param_1, LPVOID param_2, uint param_3)
 * body: 70031a20-70031ade
 */

DWORD __cdecl FUN_70031a20(undefined4 *param_1,LPVOID param_2,uint param_3)

{
  BOOL BVar1;
  DWORD DVar2;
  DWORD local_14;
  DWORD local_10;
  _COMSTAT local_c;
  
  ClearCommError((HANDLE)*param_1,&local_10,&local_c);
  if (param_3 <= local_c.cbInQue) {
    local_c.cbInQue = param_3;
  }
  if (local_c.cbInQue == 0) {
    return 0;
  }
  local_14 = local_c.cbInQue;
  BVar1 = ReadFile((HANDLE)*param_1,param_2,local_c.cbInQue,&local_14,(LPOVERLAPPED)(param_1 + 4));
  if (BVar1 != 0) {
    return local_14;
  }
  DVar2 = GetLastError();
  if (DVar2 != 0x3e5) {
    return 0;
  }
  DVar2 = WaitForSingleObject((HANDLE)param_1[8],5000);
  if (DVar2 != 0) {
    return 0;
  }
  GetOverlappedResult((HANDLE)*param_1,(LPOVERLAPPED)(param_1 + 4),&local_14,0);
  param_1[6] = param_1[6] + local_14;
  return local_14;
}



/* ==== FUN_70031ae0 @ 70031ae0 ==== 
 * signature: uint __cdecl FUN_70031ae0(undefined4 * param_1, LPCVOID param_2, uint param_3)
 * body: 70031ae0-70031b93
 */

uint __cdecl FUN_70031ae0(undefined4 *param_1,LPCVOID param_2,uint param_3)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  DWORD local_4;
  
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      local_4 = param_3 - uVar3;
      BVar1 = WriteFile((HANDLE)*param_1,param_2,local_4,&local_4,(LPOVERLAPPED)(param_1 + 9));
      if (BVar1 != 0) {
        return local_4 + uVar3;
      }
      DVar2 = GetLastError();
      if (DVar2 != 0x3e5) {
        return uVar3;
      }
      DVar2 = WaitForSingleObject((HANDLE)param_1[0xd],5000);
      if (DVar2 != 0) {
        return uVar3;
      }
      GetOverlappedResult((HANDLE)*param_1,(LPOVERLAPPED)(param_1 + 9),&local_4,1);
      param_2 = (LPCVOID)((int)param_2 + local_4);
      uVar3 = uVar3 + local_4;
      param_1[0xb] = param_1[0xb] + local_4;
    } while (uVar3 < param_3);
  }
  return uVar3;
}



/* ==== FUN_70031ba0 @ 70031ba0 ==== 
 * signature: uint __stdcall FUN_70031ba0(void)
 * body: 70031ba0-70031c00
 */

uint FUN_70031ba0(void)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined4 *in_stack_00000004;
  DWORD *in_stack_00000008;
  _DCB local_1c;
  
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)&local_1c,0x1c);
  local_1c.DCBlength = 0x1c;
  BVar1 = GetCommState((HANDLE)*in_stack_00000004,&local_1c);
  if (BVar1 != 0) {
    *in_stack_00000008 = local_1c.BaudRate;
    return 0;
  }
  DVar2 = GetLastError();
  if (DVar2 != 0) {
    return DVar2 & 0xffff | 0x80070000;
  }
  return 0;
}



/* ==== FUN_70031c10 @ 70031c10 ==== 
 * signature: undefined4 __cdecl FUN_70031c10(undefined4 * param_1)
 * body: 70031c10-70031c16
 */

undefined4 __cdecl FUN_70031c10(undefined4 *param_1)

{
  return *param_1;
}



/* ==== FUN_70031c20 @ 70031c20 ==== 
 * signature: undefined __stdcall FUN_70031c20(void)
 * body: 70031c20-70031cec
 */

void FUN_70031c20(void)

{
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  undefined4 *in_stack_00000004;
  DWORD DStack_1c;
  DWORD DStack_18;
  _OVERLAPPED local_14;
  
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)&local_14,0x14);
  local_14.hEvent = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  if (local_14.hEvent != (HANDLE)0x0) {
    BVar2 = SetCommMask((HANDLE)*in_stack_00000004,1);
    if (BVar2 != 0) {
      iVar1 = in_stack_00000004[3];
      while (iVar1 != 0) {
        DStack_1c = 0;
        BVar2 = WaitCommEvent((HANDLE)*in_stack_00000004,&DStack_1c,&local_14);
        if ((BVar2 == 0) && (DVar3 = GetLastError(), DVar3 == 0x3e5)) {
          GetOverlappedResult((HANDLE)*in_stack_00000004,&local_14,&DStack_18,1);
          local_14.u.Pointer = local_14.u.Pointer + DStack_18;
        }
        if (((DStack_1c & 1) != 0) && ((code *)in_stack_00000004[0xe] != (code *)0x0)) {
          (*(code *)in_stack_00000004[0xe])(in_stack_00000004[0xf]);
        }
        iVar1 = in_stack_00000004[3];
      }
    }
    CloseHandle(local_14.hEvent);
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}



/* ==== FUN_70031d00 @ 70031d00 ==== 
 * signature: undefined __cdecl FUN_70031d00(undefined4 param_1, int param_2)
 * body: 70031d00-70031d37
 */

void __cdecl FUN_70031d00(undefined4 param_1,int param_2)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
  }
  return;
}



/* ==== FUN_70031d40 @ 70031d40 ==== 
 * signature: uint __cdecl FUN_70031d40(uint param_1, int param_2)
 * body: 70031d40-70031d80
 */

uint __cdecl FUN_70031d40(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  uVar2 = param_1;
  if (0 < param_2) {
    do {
      if ((uVar2 & 1) == 0) {
        param_1 = param_1 & ~(1 << (((char)param_2 - (char)iVar1) - 1U & 0x1f));
      }
      else {
        param_1 = param_1 | 1 << (((char)param_2 - (char)iVar1) - 1U & 0x1f);
      }
      uVar2 = uVar2 >> 1;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  return param_1;
}



/* ==== FUN_70031d90 @ 70031d90 ==== 
 * signature: uint __cdecl FUN_70031d90(uint param_1)
 * body: 70031d90-70031dca
 */

uint __cdecl FUN_70031d90(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_70031d40(param_1,8);
  uVar1 = uVar1 << 8;
  iVar2 = 8;
  do {
    if ((uVar1 & 0x8000) == 0) {
      uVar1 = uVar1 * 2;
    }
    else {
      uVar1 = uVar1 * 2 ^ 0x8005;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  uVar1 = FUN_70031d40(uVar1,0x10);
  return uVar1 & 0xffff;
}



/* ==== FUN_70031dd0 @ 70031dd0 ==== 
 * signature: undefined __cdecl FUN_70031dd0(int param_1)
 * body: 70031dd0-70031def
 */

void __cdecl FUN_70031dd0(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = FUN_70031d90(uVar2);
    *(uint *)(param_1 + uVar2 * 4) = uVar1;
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 0x100);
  return;
}



/* ==== FUN_70031df0 @ 70031df0 ==== 
 * signature: undefined __cdecl FUN_70031df0(undefined4 param_1, int param_2)
 * body: 70031df0-70031e27
 */

void __cdecl FUN_70031df0(undefined4 param_1,int param_2)

{
  if (DAT_70036008 == 0) {
    FUN_70031dd0(0x700360c0);
    DAT_70036008 = 1;
  }
  FUN_70031d00(param_1,param_2);
  return;
}



/* ==== FUN_70031e30 @ 70031e30 ==== 
 * signature: uint __cdecl FUN_70031e30(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int * param_5)
 * body: 70031e30-70031ee4
 */

uint __cdecl
FUN_70031e30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_700317e0(0x84,param_3,param_4,&local_4);
  if (-1 < (int)uVar1) {
    *(code **)(local_4 + 0x40) = FUN_70031fb0;
    *(code **)(local_4 + 0x44) = FUN_70031fe0;
    *(code **)(local_4 + 0x48) = FUN_70032100;
    *(code **)(local_4 + 100) = FUN_70032270;
    *(code **)(local_4 + 0x68) = FUN_700322b0;
    *(undefined4 *)(local_4 + 0x70) = 1;
    *(undefined4 *)(local_4 + 0x74) = 0xe100;
    *(undefined4 *)(local_4 + 0x78) = 0;
    *(undefined4 *)(local_4 + 0x7c) = 0;
    *(undefined4 *)(local_4 + 0x80) = 4;
    if (param_1 != 0) {
      (**(code **)(**(int **)(local_4 + 0x3c) + 0x14))
                (*(int **)(local_4 + 0x3c),FUN_70031ef0,param_1,param_2,local_4);
    }
    *param_5 = local_4;
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_70031ef0 @ 70031ef0 ==== 
 * signature: undefined4 __stdcall FUN_70031ef0(char * param_1, int param_2, int * param_3, int param_4)
 * body: 70031ef0-70031fa9
 */

undefined4 FUN_70031ef0(char *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined1 in_ZF;
  
  iVar1 = 0x10;
  pcVar2 = "";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    in_ZF = *param_1 == *pcVar2;
    param_1 = param_1 + 1;
    pcVar2 = pcVar2 + 1;
  } while ((bool)in_ZF);
  if (((bool)in_ZF) && (param_2 == 0x14)) {
    iVar1 = FUN_70032630((int *)&DAT_70036010,0x10,*param_3);
    if (-1 < iVar1) {
      iVar1 = FUN_70032630((int *)&DAT_70036020,0x3c,param_3[1]);
      if (-1 < iVar1) {
        iVar1 = FUN_70032630((int *)&DAT_70036060,0xc,param_3[2]);
        if (-1 < iVar1) {
          iVar1 = FUN_70032630((int *)&DAT_70036070,0x10,param_3[3]);
          if (-1 < iVar1) {
            iVar1 = FUN_70032630((int *)&DAT_70036080,0x14,param_3[4]);
            if (-1 < iVar1) {
              piVar3 = (int *)(param_4 + 0x70);
              for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
                *piVar3 = *param_3;
                param_3 = param_3 + 1;
                piVar3 = piVar3 + 1;
              }
              *(undefined4 *)(param_4 + 0x6c) = 1;
            }
          }
        }
      }
    }
  }
  return 1;
}



/* ==== FUN_70031fb0 @ 70031fb0 ==== 
 * signature: undefined4 __cdecl FUN_70031fb0(LPCVOID param_1)
 * body: 70031fb0-70031fdd
 */

undefined4 __cdecl FUN_70031fb0(LPCVOID param_1)

{
  HGLOBAL pvVar1;
  
  FUN_70032100((int)param_1);
  pvVar1 = GlobalHandle(param_1);
  GlobalUnlock(pvVar1);
  pvVar1 = GlobalHandle(param_1);
  GlobalFree(pvVar1);
  return 0;
}



/* ==== FUN_70031fe0 @ 70031fe0 ==== 
 * signature: uint __cdecl FUN_70031fe0(int param_1)
 * body: 70031fe0-700320fb
 */

uint __cdecl FUN_70031fe0(int param_1)

{
  bool bVar1;
  int iVar2;
  HWND pHVar3;
  undefined3 extraout_var;
  HANDLE hObject;
  DWORD DVar4;
  undefined3 extraout_var_00;
  uint uVar5;
  CHAR aCStack_c [3];
  char cStack_9;
  
  iVar2 = (**(code **)(param_1 + 0x60))(param_1);
  if (iVar2 != 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x6c) == 0) {
    iVar2 = param_1;
    pHVar3 = GetForegroundWindow();
    bVar1 = FUN_700322c0(DAT_70036004,pHVar3,iVar2);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      uVar5 = 0x88770118;
      hObject = (HANDLE)0x0;
      goto LAB_70032026;
    }
    *(undefined4 *)(param_1 + 0x6c) = 1;
  }
  RtlMoveMemory(aCStack_c,&DAT_70036094,5);
  cStack_9 = cStack_9 + *(char *)(param_1 + 0x70);
  hObject = CreateFileA(aCStack_c,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x40000080,(HANDLE)0x0);
  if (hObject == (HANDLE)0xffffffff) {
    hObject = (HANDLE)0x0;
    DVar4 = GetLastError();
    if (DVar4 == 0) {
      uVar5 = 0;
    }
    else {
      DVar4 = GetLastError();
      uVar5 = DVar4 & 0xffff | 0x80070000;
    }
  }
  else {
    bVar1 = FUN_70032130(hObject,param_1 + 0x70);
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      DVar4 = GetLastError();
      if (DVar4 == 0) {
        uVar5 = 0;
      }
      else {
        DVar4 = GetLastError();
        uVar5 = DVar4 & 0xffff | 0x80070000;
      }
    }
    else {
      uVar5 = (**(code **)(param_1 + 0x4c))(param_1,hObject);
      if (-1 < (int)uVar5) {
        return 0;
      }
    }
  }
LAB_70032026:
  if (hObject != (HANDLE)0x0) {
    CloseHandle(hObject);
  }
  return uVar5;
}



/* ==== FUN_70032100 @ 70032100 ==== 
 * signature: undefined4 __cdecl FUN_70032100(int param_1)
 * body: 70032100-7003212c
 */

undefined4 __cdecl FUN_70032100(int param_1)

{
  HANDLE hObject;
  undefined4 uVar1;
  
  hObject = (HANDLE)(**(code **)(param_1 + 0x60))(param_1);
  if (hObject == (HANDLE)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(param_1 + 0x50))(param_1);
  CloseHandle(hObject);
  return uVar1;
}



/* ==== FUN_70032130 @ 70032130 ==== 
 * signature: bool __cdecl FUN_70032130(HANDLE param_1, int param_2)
 * body: 70032130-70032260
 */

bool __cdecl FUN_70032130(HANDLE param_1,int param_2)

{
  int iVar1;
  BOOL BVar2;
  uint uVar3;
  _DCB local_1c;
  
  local_1c.DCBlength = 0x1c;
  BVar2 = GetCommState(param_1,&local_1c);
  if (BVar2 == 0) {
    return false;
  }
  local_1c.ByteSize = '\b';
  local_1c.BaudRate = *(DWORD *)(param_2 + 4);
  local_1c.StopBits = *(BYTE *)(param_2 + 8);
  local_1c.Parity = (BYTE)*(int *)(param_2 + 0xc);
  if (*(int *)(param_2 + 0xc) == 0) {
    local_1c._8_4_ = local_1c._8_4_ & 0xfffffffd | 1;
  }
  else {
    local_1c._8_4_ = local_1c._8_4_ | 3;
  }
  iVar1 = *(int *)(param_2 + 0x10);
  if ((iVar1 == 3) || (iVar1 == 4)) {
    uVar3 = local_1c._8_4_ & 0xffffffef | 0x28;
  }
  else {
    uVar3 = local_1c._8_4_ & 0xffffffd7 | 0x10;
  }
  if ((iVar1 == 2) || (iVar1 == 4)) {
    local_1c._8_4_ = uVar3 & 0xffffefff | 0x2004;
  }
  else {
    local_1c._8_4_ = uVar3 & 0xffffdffb | 0x1000;
  }
  if (iVar1 == 1) {
    local_1c._8_4_ = local_1c._8_4_ | 0x300;
  }
  else {
    local_1c._8_4_ = local_1c._8_4_ & 0xfffffcff;
  }
  local_1c.XonLim = 100;
  local_1c.XonChar = '\x11';
  local_1c.XoffChar = '\x13';
  local_1c.XoffLim = 100;
  BVar2 = SetCommState(param_1,&local_1c);
  return (bool)('\x01' - (BVar2 == 0));
}



/* ==== FUN_70032270 @ 70032270 ==== 
 * signature: undefined4 __cdecl FUN_70032270(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 70032270-700322a7
 */

undefined4 __cdecl
FUN_70032270(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x6c) == 0) {
    return 0x887700fa;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))
                    (*(int **)(param_1 + 0x3c),&DAT_700351e0,&DAT_700351c0,param_1 + 0x70,0x14,
                     param_3,param_4);
  return uVar1;
}



/* ==== FUN_700322b0 @ 700322b0 ==== 
 * signature: undefined4 __stdcall FUN_700322b0(void)
 * body: 700322b0-700322b5
 */

undefined4 FUN_700322b0(void)

{
  return 0x80004001;
}



/* ==== FUN_700322c0 @ 700322c0 ==== 
 * signature: bool __cdecl FUN_700322c0(HINSTANCE param_1, HWND param_2, LPARAM param_3)
 * body: 700322c0-700322e8
 */

bool __cdecl FUN_700322c0(HINSTANCE param_1,HWND param_2,LPARAM param_3)

{
  INT_PTR IVar1;
  
  IVar1 = DialogBoxParamA(param_1,(LPCSTR)0x12c,param_2,FUN_700322f0,param_3);
  return 0 < IVar1;
}



/* ==== FUN_700322f0 @ 700322f0 ==== 
 * signature: undefined4 __stdcall FUN_700322f0(HWND param_1, int param_2, uint param_3, int param_4)
 * body: 700322f0-700323d0
 */

undefined4 FUN_700322f0(HWND param_1,int param_2,uint param_3,int param_4)

{
  LONG LVar1;
  HWND hWnd;
  undefined4 uVar2;
  
  uVar2 = 0;
  LVar1 = GetWindowLongA(param_1,8);
  if (param_2 == 0x110) {
    SetWindowLongA(param_1,8,param_4);
    hWnd = GetDlgItem(param_1,0x3eb);
    if (hWnd == (HWND)0x0) {
      EndDialog(param_1,0);
      return 1;
    }
    FUN_700323e0(param_1,(int *)(param_4 + 0x70));
    SetFocus(hWnd);
    return 0;
  }
  if (param_2 != 0x111) {
    return 0;
  }
  if ((short)(param_3 >> 0x10) == 0) {
    if ((param_3 & 0xffff) == 1) {
      FUN_70032500(param_1,(undefined4 *)(LVar1 + 0x70));
      EndDialog(param_1,1);
      return 1;
    }
    if ((param_3 & 0xffff) != 2) {
      return 0;
    }
    uVar2 = 1;
    EndDialog(param_1,0);
  }
  return uVar2;
}



/* ==== FUN_700323e0 @ 700323e0 ==== 
 * signature: undefined __cdecl FUN_700323e0(HWND param_1, int * param_2)
 * body: 700323e0-700324fc
 */

void __cdecl FUN_700323e0(HWND param_1,int *param_2)

{
  WPARAM WVar1;
  LPARAM LVar2;
  
  FUN_700325c0(param_1,0x3eb,1,4);
  FUN_700325c0(param_1,1000,0x10,0x1e);
  FUN_700325c0(param_1,0x3e9,0x20,0x22);
  FUN_700325c0(param_1,0x3ea,0x23,0x26);
  FUN_700325c0(param_1,0x3f1,0x27,0x2b);
  LVar2 = 0;
  WVar1 = FUN_70032630((int *)&DAT_70036010,0x10,*param_2);
  SendDlgItemMessageA(param_1,0x3eb,0x14e,WVar1,LVar2);
  LVar2 = 0;
  WVar1 = FUN_70032630((int *)&DAT_70036020,0x3c,param_2[1]);
  SendDlgItemMessageA(param_1,1000,0x14e,WVar1,LVar2);
  LVar2 = 0;
  WVar1 = FUN_70032630((int *)&DAT_70036060,0xc,param_2[2]);
  SendDlgItemMessageA(param_1,0x3e9,0x14e,WVar1,LVar2);
  LVar2 = 0;
  WVar1 = FUN_70032630((int *)&DAT_70036070,0x10,param_2[3]);
  SendDlgItemMessageA(param_1,0x3ea,0x14e,WVar1,LVar2);
  LVar2 = 0;
  WVar1 = FUN_70032630((int *)&DAT_70036080,0x14,param_2[4]);
  SendDlgItemMessageA(param_1,0x3f1,0x14e,WVar1,LVar2);
  return;
}



/* ==== FUN_70032500 @ 70032500 ==== 
 * signature: undefined __cdecl FUN_70032500(HWND param_1, undefined4 * param_2)
 * body: 70032500-700325b7
 */

void __cdecl FUN_70032500(HWND param_1,undefined4 *param_2)

{
  LRESULT LVar1;
  
  LVar1 = SendDlgItemMessageA(param_1,0x3eb,0x147,0,0);
  if (LVar1 != -1) {
    *param_2 = *(undefined4 *)(&DAT_70036010 + LVar1 * 4);
    LVar1 = SendDlgItemMessageA(param_1,1000,0x147,0,0);
    if (LVar1 != -1) {
      param_2[1] = *(undefined4 *)(&DAT_70036020 + LVar1 * 4);
      LVar1 = SendDlgItemMessageA(param_1,0x3e9,0x147,0,0);
      if (LVar1 != -1) {
        param_2[2] = *(undefined4 *)(&DAT_70036060 + LVar1 * 4);
        LVar1 = SendDlgItemMessageA(param_1,0x3ea,0x147,0,0);
        if (LVar1 != -1) {
          param_2[3] = *(undefined4 *)(&DAT_70036070 + LVar1 * 4);
          LVar1 = SendDlgItemMessageA(param_1,0x3f1,0x147,0,0);
          if (LVar1 != -1) {
            param_2[4] = *(undefined4 *)(&DAT_70036080 + LVar1 * 4);
          }
        }
      }
    }
  }
  return;
}



/* ==== FUN_700325c0 @ 700325c0 ==== 
 * signature: undefined __cdecl FUN_700325c0(HWND param_1, int param_2, UINT param_3, int param_4)
 * body: 700325c0-70032629
 */

void __cdecl FUN_700325c0(HWND param_1,int param_2,UINT param_3,int param_4)

{
  int iVar1;
  CHAR local_c8 [200];
  
  for (; (int)param_3 <= param_4; param_3 = param_3 + 1) {
    iVar1 = LoadStringA(DAT_70036004,param_3,local_c8,200);
    if (iVar1 != 0) {
      SendDlgItemMessageA(param_1,param_2,0x143,0,(LPARAM)local_c8);
    }
  }
  return;
}



/* ==== FUN_70032630 @ 70032630 ==== 
 * signature: int __cdecl FUN_70032630(int * param_1, uint param_2, int param_3)
 * body: 70032630-7003265c
 */

int __cdecl FUN_70032630(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 >> 2 != 0) {
    do {
      if (*param_1 == param_3) {
        return iVar1;
      }
      param_1 = param_1 + 1;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(param_2 >> 2));
  }
  return -1;
}



/* ==== FUN_70032660 @ 70032660 ==== 
 * signature: uint __cdecl FUN_70032660(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 70032660-70032735
 */

uint __cdecl
FUN_70032660(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  LPCVOID pvVar1;
  uint uVar2;
  LONG LVar3;
  LPCVOID local_4;
  
  uVar2 = FUN_700317e0(0x148,param_3,param_4,&local_4);
  pvVar1 = local_4;
  if (-1 < (int)uVar2) {
    *(code **)((int)local_4 + 0x40) = FUN_70032880;
    *(code **)((int)local_4 + 0x44) = FUN_700328c0;
    *(code **)((int)local_4 + 0x48) = FUN_70032a00;
    *(code **)((int)local_4 + 0x5c) = FUN_70032d60;
    *(code **)((int)local_4 + 100) = FUN_70032a40;
    *(code **)((int)local_4 + 0x68) = FUN_70032be0;
    LVar3 = FUN_70033550(DAT_70036004,s_TapiSP_700360a0,(HLINEAPP)local_4,
                         (undefined4 *)((int)local_4 + 0x6c));
    if (LVar3 != 0) {
      FUN_70032880(local_4);
      return 0x887700fa;
    }
    if (param_1 != 0) {
      (**(code **)(**(int **)((int)local_4 + 0x3c) + 0x14))
                (*(int **)((int)local_4 + 0x3c),FUN_70032740,param_1,param_2,pvVar1);
    }
    *param_5 = local_4;
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_70032740 @ 70032740 ==== 
 * signature: undefined4 __stdcall FUN_70032740(char * param_1, uint param_2, LPCWSTR param_3, int param_4)
 * body: 70032740-7003287c
 */

undefined4 FUN_70032740(char *param_1,uint param_2,LPCWSTR param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  byte local_c8 [200];
  
  bVar4 = &stack0x00000000 == (undefined1 *)0xc8;
  iVar1 = 0x10;
  pcVar2 = param_1;
  pcVar3 = (char *)&DAT_70035160;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if ((bVar4) && (bVar4 = true, param_2 != 0)) {
    if (199 < param_2) {
      param_2 = 199;
    }
    RtlMoveMemory(param_4 + 0x80,param_3,param_2);
  }
  else {
    iVar1 = 0x10;
    pcVar2 = param_1;
    pcVar3 = (char *)&DAT_70035170;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if ((bVar4) && (bVar4 = true, param_2 != 0)) {
      iVar1 = FUN_700340a0((LPSTR)(param_4 + 0x80),param_3,200);
      if (iVar1 == 0) {
        return 1;
      }
    }
    else {
      iVar1 = 0x10;
      pcVar2 = param_1;
      pcVar3 = "";
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = *pcVar2 == *pcVar3;
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar4);
      if ((bVar4) && (bVar4 = true, param_2 != 0)) {
        iVar1 = FUN_70034000(*(HLINEAPP **)(param_4 + 0x6c),(byte *)param_3,
                             (DWORD *)(param_4 + 0x78));
      }
      else {
        iVar1 = 0x10;
        pcVar2 = &DAT_70035190;
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar4 = *param_1 == *pcVar2;
          param_1 = param_1 + 1;
          pcVar2 = pcVar2 + 1;
        } while (bVar4);
        if (!bVar4) {
          return 1;
        }
        if (param_2 == 0) {
          return 1;
        }
        iVar1 = FUN_700340a0((LPSTR)local_c8,param_3,200);
        if (iVar1 == 0) {
          return 1;
        }
        iVar1 = FUN_70034000(*(HLINEAPP **)(param_4 + 0x6c),local_c8,(DWORD *)(param_4 + 0x78));
      }
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  *(undefined4 *)(param_4 + 0x70) = 1;
  return 1;
}



/* ==== FUN_70032880 @ 70032880 ==== 
 * signature: undefined4 __cdecl FUN_70032880(LPCVOID param_1)
 * body: 70032880-700328b4
 */

undefined4 __cdecl FUN_70032880(LPCVOID param_1)

{
  HGLOBAL pvVar1;
  
  if (*(HLINEAPP **)((int)param_1 + 0x6c) != (HLINEAPP *)0x0) {
    FUN_700335c0(*(HLINEAPP **)((int)param_1 + 0x6c));
  }
  pvVar1 = GlobalHandle(param_1);
  GlobalUnlock(pvVar1);
  pvVar1 = GlobalHandle(param_1);
  GlobalFree(pvVar1);
  return 0;
}



/* ==== FUN_700328c0 @ 700328c0 ==== 
 * signature: int __cdecl FUN_700328c0(int param_1, int param_2, int param_3)
 * body: 700328c0-700329dd
 */

int __cdecl FUN_700328c0(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar3;
  HWND pHVar4;
  undefined3 extraout_var_02;
  byte bVar5;
  undefined3 extraout_var_01;
  
  if (*(int *)(param_1 + 0x6c) == 0) {
    return -0x7ff8ffa9;
  }
  iVar2 = FUN_700338a0(*(int *)(param_1 + 0x6c));
  if (iVar2 != 0) {
    return 0;
  }
  *(int *)(param_1 + 0x74) = param_2;
  bVar5 = param_2 != 0;
  if (*(int *)(param_1 + 0x70) != 0) {
    bVar5 = bVar5 | 2;
  }
  if (param_3 != 0) {
    bVar5 = bVar5 | 4;
  }
  iVar2 = 0;
  switch(bVar5) {
  case 0:
    iVar2 = param_1;
    pHVar4 = GetForegroundWindow();
    bVar1 = FUN_70032d90(DAT_70036004,pHVar4,iVar2);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      *(undefined4 *)(param_1 + 0x70) = 1;
      return 0;
    }
    goto LAB_700329a2;
  case 1:
    iVar2 = param_1;
    pHVar4 = GetForegroundWindow();
    bVar1 = FUN_70032fa0(DAT_70036004,pHVar4,iVar2);
    if (CONCAT31(extraout_var_00,bVar1) != 0) {
      *(undefined4 *)(param_1 + 0x70) = 1;
      return 0;
    }
    goto LAB_700329a2;
  case 2:
    iVar3 = param_1;
    pHVar4 = GetForegroundWindow();
    bVar1 = FUN_70032f70(DAT_70036004,pHVar4,iVar3);
    iVar3 = CONCAT31(extraout_var_01,bVar1);
    break;
  case 3:
    iVar3 = param_1;
    pHVar4 = GetForegroundWindow();
    bVar1 = FUN_700330f0(DAT_70036004,pHVar4,iVar3);
    iVar3 = CONCAT31(extraout_var_02,bVar1);
    break;
  case 4:
  case 5:
    return -0x7ff8ffa9;
  case 6:
    iVar2 = FUN_700333c0(param_1);
    return iVar2;
  case 7:
    iVar2 = FUN_70033430(param_1);
  default:
    goto switchD_70032919_default;
  }
  if (iVar3 != 0) {
switchD_70032919_default:
    return iVar2;
  }
LAB_700329a2:
  FUN_70032a00(param_1);
  return -0x7788fee8;
}



/* ==== FUN_70032a00 @ 70032a00 ==== 
 * signature: undefined4 __cdecl FUN_70032a00(int param_1)
 * body: 70032a00-70032a31
 */

undefined4 __cdecl FUN_70032a00(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 == 0) {
    return 0x80070057;
  }
  FUN_700337b0(iVar1);
  FUN_70033860(iVar1);
  FUN_700336f0(iVar1);
  return 0;
}



/* ==== FUN_70032a40 @ 70032a40 ==== 
 * signature: undefined4 __cdecl FUN_70032a40(int param_1, uint param_2, undefined4 param_3, undefined4 param_4)
 * body: 70032a40-70032bd0
 */

undefined4 __cdecl FUN_70032a40(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  LPCSTR lpString;
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined1 *local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  int local_1b0;
  LPCSTR local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  int local_198;
  WCHAR *local_194;
  WCHAR local_190 [200];
  
  if (*(int *)(param_1 + 0x70) == 0) {
    return 0x887700fa;
  }
  if (*(int *)(param_1 + 0x6c) == 0) {
    return 0x887700fa;
  }
  iVar1 = FUN_700338a0(*(int *)(param_1 + 0x6c));
  if (iVar1 == 0) {
    return 0x887700fa;
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    return 0x887700fa;
  }
  if ((param_2 & 8) != 0) {
    return 0x887700fa;
  }
  lpString = (LPCSTR)(param_1 + 0x80);
  iVar1 = FUN_700340e0(local_190,lpString,200);
  if (iVar1 == 0) {
    return 0x80004005;
  }
  local_1d8 = 0x7d916c0;
  local_1d4 = 0x11cfe0af;
  local_1d0 = 0xa0004e9c;
  local_1cc = 0x5e4205c9;
  local_1c0 = 0x78ec89a0;
  local_1c8 = 0x10;
  local_1c4 = &DAT_700351f0;
  local_1bc = 0x11cfe0af;
  local_1b8 = 0xa0004e9c;
  local_1b4 = 0x5e4205c9;
  local_1b0 = lstrlenA(lpString);
  local_1b0 = local_1b0 + 1;
  local_1a8 = 0xba5a7a70;
  local_1a4 = 0x11d09dbf;
  local_1a0 = 0xa000c19c;
  local_19c = 0x5e4205c9;
  local_1ac = lpString;
  iVar1 = lstrlenA(lpString);
  local_198 = iVar1 * 2 + 2;
  local_194 = local_190;
  uVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x2c))
                    (*(int **)(param_1 + 0x3c),&local_1d8,3,param_3,param_4);
  return uVar2;
}



/* ==== FUN_70032be0 @ 70032be0 ==== 
 * signature: undefined4 __cdecl FUN_70032be0(int param_1)
 * body: 70032be0-70032d57
 */

undefined4 __cdecl FUN_70032be0(int param_1)

{
  HLINEAPP *pHVar1;
  int iVar2;
  HGLOBAL pvVar3;
  code *pcVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  uchar local_48 [20];
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  LPCVOID pvStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  LPCVOID pvStack_c;
  int iStack_8;
  LPCVOID pvStack_4;
  
  pHVar1 = *(HLINEAPP **)(param_1 + 0x6c);
  if (pHVar1 != (HLINEAPP *)0x0) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
    RtlZeroMemory(local_48,0x48);
    local_48[0] = 0xc0;
    local_48[1] = '\x16';
    local_48[2] = 0xd9;
    local_48[3] = '\a';
    local_48[4] = 0xaf;
    local_48[5] = 0xe0;
    local_48[6] = 0xcf;
    local_48[7] = '\x11';
    local_48[8] = 0x9c;
    local_48[9] = 'N';
    local_48[10] = '\0';
    local_48[0xb] = 0xa0;
    local_48[0xc] = 0xc9;
    local_48[0xd] = '\x05';
    local_48[0xe] = 'B';
    local_48[0xf] = '^';
    uStack_30 = 0xf6dcc200;
    uStack_2c = 0x11d0a2fe;
    uStack_28 = 0xa0004f9c;
    local_48[0x10] = '\x10';
    local_48[0x11] = '\0';
    local_48[0x12] = '\0';
    local_48[0x13] = '\0';
    puStack_34 = &DAT_700351f0;
    uStack_24 = 0x5e4205c9;
    iVar2 = FUN_70033e40(pHVar1,1,&pvStack_1c,&iStack_20);
    if (iVar2 == 0) {
      uStack_18 = 0x1fd92e0;
      uStack_14 = 0x11d0a2ff;
      uStack_10 = 0xa0004f9c;
      pvStack_c = (LPCVOID)0x5e4205c9;
      uVar6 = 0x8007000e;
      iVar2 = FUN_70033e40(pHVar1,0,&pvStack_4,&iStack_8);
      if (iVar2 == 0) {
        uVar6 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x2c))
                          (*(int **)(param_1 + 0x3c),local_48,3,in_stack_00000008,in_stack_0000000c)
        ;
      }
    }
    else {
      uVar6 = 0x8007000e;
    }
    pcVar4 = GlobalUnlock_exref;
    pcVar5 = GlobalFree_exref;
    if (pvStack_1c != (LPCVOID)0x0) {
      pvVar3 = GlobalHandle(pvStack_1c);
      pcVar4 = GlobalUnlock_exref;
      GlobalUnlock(pvVar3);
      pvVar3 = GlobalHandle(pvStack_1c);
      pcVar5 = GlobalFree_exref;
      GlobalFree(pvVar3);
    }
    if (pvStack_4 != (LPCVOID)0x0) {
      pvVar3 = GlobalHandle(pvStack_4);
      (*pcVar4)(pvVar3);
      pvVar3 = GlobalHandle(pvStack_c);
      (*pcVar5)(pvVar3);
    }
    return uVar6;
  }
  return 0x887700fa;
}



/* ==== FUN_70032d60 @ 70032d60 ==== 
 * signature: uint __cdecl FUN_70032d60(int param_1, undefined4 * param_2)
 * body: 70032d60-70032d85
 */

uint __cdecl FUN_70032d60(int param_1,undefined4 *param_2)

{
  LONG LVar1;
  
  LVar1 = FUN_70033bf0(*(int *)(param_1 + 0x6c),param_2);
  return (LVar1 == 0) - 1 & 0x887700fa;
}



/* ==== FUN_70032d90 @ 70032d90 ==== 
 * signature: bool __cdecl FUN_70032d90(HINSTANCE param_1, HWND param_2, LPARAM param_3)
 * body: 70032d90-70032db5
 */

bool __cdecl FUN_70032d90(HINSTANCE param_1,HWND param_2,LPARAM param_3)

{
  INT_PTR IVar1;
  
  IVar1 = DialogBoxParamA(param_1,(LPCSTR)0x65,param_2,FUN_70032dc0,param_3);
  return 0 < IVar1;
}



/* ==== FUN_70032dc0 @ 70032dc0 ==== 
 * signature: undefined4 __stdcall FUN_70032dc0(HWND param_1, int param_2, uint param_3, int param_4)
 * body: 70032dc0-70032f60
 */

undefined4 FUN_70032dc0(HWND param_1,int param_2,uint param_3,int param_4)

{
  bool bVar1;
  LONG LVar2;
  int iVar3;
  HWND hWnd;
  uint uVar4;
  LRESULT LVar5;
  undefined3 extraout_var;
  
  LVar2 = GetWindowLongA(param_1,8);
  if (param_2 == 2) {
    EndDialog(param_1,0);
    return 0;
  }
  if (param_2 != 0x110) {
    if (param_2 != 0x111) {
      return 0;
    }
    uVar4 = param_3 & 0xffff;
    if (uVar4 < 0x3f2) {
      if (uVar4 == 0x3f1) {
        if (param_3 >> 0x10 == 0x300) {
          FUN_70033460(param_1);
          return 0;
        }
      }
      else {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            return 0;
          }
          EndDialog(param_1,0);
          return 0;
        }
        GetDlgItemTextA(param_1,0x3f1,(LPSTR)(LVar2 + 0x80),200);
        LVar5 = SendDlgItemMessageA(param_1,0x3f5,0x147,0,0);
        *(LRESULT *)(LVar2 + 0x78) = LVar5;
        bVar1 = FUN_70032f70(DAT_70036004,param_1,LVar2);
        if (CONCAT31(extraout_var,bVar1) != 0) {
          EndDialog(param_1,1);
          return 0;
        }
      }
    }
    else {
      if (uVar4 != 0x3f6) {
        return 0;
      }
      FUN_700334a0(param_1);
    }
    return 0;
  }
  SetWindowLongA(param_1,8,param_4);
  GetParent(param_1);
  FUN_700334d0(param_1);
  iVar3 = lstrlenA((LPCSTR)(param_4 + 0x80));
  if (iVar3 != 0) {
    SetDlgItemTextA(param_1,0x3f1,(LPCSTR)(param_4 + 0x80));
  }
  FUN_70033f60(*(HLINEAPP **)(param_4 + 0x6c),param_1,0x3f5,*(WPARAM *)(param_4 + 0x78));
  FUN_70033460(param_1);
  hWnd = GetDlgItem(param_1,0x3f1);
  SetFocus(hWnd);
  return 0;
}



/* ==== FUN_70032f70 @ 70032f70 ==== 
 * signature: bool __cdecl FUN_70032f70(HINSTANCE param_1, HWND param_2, LPARAM param_3)
 * body: 70032f70-70032f95
 */

bool __cdecl FUN_70032f70(HINSTANCE param_1,HWND param_2,LPARAM param_3)

{
  INT_PTR IVar1;
  
  IVar1 = DialogBoxParamA(param_1,(LPCSTR)0x66,param_2,FUN_70033120,param_3);
  return 0 < IVar1;
}



/* ==== FUN_70032fa0 @ 70032fa0 ==== 
 * signature: bool __cdecl FUN_70032fa0(HINSTANCE param_1, HWND param_2, LPARAM param_3)
 * body: 70032fa0-70032fc8
 */

bool __cdecl FUN_70032fa0(HINSTANCE param_1,HWND param_2,LPARAM param_3)

{
  INT_PTR IVar1;
  
  IVar1 = DialogBoxParamA(param_1,(LPCSTR)0x12d,param_2,FUN_70032fd0,param_3);
  return 0 < IVar1;
}



/* ==== FUN_70032fd0 @ 70032fd0 ==== 
 * signature: undefined4 __stdcall FUN_70032fd0(HWND param_1, int param_2, short param_3, int param_4)
 * body: 70032fd0-700330ed
 */

undefined4 FUN_70032fd0(HWND param_1,int param_2,short param_3,int param_4)

{
  bool bVar1;
  LONG LVar2;
  HWND hWnd;
  LRESULT LVar3;
  undefined3 extraout_var;
  
  LVar2 = GetWindowLongA(param_1,8);
  if (param_2 == 2) {
    EndDialog(param_1,0);
    return 0;
  }
  if (param_2 == 0x110) {
    SetWindowLongA(param_1,8,param_4);
    GetParent(param_1);
    FUN_700334d0(param_1);
    FUN_70033f60(*(HLINEAPP **)(param_4 + 0x6c),param_1,0x3f5,*(WPARAM *)(param_4 + 0x78));
    hWnd = GetDlgItem(param_1,0x3f5);
    SetFocus(hWnd);
    return 0;
  }
  if (param_2 != 0x111) {
    return 0;
  }
  if (param_3 == 1) {
    LVar3 = SendDlgItemMessageA(param_1,0x3f5,0x147,0,0);
    *(LRESULT *)(LVar2 + 0x78) = LVar3;
    bVar1 = FUN_700330f0(DAT_70036004,param_1,LVar2);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      EndDialog(param_1,1);
      return 0;
    }
  }
  else {
    if (param_3 == 2) {
      EndDialog(param_1,0);
      return 0;
    }
    if (param_3 != 0x3f6) {
      return 0;
    }
    FUN_700334a0(param_1);
  }
  return 0;
}



/* ==== FUN_700330f0 @ 700330f0 ==== 
 * signature: bool __cdecl FUN_700330f0(HINSTANCE param_1, HWND param_2, LPARAM param_3)
 * body: 700330f0-70033115
 */

bool __cdecl FUN_700330f0(HINSTANCE param_1,HWND param_2,LPARAM param_3)

{
  INT_PTR IVar1;
  
  IVar1 = DialogBoxParamA(param_1,(LPCSTR)0x66,param_2,FUN_70033120,param_3);
  return 0 < IVar1;
}



/* ==== FUN_70033120 @ 70033120 ==== 
 * signature: undefined4 __stdcall FUN_70033120(HWND param_1, uint param_2, ushort param_3, int param_4)
 * body: 70033120-700333b2
 */

undefined4 FUN_70033120(HWND param_1,uint param_2,ushort param_3,int param_4)

{
  LONG LVar1;
  HWND hWnd;
  int iVar2;
  code *pcVar3;
  INT_PTR nResult;
  CHAR local_258 [300];
  CHAR local_12c [300];
  
  LVar1 = GetWindowLongA(param_1,8);
  if (param_2 < 0x111) {
    if (param_2 == 0x110) {
      SetWindowLongA(param_1,8,param_4);
      GetParent(param_1);
      FUN_700334d0(param_1);
      hWnd = GetDlgItem(param_1,2);
      SetFocus(hWnd);
      if (*(int *)(*(int *)(param_4 + 0x6c) + 4) != 0) {
        FUN_700336f0(*(int *)(param_4 + 0x6c));
      }
      LVar1 = FUN_70033620(*(HLINEAPP **)(param_4 + 0x6c),*(DWORD *)(param_4 + 0x78));
      if (LVar1 == 0) {
        if (*(int *)(param_4 + 0x74) == 0) {
          iVar2 = LoadStringA(DAT_70036004,0x2e,local_12c,300);
          pcVar3 = SetDlgItemTextA_exref;
          if (iVar2 != 0) {
            wsprintfA(local_258,local_12c,param_4 + 0x80);
            pcVar3 = SetDlgItemTextA_exref;
            SetDlgItemTextA(param_1,0x3f9,local_258);
          }
          LVar1 = FUN_70033720(*(int *)(param_4 + 0x6c));
          if (LVar1 < 0) {
            iVar2 = LoadStringA(DAT_70036004,0x2f,local_258,300);
            if (iVar2 == 0) {
              return 0;
            }
            (*pcVar3)(param_1,0x3f9,local_258);
            return 0;
          }
        }
        else {
          if (*(int *)(param_4 + 0x70) != 0) {
            EndDialog(param_1,1);
          }
          iVar2 = LoadStringA(DAT_70036004,0x2d,local_258,300);
          if (iVar2 != 0) {
            SetDlgItemTextA(param_1,0x3f9,local_258);
          }
        }
        DAT_7003609c = SetTimer(param_1,1,100,(TIMERPROC)0x0);
      }
      else {
        iVar2 = LoadStringA(DAT_70036004,0x2c,local_258,300);
        if (iVar2 != 0) {
          SetDlgItemTextA(param_1,0x3f9,local_258);
        }
      }
    }
    else if ((param_2 == 2) && (DAT_7003609c != 0)) {
      KillTimer(param_1,DAT_7003609c);
      DAT_7003609c = 0;
    }
  }
  else {
    if (param_2 == 0x111) {
      if (param_3 == 0) {
        return 0;
      }
      if (2 < param_3) {
        return 0;
      }
      FUN_700337b0(*(int *)(LVar1 + 0x6c));
      FUN_70033860(*(int *)(LVar1 + 0x6c));
      FUN_700336f0(*(int *)(LVar1 + 0x6c));
      nResult = 0;
    }
    else {
      if (param_2 != 0x113) {
        return 0;
      }
      iVar2 = FUN_700338a0(*(int *)(LVar1 + 0x6c));
      if (iVar2 == 0) {
        return 0;
      }
      if (DAT_7003609c != 0) {
        KillTimer(param_1,DAT_7003609c);
        DAT_7003609c = 0;
      }
      Sleep(500);
      nResult = 1;
    }
    EndDialog(param_1,nResult);
  }
  return 0;
}



/* ==== FUN_700333c0 @ 700333c0 ==== 
 * signature: int __cdecl FUN_700333c0(int param_1)
 * body: 700333c0-7003342f
 */

int __cdecl FUN_700333c0(int param_1)

{
  LONG LVar1;
  
  if ((*(HLINEAPP **)(param_1 + 0x6c))[1] == 0) {
    LVar1 = FUN_70033620(*(HLINEAPP **)(param_1 + 0x6c),*(DWORD *)(param_1 + 0x78));
    if (LVar1 != 0) {
      return -0x7788ff56;
    }
    LVar1 = FUN_70033720(*(int *)(param_1 + 0x6c));
    if (LVar1 < 0) {
      FUN_700336f0(*(int *)(param_1 + 0x6c));
      return -0x7788ff56;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x20) = 0;
  }
  return (-(uint)(*(int *)(*(int *)(param_1 + 0x6c) + 0x20) == 1) & 0xffffff4c) + 0x8877015e;
}



/* ==== FUN_70033430 @ 70033430 ==== 
 * signature: undefined4 __cdecl FUN_70033430(int param_1)
 * body: 70033430-70033457
 */

undefined4 __cdecl FUN_70033430(int param_1)

{
  LONG LVar1;
  
  if ((*(HLINEAPP **)(param_1 + 0x6c))[1] == 0) {
    LVar1 = FUN_70033620(*(HLINEAPP **)(param_1 + 0x6c),*(DWORD *)(param_1 + 0x78));
    if (LVar1 != 0) {
      return 0x887700aa;
    }
  }
  return 0;
}



/* ==== FUN_70033460 @ 70033460 ==== 
 * signature: undefined __cdecl FUN_70033460(HWND param_1)
 * body: 70033460-70033495
 */

void __cdecl FUN_70033460(HWND param_1)

{
  LRESULT LVar1;
  HWND hWnd;
  uint bEnable;
  
  LVar1 = SendDlgItemMessageA(param_1,0x3f1,0xe,0,0);
  bEnable = (uint)(LVar1 != 0);
  hWnd = GetDlgItem(param_1,1);
  EnableWindow(hWnd,bEnable);
  return;
}



/* ==== FUN_700334a0 @ 700334a0 ==== 
 * signature: undefined __cdecl FUN_700334a0(HWND param_1)
 * body: 700334a0-700334cc
 */

void __cdecl FUN_700334a0(HWND param_1)

{
  DWORD dwDeviceID;
  
  dwDeviceID = SendDlgItemMessageA(param_1,0x3f5,0x147,0,0);
  if (dwDeviceID != 0xffffffff) {
    lineConfigDialog(dwDeviceID,param_1,s_comm_datamodem_700360a8);
  }
  return;
}



/* ==== FUN_700334d0 @ 700334d0 ==== 
 * signature: undefined __cdecl FUN_700334d0(HWND param_1)
 * body: 700334d0-70033547
 */

void __cdecl FUN_700334d0(HWND param_1)

{
  HWND hWnd;
  tagRECT local_20;
  tagRECT local_10;
  
  GetWindowRect(param_1,&local_10);
  hWnd = GetDesktopWindow();
  GetWindowRect(hWnd,&local_20);
  SetWindowPos(param_1,(HWND)0x0,
               (((local_20.right - local_20.left) - local_10.right) + local_10.left) / 2,
               (((local_20.bottom - local_20.top) - local_10.bottom) + local_10.top) / 2,0,0,5);
  return;
}



/* ==== FUN_70033550 @ 70033550 ==== 
 * signature: LONG __cdecl FUN_70033550(HINSTANCE param_1, LPCSTR param_2, HLINEAPP param_3, undefined4 * param_4)
 * body: 70033550-700335bc
 */

LONG __cdecl FUN_70033550(HINSTANCE param_1,LPCSTR param_2,HLINEAPP param_3,undefined4 *param_4)

{
  HGLOBAL hMem;
  HLINEAPP *lphLineApp;
  LONG LVar1;
  
  hMem = GlobalAlloc(0x42,0x28);
  lphLineApp = GlobalLock(hMem);
  if (lphLineApp == (HLINEAPP *)0x0) {
    LVar1 = -0x7fffffbc;
  }
  else {
    LVar1 = lineInitialize(lphLineApp,param_1,FUN_700338c0,param_2,lphLineApp + 6);
    if (LVar1 == 0) {
      if (lphLineApp[6] != 0) {
        lphLineApp[4] = param_3;
        *param_4 = lphLineApp;
        return 0;
      }
      LVar1 = -0x7fffffbe;
    }
  }
  FUN_700335c0(lphLineApp);
  return LVar1;
}



/* ==== FUN_700335c0 @ 700335c0 ==== 
 * signature: undefined4 __cdecl FUN_700335c0(HLINEAPP * param_1)
 * body: 700335c0-70033616
 */

undefined4 __cdecl FUN_700335c0(HLINEAPP *param_1)

{
  HGLOBAL pvVar1;
  
  if (param_1 == (HLINEAPP *)0x0) {
    return 0;
  }
  if (*param_1 != 0) {
    FUN_700337b0((int)param_1);
    FUN_70033860((int)param_1);
    FUN_700336f0((int)param_1);
    lineShutdown(*param_1);
  }
  pvVar1 = GlobalHandle(param_1);
  GlobalUnlock(pvVar1);
  pvVar1 = GlobalHandle(param_1);
  GlobalFree(pvVar1);
  return 0;
}



/* ==== FUN_70033620 @ 70033620 ==== 
 * signature: LONG __cdecl FUN_70033620(HLINEAPP * param_1, DWORD param_2)
 * body: 70033620-700336ee
 */

LONG __cdecl FUN_70033620(HLINEAPP *param_1,DWORD param_2)

{
  LPDWORD lpdwAPIVersion;
  HGLOBAL pvVar1;
  LONG LVar2;
  LPCVOID local_14;
  lineextensionid_tag local_10;
  
  local_14 = (LPCVOID)0x0;
  if (param_1[1] == 0) {
    lpdwAPIVersion = param_1 + 5;
    LVar2 = lineNegotiateAPIVersion(*param_1,param_2,0x10003,0x10003,lpdwAPIVersion,&local_10);
    if (LVar2 == 0) {
      LVar2 = FUN_70033a60(param_1,param_2,*lpdwAPIVersion,&local_14);
      if (LVar2 == 0) {
        if ((*(uint *)((int)local_14 + 0x3c) & 0x10) == 0) {
          LVar2 = -0x7fffffbe;
        }
        else {
          LVar2 = lineOpen(*param_1,param_2,param_1 + 1,*lpdwAPIVersion,0,(DWORD_PTR)param_1,4,0x10,
                           (LPLINECALLPARAMS)0x0);
          if (LVar2 == 0) {
            LVar2 = 0;
            param_1[7] = param_2;
            param_1[8] = 1;
          }
        }
      }
    }
  }
  else {
    LVar2 = -0x7fffffd5;
  }
  if (local_14 != (LPCVOID)0x0) {
    pvVar1 = GlobalHandle(local_14);
    GlobalUnlock(pvVar1);
    pvVar1 = GlobalHandle(local_14);
    GlobalFree(pvVar1);
  }
  return LVar2;
}



/* ==== FUN_700336f0 @ 700336f0 ==== 
 * signature: LONG __cdecl FUN_700336f0(int param_1)
 * body: 700336f0-70033711
 */

LONG __cdecl FUN_700336f0(int param_1)

{
  LONG LVar1;
  
  if (*(HLINE *)(param_1 + 4) == 0) {
    return -0x7fffffd5;
  }
  LVar1 = lineClose(*(HLINE *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  return LVar1;
}



/* ==== FUN_70033720 @ 70033720 ==== 
 * signature: LONG __cdecl FUN_70033720(int param_1)
 * body: 70033720-700337a0
 */

LONG __cdecl FUN_70033720(int param_1)

{
  LONG LVar1;
  LPCSTR in_stack_00000008;
  uchar local_70 [16];
  DWORD DStack_60;
  
  if (*(int *)(param_1 + 4) == 0) {
    return -0x7fffffd5;
  }
  if (*(int *)(param_1 + 8) != 0) {
    return -0x7fffffe8;
  }
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory(local_70,0x70);
  local_70[4] = '\x01';
  local_70[5] = '\0';
  local_70[6] = '\0';
  local_70[7] = '\0';
  DStack_60 = 0x10;
  local_70[0] = 'p';
  local_70[1] = '\0';
  local_70[2] = '\0';
  local_70[3] = '\0';
  LVar1 = lineMakeCall(*(HLINE *)(param_1 + 4),(LPHCALL)(param_1 + 8),in_stack_00000008,0,
                       (LPLINECALLPARAMS)local_70);
  if (-1 < LVar1) {
    *(LONG *)(param_1 + 0x24) = LVar1;
    LVar1 = 0;
  }
  return LVar1;
}



/* ==== FUN_700337b0 @ 700337b0 ==== 
 * signature: LONG __cdecl FUN_700337b0(int param_1)
 * body: 700337b0-70033855
 */

LONG __cdecl FUN_700337b0(int param_1)

{
  LONG LVar1;
  DWORD DVar2;
  uint uVar3;
  BOOL BVar4;
  tagMSG local_1c;
  
  if (*(int *)(param_1 + 4) == 0) {
    return -0x7fffffd5;
  }
  if (*(HCALL *)(param_1 + 8) != 0) {
    LVar1 = lineDrop(*(HCALL *)(param_1 + 8),(LPCSTR)0x0,0);
    if (-1 < LVar1) {
      *(LONG *)(param_1 + 0x24) = LVar1;
      DVar2 = GetTickCount();
      uVar3 = GetTickCount();
      while ((uVar3 < DVar2 + 5000 &&
             ((*(int *)(param_1 + 0x24) != 0 || (*(int *)(param_1 + 0x20) != 1))))) {
        BVar4 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
        if (BVar4 != 0) {
          TranslateMessage(&local_1c);
          DispatchMessageA(&local_1c);
        }
        uVar3 = GetTickCount();
      }
      LVar1 = 0;
    }
    return LVar1;
  }
  return -0x7fffffe8;
}



/* ==== FUN_70033860 @ 70033860 ==== 
 * signature: LONG __cdecl FUN_70033860(int param_1)
 * body: 70033860-7003389b
 */

LONG __cdecl FUN_70033860(int param_1)

{
  LONG LVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return -0x7fffffd5;
  }
  if (*(int *)(param_1 + 8) == 0) {
    return -0x7fffffe8;
  }
  FUN_70033d10(param_1);
  LVar1 = lineDeallocateCall(*(HCALL *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  return LVar1;
}



/* ==== FUN_700338a0 @ 700338a0 ==== 
 * signature: undefined4 __cdecl FUN_700338a0(int param_1)
 * body: 700338a0-700338be
 */

undefined4 __cdecl FUN_700338a0(int param_1)

{
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0x20) == 0x100)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_700338c0 @ 700338c0 ==== 
 * signature: undefined __stdcall FUN_700338c0(HCALL param_1, undefined4 param_2, int param_3, uint param_4, undefined4 param_5, int param_6)
 * body: 700338c0-7003398e
 */

void FUN_700338c0(HCALL param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,
                 int param_6)

{
  switch(param_2) {
  case 2:
    break;
  default:
    return;
  case 0xc:
    FUN_70033a50(param_3);
    return;
  }
  *(uint *)(param_3 + 0x20) = param_4;
  if (0x100 < param_4) {
    if (param_4 == 0x4000) {
      FUN_70033a30(param_3);
      return;
    }
    return;
  }
  if (param_4 == 0x100) {
    FUN_700339f0(param_3);
    return;
  }
  if (param_4 == 1) {
    FUN_70033a40();
    return;
  }
  if (param_4 == 2) {
    FUN_700339c0(param_3,param_1,param_6);
    return;
  }
  return;
}



/* ==== FUN_700339c0 @ 700339c0 ==== 
 * signature: undefined __cdecl FUN_700339c0(int param_1, HCALL param_2, int param_3)
 * body: 700339c0-700339e7
 */

void __cdecl FUN_700339c0(int param_1,HCALL param_2,int param_3)

{
  LONG LVar1;
  
  if (param_3 == 4) {
    LVar1 = lineAnswer(param_2,(LPCSTR)0x0,0);
    if (-1 < LVar1) {
      *(HCALL *)(param_1 + 8) = param_2;
      *(LONG *)(param_1 + 0x24) = LVar1;
    }
  }
  return;
}



/* ==== FUN_700339f0 @ 700339f0 ==== 
 * signature: undefined __cdecl FUN_700339f0(int param_1)
 * body: 700339f0-70033a29
 */

void __cdecl FUN_700339f0(int param_1)

{
  LONG LVar1;
  int iVar2;
  undefined4 uStack_4;
  
  LVar1 = FUN_70033c40(param_1);
  if (LVar1 == 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + 0x10) + 0x4c))
                      (*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc));
    if (-1 < iVar2) {
      FUN_70033bf0(param_1,&uStack_4);
    }
  }
  return;
}



/* ==== FUN_70033a30 @ 70033a30 ==== 
 * signature: undefined __cdecl FUN_70033a30(int param_1)
 * body: 70033a30-70033a3d
 */

void __cdecl FUN_70033a30(int param_1)

{
  FUN_70033860(param_1);
  return;
}



/* ==== FUN_70033a40 @ 70033a40 ==== 
 * signature: undefined __stdcall FUN_70033a40(void)
 * body: 70033a40-70033a40
 */

void FUN_70033a40(void)

{
  return;
}



/* ==== FUN_70033a50 @ 70033a50 ==== 
 * signature: undefined __cdecl FUN_70033a50(int param_1)
 * body: 70033a50-70033a5b
 */

void __cdecl FUN_70033a50(int param_1)

{
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}



/* ==== FUN_70033a60 @ 70033a60 ==== 
 * signature: LONG __cdecl FUN_70033a60(HLINEAPP * param_1, DWORD param_2, DWORD param_3, undefined4 * param_4)
 * body: 70033a60-70033b2c
 */

LONG __cdecl FUN_70033a60(HLINEAPP *param_1,DWORD param_2,DWORD param_3,undefined4 *param_4)

{
  HGLOBAL pvVar1;
  LPLINEDEVCAPS lpLineDevCaps;
  SIZE_T dwBytes;
  LPLINEDEVCAPS plVar2;
  LONG LVar3;
  UINT uFlags;
  
  pvVar1 = GlobalAlloc(0x42,0x464);
  lpLineDevCaps = GlobalLock(pvVar1);
  if (lpLineDevCaps == (LPLINEDEVCAPS)0x0) {
    LVar3 = -0x7fffffbc;
  }
  else {
    lpLineDevCaps->dwTotalSize = 0x400;
    while( true ) {
      LVar3 = lineGetDevCaps(*param_1,param_2,param_3,0,lpLineDevCaps);
      if (LVar3 == 0) {
        if (lpLineDevCaps->dwNeededSize <= lpLineDevCaps->dwTotalSize) {
          *param_4 = lpLineDevCaps;
          return 0;
        }
      }
      else if (LVar3 != -0x7fffffb3) goto LAB_70033b0e;
      pvVar1 = GlobalHandle(lpLineDevCaps);
      GlobalUnlock(pvVar1);
      uFlags = 0;
      dwBytes = lpLineDevCaps->dwNeededSize + 100;
      pvVar1 = GlobalHandle(lpLineDevCaps);
      pvVar1 = GlobalReAlloc(pvVar1,dwBytes,uFlags);
      plVar2 = GlobalLock(pvVar1);
      if (plVar2 == (LPLINEDEVCAPS)0x0) break;
      plVar2->dwTotalSize = plVar2->dwNeededSize;
      lpLineDevCaps = plVar2;
    }
    LVar3 = -0x7fffffbc;
  }
LAB_70033b0e:
  if (lpLineDevCaps != (LPLINEDEVCAPS)0x0) {
    pvVar1 = GlobalHandle(lpLineDevCaps);
    GlobalUnlock(pvVar1);
    pvVar1 = GlobalHandle(lpLineDevCaps);
    GlobalFree(pvVar1);
  }
  return LVar3;
}



/* ==== FUN_70033b30 @ 70033b30 ==== 
 * signature: LONG __cdecl FUN_70033b30(int param_1, undefined4 * param_2)
 * body: 70033b30-70033bea
 */

LONG __cdecl FUN_70033b30(int param_1,undefined4 *param_2)

{
  HGLOBAL pvVar1;
  LPLINECALLINFO lpCallInfo;
  LPLINECALLINFO plVar2;
  LONG LVar3;
  DWORD dwBytes;
  UINT uFlags;
  
  pvVar1 = GlobalAlloc(0x42,0x128);
  lpCallInfo = GlobalLock(pvVar1);
  if (lpCallInfo == (LPLINECALLINFO)0x0) {
    LVar3 = -0x7fffffbc;
  }
  else {
    lpCallInfo->dwTotalSize = 0x128;
    while( true ) {
      LVar3 = lineGetCallInfo(*(HCALL *)(param_1 + 8),lpCallInfo);
      if (LVar3 == 0) {
        if (lpCallInfo->dwNeededSize <= lpCallInfo->dwTotalSize) {
          *param_2 = lpCallInfo;
          return 0;
        }
      }
      else if (LVar3 != -0x7fffffb3) goto LAB_70033bcc;
      pvVar1 = GlobalHandle(lpCallInfo);
      GlobalUnlock(pvVar1);
      uFlags = 0;
      dwBytes = lpCallInfo->dwNeededSize;
      pvVar1 = GlobalHandle(lpCallInfo);
      pvVar1 = GlobalReAlloc(pvVar1,dwBytes,uFlags);
      plVar2 = GlobalLock(pvVar1);
      if (plVar2 == (LPLINECALLINFO)0x0) break;
      plVar2->dwTotalSize = plVar2->dwNeededSize;
      lpCallInfo = plVar2;
    }
    LVar3 = -0x7fffffbc;
  }
LAB_70033bcc:
  if (lpCallInfo != (LPLINECALLINFO)0x0) {
    pvVar1 = GlobalHandle(lpCallInfo);
    GlobalUnlock(pvVar1);
    pvVar1 = GlobalHandle(lpCallInfo);
    GlobalFree(pvVar1);
  }
  return LVar3;
}



/* ==== FUN_70033bf0 @ 70033bf0 ==== 
 * signature: LONG __cdecl FUN_70033bf0(int param_1, undefined4 * param_2)
 * body: 70033bf0-70033c3d
 */

LONG __cdecl FUN_70033bf0(int param_1,undefined4 *param_2)

{
  LONG LVar1;
  HGLOBAL pvVar2;
  LPCVOID local_4;
  
  LVar1 = FUN_70033b30(param_1,&local_4);
  if (LVar1 == 0) {
    *param_2 = *(undefined4 *)((int)local_4 + 0x1c);
    pvVar2 = GlobalHandle(local_4);
    GlobalUnlock(pvVar2);
    pvVar2 = GlobalHandle(local_4);
    GlobalFree(pvVar2);
    LVar1 = 0;
  }
  return LVar1;
}



/* ==== FUN_70033c40 @ 70033c40 ==== 
 * signature: LONG __cdecl FUN_70033c40(int param_1)
 * body: 70033c40-70033d0c
 */

LONG __cdecl FUN_70033c40(int param_1)

{
  HGLOBAL pvVar1;
  LPVARSTRING lpDeviceID;
  LPVARSTRING pvVar2;
  LONG LVar3;
  DWORD dwBytes;
  UINT uFlags;
  
  pvVar1 = GlobalAlloc(0x42,0x18);
  lpDeviceID = GlobalLock(pvVar1);
  if (lpDeviceID == (LPVARSTRING)0x0) {
    LVar3 = -0x7fffffbc;
  }
  else {
    lpDeviceID->dwTotalSize = 0x18;
    lpDeviceID->dwStringFormat = 4;
    while( true ) {
      LVar3 = lineGetID(0,0,*(HCALL *)(param_1 + 8),4,lpDeviceID,s_comm_datamodem_700360a8);
      if (LVar3 == 0) {
        if (lpDeviceID->dwNeededSize <= lpDeviceID->dwTotalSize) {
          *(undefined4 *)(param_1 + 0xc) =
               *(undefined4 *)((int)&lpDeviceID->dwTotalSize + lpDeviceID->dwStringOffset);
          goto LAB_70033cee;
        }
      }
      else if (LVar3 != -0x7fffffb3) goto LAB_70033cee;
      pvVar1 = GlobalHandle(lpDeviceID);
      GlobalUnlock(pvVar1);
      uFlags = 0;
      dwBytes = lpDeviceID->dwNeededSize;
      pvVar1 = GlobalHandle(lpDeviceID);
      pvVar1 = GlobalReAlloc(pvVar1,dwBytes,uFlags);
      pvVar2 = GlobalLock(pvVar1);
      if (pvVar2 == (LPVARSTRING)0x0) break;
      pvVar2->dwTotalSize = pvVar2->dwNeededSize;
      lpDeviceID = pvVar2;
    }
    LVar3 = -0x7fffffbc;
  }
LAB_70033cee:
  if (lpDeviceID != (LPVARSTRING)0x0) {
    pvVar1 = GlobalHandle(lpDeviceID);
    GlobalUnlock(pvVar1);
    pvVar1 = GlobalHandle(lpDeviceID);
    GlobalFree(pvVar1);
  }
  return LVar3;
}



/* ==== FUN_70033d10 @ 70033d10 ==== 
 * signature: undefined4 __cdecl FUN_70033d10(int param_1)
 * body: 70033d10-70033d3f
 */

undefined4 __cdecl FUN_70033d10(int param_1)

{
  int iVar1;
  HANDLE hObject;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    hObject = (HANDLE)(**(code **)(iVar1 + 0x60))(iVar1);
    if (hObject != (HANDLE)0x0) {
      (**(code **)(*(int *)(param_1 + 0x10) + 0x50))(*(int *)(param_1 + 0x10));
      CloseHandle(hObject);
    }
  }
  return 0;
}



/* ==== FUN_70033d40 @ 70033d40 ==== 
 * signature: LONG __cdecl FUN_70033d40(HLINEAPP * param_1, DWORD param_2, int param_3, uint param_4)
 * body: 70033d40-70033e3a
 */

LONG __cdecl FUN_70033d40(HLINEAPP *param_1,DWORD param_2,int param_3,uint param_4)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  LONG LVar5;
  HGLOBAL pvVar6;
  uint uVar7;
  char *pcVar8;
  LPCVOID local_18;
  DWORD local_14;
  lineextensionid_tag local_10;
  
  local_18 = (LPCVOID)0x0;
  LVar5 = lineNegotiateAPIVersion(*param_1,param_2,0x10003,0x10003,&local_14,&local_10);
  if (LVar5 == 0) {
    LVar5 = FUN_70033a60(param_1,param_2,local_14,&local_18);
    if (LVar5 == 0) {
      iVar3 = *(int *)((int)local_18 + 0x20);
      if ((((iVar3 == 0) || (iVar4 = *(int *)((int)local_18 + 0x24), iVar4 == 0)) ||
          (*(int *)((int)local_18 + 0x28) != 1)) ||
         (pcVar1 = (char *)(iVar4 + (int)local_18), *(char *)(iVar4 + (int)local_18) == '\0')) {
        LVar5 = -0x7fffffb8;
      }
      else {
        if (pcVar1[iVar3 + -1] != '\0') {
          pcVar1[iVar3 + -1] = '\0';
        }
        uVar7 = 0xffffffff;
        pcVar8 = pcVar1;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar2 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar2 != '\0');
        if (param_4 < ~uVar7) {
          RtlMoveMemory(param_3,pcVar1,param_4 - 1);
          *(undefined1 *)(param_3 + -1 + param_4) = 0;
        }
        else {
          RtlMoveMemory(param_3,pcVar1,~uVar7);
        }
      }
    }
  }
  if (local_18 != (LPCVOID)0x0) {
    pvVar6 = GlobalHandle(local_18);
    GlobalUnlock(pvVar6);
    pvVar6 = GlobalHandle(local_18);
    GlobalFree(pvVar6);
  }
  return LVar5;
}



/* ==== FUN_70033e40 @ 70033e40 ==== 
 * signature: undefined4 __cdecl FUN_70033e40(HLINEAPP * param_1, int param_2, undefined4 * param_3, int * param_4)
 * body: 70033e40-70033f52
 */

undefined4 __cdecl FUN_70033e40(HLINEAPP *param_1,int param_2,undefined4 *param_3,int *param_4)

{
  HGLOBAL hMem;
  LPVOID pvVar1;
  LONG LVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  DWORD DVar7;
  CHAR *pCVar8;
  CHAR *pCVar9;
  CHAR local_190 [400];
  
  hMem = GlobalAlloc(0x42,param_1[6] * 800 + 2);
  pvVar1 = GlobalLock(hMem);
  if (pvVar1 != (LPVOID)0x0) {
    iVar6 = 0;
    DVar7 = 0;
    if (param_1[6] != 0) {
      do {
        LVar2 = FUN_70033d40(param_1,DVar7,(int)local_190,400);
        if (LVar2 == 0) {
          if (param_2 == 0) {
            iVar3 = FUN_700340e0((LPWSTR)((int)pvVar1 + iVar6),local_190,800);
            uVar4 = iVar3 * 2;
          }
          else {
            iVar3 = lstrlenA(local_190);
            uVar4 = iVar3 + 1;
            pCVar8 = local_190;
            pCVar9 = (CHAR *)((int)pvVar1 + iVar6);
            for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined4 *)pCVar9 = *(undefined4 *)pCVar8;
              pCVar8 = pCVar8 + 4;
              pCVar9 = pCVar9 + 4;
            }
            for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *pCVar9 = *pCVar8;
              pCVar8 = pCVar8 + 1;
              pCVar9 = pCVar9 + 1;
            }
          }
          iVar6 = iVar6 + uVar4;
        }
        DVar7 = DVar7 + 1;
      } while (DVar7 < param_1[6]);
    }
    if (param_2 == 0) {
      *(undefined2 *)((int)pvVar1 + iVar6) = 0;
      iVar6 = iVar6 + 2;
    }
    else {
      *(undefined1 *)((int)pvVar1 + iVar6) = 0;
      iVar6 = iVar6 + 1;
    }
    *param_3 = pvVar1;
    *param_4 = iVar6;
    return 0;
  }
  return 0x80000044;
}



/* ==== FUN_70033f60 @ 70033f60 ==== 
 * signature: undefined __cdecl FUN_70033f60(HLINEAPP * param_1, HWND param_2, int param_3, WPARAM param_4)
 * body: 70033f60-70033ff2
 */

void __cdecl FUN_70033f60(HLINEAPP *param_1,HWND param_2,int param_3,WPARAM param_4)

{
  LONG LVar1;
  DWORD DVar2;
  undefined1 local_190 [400];
  
  DVar2 = 0;
  if (param_1[6] != 0) {
    do {
      LVar1 = FUN_70033d40(param_1,DVar2,(int)local_190,400);
      if (LVar1 == 0) {
        SendDlgItemMessageA(param_2,param_3,0x143,0,(LPARAM)local_190);
        if (param_4 == 0xffffffff) {
          param_4 = DVar2;
        }
      }
      DVar2 = DVar2 + 1;
    } while (DVar2 < param_1[6]);
  }
  if (param_4 == 0xffffffff) {
    param_4 = 0;
  }
  SendDlgItemMessageA(param_2,param_3,0x14e,param_4,0);
  return;
}



/* ==== FUN_70034000 @ 70034000 ==== 
 * signature: undefined4 __cdecl FUN_70034000(HLINEAPP * param_1, byte * param_2, DWORD * param_3)
 * body: 70034000-70034092
 */

undefined4 __cdecl FUN_70034000(HLINEAPP *param_1,byte *param_2,DWORD *param_3)

{
  byte bVar1;
  LONG LVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  DWORD DVar6;
  bool bVar7;
  byte local_190 [400];
  
  DVar6 = 0;
  if (param_1[6] != 0) {
    do {
      LVar2 = FUN_70033d40(param_1,DVar6,(int)local_190,400);
      if (LVar2 == 0) {
        pbVar4 = local_190;
        pbVar5 = param_2;
        do {
          bVar1 = *pbVar4;
          bVar7 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_7003405e:
            iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
            goto LAB_70034063;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar7 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_7003405e;
          pbVar4 = pbVar4 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        iVar3 = 0;
LAB_70034063:
        if (iVar3 == 0) {
          *param_3 = DVar6;
          return 0;
        }
      }
      DVar6 = DVar6 + 1;
    } while (DVar6 < param_1[6]);
  }
  return 0x80000048;
}



/* ==== FUN_700340a0 @ 700340a0 ==== 
 * signature: int __cdecl FUN_700340a0(LPSTR param_1, LPCWSTR param_2, int param_3)
 * body: 700340a0-700340dc
 */

int __cdecl FUN_700340a0(LPSTR param_1,LPCWSTR param_2,int param_3)

{
  int iVar1;
  BOOL local_4;
  
  if ((param_2 == (LPCWSTR)0x0) && (param_3 != 0)) {
    return 0;
  }
  iVar1 = WideCharToMultiByte(0,0,param_2,-1,param_1,param_3,&DAT_700360b8,&local_4);
  return iVar1;
}



/* ==== FUN_700340e0 @ 700340e0 ==== 
 * signature: int __cdecl FUN_700340e0(LPWSTR param_1, LPCSTR param_2, int param_3)
 * body: 700340e0-70034109
 */

int __cdecl FUN_700340e0(LPWSTR param_1,LPCSTR param_2,int param_3)

{
  int iVar1;
  
  if ((param_2 == (LPCSTR)0x0) && (param_3 != 0)) {
    return 0;
  }
  iVar1 = MultiByteToWideChar(0,0,param_2,-1,param_1,param_3);
  return iVar1;
}



/* ==== TAPI32.DLL::lineConfigDialog @ 7003410a ==== 
 * signature: LONG __stdcall lineConfigDialog(DWORD dwDeviceID, HWND hwndOwner, LPCSTR lpszDeviceClass)
 * body: 7003410a-7003410f
 * thunk to: TAPI32.DLL::lineConfigDialog
 */

LONG lineConfigDialog(DWORD dwDeviceID,HWND hwndOwner,LPCSTR lpszDeviceClass)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x7003410a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineConfigDialog(dwDeviceID,hwndOwner,lpszDeviceClass);
  return LVar1;
}



/* ==== TAPI32.DLL::lineInitialize @ 70034110 ==== 
 * signature: LONG __stdcall lineInitialize(LPHLINEAPP lphLineApp, HINSTANCE hInstance, LINECALLBACK lpfnCallback, LPCSTR lpszAppName, LPDWORD lpdwNumDevs)
 * body: 70034110-70034115
 * thunk to: TAPI32.DLL::lineInitialize
 */

LONG lineInitialize(LPHLINEAPP lphLineApp,HINSTANCE hInstance,LINECALLBACK lpfnCallback,
                   LPCSTR lpszAppName,LPDWORD lpdwNumDevs)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x70034110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineInitialize(lphLineApp,hInstance,lpfnCallback,lpszAppName,lpdwNumDevs);
  return LVar1;
}



/* ==== TAPI32.DLL::lineShutdown @ 70034116 ==== 
 * signature: LONG __stdcall lineShutdown(HLINEAPP hLineApp)
 * body: 70034116-7003411b
 * thunk to: TAPI32.DLL::lineShutdown
 */

LONG lineShutdown(HLINEAPP hLineApp)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x70034116. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineShutdown(hLineApp);
  return LVar1;
}



/* ==== TAPI32.DLL::lineOpen @ 7003411c ==== 
 * signature: LONG __stdcall lineOpen(HLINEAPP hLineApp, DWORD dwDeviceID, LPHLINE lphLine, DWORD dwAPIVersion, DWORD dwExtVersion, DWORD_PTR dwCallbackInstance, DWORD dwPrivileges, DWORD dwMediaModes, LPLINECALLPARAMS lpCallParams)
 * body: 7003411c-70034121
 * thunk to: TAPI32.DLL::lineOpen
 */

LONG lineOpen(HLINEAPP hLineApp,DWORD dwDeviceID,LPHLINE lphLine,DWORD dwAPIVersion,
             DWORD dwExtVersion,DWORD_PTR dwCallbackInstance,DWORD dwPrivileges,DWORD dwMediaModes,
             LPLINECALLPARAMS lpCallParams)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x7003411c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineOpen(hLineApp,dwDeviceID,lphLine,dwAPIVersion,dwExtVersion,dwCallbackInstance,
                   dwPrivileges,dwMediaModes,lpCallParams);
  return LVar1;
}



/* ==== TAPI32.DLL::lineNegotiateAPIVersion @ 70034122 ==== 
 * signature: LONG __stdcall lineNegotiateAPIVersion(HLINEAPP hLineApp, DWORD dwDeviceID, DWORD dwAPILowVersion, DWORD dwAPIHighVersion, LPDWORD lpdwAPIVersion, LPLINEEXTENSIONID lpExtensionID)
 * body: 70034122-70034127
 * thunk to: TAPI32.DLL::lineNegotiateAPIVersion
 */

LONG lineNegotiateAPIVersion
               (HLINEAPP hLineApp,DWORD dwDeviceID,DWORD dwAPILowVersion,DWORD dwAPIHighVersion,
               LPDWORD lpdwAPIVersion,LPLINEEXTENSIONID lpExtensionID)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x70034122. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineNegotiateAPIVersion
                    (hLineApp,dwDeviceID,dwAPILowVersion,dwAPIHighVersion,lpdwAPIVersion,
                     lpExtensionID);
  return LVar1;
}



/* ==== TAPI32.DLL::lineClose @ 70034128 ==== 
 * signature: LONG __stdcall lineClose(HLINE hLine)
 * body: 70034128-7003412d
 * thunk to: TAPI32.DLL::lineClose
 */

LONG lineClose(HLINE hLine)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x70034128. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineClose(hLine);
  return LVar1;
}



/* ==== TAPI32.DLL::lineMakeCall @ 7003412e ==== 
 * signature: LONG __stdcall lineMakeCall(HLINE hLine, LPHCALL lphCall, LPCSTR lpszDestAddress, DWORD dwCountryCode, LPLINECALLPARAMS lpCallParams)
 * body: 7003412e-70034133
 * thunk to: TAPI32.DLL::lineMakeCall
 */

LONG lineMakeCall(HLINE hLine,LPHCALL lphCall,LPCSTR lpszDestAddress,DWORD dwCountryCode,
                 LPLINECALLPARAMS lpCallParams)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x7003412e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineMakeCall(hLine,lphCall,lpszDestAddress,dwCountryCode,lpCallParams);
  return LVar1;
}



/* ==== TAPI32.DLL::lineDrop @ 70034134 ==== 
 * signature: LONG __stdcall lineDrop(HCALL hCall, LPCSTR lpsUserUserInfo, DWORD dwSize)
 * body: 70034134-70034139
 * thunk to: TAPI32.DLL::lineDrop
 */

LONG lineDrop(HCALL hCall,LPCSTR lpsUserUserInfo,DWORD dwSize)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x70034134. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineDrop(hCall,lpsUserUserInfo,dwSize);
  return LVar1;
}



/* ==== TAPI32.DLL::lineDeallocateCall @ 7003413a ==== 
 * signature: LONG __stdcall lineDeallocateCall(HCALL hCall)
 * body: 7003413a-7003413f
 * thunk to: TAPI32.DLL::lineDeallocateCall
 */

LONG lineDeallocateCall(HCALL hCall)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x7003413a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineDeallocateCall(hCall);
  return LVar1;
}



/* ==== TAPI32.DLL::lineAnswer @ 70034140 ==== 
 * signature: LONG __stdcall lineAnswer(HCALL hCall, LPCSTR lpsUserUserInfo, DWORD dwSize)
 * body: 70034140-70034145
 * thunk to: TAPI32.DLL::lineAnswer
 */

LONG lineAnswer(HCALL hCall,LPCSTR lpsUserUserInfo,DWORD dwSize)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x70034140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineAnswer(hCall,lpsUserUserInfo,dwSize);
  return LVar1;
}



/* ==== TAPI32.DLL::lineGetDevCaps @ 70034146 ==== 
 * signature: LONG __stdcall lineGetDevCaps(HLINEAPP hLineApp, DWORD dwDeviceID, DWORD dwAPIVersion, DWORD dwExtVersion, LPLINEDEVCAPS lpLineDevCaps)
 * body: 70034146-7003414b
 * thunk to: TAPI32.DLL::lineGetDevCaps
 */

LONG lineGetDevCaps(HLINEAPP hLineApp,DWORD dwDeviceID,DWORD dwAPIVersion,DWORD dwExtVersion,
                   LPLINEDEVCAPS lpLineDevCaps)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x70034146. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetDevCaps(hLineApp,dwDeviceID,dwAPIVersion,dwExtVersion,lpLineDevCaps);
  return LVar1;
}



/* ==== TAPI32.DLL::lineGetCallInfo @ 7003414c ==== 
 * signature: LONG __stdcall lineGetCallInfo(HCALL hCall, LPLINECALLINFO lpCallInfo)
 * body: 7003414c-70034151
 * thunk to: TAPI32.DLL::lineGetCallInfo
 */

LONG lineGetCallInfo(HCALL hCall,LPLINECALLINFO lpCallInfo)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x7003414c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetCallInfo(hCall,lpCallInfo);
  return LVar1;
}



/* ==== TAPI32.DLL::lineGetID @ 70034152 ==== 
 * signature: LONG __stdcall lineGetID(HLINE hLine, DWORD dwAddressID, HCALL hCall, DWORD dwSelect, LPVARSTRING lpDeviceID, LPCSTR lpszDeviceClass)
 * body: 70034152-70034157
 * thunk to: TAPI32.DLL::lineGetID
 */

LONG lineGetID(HLINE hLine,DWORD dwAddressID,HCALL hCall,DWORD dwSelect,LPVARSTRING lpDeviceID,
              LPCSTR lpszDeviceClass)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x70034152. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetID(hLine,dwAddressID,hCall,dwSelect,lpDeviceID,lpszDeviceClass);
  return LVar1;
}



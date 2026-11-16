/* Ghidra 12.1.4 generated C-like pseudocode for d3dxof.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_58881000 @ 58881000 ==== 
 * signature: int * __cdecl FUN_58881000(int param_1, int param_2, ushort param_3, int param_4, int param_5)
 * body: 58881000-5888115c
 */

int * __cdecl FUN_58881000(int param_1,int param_2,ushort param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  LPSTR pCVar3;
  ushort uVar4;
  int *local_4;
  
  local_4 = (int *)0x0;
  iVar1 = FUN_588859f0((int *)&local_4,0x14);
  if ((iVar1 == 0) && (iVar1 = FUN_588859f0(local_4 + 4,(uint)param_3 << 2), iVar1 == 0)) {
    uVar4 = 0;
    if (param_3 != 0) {
      do {
        iVar1 = (uint)uVar4 * 4;
        iVar2 = FUN_588859f0((int *)(local_4[4] + iVar1),0xc);
        if (iVar2 != 0) {
          return (int *)0x0;
        }
        *(undefined4 *)(*(int *)(local_4[4] + iVar1) + 4) =
             *(undefined4 *)(*(int *)(iVar1 + param_4) + 4);
        if ((LPCSTR)**(undefined4 **)(iVar1 + param_4) == (LPCSTR)0x0) {
          **(undefined4 **)(local_4[4] + iVar1) = 0;
        }
        else {
          pCVar3 = FUN_58885b50((LPCSTR)**(undefined4 **)(iVar1 + param_4));
          **(undefined4 **)(local_4[4] + iVar1) = pCVar3;
        }
        if (param_5 == 0) {
          *(undefined4 *)(*(int *)(local_4[4] + iVar1) + 8) = 0;
        }
        else {
          *(undefined4 *)(*(int *)(local_4[4] + iVar1) + 8) = *(undefined4 *)(iVar1 + param_5);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_3);
    }
    *local_4 = param_2;
    local_4[1] = param_1;
    *(ushort *)(local_4 + 2) = param_3;
    if (param_2 == 0) {
      *(undefined2 *)((int)local_4 + 10) = 0;
    }
    else {
      FUN_5888a1f0(param_2,(int *)((int)local_4 + 10));
    }
    local_4[3] = 0;
  }
  return local_4;
}



/* ==== FUN_58881160 @ 58881160 ==== 
 * signature: undefined __cdecl FUN_58881160(int param_1)
 * body: 58881160-588811bb
 */

void __cdecl FUN_58881160(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_1 != 0) {
    if (*(short *)(param_1 + 8) != 0) {
      iVar3 = 0;
      do {
        piVar1 = *(int **)(*(int *)(param_1 + 0x10) + iVar3);
        if (piVar1 != (int *)0x0) {
          iVar2 = *piVar1;
          if (iVar2 != 0) {
            FUN_58885ab0(iVar2);
          }
          FUN_58885ab0(*(int *)(*(int *)(param_1 + 0x10) + iVar3));
        }
        iVar3 = iVar3 + 4;
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(param_1 + 8));
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_58885ab0(*(int *)(param_1 + 0x10));
    }
    FUN_58885ab0(param_1);
  }
  return;
}



/* ==== FUN_588811c0 @ 588811c0 ==== 
 * signature: undefined4 * __cdecl FUN_588811c0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 588811c0-5888121b
 */

undefined4 * __cdecl
FUN_588811c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0x0;
  iVar1 = FUN_588859f0((int *)&local_4,0x14);
  if (iVar1 == 0) {
    *local_4 = param_1;
    local_4[1] = param_2;
    local_4[2] = param_3;
    local_4[3] = param_4;
    local_4[4] = 0;
  }
  return local_4;
}



/* ==== FUN_58881220 @ 58881220 ==== 
 * signature: undefined __cdecl FUN_58881220(int param_1)
 * body: 58881220-58881239
 */

void __cdecl FUN_58881220(int param_1)

{
  if (param_1 != 0) {
    FUN_58885ab0(*(int *)(param_1 + 8));
    FUN_58885ab0(param_1);
  }
  return;
}



/* ==== FUN_58881240 @ 58881240 ==== 
 * signature: undefined __cdecl FUN_58881240(int param_1)
 * body: 58881240-58881260
 */

void __cdecl FUN_58881240(int param_1)

{
  FUN_58883c90(*(int **)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}



/* ==== IXOFCreate @ 58881270 ==== 
 * signature: uint __stdcall IXOFCreate(undefined4 * param_1)
 * body: 58881270-5888133d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint IXOFCreate(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *local_4;
  
                    /* 0x1270  1  IXOFCreate */
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == (undefined4 *)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  iVar1 = FUN_588859f0((int *)&local_4,8);
  if (iVar1 != 0) {
    _DAT_588970a0 = FUN_58884fe0();
    uVar2 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
    LeaveCriticalSection(DAT_5889c56c);
    return uVar2 | 0x9980000;
  }
  *local_4 = &PTR_FUN_588971a8;
  local_4[1] = 1;
  *param_1 = local_4;
  DAT_588971a0 = DAT_588971a0 + 1;
  _DAT_588970a0 = 0;
  LeaveCriticalSection(DAT_5889c56c);
  return 0x9980000;
}



/* ==== XOFMetafileSetAllocator @ 58881340 ==== 
 * signature: uint __stdcall XOFMetafileSetAllocator(undefined * param_1, undefined * param_2, undefined * param_3)
 * body: 58881340-588813bc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint XOFMetafileSetAllocator(undefined *param_1,undefined *param_2,undefined *param_3)

{
  uint uVar1;
  
                    /* 0x1340  3  XOFMetafileSetAllocator */
  EnterCriticalSection(DAT_5889c56c);
  if (DAT_588971a0 == 0) {
    FUN_58885ad0(param_1,param_2,param_3);
    _DAT_588970a0 = 0;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x9980000;
  }
  _DAT_588970a0 = FUN_58884ff0(0x11);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== XOFMetafileGetAllocator @ 588813c0 ==== 
 * signature: undefined4 __stdcall XOFMetafileGetAllocator(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 588813c0-58881400
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 XOFMetafileGetAllocator(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
                    /* 0x13c0  2  XOFMetafileGetAllocator */
  EnterCriticalSection(DAT_5889c56c);
  FUN_58885af0(param_1,param_2,param_3);
  _DAT_588970a0 = 0;
  LeaveCriticalSection(DAT_5889c56c);
  return 0x9980000;
}



/* ==== FUN_58881410 @ 58881410 ==== 
 * signature: int __stdcall FUN_58881410(int param_1)
 * body: 58881410-58881426
 */

int FUN_58881410(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 4) + 1;
  *(int *)(param_1 + 4) = iVar1;
  return iVar1;
}



/* ==== FUN_58881430 @ 58881430 ==== 
 * signature: undefined4 __stdcall FUN_58881430(int param_1, char * param_2, int * param_3)
 * body: 58881430-588814d3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_58881430(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  bool bVar3;
  
  *param_3 = 0;
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  iVar1 = 0x10;
  bVar3 = false;
  pcVar2 = &DAT_58896010;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar3 = *param_2 == *pcVar2;
    param_2 = param_2 + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar3);
  if (!bVar3) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  *param_3 = param_1;
  FUN_58881410(param_1);
  _DAT_588970a0 = 0;
  LeaveCriticalSection(DAT_5889c56c);
  return 0x9980000;
}



/* ==== FUN_588814e0 @ 588814e0 ==== 
 * signature: int __stdcall FUN_588814e0(undefined4 * param_1)
 * body: 588814e0-5888152d
 */

int FUN_588814e0(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  EnterCriticalSection(DAT_5889c56c);
  iVar1 = param_1[1] + -1;
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    *param_1 = 0;
    FUN_58885ab0((int)param_1);
    DAT_588971a0 = DAT_588971a0 + -1;
  }
  LeaveCriticalSection(DAT_5889c56c);
  return iVar1;
}



/* ==== FUN_58881530 @ 58881530 ==== 
 * signature: uint __stdcall FUN_58881530(int param_1, LPCSTR param_2, undefined4 param_3, uint * param_4)
 * body: 58881530-588815d1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58881530(int param_1,LPCSTR param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if ((param_4 != (uint *)0x0) && (param_2 != (LPCSTR)0x0)) {
    *param_4 = 0;
    if (param_1 == 0) {
      _DAT_588970a0 = 1;
      LeaveCriticalSection(DAT_5889c56c);
      return 0x89980001;
    }
    _DAT_588970a0 = FUN_588892b0(param_2,param_3,param_4);
    uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
    LeaveCriticalSection(DAT_5889c56c);
    return uVar1 | 0x9980000;
  }
  _DAT_588970a0 = 2;
  LeaveCriticalSection(DAT_5889c56c);
  return 0x89980002;
}



/* ==== FUN_588815e0 @ 588815e0 ==== 
 * signature: uint __stdcall FUN_588815e0(int param_1, LPCSTR param_2, uint * param_3)
 * body: 588815e0-5888167c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_588815e0(int param_1,LPCSTR param_2,uint *param_3)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if ((param_3 != (uint *)0x0) && (param_2 != (LPCSTR)0x0)) {
    *param_3 = 0;
    if (param_1 == 0) {
      _DAT_588970a0 = 1;
      LeaveCriticalSection(DAT_5889c56c);
      return 0x89980001;
    }
    _DAT_588970a0 = FUN_588893a0(param_2,param_3);
    uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
    LeaveCriticalSection(DAT_5889c56c);
    return uVar1 | 0x9980000;
  }
  _DAT_588970a0 = 2;
  LeaveCriticalSection(DAT_5889c56c);
  return 0x89980002;
}



/* ==== FUN_58881680 @ 58881680 ==== 
 * signature: uint __stdcall FUN_58881680(int param_1, undefined4 param_2, int param_3, int param_4, uint * param_5)
 * body: 58881680-5888172a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58881680(int param_1,undefined4 param_2,int param_3,int param_4,uint *param_5)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (((param_5 != (uint *)0x0) && (param_3 != 0)) && (param_4 != 0)) {
    *param_5 = 0;
    if (param_1 == 0) {
      _DAT_588970a0 = 1;
      LeaveCriticalSection(DAT_5889c56c);
      return 0x89980001;
    }
    _DAT_588970a0 = FUN_58889670(param_2,param_3,param_4,param_5);
    uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
    LeaveCriticalSection(DAT_5889c56c);
    return uVar1 | 0x9980000;
  }
  _DAT_588970a0 = 2;
  LeaveCriticalSection(DAT_5889c56c);
  return 0x89980002;
}



/* ==== FUN_58881730 @ 58881730 ==== 
 * signature: uint __stdcall FUN_58881730(int param_1, int param_2, undefined4 param_3, uint * param_4)
 * body: 58881730-588817d1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58881730(int param_1,int param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if ((param_4 != (uint *)0x0) && (param_2 != 0)) {
    *param_4 = 0;
    if (param_1 == 0) {
      _DAT_588970a0 = 1;
      LeaveCriticalSection(DAT_5889c56c);
      return 0x89980001;
    }
    _DAT_588970a0 = FUN_58889890(param_2,param_3,param_4);
    uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
    LeaveCriticalSection(DAT_5889c56c);
    return uVar1 | 0x9980000;
  }
  _DAT_588970a0 = 2;
  LeaveCriticalSection(DAT_5889c56c);
  return 0x89980002;
}



/* ==== FUN_588817e0 @ 588817e0 ==== 
 * signature: uint __stdcall FUN_588817e0(int param_1, LPCSTR param_2, uint * param_3)
 * body: 588817e0-5888187c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_588817e0(int param_1,LPCSTR param_2,uint *param_3)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if ((param_3 != (uint *)0x0) && (param_2 != (LPCSTR)0x0)) {
    *param_3 = 0;
    if (param_1 == 0) {
      _DAT_588970a0 = 1;
      LeaveCriticalSection(DAT_5889c56c);
      return 0x89980001;
    }
    _DAT_588970a0 = FUN_58889a90(param_2,param_3);
    uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
    LeaveCriticalSection(DAT_5889c56c);
    return uVar1 | 0x9980000;
  }
  _DAT_588970a0 = 2;
  LeaveCriticalSection(DAT_5889c56c);
  return 0x89980002;
}



/* ==== FUN_58881880 @ 58881880 ==== 
 * signature: uint __stdcall FUN_58881880(int param_1, uint param_2)
 * body: 58881880-588818e8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58881880(int param_1,uint param_2)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58889330(param_2);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_588818f0 @ 588818f0 ==== 
 * signature: uint __stdcall FUN_588818f0(int param_1, uint param_2)
 * body: 588818f0-58881958
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_588818f0(int param_1,uint param_2)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58889570(param_2);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_58881960 @ 58881960 ==== 
 * signature: uint __stdcall FUN_58881960(int param_1, uint param_2)
 * body: 58881960-588819c8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58881960(int param_1,uint param_2)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58889820(param_2);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_588819d0 @ 588819d0 ==== 
 * signature: uint __stdcall FUN_588819d0(int param_1, uint param_2)
 * body: 588819d0-58881a38
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_588819d0(int param_1,uint param_2)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58889a30(param_2);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_58881a40 @ 58881a40 ==== 
 * signature: uint __stdcall FUN_58881a40(int param_1, uint param_2)
 * body: 58881a40-58881aa8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58881a40(int param_1,uint param_2)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58889c50(param_2);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_58881ab0 @ 58881ab0 ==== 
 * signature: uint __stdcall FUN_58881ab0(int param_1, uint param_2, int param_3, undefined4 * param_4)
 * body: 58881ab0-58881b7c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58881ab0(int param_1,uint param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_EDI;
  int local_4;
  
  iVar3 = 0;
  EnterCriticalSection(DAT_5889c56c);
  if (param_4 == (undefined4 *)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  *param_4 = 0;
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  if (param_3 != 0) {
    iVar3 = *(int *)(param_3 + 4);
  }
  uVar1 = FUN_588863a0(param_2,iVar3,&local_4,unaff_EDI);
  if (uVar1 == 0) {
    uVar2 = FUN_58881b80(local_4);
    *param_4 = uVar2;
  }
  _DAT_588970a0 = uVar1;
  LeaveCriticalSection(DAT_5889c56c);
  return (uint)(uVar1 != 0) * -0x80000000 | uVar1 | 0x9980000;
}



/* ==== FUN_58881b80 @ 58881b80 ==== 
 * signature: undefined __cdecl FUN_58881b80(int param_1)
 * body: 58881b80-58881c52
 */

void __cdecl FUN_58881b80(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  
  piVar1 = (int *)0x0;
  if (param_1 != 0) {
    switch(*(undefined4 *)(param_1 + 0xc)) {
    case 3:
      FUN_58882ea0(param_1,0x58897298);
      return;
    case 0x13:
      FUN_58882ea0(param_1,0x588972b0);
      return;
    case 0x14:
      if (*(int *)(param_1 + 0x20) == 0) {
        FUN_58882ea0(param_1,0x58897238);
        return;
      }
      uVar4 = 0;
      bVar7 = DAT_588970a8 == 0;
      puVar3 = DAT_588970ac;
      if (!bVar7) {
        do {
          iVar2 = 0x10;
          pcVar5 = *(char **)(param_1 + 4);
          pcVar6 = (char *)*puVar3;
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar7 = *pcVar5 == *pcVar6;
            pcVar5 = pcVar5 + 1;
            pcVar6 = pcVar6 + 1;
          } while (bVar7);
          if (bVar7) {
            piVar1 = FUN_58882ea0(param_1,puVar3[1]);
            break;
          }
          uVar4 = uVar4 + 1;
          puVar3 = puVar3 + 3;
          bVar7 = uVar4 == DAT_588970a8;
        } while (uVar4 < DAT_588970a8);
      }
      if (piVar1 == (int *)0x0) {
        FUN_58882ea0(param_1,0x588972c8);
        return;
      }
      break;
    case 0x18:
      FUN_58882ea0(param_1,0x58897470);
    }
  }
  return;
}



/* ==== FUN_58881c80 @ 58881c80 ==== 
 * signature: uint __stdcall FUN_58881c80(int param_1, uint param_2, LPCSTR param_3, undefined4 * param_4)
 * body: 58881c80-58881d47
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58881c80(int param_1,uint param_2,LPCSTR param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int local_4;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_4 == (undefined4 *)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  *param_4 = 0;
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  uVar1 = FUN_58886490(param_2,param_3,&local_4);
  if (uVar1 == 0) {
    uVar2 = FUN_58881b80(local_4);
    *param_4 = uVar2;
  }
  _DAT_588970a0 = uVar1;
  LeaveCriticalSection(DAT_5889c56c);
  return (uint)(uVar1 != 0) * -0x80000000 | uVar1 | 0x9980000;
}



/* ==== FUN_58881d50 @ 58881d50 ==== 
 * signature: uint __stdcall FUN_58881d50(int param_1, uint param_2, LPCSTR param_3, undefined4 * param_4)
 * body: 58881d50-58881e17
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58881d50(int param_1,uint param_2,LPCSTR param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int local_4;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_4 == (undefined4 *)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  *param_4 = 0;
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  uVar1 = FUN_58886500(param_2,param_3,&local_4);
  if (uVar1 == 0) {
    uVar2 = FUN_58881b80(local_4);
    *param_4 = uVar2;
  }
  _DAT_588970a0 = uVar1;
  LeaveCriticalSection(DAT_5889c56c);
  return (uint)(uVar1 != 0) * -0x80000000 | uVar1 | 0x9980000;
}



/* ==== FUN_58881e20 @ 58881e20 ==== 
 * signature: uint __stdcall FUN_58881e20(int param_1, LPCSTR param_2)
 * body: 58881e20-58881eac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58881e20(int param_1,LPCSTR param_2)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_2 == (LPCSTR)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58885000(param_2);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_58881eb0 @ 58881eb0 ==== 
 * signature: uint __stdcall FUN_58881eb0(int param_1, int * param_2)
 * body: 58881eb0-58881f5d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58881eb0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_2 == (int *)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  *param_2 = 0;
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  iVar1 = FUN_58885090();
  *param_2 = iVar1;
  if (iVar1 == 0) {
    _DAT_588970a0 = FUN_58884fe0();
    uVar2 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0 | 0x9980000;
  }
  else {
    _DAT_588970a0 = 0;
    uVar2 = 0x9980000;
  }
  LeaveCriticalSection(DAT_5889c56c);
  return uVar2;
}



/* ==== FUN_58881f60 @ 58881f60 ==== 
 * signature: uint __stdcall FUN_58881f60(int param_1, int param_2, undefined4 param_3)
 * body: 58881f60-58882038
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58881f60(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int *unaff_ESI;
  uint local_8;
  undefined4 local_4;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_2 == 0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  uVar1 = FUN_58889890(param_2,param_3,&local_8);
  if (uVar1 == 0) {
    uVar1 = FUN_588863a0(local_8,0,&local_4,unaff_ESI);
    uVar2 = FUN_58889a30(local_8);
    if ((uVar1 == 0) || (uVar1 == 0x12)) {
      uVar1 = 0x18;
    }
    if (uVar1 == 0x17) {
      uVar1 = uVar2;
    }
  }
  _DAT_588970a0 = uVar1;
  LeaveCriticalSection(DAT_5889c56c);
  return (uint)(uVar1 != 0) * -0x80000000 | uVar1 | 0x9980000;
}



/* ==== FUN_58882040 @ 58882040 ==== 
 * signature: uint __stdcall FUN_58882040(int param_1, LPCSTR param_2, int param_3, int param_4, uint * param_5)
 * body: 58882040-588820e6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58882040(int param_1,LPCSTR param_2,int param_3,int param_4,uint *param_5)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if ((param_5 != (uint *)0x0) && (param_2 != (LPCSTR)0x0)) {
    *param_5 = 0;
    if (param_1 == 0) {
      _DAT_588970a0 = 1;
      LeaveCriticalSection(DAT_5889c56c);
      return 0x89980001;
    }
    _DAT_588970a0 = FUN_58888940(param_2,param_3,param_4,param_5);
    uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
    LeaveCriticalSection(DAT_5889c56c);
    return uVar1 | 0x9980000;
  }
  _DAT_588970a0 = 2;
  LeaveCriticalSection(DAT_5889c56c);
  return 0x89980002;
}



/* ==== FUN_588820f0 @ 588820f0 ==== 
 * signature: uint __stdcall FUN_588820f0(int param_1, uint param_2, LPCSTR param_3, uint * param_4)
 * body: 588820f0-5888218a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_588820f0(int param_1,uint param_2,LPCSTR param_3,uint *param_4)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if ((param_3 != (LPCSTR)0x0) && (param_4 != (uint *)0x0)) {
    if (param_1 == 0) {
      _DAT_588970a0 = 1;
      LeaveCriticalSection(DAT_5889c56c);
      return 0x89980001;
    }
    _DAT_588970a0 = FUN_58888c00(param_2,param_3,param_4);
    uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
    LeaveCriticalSection(DAT_5889c56c);
    return uVar1 | 0x9980000;
  }
  _DAT_588970a0 = 2;
  LeaveCriticalSection(DAT_5889c56c);
  return 0x89980002;
}



/* ==== FUN_58882190 @ 58882190 ==== 
 * signature: uint __stdcall FUN_58882190(int param_1, uint param_2)
 * body: 58882190-588821f8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58882190(int param_1,uint param_2)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58888c50(param_2);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_58882200 @ 58882200 ==== 
 * signature: uint __stdcall FUN_58882200(int param_1, uint param_2)
 * body: 58882200-58882268
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58882200(int param_1,uint param_2)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58888c90(param_2);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_58882270 @ 58882270 ==== 
 * signature: uint __cdecl FUN_58882270(int param_1, uint param_2)
 * body: 58882270-588822d9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_58882270(int param_1,uint param_2)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58888cd0(param_2,(int *)&stack0x0000000c);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_588822e0 @ 588822e0 ==== 
 * signature: uint __cdecl FUN_588822e0(int param_1, uint param_2)
 * body: 588822e0-58882349
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_588822e0(int param_1,uint param_2)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58888d20(param_2,(uint *)&stack0x0000000c);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_58882350 @ 58882350 ==== 
 * signature: uint __stdcall FUN_58882350(int param_1, uint param_2, LPCSTR param_3, LPCSTR param_4, uint * param_5)
 * body: 58882350-588823eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58882350(int param_1,uint param_2,LPCSTR param_3,LPCSTR param_4,uint *param_5)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_3 == (LPCSTR)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58888d70(param_2,param_3,param_4,param_5);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_588823f0 @ 588823f0 ==== 
 * signature: uint __stdcall FUN_588823f0(int param_1, uint param_2)
 * body: 588823f0-58882458
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_588823f0(int param_1,uint param_2)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58888dc0(param_2);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_58882460 @ 58882460 ==== 
 * signature: uint __stdcall FUN_58882460(int param_1, uint param_2, undefined4 * param_3, uint param_4, int param_5, int param_6)
 * body: 58882460-58882556
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58882460(int param_1,uint param_2,undefined4 *param_3,uint param_4,int param_5,int param_6)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if ((param_3 == (undefined4 *)0x0) ||
     ((((param_5 != 0 && (param_5 != 1)) && (param_5 != 3)) || ((param_6 != 0 && (param_6 != 1))))))
  {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  if (((1 < param_4) && (param_5 != 0)) && (param_5 != 1)) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58888e00(param_2,param_3,param_4);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_58882560 @ 58882560 ==== 
 * signature: uint __stdcall FUN_58882560(int param_1, uint param_2, undefined4 * param_3, uint param_4, int param_5, int param_6)
 * body: 58882560-58882656
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58882560(int param_1,uint param_2,undefined4 *param_3,uint param_4,int param_5,int param_6)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if ((param_3 == (undefined4 *)0x0) ||
     ((((param_5 != 0 && (param_5 != 1)) && (param_5 != 3)) || ((param_6 != 0 && (param_6 != 1))))))
  {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  if (((1 < param_4) && (param_5 != 0)) && (param_5 != 1)) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58888e60(param_2,param_3,param_4);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_58882660 @ 58882660 ==== 
 * signature: uint __stdcall FUN_58882660(int param_1, uint param_2, LPCSTR param_3, int param_4)
 * body: 58882660-588826ff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58882660(int param_1,uint param_2,LPCSTR param_3,int param_4)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if ((param_3 != (LPCSTR)0x0) && ((param_4 == 0 || (param_4 == 1)))) {
    if (param_1 == 0) {
      _DAT_588970a0 = 1;
      LeaveCriticalSection(DAT_5889c56c);
      return 0x89980001;
    }
    _DAT_588970a0 = FUN_58888ec0(param_2,param_3,param_4);
    uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
    LeaveCriticalSection(DAT_5889c56c);
    return uVar1 | 0x9980000;
  }
  _DAT_588970a0 = 2;
  LeaveCriticalSection(DAT_5889c56c);
  return 0x89980002;
}



/* ==== FUN_58882700 @ 58882700 ==== 
 * signature: uint __stdcall FUN_58882700(int param_1, uint param_2, LPCSTR param_3, uint * param_4, LPCSTR param_5, LPCVOID param_6, uint param_7)
 * body: 58882700-588827a5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58882700(int param_1,uint param_2,LPCSTR param_3,uint *param_4,LPCSTR param_5,
                 LPCVOID param_6,uint param_7)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_6 == (LPCVOID)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58888f10(param_2,param_3,param_4,param_5,param_6,param_7);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_588827b0 @ 588827b0 ==== 
 * signature: uint __stdcall FUN_588827b0(int param_1, uint param_2, LPCSTR param_3, uint * param_4)
 * body: 588827b0-58882846
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_588827b0(int param_1,uint param_2,LPCSTR param_3,uint *param_4)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_3 == (LPCSTR)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58888f70(param_2,param_3,param_4);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_58882850 @ 58882850 ==== 
 * signature: uint __stdcall FUN_58882850(int param_1, uint param_2, int param_3, int param_4)
 * body: 58882850-588828f4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58882850(int param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if ((param_4 != 0) && (((param_3 == 0 || (param_3 == 1)) || (param_3 == 2)))) {
    if (param_1 == 0) {
      _DAT_588970a0 = 1;
      LeaveCriticalSection(DAT_5889c56c);
      return 0x89980001;
    }
    _DAT_588970a0 = FUN_58888fc0(param_2,param_3,param_4);
    uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
    LeaveCriticalSection(DAT_5889c56c);
    return uVar1 | 0x9980000;
  }
  _DAT_588970a0 = 2;
  LeaveCriticalSection(DAT_5889c56c);
  return 0x89980002;
}



/* ==== FUN_58882900 @ 58882900 ==== 
 * signature: uint __stdcall FUN_58882900(int param_1, uint param_2, LPCSTR param_3)
 * body: 58882900-58882991
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58882900(int param_1,uint param_2,LPCSTR param_3)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_3 == (LPCSTR)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58889010(param_2,param_3);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_588829a0 @ 588829a0 ==== 
 * signature: uint __stdcall FUN_588829a0(int param_1, uint param_2, undefined4 * param_3)
 * body: 588829a0-58882a31
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_588829a0(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_3 == (undefined4 *)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58889060(param_2,param_3);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_58882a40 @ 58882a40 ==== 
 * signature: uint __stdcall FUN_58882a40(int param_1, uint param_2, undefined4 * param_3)
 * body: 58882a40-58882ad1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58882a40(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_3 == (undefined4 *)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_588890b0(param_2,param_3);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_58882ae0 @ 58882ae0 ==== 
 * signature: undefined4 __stdcall FUN_58882ae0(int param_1, char * param_2, undefined4 * param_3)
 * body: 58882ae0-58882d4c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_58882ae0(int param_1,char *param_2,undefined4 *param_3)

{
  undefined *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined **ppuVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_3 == (undefined4 *)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  *param_3 = 0;
  if (param_2 == (char *)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  iVar4 = 0x10;
  bVar9 = false;
  pcVar7 = param_2;
  pcVar8 = &DAT_58896020;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar9 = *pcVar7 == *pcVar8;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  } while (bVar9);
  if (bVar9) {
    piVar2 = FUN_58882ea0(*(int *)(param_1 + 4),0x58897238);
    *param_3 = piVar2;
    _DAT_588970a0 = 0;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x9980000;
  }
  iVar4 = 0x10;
  bVar9 = false;
  pcVar7 = param_2;
  pcVar8 = &DAT_58896040;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar9 = *pcVar7 == *pcVar8;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  } while (bVar9);
  if (bVar9) {
    uVar3 = 0;
    bVar9 = DAT_588970a8 == 0;
    puVar5 = DAT_588970ac;
    if (!bVar9) {
      do {
        iVar4 = 0x10;
        pcVar7 = *(char **)(*(int *)(param_1 + 4) + 4);
        pcVar8 = (char *)*puVar5;
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar9 = *pcVar7 == *pcVar8;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        } while (bVar9);
        if (bVar9) {
          piVar2 = FUN_58882ea0(*(int *)(param_1 + 4),0x588972c8);
          *param_3 = piVar2;
          _DAT_588970a0 = 0;
          LeaveCriticalSection(DAT_5889c56c);
          return 0x9980000;
        }
        uVar3 = uVar3 + 1;
        puVar5 = puVar5 + 3;
        bVar9 = uVar3 == DAT_588970a8;
      } while (uVar3 < DAT_588970a8);
    }
  }
  uVar3 = 0;
  bVar9 = DAT_588970a8 == 0;
  puVar5 = DAT_588970ac;
  if (!bVar9) {
    do {
      iVar4 = 0x10;
      pcVar7 = param_2;
      pcVar8 = (char *)*puVar5;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar9 = *pcVar7 == *pcVar8;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      } while (bVar9);
      if (bVar9) {
        iVar4 = 0x10;
        bVar9 = true;
        pcVar7 = param_2;
        pcVar8 = *(char **)(*(int *)(param_1 + 4) + 4);
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar9 = *pcVar7 == *pcVar8;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        } while (bVar9);
        if (bVar9) {
          piVar2 = FUN_58882ea0(*(int *)(param_1 + 4),puVar5[1]);
          *param_3 = piVar2;
          _DAT_588970a0 = 0;
          LeaveCriticalSection(DAT_5889c56c);
          return 0x9980000;
        }
      }
      uVar3 = uVar3 + 1;
      puVar5 = puVar5 + 3;
      bVar9 = uVar3 == DAT_588970a8;
    } while (uVar3 < DAT_588970a8);
  }
  ppuVar6 = &PTR_DAT_588970b0;
  puVar1 = PTR_DAT_588970b0;
  do {
    if (puVar1 == (undefined *)0x0) {
      _DAT_588970a0 = 2;
      LeaveCriticalSection(DAT_5889c56c);
      return 0x89980002;
    }
    iVar4 = 0x10;
    bVar9 = false;
    pcVar7 = param_2;
    pcVar8 = *ppuVar6;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar9 = *pcVar7 == *pcVar8;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    } while (bVar9);
    if (bVar9) {
      iVar4 = 0x10;
      bVar9 = true;
      pcVar7 = param_2;
      pcVar8 = *(char **)(*(int *)(param_1 + 4) + 4);
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar9 = *pcVar7 == *pcVar8;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      } while (bVar9);
      if (bVar9) {
        piVar2 = FUN_58882ea0(*(int *)(param_1 + 4),(int)ppuVar6[1]);
        *param_3 = piVar2;
        _DAT_588970a0 = 0;
        LeaveCriticalSection(DAT_5889c56c);
        return 0x9980000;
      }
    }
    puVar1 = ppuVar6[3];
    ppuVar6 = ppuVar6 + 3;
  } while( true );
}



/* ==== FUN_58882d50 @ 58882d50 ==== 
 * signature: undefined4 __stdcall FUN_58882d50(int param_1)
 * body: 58882d50-58882daf
 */

undefined4 FUN_58882d50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    FUN_58884ff0(1);
    LeaveCriticalSection(DAT_5889c56c);
    return 0;
  }
  FUN_58886370(*(int *)(param_1 + 4));
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
  }
  uVar2 = FUN_58886390(iVar1);
  LeaveCriticalSection(DAT_5889c56c);
  return uVar2;
}



/* ==== FUN_58882db0 @ 58882db0 ==== 
 * signature: int __stdcall FUN_58882db0(int param_1)
 * body: 58882db0-58882e08
 */

int FUN_58882db0(int param_1)

{
  int iVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    FUN_58884ff0(1);
    LeaveCriticalSection(DAT_5889c56c);
    return 0;
  }
  iVar1 = FUN_58886390(*(int *)(param_1 + 4));
  (**(code **)(param_1 + 8))(param_1);
  LeaveCriticalSection(DAT_5889c56c);
  return iVar1 + -1;
}



/* ==== FUN_58882e10 @ 58882e10 ==== 
 * signature: undefined4 __stdcall FUN_58882e10(int param_1)
 * body: 58882e10-58882e5d
 */

undefined4 FUN_58882e10(int param_1)

{
  undefined4 uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    FUN_58884ff0(1);
    LeaveCriticalSection(DAT_5889c56c);
    return 0;
  }
  uVar1 = FUN_58886680(*(int *)(param_1 + 4));
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1;
}



/* ==== FUN_58882e60 @ 58882e60 ==== 
 * signature: undefined4 __stdcall FUN_58882e60(int param_1)
 * body: 58882e60-58882e97
 */

undefined4 FUN_58882e60(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = *(undefined4 **)(param_1 + 4);
  }
  uVar2 = FUN_588866a0(puVar1);
  LeaveCriticalSection(DAT_5889c56c);
  return uVar2;
}



/* ==== FUN_58882ea0 @ 58882ea0 ==== 
 * signature: int * __cdecl FUN_58882ea0(int param_1, int param_2)
 * body: 58882ea0-58882f00
 */

int * __cdecl FUN_58882ea0(int param_1,int param_2)

{
  int iVar1;
  int *local_4;
  
  local_4 = (int *)0x0;
  iVar1 = FUN_588859f0((int *)&local_4,0xc);
  if (iVar1 == 1) {
    FUN_58884ff0(5);
    return local_4;
  }
  if ((param_2 != 0) && (param_1 != 0)) {
    local_4[1] = param_1;
    *local_4 = param_2;
    local_4[2] = (int)FUN_58882f10;
    FUN_58886370(param_1);
  }
  return local_4;
}



/* ==== FUN_58882f10 @ 58882f10 ==== 
 * signature: undefined __cdecl FUN_58882f10(int param_1)
 * body: 58882f10-58882f2a
 */

void __cdecl FUN_58882f10(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x1c))(iVar1);
  }
  FUN_58885ab0(param_1);
  return;
}



/* ==== FUN_58882f30 @ 58882f30 ==== 
 * signature: undefined4 __stdcall FUN_58882f30(void)
 * body: 58882f30-58882f8b
 */

undefined4 FUN_58882f30(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  
  if (DAT_588970a8 == 0) {
    iVar1 = FUN_588859f0((int *)&DAT_588970ac,0xa8);
    if (iVar1 != 0) {
      uVar2 = FUN_58884fe0();
      return uVar2;
    }
    ppuVar3 = &PTR_DAT_588970f8;
    puVar4 = DAT_588970ac;
    for (iVar1 = 0x2a; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *ppuVar3;
      ppuVar3 = ppuVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(undefined1 *)puVar4 = *(undefined1 *)ppuVar3;
      ppuVar3 = (undefined **)((int)ppuVar3 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    DAT_588970a8 = 0xe;
  }
  return 0;
}



/* ==== FUN_58882f90 @ 58882f90 ==== 
 * signature: undefined __stdcall FUN_58882f90(void)
 * body: 58882f90-58882fa7
 */

void FUN_58882f90(void)

{
  FUN_58885ab0(DAT_588970ac);
  DAT_588970ac = 0;
  DAT_588970a8 = 0;
  return;
}



/* ==== FUN_58882fb0 @ 58882fb0 ==== 
 * signature: undefined4 __cdecl FUN_58882fb0(undefined4 param_1, undefined4 param_2)
 * body: 58882fb0-58883027
 */

undefined4 __cdecl FUN_58882fb0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885a40(&DAT_588970ac,(DAT_588970a8 * 3 + 3) * 4);
  if (iVar1 != 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  *(undefined4 *)(DAT_588970ac + DAT_588970a8 * 0xc) = param_2;
  *(undefined ***)(DAT_588970ac + 4 + DAT_588970a8 * 0xc) = &PTR_FUN_588972c8;
  *(undefined4 *)(DAT_588970ac + 8 + DAT_588970a8 * 0xc) = param_1;
  DAT_588970a8 = DAT_588970a8 + 1;
  return 0;
}



/* ==== FUN_58883030 @ 58883030 ==== 
 * signature: undefined4 __stdcall FUN_58883030(int param_1)
 * body: 58883030-58883083
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_58883030(int param_1)

{
  undefined4 uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    _DAT_58897250 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  uVar1 = FUN_58885200(*(int *)(param_1 + 4));
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1;
}



/* ==== FUN_58883090 @ 58883090 ==== 
 * signature: undefined4 __stdcall FUN_58883090(int param_1)
 * body: 58883090-588830c5
 */

undefined4 FUN_58883090(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 != 0) {
    uVar1 = FUN_588850c0(*(int *)(param_1 + 4));
  }
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1;
}



/* ==== FUN_588830d0 @ 588830d0 ==== 
 * signature: uint __stdcall FUN_588830d0(int param_1, undefined4 * param_2)
 * body: 588830d0-58883194
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_588830d0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  int local_4;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_2 == (undefined4 *)0x0) {
    _DAT_58897250 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  *param_2 = 0;
  if (param_1 == 0) {
    _DAT_58897250 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_58897250 = FUN_58884e50(*(int *)(param_1 + 4),&local_4);
  uVar2 = (uint)(_DAT_58897250 != 0) * -0x80000000 | _DAT_58897250 | 0x9980000;
  if (-1 < (int)uVar2) {
    piVar1 = FUN_58882ea0(local_4,0x588972c8);
    *param_2 = piVar1;
  }
  LeaveCriticalSection(DAT_5889c56c);
  return uVar2;
}



/* ==== FUN_588831a0 @ 588831a0 ==== 
 * signature: uint __stdcall FUN_588831a0(int param_1, undefined4 * param_2)
 * body: 588831a0-58883275
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_588831a0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  int local_4;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_2 == (undefined4 *)0x0) {
    _DAT_58897250 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  *param_2 = 0;
  if (param_1 == 0) {
    _DAT_58897250 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_58897250 = FUN_58884500(*(int *)(param_1 + 4),&local_4);
  uVar2 = (uint)(_DAT_58897250 != 0) * -0x80000000 | _DAT_58897250 | 0x9980000;
  if (-1 < (int)uVar2) {
    _DAT_58897254 = local_4;
    if (local_4 == 0) {
      *param_2 = 0;
    }
    else {
      piVar1 = FUN_58882ea0(local_4,0x58897280);
      *param_2 = piVar1;
    }
  }
  LeaveCriticalSection(DAT_5889c56c);
  return uVar2;
}



/* ==== FUN_58883280 @ 58883280 ==== 
 * signature: uint __stdcall FUN_58883280(int param_1, LPCSTR param_2, int * param_3, undefined4 * param_4)
 * body: 58883280-5888334f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58883280(int param_1,LPCSTR param_2,int *param_3,undefined4 *param_4)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_4 == (undefined4 *)0x0) {
    _DAT_58897250 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  *param_4 = 0;
  if (param_3 == (int *)0x0) {
    _DAT_58897250 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  *param_3 = 0;
  if (param_1 == 0) {
    _DAT_58897250 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_58897250 = FUN_58884520(*(int *)(param_1 + 4),param_2,param_3,param_4);
  uVar1 = (uint)(_DAT_58897250 != 0) * -0x80000000 | _DAT_58897250;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_58883350 @ 58883350 ==== 
 * signature: uint __stdcall FUN_58883350(int param_1, undefined4 * param_2)
 * body: 58883350-588833e7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58883350(int param_1,undefined4 *param_2)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_2 == (undefined4 *)0x0) {
    _DAT_58897250 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  *param_2 = 0;
  if (param_1 == 0) {
    _DAT_58897250 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_58897250 = FUN_58884e30(*(int *)(param_1 + 4),param_2);
  uVar1 = (uint)(_DAT_58897250 != 0) * -0x80000000 | _DAT_58897250;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_588833f0 @ 588833f0 ==== 
 * signature: uint __stdcall FUN_588833f0(int param_1, undefined4 * param_2)
 * body: 588833f0-58883487
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_588833f0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_2 == (undefined4 *)0x0) {
    _DAT_588972e8 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  *param_2 = 0;
  if (param_1 == 0) {
    _DAT_588972e8 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588972e8 = FUN_58883f60(*(int *)(param_1 + 4),param_2);
  uVar1 = (uint)(_DAT_588972e8 != 0) * -0x80000000 | _DAT_588972e8;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_58883490 @ 58883490 ==== 
 * signature: uint __stdcall FUN_58883490(int param_1, undefined4 * param_2)
 * body: 58883490-588834fd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58883490(int param_1,undefined4 *param_2)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    _DAT_588972e8 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588972e8 = FUN_58883f80(*(int *)(param_1 + 4),param_2);
  uVar1 = (uint)(_DAT_588972e8 != 0) * -0x80000000 | _DAT_588972e8;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_58883500 @ 58883500 ==== 
 * signature: uint __stdcall FUN_58883500(int param_1, undefined4 * param_2)
 * body: 58883500-58883597
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58883500(int param_1,undefined4 *param_2)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_2 == (undefined4 *)0x0) {
    _DAT_588972e8 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  *param_2 = 0;
  if (param_1 == 0) {
    _DAT_588972e8 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588972e8 = FUN_58883fa0(*(int *)(param_1 + 4),param_2);
  uVar1 = (uint)(_DAT_588972e8 != 0) * -0x80000000 | _DAT_588972e8;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}



/* ==== FUN_588835a0 @ 588835a0 ==== 
 * signature: uint __stdcall FUN_588835a0(int param_1, char * param_2, uint param_3, DWORD * param_4)
 * body: 588835a0-58883645
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_588835a0(int param_1,char *param_2,uint param_3,DWORD *param_4)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if ((param_2 != (char *)0x0) && (param_4 != (DWORD *)0x0)) {
    *param_4 = 0;
    if (param_1 == 0) {
      _DAT_588972e8 = 1;
      LeaveCriticalSection(DAT_5889c56c);
      return 0x89980001;
    }
    _DAT_588972e8 = FUN_58883fe0(*(int *)(param_1 + 4),param_2,param_3,param_4);
    uVar1 = (uint)(_DAT_588972e8 != 0) * -0x80000000 | _DAT_588972e8;
    LeaveCriticalSection(DAT_5889c56c);
    return uVar1 | 0x9980000;
  }
  _DAT_588972e8 = 2;
  LeaveCriticalSection(DAT_5889c56c);
  return 0x89980002;
}



/* ==== FUN_58883650 @ 58883650 ==== 
 * signature: int * __cdecl FUN_58883650(int * param_1)
 * body: 58883650-588836e2
 */

int * __cdecl FUN_58883650(int *param_1)

{
  int iVar1;
  int *local_4;
  
  iVar1 = FUN_588859f0((int *)&local_4,0x14);
  if (iVar1 == 0) {
    if (param_1 != (int *)0x0) {
      local_4[2] = param_1[1];
      *local_4 = *param_1;
      local_4[1] = *param_1 << 2;
      local_4[3] = 0;
      local_4[4] = 0;
      return local_4;
    }
    local_4[2] = 0;
    *local_4 = 0;
    local_4[1] = *local_4;
    local_4[3] = 10;
    local_4[4] = (int)FUN_588836f0;
  }
  return local_4;
}



/* ==== FUN_588836f0 @ 588836f0 ==== 
 * signature: undefined __cdecl FUN_588836f0(int * param_1, undefined4 param_2)
 * body: 588836f0-58883735
 */

void __cdecl FUN_588836f0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    if (*param_1 == param_1[1]) {
      iVar1 = FUN_58885a40(param_1 + 2,(param_1[3] + param_1[1]) * 4);
      if (iVar1 != 0) {
        return;
      }
      param_1[1] = param_1[1] + param_1[3];
    }
    *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
    *param_1 = *param_1 + 1;
  }
  return;
}



/* ==== FUN_58883740 @ 58883740 ==== 
 * signature: undefined __cdecl FUN_58883740(int param_1)
 * body: 58883740-5888375d
 */

void __cdecl FUN_58883740(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_58885ab0(*(int *)(param_1 + 8));
    }
    FUN_58885ab0(param_1);
  }
  return;
}



/* ==== FUN_58883760 @ 58883760 ==== 
 * signature: int * __cdecl FUN_58883760(int * param_1)
 * body: 58883760-588837f2
 */

int * __cdecl FUN_58883760(int *param_1)

{
  int iVar1;
  int *local_4;
  
  iVar1 = FUN_588859f0((int *)&local_4,0x14);
  if (iVar1 == 0) {
    if (param_1 != (int *)0x0) {
      local_4[2] = param_1[1];
      *local_4 = *param_1;
      local_4[1] = *param_1 << 3;
      local_4[3] = 0;
      local_4[4] = 0;
      return local_4;
    }
    local_4[2] = 0;
    *local_4 = 0;
    local_4[1] = *local_4;
    local_4[3] = 0xfa;
    local_4[4] = (int)FUN_58883800;
  }
  return local_4;
}



/* ==== FUN_58883800 @ 58883800 ==== 
 * signature: undefined __cdecl FUN_58883800(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 58883800-5888384f
 */

void __cdecl FUN_58883800(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    if (*param_1 == param_1[1]) {
      iVar2 = FUN_58885a40(param_1 + 2,(param_1[3] + param_1[1]) * 8);
      if (iVar2 != 0) {
        return;
      }
      param_1[1] = param_1[1] + param_1[3];
    }
    iVar2 = *param_1;
    iVar1 = param_1[2];
    *(undefined4 *)(iVar1 + 4 + iVar2 * 8) = param_3;
    *(undefined4 *)(iVar1 + iVar2 * 8) = param_2;
    *param_1 = *param_1 + 1;
  }
  return;
}



/* ==== FUN_58883850 @ 58883850 ==== 
 * signature: undefined __cdecl FUN_58883850(int param_1)
 * body: 58883850-5888386d
 */

void __cdecl FUN_58883850(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_58885ab0(*(int *)(param_1 + 8));
    }
    FUN_58885ab0(param_1);
  }
  return;
}



/* ==== FUN_58883870 @ 58883870 ==== 
 * signature: undefined4 * __stdcall FUN_58883870(void)
 * body: 58883870-588838be
 */

undefined4 * FUN_58883870(void)

{
  int iVar1;
  undefined4 *local_4;
  
  iVar1 = FUN_588859f0((int *)&local_4,0x14);
  if (iVar1 == 0) {
    *local_4 = 0;
    local_4[1] = *local_4;
    local_4[2] = 0;
    local_4[3] = 0x32;
    local_4[4] = FUN_588838c0;
  }
  return local_4;
}



/* ==== FUN_588838c0 @ 588838c0 ==== 
 * signature: undefined __cdecl FUN_588838c0(int * param_1, undefined4 param_2)
 * body: 588838c0-58883901
 */

void __cdecl FUN_588838c0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*param_1 == param_1[1]) {
    iVar1 = FUN_58885a40(param_1 + 2,(param_1[3] + param_1[1]) * 4);
    if (iVar1 != 0) {
      return;
    }
    param_1[1] = param_1[1] + param_1[3];
  }
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* ==== FUN_58883910 @ 58883910 ==== 
 * signature: undefined __cdecl FUN_58883910(uint * param_1)
 * body: 58883910-58883956
 */

void __cdecl FUN_58883910(uint *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_1 != (uint *)0x0) {
    if (param_1[2] != 0) {
      if (*param_1 != 0) {
        iVar1 = 0;
        do {
          if (*(int *)(param_1[2] + iVar1) != 0) {
            FUN_58885ab0(*(int *)(param_1[2] + iVar1));
          }
          iVar1 = iVar1 + 4;
          uVar2 = uVar2 + 1;
        } while (uVar2 < *param_1);
      }
      FUN_58885ab0(param_1[2]);
    }
    FUN_58885ab0((int)param_1);
  }
  return;
}



/* ==== FUN_58883960 @ 58883960 ==== 
 * signature: undefined4 * __stdcall FUN_58883960(void)
 * body: 58883960-588839ae
 */

undefined4 * FUN_58883960(void)

{
  int iVar1;
  undefined4 *local_4;
  
  iVar1 = FUN_588859f0((int *)&local_4,0x14);
  if (iVar1 == 0) {
    *local_4 = 0;
    local_4[1] = *local_4;
    local_4[2] = 0;
    local_4[3] = 2;
    local_4[4] = FUN_588839b0;
  }
  return local_4;
}



/* ==== FUN_588839b0 @ 588839b0 ==== 
 * signature: undefined __cdecl FUN_588839b0(int * param_1, undefined4 param_2)
 * body: 588839b0-588839f1
 */

void __cdecl FUN_588839b0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*param_1 == param_1[1]) {
    iVar1 = FUN_58885a40(param_1 + 2,(param_1[3] + param_1[1]) * 4);
    if (iVar1 != 0) {
      return;
    }
    param_1[1] = param_1[1] + param_1[3];
  }
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* ==== FUN_58883a00 @ 58883a00 ==== 
 * signature: undefined __cdecl FUN_58883a00(uint * param_1)
 * body: 58883a00-58883a58
 */

void __cdecl FUN_58883a00(uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_1 != (uint *)0x0) {
    if (param_1[2] != 0) {
      if (*param_1 != 0) {
        iVar2 = 0;
        do {
          if (*(int **)(param_1[2] + iVar2) != (int *)0x0) {
            iVar1 = **(int **)(param_1[2] + iVar2);
            if (iVar1 != 0) {
              FUN_58885ab0(iVar1);
            }
            FUN_58885ab0(*(int *)(param_1[2] + iVar2));
          }
          iVar2 = iVar2 + 4;
          uVar3 = uVar3 + 1;
        } while (uVar3 < *param_1);
      }
      FUN_58885ab0(param_1[2]);
    }
    FUN_58885ab0((int)param_1);
  }
  return;
}



/* ==== FUN_58883a60 @ 58883a60 ==== 
 * signature: undefined4 * __stdcall FUN_58883a60(void)
 * body: 58883a60-58883aae
 */

undefined4 * FUN_58883a60(void)

{
  int iVar1;
  undefined4 *local_4;
  
  iVar1 = FUN_588859f0((int *)&local_4,0x14);
  if (iVar1 == 0) {
    *local_4 = 0;
    local_4[1] = *local_4;
    local_4[2] = 0;
    local_4[3] = 5;
    local_4[4] = FUN_58883ab0;
  }
  return local_4;
}



/* ==== FUN_58883ab0 @ 58883ab0 ==== 
 * signature: undefined __cdecl FUN_58883ab0(int * param_1, undefined4 param_2)
 * body: 58883ab0-58883af1
 */

void __cdecl FUN_58883ab0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*param_1 == param_1[1]) {
    iVar1 = FUN_58885a40(param_1 + 2,(param_1[3] + param_1[1]) * 4);
    if (iVar1 != 0) {
      return;
    }
    param_1[1] = param_1[1] + param_1[3];
  }
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* ==== FUN_58883b00 @ 58883b00 ==== 
 * signature: undefined __cdecl FUN_58883b00(uint * param_1)
 * body: 58883b00-58883b65
 */

void __cdecl FUN_58883b00(uint *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_1 != (uint *)0x0) {
    if (param_1[2] != 0) {
      if (*param_1 != 0) {
        iVar1 = 0;
        do {
          if (*(int *)(param_1[2] + iVar1) != 0) {
            FUN_58885ab0(**(int **)(iVar1 + param_1[2]));
            FUN_58885ab0(*(int *)(*(int *)(param_1[2] + iVar1) + 4));
            FUN_58885ab0(*(int *)(param_1[2] + iVar1));
          }
          iVar1 = iVar1 + 4;
          uVar2 = uVar2 + 1;
        } while (uVar2 < *param_1);
      }
      FUN_58885ab0(param_1[2]);
    }
    FUN_58885ab0((int)param_1);
  }
  return;
}



/* ==== FUN_58883b70 @ 58883b70 ==== 
 * signature: int * __cdecl FUN_58883b70(undefined4 * param_1, int * param_2)
 * body: 58883b70-58883bd6
 */

int * __cdecl FUN_58883b70(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  piVar1 = param_2;
  if (param_1 == (undefined4 *)0x0) {
    return param_2;
  }
  do {
    if (piVar1 == (int *)0x0) {
      if (param_1[2] != 0) {
        FUN_58882fb0(param_1[2],*param_1);
      }
      piVar1 = (int *)FUN_58883be0((int)param_1,param_2);
      return piVar1;
    }
    bVar5 = (undefined4 *)*piVar1 == (undefined4 *)0x0;
    if (!bVar5) {
      iVar2 = 0x10;
      pcVar3 = (char *)*param_1;
      pcVar4 = *(char **)*piVar1;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar5);
      if (bVar5) {
        (*(code *)param_1[7])(param_1);
        return param_2;
      }
    }
    piVar1 = (int *)piVar1[1];
  } while( true );
}



/* ==== FUN_58883be0 @ 58883be0 ==== 
 * signature: undefined __cdecl FUN_58883be0(int param_1, int * param_2)
 * body: 58883be0-58883bf2
 */

void __cdecl FUN_58883be0(int param_1,int *param_2)

{
  FUN_58883c00(param_1,param_2);
  return;
}



/* ==== FUN_58883c00 @ 58883c00 ==== 
 * signature: int * __cdecl FUN_58883c00(int param_1, int * param_2)
 * body: 58883c00-58883c8d
 */

int * __cdecl FUN_58883c00(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *local_4;
  
  piVar1 = param_2;
  for (local_4 = param_2; local_4 != (int *)0x0; local_4 = (int *)local_4[1]) {
    piVar1 = local_4;
  }
  if ((piVar1 == (int *)0x0) || (*piVar1 != 0)) {
    iVar2 = FUN_588859f0((int *)&local_4,8);
    if (iVar2 != 0) {
      return (int *)0x0;
    }
    local_4[1] = 0;
    *local_4 = param_1;
    if (param_2 != (int *)0x0) {
      piVar1[1] = (int)local_4;
    }
  }
  else {
    *piVar1 = param_1;
  }
  if (param_1 != 0) {
    FUN_58886370(param_1);
  }
  if (param_2 == (int *)0x0) {
    return local_4;
  }
  return param_2;
}



/* ==== FUN_58883c90 @ 58883c90 ==== 
 * signature: undefined __cdecl FUN_58883c90(int * param_1)
 * body: 58883c90-58883cb6
 */

void __cdecl FUN_58883c90(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  while (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x1c))(iVar1);
    }
    piVar2 = (int *)param_1[1];
    FUN_58885ab0((int)param_1);
    param_1 = piVar2;
  }
  return;
}



/* ==== FUN_58883cc0 @ 58883cc0 ==== 
 * signature: undefined FUN_58883cc0(void)
 * body: 58883cc0-58883ce3
 */

int FUN_58883cc0(void)

{
  int *piVar1;
  
  if (DAT_5889749c == 0) {
    piVar1 = FUN_58883c00(0,(int *)0x0);
    FUN_58883d10(piVar1);
  }
  return DAT_5889749c;
}



/* ==== FUN_58883cf0 @ 58883cf0 ==== 
 * signature: undefined __cdecl FUN_58883cf0(int * param_1)
 * body: 58883cf0-58883d07
 */

void __cdecl FUN_58883cf0(int *param_1)

{
  FUN_58883c90(param_1);
  FUN_58883d10(0);
  return;
}



/* ==== FUN_58883d10 @ 58883d10 ==== 
 * signature: undefined __cdecl FUN_58883d10(undefined4 param_1)
 * body: 58883d10-58883d19
 */

void __cdecl FUN_58883d10(undefined4 param_1)

{
  DAT_5889749c = param_1;
  return;
}



/* ==== FUN_58883d20 @ 58883d20 ==== 
 * signature: int __cdecl FUN_58883d20(LPCSTR param_1)
 * body: 58883d20-58883d71
 */

int __cdecl FUN_58883d20(LPCSTR param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_58883cc0();
  if (piVar2 != (int *)0x0) {
    while (iVar1 = *piVar2, iVar1 != 0) {
      if ((*(LPCSTR *)(iVar1 + 8) != (LPCSTR)0x0) &&
         (iVar3 = lstrcmpiA(param_1,*(LPCSTR *)(iVar1 + 8)), iVar3 == 0)) {
        return iVar1;
      }
      piVar2 = (int *)piVar2[1];
      if (piVar2 == (int *)0x0) {
        return 0;
      }
    }
  }
  return 0;
}



/* ==== FUN_58883d80 @ 58883d80 ==== 
 * signature: int * __stdcall FUN_58883d80(void)
 * body: 58883d80-58883ea4
 */

int * FUN_58883d80(void)

{
  undefined **ppuVar1;
  undefined *puVar2;
  int *piVar3;
  undefined **ppuVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puStack_4;
  
  piVar3 = (int *)FUN_58883cc0();
  if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
    ppuVar4 = FUN_58888930();
    puVar2 = *ppuVar4;
    while (puVar2 != (undefined *)0x0) {
      puVar5 = FUN_58885bf0();
      if (puVar5 != (undefined4 *)0x0) {
        uVar11 = 0;
        uVar10 = 0;
        puVar6 = FUN_58885ba0((undefined4 *)&DAT_58896000);
        iVar7 = (*(code *)puVar5[6])(puVar5,ppuVar4[2],0,puVar6,uVar10,uVar11);
        if (iVar7 == 0) {
          return (int *)0x0;
        }
        *(undefined **)(iVar7 + 0x14) = ppuVar4[3];
        piVar8 = FUN_58883c00(iVar7,(int *)0x0);
        if (piVar8 != (int *)0x0) {
          FUN_588859f0((int *)&puStack_4,0xc);
          *puStack_4 = piVar8;
          puStack_4[1] = 1;
          puStack_4[2] = 0;
          puVar5 = FUN_58885bf0();
          if (puVar5 != (undefined4 *)0x0) {
            uVar10 = 0;
            puVar6 = puStack_4;
            puVar9 = FUN_58885ba0((undefined4 *)*ppuVar4);
            iVar7 = (*(code *)puVar5[6])(puVar5,0x16,ppuVar4[1],puVar9,uVar10,puVar6);
            if (iVar7 == 0) {
              return (int *)0x0;
            }
            FUN_58883be0(iVar7,piVar3);
          }
          FUN_58883c90((int *)*puStack_4);
          FUN_58885ab0((int)puStack_4);
        }
      }
      ppuVar1 = ppuVar4 + 4;
      ppuVar4 = ppuVar4 + 4;
      puVar2 = *ppuVar1;
    }
  }
  return piVar3;
}



/* ==== FUN_58883eb0 @ 58883eb0 ==== 
 * signature: undefined __cdecl FUN_58883eb0(LPCSTR param_1, undefined4 * param_2, int * param_3)
 * body: 58883eb0-58883f56
 */

void __cdecl FUN_58883eb0(LPCSTR param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  *param_2 = 2;
  if ((param_1 != (LPCSTR)0x0) && (piVar2 = (int *)FUN_58883cc0(), piVar2 != (int *)0x0)) {
    while (iVar1 = *piVar2, iVar1 != 0) {
      if ((*(LPCSTR *)(iVar1 + 8) != (LPCSTR)0x0) &&
         (iVar3 = lstrcmpiA(param_1,*(LPCSTR *)(iVar1 + 8)), iVar3 == 0)) {
        if (param_3 != (int *)0x0) {
          *param_3 = iVar1;
        }
        if (*(int *)(iVar1 + 0x40) == 0) {
          *param_2 = 0;
          return;
        }
        if (*(int *)(iVar1 + 0x40) != 1) {
          *param_2 = 0x15;
          return;
        }
        iVar1 = **(int **)(iVar1 + 0x48);
        if (*(int *)(iVar1 + 0xc) != 0x15) {
          *param_2 = *(undefined4 *)(iVar1 + 0xc);
          return;
        }
        FUN_58883eb0(*(LPCSTR *)(iVar1 + 0x38),param_2,(int *)0x0);
      }
      piVar2 = (int *)piVar2[1];
      if (piVar2 == (int *)0x0) {
        return;
      }
    }
  }
  return;
}



/* ==== FUN_58883f60 @ 58883f60 ==== 
 * signature: undefined4 __stdcall FUN_58883f60(int param_1, undefined4 * param_2)
 * body: 58883f60-58883f7d
 */

undefined4 FUN_58883f60(int param_1,undefined4 *param_2)

{
  if (param_1 != 0) {
    *param_2 = *(undefined4 *)(param_1 + 4);
    return 0;
  }
  return 1;
}



/* ==== FUN_58883f80 @ 58883f80 ==== 
 * signature: undefined4 __stdcall FUN_58883f80(int param_1, undefined4 * param_2)
 * body: 58883f80-58883f9e
 */

undefined4 FUN_58883f80(int param_1,undefined4 *param_2)

{
  *param_2 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x38) + 0xc);
  }
  return 0;
}



/* ==== FUN_58883fa0 @ 58883fa0 ==== 
 * signature: undefined4 __stdcall FUN_58883fa0(int param_1, undefined4 * param_2)
 * body: 58883fa0-58883fdd
 */

undefined4 FUN_58883fa0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  LPSTR pCVar3;
  
  *param_2 = 0;
  iVar1 = *(int *)(param_1 + 0x38);
  if ((iVar1 != 0) && (*(LPCSTR *)(iVar1 + 8) != (LPCSTR)0x0)) {
    iVar2 = lstrlenA(*(LPCSTR *)(iVar1 + 8));
    if (iVar2 != 0) {
      pCVar3 = FUN_58885b50(*(LPCSTR *)(iVar1 + 8));
      *param_2 = pCVar3;
    }
  }
  return 0;
}



/* ==== FUN_58883fe0 @ 58883fe0 ==== 
 * signature: undefined4 __stdcall FUN_58883fe0(int param_1, char * param_2, uint param_3, DWORD * param_4)
 * body: 58883fe0-588844eb
 */

undefined4 FUN_58883fe0(int param_1,char *param_2,uint param_3,DWORD *param_4)

{
  int iVar1;
  int *piVar2;
  DWORD DVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  BOOL BVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  DWORD local_14;
  uint local_10;
  int *local_c;
  int *local_8;
  DWORD DStack_4;
  
  *param_4 = 0;
  if (param_3 == 0) {
    return 0;
  }
  local_c = *(int **)(param_1 + 0x38);
  if ((local_c == (int *)0x0) || (iVar1 = *local_c, iVar1 == 0)) {
    return 1;
  }
  if (*(int *)(iVar1 + 8) == 1) {
    return 4;
  }
  if ((uint)local_c[3] <= (uint)local_c[4]) {
    return 0x1a;
  }
  local_10 = local_c[3] - local_c[4];
  if (param_3 <= local_10) {
    local_10 = param_3;
  }
  if (*(int *)(iVar1 + 0xc) == -1) {
    DVar3 = FUN_58885660(iVar1);
    *(DWORD *)(iVar1 + 0xc) = DVar3;
    if (DVar3 == 0xffffffff) {
      uVar4 = FUN_58884fe0();
      return uVar4;
    }
    iVar5 = FUN_588856e0(iVar1,local_c[1] + local_c[4],0);
    if (iVar5 != 0) {
      uVar4 = FUN_58884fe0();
      return uVar4;
    }
  }
  switch(*(undefined4 *)(iVar1 + 4)) {
  case 0:
    if ((*(undefined4 **)(iVar1 + 0x10) == (undefined4 *)0x0) ||
       (piVar2 = (int *)**(undefined4 **)(iVar1 + 0x10), piVar2 == (int *)0x0)) goto LAB_58884306;
    local_10 = FUN_5888be00(param_2,1,local_10,piVar2);
    break;
  case 1:
    iVar1 = *(int *)(iVar1 + 0x10);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x18) == 0)) {
      *param_4 = 0;
    }
    else {
      iVar5 = *(int *)(iVar1 + 0x10);
      if (*(uint *)(iVar1 + 0x14) < local_10 + iVar5) {
        local_10 = *(uint *)(iVar1 + 0x14) - iVar5;
      }
      pcVar10 = (char *)(*(int *)(iVar1 + 0x18) + iVar5);
      for (uVar11 = local_10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined4 *)param_2 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        param_2 = param_2 + 4;
      }
      for (uVar11 = local_10 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
        *param_2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        param_2 = param_2 + 1;
      }
      *(uint *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + local_10;
      *param_4 = local_10;
    }
    goto LAB_58884306;
  case 2:
    piVar2 = *(int **)(iVar1 + 0x10);
    if ((piVar2 == (int *)0x0) || (piVar2[2] == 0)) {
      *param_4 = 0;
    }
    else {
      iVar1 = *piVar2;
      if ((uint)piVar2[1] < local_10 + iVar1) {
        local_10 = piVar2[1] - iVar1;
      }
      pcVar10 = (char *)(piVar2[2] + iVar1);
      for (uVar11 = local_10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined4 *)param_2 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        param_2 = param_2 + 4;
      }
      for (uVar11 = local_10 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
        *param_2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        param_2 = param_2 + 1;
      }
      *piVar2 = *piVar2 + local_10;
      *param_4 = local_10;
    }
    goto LAB_58884306;
  case 3:
    iVar1 = *(int *)(iVar1 + 0x10);
    local_8 = *(int **)(iVar1 + 0x14);
    uVar11 = *(uint *)(iVar1 + 0x20);
    uVar6 = *(uint *)(iVar1 + 0x18);
    if (uVar11 < uVar6) {
      iVar5 = 0;
      if (*(uint *)(iVar1 + 0x1c) != uVar11) {
        DVar3 = SetFilePointer(*(HANDLE *)(iVar1 + 8),uVar11,(PLONG)0x0,0);
        if (DVar3 == 0xffffffff) {
          return 0x1a;
        }
        *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x20);
      }
      DVar3 = local_10;
      if (*(uint *)(iVar1 + 0x18) < local_10 + *(int *)(iVar1 + 0x20)) {
        for (DVar3 = *(uint *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x20); DVar3 != 0;
            DVar3 = DVar3 - local_14) {
          BVar8 = ReadFile(*(HANDLE *)(iVar1 + 8),param_2 + iVar5,DVar3,&local_14,(LPOVERLAPPED)0x0)
          ;
          if (BVar8 == 0) {
            return 0x1a;
          }
          iVar7 = *(int *)(iVar1 + 0x20) + local_14;
          *(int *)(iVar1 + 0x20) = iVar7;
          *(int *)(iVar1 + 0x1c) = iVar7;
          iVar5 = iVar5 + local_14;
        }
        for (iVar7 = local_10 - iVar5; iVar7 != 0; iVar7 = iVar7 - local_14) {
          iVar9 = (**(code **)(*local_8 + 0xc))(local_8,param_2 + iVar5,iVar7,&local_14);
          if (iVar9 < 0) {
            return 0x1a;
          }
          WriteFile(*(HANDLE *)(iVar1 + 8),param_2 + iVar5,local_14,&DStack_4,(LPOVERLAPPED)0x0);
          if (local_14 != DStack_4) {
            return 0x1a;
          }
          *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + local_14;
          *(DWORD *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + local_14;
          *(DWORD *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + local_14;
          iVar5 = iVar5 + local_14;
        }
      }
      else {
        for (; DVar3 != 0; DVar3 = DVar3 - local_14) {
          BVar8 = ReadFile(*(HANDLE *)(iVar1 + 8),param_2 + iVar5,DVar3,&local_14,(LPOVERLAPPED)0x0)
          ;
          if (BVar8 == 0) {
            return 0x1a;
          }
          iVar7 = *(int *)(iVar1 + 0x20) + local_14;
          *(int *)(iVar1 + 0x20) = iVar7;
          *(int *)(iVar1 + 0x1c) = iVar7;
          iVar5 = iVar5 + local_14;
        }
      }
    }
    else {
      if (*(uint *)(iVar1 + 0x1c) != uVar6) {
        DVar3 = SetFilePointer(*(HANDLE *)(iVar1 + 8),uVar6,(PLONG)0x0,0);
        if (DVar3 == 0xffffffff) {
          return 0x16;
        }
        *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x18);
      }
      for (uVar11 = *(int *)(iVar1 + 0x20) - *(int *)(iVar1 + 0x18); uVar11 != 0;
          uVar11 = uVar11 - local_14) {
        uVar6 = 0x200;
        if (uVar11 < 0x201) {
          uVar6 = uVar11;
        }
        iVar5 = (**(code **)(*local_8 + 0xc))(local_8,&DAT_5889baa0,uVar6,&local_14);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
        WriteFile(*(HANDLE *)(iVar1 + 8),&DAT_5889baa0,local_14,&DStack_4,(LPOVERLAPPED)0x0);
        if (local_14 != DStack_4) {
          return 0xffffffff;
        }
        *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + local_14;
        *(DWORD *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + local_14;
      }
      iVar5 = 0;
      for (DVar3 = local_10; DVar3 != 0; DVar3 = DVar3 - local_14) {
        iVar7 = (**(code **)(*local_8 + 0xc))(local_8,param_2 + iVar5,DVar3,&local_14);
        if (iVar7 < 0) {
          return 0x1a;
        }
        WriteFile(*(HANDLE *)(iVar1 + 8),param_2 + iVar5,local_14,&DStack_4,(LPOVERLAPPED)0x0);
        if (local_14 != DStack_4) {
          return 0x1a;
        }
        *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + local_14;
        *(DWORD *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + local_14;
        *(DWORD *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + local_14;
        iVar5 = iVar5 + local_14;
      }
    }
    break;
  default:
    return 4;
  }
  *param_4 = local_10;
LAB_58884306:
  local_c[4] = local_c[4] + *param_4;
  return 0;
}



/* ==== FUN_58884500 @ 58884500 ==== 
 * signature: undefined4 __stdcall FUN_58884500(int param_1, undefined4 * param_2)
 * body: 58884500-5888451d
 */

undefined4 FUN_58884500(int param_1,undefined4 *param_2)

{
  if (param_1 != 0) {
    *param_2 = *(undefined4 *)(param_1 + 0x20);
    return 0;
  }
  return 1;
}



/* ==== FUN_58884520 @ 58884520 ==== 
 * signature: undefined4 __stdcall FUN_58884520(int param_1, LPCSTR param_2, int * param_3, undefined4 * param_4)
 * body: 58884520-58884559
 */

undefined4 FUN_58884520(int param_1,LPCSTR param_2,int *param_3,undefined4 *param_4)

{
  float *pfVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  pfVar1 = FUN_58884560(param_1,param_2,param_3);
  *param_4 = pfVar1;
  if (pfVar1 == (float *)0x0) {
    uVar2 = FUN_58884fe0();
    *param_3 = 0;
  }
  return uVar2;
}



/* ==== FUN_58884560 @ 58884560 ==== 
 * signature: float * __cdecl FUN_58884560(int param_1, LPCSTR param_2, int * param_3)
 * body: 58884560-588845d8
 */

float * __cdecl FUN_58884560(int param_1,LPCSTR param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  int local_8;
  int local_4;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 0xc) == 0x14)) &&
     (iVar1 = *(int *)(param_1 + 0x20), iVar1 != 0)) {
    piVar2 = *(int **)(param_1 + 0x38);
    if (piVar2 == (int *)0x0) {
      FUN_58884ff0(0);
      *param_3 = 0;
      return (float *)0x0;
    }
    *(int *)(iVar1 + 0x38) = piVar2[1];
    pfVar3 = FUN_588845e0(iVar1,param_2,param_3,&local_8,&local_4,(double *)(*piVar2 + piVar2[1]));
    return pfVar3;
  }
  FUN_58884ff0(1);
  return (float *)0x0;
}



/* ==== FUN_588845e0 @ 588845e0 ==== 
 * signature: float * __cdecl FUN_588845e0(int param_1, LPCSTR param_2, int * param_3, int * param_4, int * param_5, double * param_6)
 * body: 588845e0-58884d96
 */

float * __cdecl
FUN_588845e0(int param_1,LPCSTR param_2,int *param_3,int *param_4,int *param_5,double *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  LPSTR pCVar6;
  uint uVar7;
  double *pdVar8;
  float *pfVar9;
  float *pfVar10;
  uint local_34;
  float *local_30;
  float *local_2c;
  int local_28;
  float *local_24;
  uint local_20;
  float local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  *param_4 = 0;
  *param_3 = 0;
  local_30 = (float *)0x0;
  if (param_1 != 0) {
    local_34 = 0;
    local_8 = *(int *)(param_1 + 0xc);
    if (local_8 == 0x16) {
      pdVar8 = *(double **)(param_1 + 0x38);
      if (pdVar8 < param_6) {
        local_20 = 0;
        local_18 = *(uint *)(param_1 + 0x40);
        if (local_18 != 0) {
          local_24 = (float *)0x0;
          do {
            iVar2 = *(int *)(*(int *)(param_1 + 0x48) + (int)local_24);
            if ((*(int *)(iVar2 + 0xc) == 0x15) &&
               (iVar2 = FUN_58883d20(*(LPCSTR *)(iVar2 + 0x38)), iVar2 == 0)) {
              FUN_58884ff0(0x13);
              *param_3 = 0;
              return (float *)0x0;
            }
            if (*(int *)(iVar2 + 0xc) == 0x12) {
              *(double **)(*(int *)(iVar2 + 0x38) + 0xc) = pdVar8;
            }
            else {
              *(double **)(iVar2 + 0x38) = pdVar8;
            }
            local_2c = FUN_588845e0(iVar2,param_2,(int *)&local_34,&local_28,&local_14,param_6);
            if ((local_2c == (float *)0x0) && (iVar3 = FUN_58884fe0(), iVar3 == 5)) {
              *param_3 = 0;
              return (float *)0x0;
            }
            if ((local_34 != 0) && (param_2 != (LPCSTR)0x0)) {
              if ((*(LPCSTR *)(iVar2 + 8) == (LPCSTR)0x0) ||
                 (iVar3 = lstrcmpiA(param_2,*(LPCSTR *)(iVar2 + 8)), iVar3 != 0)) {
                if (*(int *)(iVar2 + 0xc) == 0x12) {
                  local_34 = 0;
                  if (*local_2c != 0.0) {
                    FUN_58885ab0((int)*local_2c);
                  }
                }
                goto LAB_58884784;
              }
              iVar2 = FUN_58885a40((int *)&local_30,*param_3 + local_34);
              if (iVar2 != 0) {
                *param_3 = 0;
                return (float *)0x0;
              }
              iVar2 = *param_3;
              *param_3 = iVar2 + local_34;
              pfVar5 = local_2c;
              pfVar9 = (float *)((int)local_30 + iVar2);
              for (uVar7 = local_34 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                *pfVar9 = *pfVar5;
                pfVar5 = pfVar5 + 1;
                pfVar9 = pfVar9 + 1;
              }
              for (uVar7 = local_34 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
                *(undefined1 *)pfVar9 = *(undefined1 *)pfVar5;
                pfVar5 = (float *)((int)pfVar5 + 1);
                pfVar9 = (float *)((int)pfVar9 + 1);
              }
              *param_4 = *param_4 + local_28;
              FUN_58885ab0((int)local_2c);
              break;
            }
            iVar3 = FUN_58884dd0((int)(*param_3 + (int)local_30),local_14);
            iVar4 = FUN_58885a40((int *)&local_30,*param_3 + iVar3 + local_34);
            if (iVar4 != 0) {
              FUN_58885ab0((int)local_2c);
              *param_3 = 0;
              return (float *)0x0;
            }
            iVar4 = *param_3;
            *param_3 = iVar4 + iVar3 + local_34;
            pfVar5 = local_2c;
            pfVar9 = (float *)((int)local_30 + iVar4 + iVar3);
            for (uVar7 = local_34 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
              *pfVar9 = *pfVar5;
              pfVar5 = pfVar5 + 1;
              pfVar9 = pfVar9 + 1;
            }
            for (uVar7 = local_34 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
              *(undefined1 *)pfVar9 = *(undefined1 *)pfVar5;
              pfVar5 = (float *)((int)pfVar5 + 1);
              pfVar9 = (float *)((int)pfVar9 + 1);
            }
LAB_58884784:
            pdVar8 = (double *)((int)pdVar8 + local_28);
            *param_4 = *param_4 + local_28;
            if (local_2c != (float *)0x0) {
              FUN_58885ab0((int)local_2c);
            }
            if (*(int *)(iVar2 + 0xc) == 0x12) {
              *(undefined4 *)(*(int *)(iVar2 + 0x38) + 0xc) = 0;
            }
            else {
              *(undefined4 *)(iVar2 + 0x38) = 0;
            }
            local_24 = (float *)((int)local_24 + 4);
            local_20 = local_20 + 1;
          } while (local_20 < local_18);
        }
      }
    }
    else if (local_8 == 0x12) {
      local_c = *(int *)(param_1 + 0x38);
      iVar2 = 0;
      local_1c = 0.0;
      if (*(double **)(local_c + 0xc) < param_6) {
        local_18 = 0;
        local_4 = 0;
        local_10 = 1;
        *(double **)(*(int *)(param_1 + 0x20) + 0x38) = *(double **)(local_c + 0xc);
        if (*(short *)(local_c + 8) != 0) {
          local_20 = 0;
          pfVar5 = local_2c;
          do {
            piVar1 = *(int **)(*(int *)(local_c + 0x10) + local_20);
            if (*piVar1 != 0) {
              local_34 = 0;
              local_2c = *(float **)(*(int *)(param_1 + 0x20) + 0x38);
              for (iVar3 = *(int *)(param_1 + 0x3c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x3c)) {
                if (local_34 != 0) goto LAB_588849aa;
                pfVar5 = FUN_588845e0(iVar3,(LPCSTR)*piVar1,(int *)&local_34,&local_28,&local_14,
                                      param_6);
                if ((pfVar5 == (float *)0x0) && (iVar4 = FUN_58884fe0(), iVar4 == 5)) {
                  *param_3 = 0;
                  return (float *)0x0;
                }
              }
              if (local_34 == 0) {
                piVar1[1] = 0;
                iVar3 = FUN_58884fe0();
                if (iVar3 == 0) {
                  FUN_58884ff0(0x14);
                  *param_3 = 0;
                  return (float *)0x0;
                }
              }
              else {
LAB_588849aa:
                piVar1[1] = (int)*pfVar5;
                FUN_58885ab0((int)pfVar5);
              }
              *(float **)(*(int *)(param_1 + 0x20) + 0x38) = local_2c;
            }
            local_24 = (float *)0x0;
            local_10 = piVar1[1] * local_10;
            local_2c = (float *)(local_10 - local_18);
            local_18 = local_10;
            if (local_2c != (float *)0x0) {
              do {
                pfVar5 = FUN_588845e0(*(int *)(param_1 + 0x20),(LPCSTR)0x0,(int *)&local_34,
                                      &local_28,&local_14,param_6);
                if ((pfVar5 == (float *)0x0) && (iVar3 = FUN_58884fe0(), iVar3 == 5)) {
                  *param_3 = 0;
                  return (float *)0x0;
                }
                if (local_34 == 0) {
                  local_14 = 0x12;
                  pfVar5 = (float *)0x0;
                  iVar3 = FUN_58884fe0();
                  if (iVar3 != 0) {
                    *param_3 = 0;
                    if (local_1c != 0.0) {
                      FUN_58885ab0((int)local_1c);
                    }
                    return (float *)0x0;
                  }
                }
                iVar3 = FUN_58884dd0((int)local_1c + iVar2,local_14);
                iVar3 = iVar2 + iVar3;
                iVar2 = FUN_58885a40((int *)&local_1c,local_34 + iVar3);
                if (iVar2 != 0) {
                  FUN_58885ab0((int)pfVar5);
                  *param_3 = 0;
                  return (float *)0x0;
                }
                iVar2 = iVar3 + local_34;
                pfVar9 = pfVar5;
                pfVar10 = (float *)((int)local_1c + iVar3);
                for (uVar7 = local_34 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *pfVar10 = *pfVar9;
                  pfVar9 = pfVar9 + 1;
                  pfVar10 = pfVar10 + 1;
                }
                for (uVar7 = local_34 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *(undefined1 *)pfVar10 = *(undefined1 *)pfVar9;
                  pfVar9 = (float *)((int)pfVar9 + 1);
                  pfVar10 = (float *)((int)pfVar10 + 1);
                }
                FUN_58885ab0((int)pfVar5);
                *param_4 = *param_4 + local_28;
                local_24 = (float *)((int)local_24 + 1);
                *(int *)(*(int *)(param_1 + 0x20) + 0x38) =
                     *(int *)(*(int *)(param_1 + 0x20) + 0x38) + local_28;
              } while (local_24 < local_2c);
            }
            local_20 = local_20 + 4;
            local_4 = local_4 + 1;
          } while (local_4 < *(ushort *)(local_c + 8));
        }
        iVar2 = FUN_588859f0((int *)&local_30,4);
        if (iVar2 != 0) {
          FUN_58885ab0((int)local_1c);
          *param_3 = 0;
          return (float *)0x0;
        }
        *local_30 = local_1c;
        *param_3 = *param_3 + 4;
        *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x38) = 0;
      }
    }
    else if (*(int *)(param_1 + 0x20) == 0) {
      pdVar8 = *(double **)(param_1 + 0x38);
      if (pdVar8 < param_6) {
        local_34 = *(uint *)(param_1 + 0x14);
        iVar2 = FUN_588859f0((int *)&local_30,local_34);
        if (iVar2 != 0) {
          *param_3 = 0;
          return (float *)0x0;
        }
        switch(local_8) {
        case 7:
          *(undefined2 *)local_30 = *(undefined2 *)pdVar8;
          *param_4 = 4;
          break;
        case 8:
          *local_30 = *(float *)pdVar8;
          *param_4 = 4;
          break;
        case 9:
          *local_30 = (float)*pdVar8;
          *param_4 = 8;
          break;
        case 10:
          local_30[1] = *(float *)((int)pdVar8 + 4);
          *local_30 = *(float *)pdVar8;
          *param_4 = 8;
          break;
        case 0xb:
          *(undefined1 *)local_30 = *(undefined1 *)pdVar8;
          *param_4 = 4;
          break;
        case 0xc:
          *(undefined1 *)local_30 = *(undefined1 *)pdVar8;
          *param_4 = 4;
          break;
        case 0xd:
          *(undefined2 *)local_30 = *(undefined2 *)pdVar8;
          *param_4 = 4;
          break;
        case 0xe:
        case 0x10:
          *local_30 = *(float *)pdVar8;
          *param_4 = 4;
          break;
        case 0xf:
        case 0x11:
          pCVar6 = FUN_58885b50(*(LPCSTR *)pdVar8);
          *local_30 = (float)pCVar6;
          *param_4 = 4;
          break;
        default:
          local_34 = 0;
          *param_4 = 0;
          FUN_58885ab0((int)local_30);
          local_30 = (float *)0x0;
        }
        *param_3 = *param_3 + local_34;
      }
    }
    else if (*(double **)(param_1 + 0x38) < param_6) {
      *(double **)(*(int *)(param_1 + 0x20) + 0x38) = *(double **)(param_1 + 0x38);
      local_30 = FUN_588845e0(*(int *)(param_1 + 0x20),(LPCSTR)0x0,param_3,param_4,param_5,param_6);
      if ((local_30 == (float *)0x0) && (iVar2 = FUN_58884fe0(), iVar2 == 5)) {
        *param_3 = 0;
        return (float *)0x0;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x38) = 0;
    }
    *param_5 = local_8;
  }
  return local_30;
}



/* ==== FUN_58884dd0 @ 58884dd0 ==== 
 * signature: int __cdecl FUN_58884dd0(int param_1, undefined4 param_2)
 * body: 58884dd0-58884e07
 */

int __cdecl FUN_58884dd0(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x17:
    return param_1 - (param_1 + 1U & 0xfffffffe);
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
    return param_1 - (param_1 + 3U & 0xfffffffc);
  default:
    return 0;
  }
}



/* ==== FUN_58884e30 @ 58884e30 ==== 
 * signature: undefined4 __stdcall FUN_58884e30(int param_1, undefined4 * param_2)
 * body: 58884e30-58884e4d
 */

undefined4 FUN_58884e30(int param_1,undefined4 *param_2)

{
  if (param_1 != 0) {
    *param_2 = *(undefined4 *)(param_1 + 4);
    return 0;
  }
  return 1;
}



/* ==== FUN_58884e50 @ 58884e50 ==== 
 * signature: undefined4 __stdcall FUN_58884e50(int param_1, undefined4 * param_2)
 * body: 58884e50-58884f15
 */

undefined4 FUN_58884e50(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  LPCSTR pCVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  bool bVar11;
  undefined4 local_c;
  
  local_c = 0x15;
  puVar7 = (undefined4 *)0x0;
  if (param_1 != 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x38);
    pCVar2 = (LPCSTR)*puVar1;
    iVar4 = FUN_58885160(puVar1[2]);
    if (iVar4 == 0) {
      local_c = FUN_58884fe0();
    }
    if ((pCVar2 != (LPCSTR)0x0) && (iVar4 != 0)) {
      pbVar3 = (byte *)puVar1[1];
      iVar6 = 0x10;
      bVar10 = false;
      iVar5 = 0;
      bVar11 = true;
      pbVar8 = pbVar3;
      pbVar9 = &DAT_58896000;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        bVar10 = *pbVar8 < *pbVar9;
        bVar11 = *pbVar8 == *pbVar9;
        pbVar8 = pbVar8 + 1;
        pbVar9 = pbVar9 + 1;
      } while (bVar11);
      if (!bVar11) {
        iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
      }
      puVar1 = *(undefined4 **)(iVar4 + 0x34);
      while ((puVar1 != (undefined4 *)0x0 &&
             (puVar7 = FUN_58884f20((undefined4 *)*puVar1,(char *)pbVar3,pCVar2,(uint)(iVar5 != 0)),
             puVar7 == (undefined4 *)0x0))) {
        puVar1 = (undefined4 *)puVar1[1];
      }
    }
  }
  *param_2 = puVar7;
  if (puVar7 != (undefined4 *)0x0) {
    local_c = 0;
  }
  return local_c;
}



/* ==== FUN_58884f20 @ 58884f20 ==== 
 * signature: undefined4 * __cdecl FUN_58884f20(undefined4 * param_1, char * param_2, LPCSTR param_3, int param_4)
 * body: 58884f20-58884fda
 */

undefined4 * __cdecl FUN_58884f20(undefined4 *param_1,char *param_2,LPCSTR param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  bool bVar7;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  if ((param_1 != (undefined4 *)0x0) && ((LPCSTR)param_1[2] != (LPCSTR)0x0)) {
    if (param_4 == 0) {
      iVar2 = lstrcmpiA((LPCSTR)param_1[2],param_3);
      if (iVar2 == 0) {
        local_8 = param_1;
      }
    }
    else {
      iVar2 = 0x10;
      bVar7 = false;
      pcVar4 = param_2;
      pcVar5 = (char *)*param_1;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar7 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar7);
      if ((bVar7) && (iVar2 = lstrcmpiA(param_3,(LPCSTR)param_1[2]), iVar2 == 0)) {
        local_8 = param_1;
      }
    }
  }
  iVar2 = 0;
  if (local_8 == (undefined4 *)0x0) {
    uVar6 = 0;
    uVar1 = param_1[0x10];
    if (uVar1 != 0) {
      do {
        puVar3 = FUN_58884f20(*(undefined4 **)(param_1[0x12] + iVar2),param_2,param_3,param_4);
        if (puVar3 != (undefined4 *)0x0) {
          return puVar3;
        }
        iVar2 = iVar2 + 4;
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar1);
    }
  }
  return local_8;
}



/* ==== FUN_58884fe0 @ 58884fe0 ==== 
 * signature: undefined4 __stdcall FUN_58884fe0(void)
 * body: 58884fe0-58884fe5
 */

undefined4 FUN_58884fe0(void)

{
  return DAT_588974b0;
}



/* ==== FUN_58884ff0 @ 58884ff0 ==== 
 * signature: undefined __stdcall FUN_58884ff0(undefined4 param_1)
 * body: 58884ff0-58884ffb
 */

void FUN_58884ff0(undefined4 param_1)

{
  DAT_588974b0 = param_1;
  return;
}



/* ==== FUN_58885000 @ 58885000 ==== 
 * signature: undefined __stdcall FUN_58885000(LPCSTR param_1)
 * body: 58885000-5888500f
 */

void FUN_58885000(LPCSTR param_1)

{
  FUN_58885010(param_1);
  return;
}



/* ==== FUN_58885010 @ 58885010 ==== 
 * signature: undefined4 __cdecl FUN_58885010(LPCSTR param_1)
 * body: 58885010-58885086
 */

undefined4 __cdecl FUN_58885010(LPCSTR param_1)

{
  int iVar1;
  
  if (param_1 == (LPCSTR)0x0) {
    FUN_58885ab0((int)DAT_588974b4);
    DAT_588974b4 = (LPSTR)0x0;
    return 0;
  }
  iVar1 = lstrlenA(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_58885a40((int *)&DAT_588974b4,1);
    if (iVar1 == 0) {
      *DAT_588974b4 = 0;
      return 0;
    }
    return 5;
  }
  FUN_58885ab0((int)DAT_588974b4);
  DAT_588974b4 = FUN_58885b50(param_1);
  return 0;
}



/* ==== FUN_58885090 @ 58885090 ==== 
 * signature: undefined __stdcall FUN_58885090(void)
 * body: 58885090-5888509e
 */

void FUN_58885090(void)

{
  LPCSTR pCVar1;
  
  pCVar1 = (LPCSTR)FUN_588850a0();
  FUN_58885b50(pCVar1);
  return;
}



/* ==== FUN_588850a0 @ 588850a0 ==== 
 * signature: int __stdcall FUN_588850a0(void)
 * body: 588850a0-588850bb
 */

int FUN_588850a0(void)

{
  if (DAT_588974b4 == 0) {
    FUN_58885010(&DAT_588974b8);
  }
  return DAT_588974b4;
}



/* ==== FUN_588850c0 @ 588850c0 ==== 
 * signature: undefined4 __stdcall FUN_588850c0(int param_1)
 * body: 588850c0-588850cf
 */

undefined4 FUN_588850c0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x40);
  }
  return uVar1;
}



/* ==== FUN_588850d0 @ 588850d0 ==== 
 * signature: uint __cdecl FUN_588850d0(int param_1)
 * body: 588850d0-58885152
 */

uint __cdecl FUN_588850d0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  iVar1 = DAT_588974bc;
  if (DAT_588974bc == 0) {
    puVar5 = &DAT_5889bca0;
    for (iVar3 = 0x65; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  else {
    uVar2 = 1;
    piVar4 = &DAT_5889bca4;
    do {
      if (*piVar4 == param_1) {
        return uVar2;
      }
      piVar4 = piVar4 + 1;
      uVar2 = uVar2 + 1;
    } while (piVar4 < (int *)0x5889be31);
  }
  uVar2 = 1;
  piVar4 = &DAT_5889bca4;
  do {
    if (*piVar4 == 0) {
      (&DAT_5889bca0)[uVar2] = param_1;
      break;
    }
    piVar4 = piVar4 + 1;
    uVar2 = uVar2 + 1;
  } while (piVar4 < (int *)0x5889be31);
  if (uVar2 < 0x65) {
    DAT_588974bc = iVar1 + 1;
    return uVar2;
  }
  FUN_58884ff0(0x19);
  return 0;
}



/* ==== FUN_58885160 @ 58885160 ==== 
 * signature: int __cdecl FUN_58885160(uint param_1)
 * body: 58885160-5888517d
 */

int __cdecl FUN_58885160(uint param_1)

{
  int iVar1;
  
  if ((100 < param_1) || (iVar1 = (&DAT_5889bca0)[param_1], iVar1 == 0)) {
    FUN_58884ff0(4);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_58885180 @ 58885180 ==== 
 * signature: uint __cdecl FUN_58885180(uint param_1)
 * body: 58885180-588851af
 */

uint __cdecl FUN_58885180(uint param_1)

{
  if ((param_1 < 0x65) && ((&DAT_5889bca0)[param_1] != 0)) {
    (&DAT_5889bca0)[param_1] = 0;
    DAT_588974bc = DAT_588974bc + -1;
    return param_1;
  }
  FUN_58884ff0(4);
  return 0;
}



/* ==== FUN_588851b0 @ 588851b0 ==== 
 * signature: undefined4 __cdecl FUN_588851b0(int param_1, int param_2)
 * body: 588851b0-588851f0
 */

undefined4 __cdecl FUN_588851b0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 2;
  if ((param_2 != 0) && (param_1 != 0)) {
    uVar1 = FUN_58885200(param_2);
    *(uint *)(param_1 + 0x30) = uVar1;
    if ((uVar1 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x14) = 2;
      return 0;
    }
    *(undefined4 *)(param_1 + 0x14) = 1;
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_58885200 @ 58885200 ==== 
 * signature: undefined4 __stdcall FUN_58885200(int param_1)
 * body: 58885200-58885247
 */

undefined4 FUN_58885200(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_8;
  int local_4;
  
  iVar2 = FUN_58884520(param_1,s_flags_588974c0,&local_4,&local_8);
  if (iVar2 == 0) {
    uVar1 = *local_8;
    FUN_58885ab0((int)local_8);
    return uVar1;
  }
  FUN_58884ff0(iVar2);
  return 0;
}



/* ==== FUN_58885250 @ 58885250 ==== 
 * signature: undefined __cdecl FUN_58885250(int param_1, uint * param_2)
 * body: 58885250-58885273
 */

void __cdecl FUN_58885250(int param_1,uint *param_2)

{
  uint local_4;
  
  FUN_588852c0(param_1,&local_4);
  *param_2 = local_4;
  return;
}



/* ==== FUN_58885280 @ 58885280 ==== 
 * signature: int __cdecl FUN_58885280(int param_1, uint * param_2)
 * body: 58885280-588852b0
 */

int __cdecl FUN_58885280(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_588852c0(param_1,param_2);
  if (iVar1 != -1) {
    iVar2 = FUN_588852c0(param_1,param_2 + 1);
    iVar1 = iVar1 + iVar2;
  }
  return iVar1;
}



/* ==== FUN_588852c0 @ 588852c0 ==== 
 * signature: undefined4 __cdecl FUN_588852c0(int param_1, uint * param_2)
 * body: 588852c0-588852ff
 */

undefined4 __cdecl FUN_588852c0(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_58885300(param_1);
  uVar2 = FUN_58885300(param_1);
  if (uVar2 == 0xffffffff) {
    return 0xffffffff;
  }
  *param_2 = uVar2 << 0x10 ^ uVar1 & 0xffff;
  return 4;
}



/* ==== FUN_58885300 @ 58885300 ==== 
 * signature: uint __cdecl FUN_58885300(int param_1)
 * body: 58885300-5888533b
 */

uint __cdecl FUN_58885300(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_58885340(param_1);
  uVar2 = FUN_58885340(param_1);
  if (uVar2 == 0xffffffff) {
    return 0xffffffff;
  }
  return (uint)(ushort)((short)uVar2 << 8 ^ (ushort)uVar1 & 0xff);
}



/* ==== FUN_58885340 @ 58885340 ==== 
 * signature: uint __cdecl FUN_58885340(int param_1)
 * body: 58885340-588855d0
 */

uint __cdecl FUN_58885340(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  DWORD DVar5;
  int iVar6;
  BOOL BVar7;
  uint unaff_EBP;
  uint uVar8;
  int unaff_ESI;
  byte local_9;
  DWORD local_8;
  DWORD DStack_4;
  
  if (*(int *)(param_1 + 0xc) != -1) {
    iVar3 = FUN_588856e0(param_1,*(int *)(param_1 + 0xc),0);
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  switch(*(undefined4 *)(param_1 + 4)) {
  case 0:
    uVar4 = FUN_5888bfd0((int *)**(undefined4 **)(param_1 + 0x10));
    return uVar4;
  case 1:
    iVar3 = *(int *)(param_1 + 0x10);
    uVar4 = *(uint *)(iVar3 + 0x10);
    if (uVar4 < *(uint *)(iVar3 + 0x14)) {
      *(uint *)(iVar3 + 0x10) = uVar4 + 1;
      return (uint)*(byte *)(*(int *)(iVar3 + 0x18) + uVar4);
    }
    return 0xffffffff;
  case 2:
    puVar1 = *(uint **)(param_1 + 0x10);
    uVar4 = *puVar1;
    if (uVar4 < puVar1[1]) {
      *puVar1 = uVar4 + 1;
      return (uint)*(byte *)(puVar1[2] + uVar4);
    }
    return 0xffffffff;
  case 3:
    break;
  default:
    return 0xffffffff;
  }
  iVar3 = *(int *)(param_1 + 0x10);
  piVar2 = *(int **)(iVar3 + 0x14);
  uVar4 = *(uint *)(iVar3 + 0x18);
  uVar8 = *(uint *)(iVar3 + 0x20);
  if (uVar8 < uVar4) {
    if (*(uint *)(iVar3 + 0x1c) != uVar8) {
      DVar5 = SetFilePointer(*(HANDLE *)(iVar3 + 8),uVar8,(PLONG)0x0,0);
      if (DVar5 != *(DWORD *)(iVar3 + 0x20)) {
        GetLastError();
        return 0xffffffff;
      }
      *(DWORD *)(iVar3 + 0x1c) = *(DWORD *)(iVar3 + 0x20);
    }
    BVar7 = ReadFile(*(HANDLE *)(iVar3 + 8),&local_9,1,&local_8,(LPOVERLAPPED)0x0);
    if (BVar7 != 0) {
      iVar6 = *(int *)(iVar3 + 0x20) + 1;
      *(int *)(iVar3 + 0x20) = iVar6;
      *(int *)(iVar3 + 0x1c) = iVar6;
      return (uint)local_9;
    }
    GetLastError();
    return 0xffffffff;
  }
  uVar8 = (uVar8 - uVar4) + 1;
  if (*(uint *)(iVar3 + 0x1c) != uVar4) {
    DVar5 = SetFilePointer(*(HANDLE *)(iVar3 + 8),uVar4,(PLONG)0x0,0);
    if (DVar5 == 0xffffffff) {
      return 0xffffffff;
    }
    *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(iVar3 + 0x18);
  }
  if (uVar8 == 1) {
    iVar6 = (**(code **)(*piVar2 + 0xc))(piVar2,&local_9,1,&local_8);
    if (iVar6 < 0) {
      return 0xffffffff;
    }
    WriteFile(*(HANDLE *)(iVar3 + 8),&stack0xffffffe7,1,(LPDWORD)&stack0xffffffec,(LPOVERLAPPED)0x0)
    ;
    if (unaff_ESI == 1) {
      *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + 1;
      *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
      *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
      return unaff_EBP >> 0x18;
    }
    return 0xffffffff;
  }
  while( true ) {
    if (uVar8 == 0) {
      *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
      return (uint)(byte)(&DAT_5889be37)[local_8];
    }
    uVar4 = 0x80;
    if (uVar8 < 0x81) {
      uVar4 = uVar8;
    }
    iVar6 = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_5889be38,uVar4,&local_8);
    if (iVar6 < 0) break;
    WriteFile(*(HANDLE *)(iVar3 + 8),&DAT_5889be38,local_8,&DStack_4,(LPOVERLAPPED)0x0);
    if (DStack_4 != local_8) {
      return 0xffffffff;
    }
    *(DWORD *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + local_8;
    *(DWORD *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + local_8;
    uVar8 = uVar8 - local_8;
  }
  return 0xffffffff;
}



/* ==== FUN_588855f0 @ 588855f0 ==== 
 * signature: uint __cdecl FUN_588855f0(uint param_1, int param_2)
 * body: 588855f0-58885643
 */

uint __cdecl FUN_588855f0(uint param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  switch(*(undefined4 *)(param_2 + 4)) {
  case 0:
    uVar2 = FUN_5888bfe0(param_1,(int *)**(undefined4 **)(param_2 + 0x10));
    return uVar2;
  case 1:
    piVar1 = (int *)(*(int *)(param_2 + 0x10) + 0x10);
    *piVar1 = *piVar1 + -1;
    return param_1;
  case 2:
    **(int **)(param_2 + 0x10) = **(int **)(param_2 + 0x10) + -1;
    return param_1;
  case 3:
    piVar1 = (int *)(*(int *)(param_2 + 0x10) + 0x20);
    *piVar1 = *piVar1 + -1;
    return param_1;
  default:
    FUN_58884ff0(0x16);
    return 0xffffffff;
  }
}



/* ==== FUN_58885660 @ 58885660 ==== 
 * signature: DWORD __cdecl FUN_58885660(int param_1)
 * body: 58885660-588856cf
 */

DWORD __cdecl FUN_58885660(int param_1)

{
  DWORD DVar1;
  
  if (param_1 == 0) {
    FUN_58884ff0(2);
    return 0xffffffff;
  }
  switch(*(undefined4 *)(param_1 + 4)) {
  case 0:
    break;
  case 1:
    return *(DWORD *)(*(int *)(param_1 + 0x10) + 0x10);
  case 2:
    return **(DWORD **)(param_1 + 0x10);
  case 3:
    return *(DWORD *)(*(int *)(param_1 + 0x10) + 0x20);
  default:
    FUN_58884ff0(0x16);
    return 0xffffffff;
  }
  DVar1 = FUN_5888c0a0((undefined4 *)**(undefined4 **)(param_1 + 0x10));
  if (DVar1 != 0xffffffff) {
    return DVar1;
  }
  FUN_58884ff0(4);
  return 0xffffffff;
}



/* ==== FUN_588856e0 @ 588856e0 ==== 
 * signature: int __cdecl FUN_588856e0(int param_1, int param_2, int param_3)
 * body: 588856e0-5888585b
 */

int __cdecl FUN_588856e0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  DWORD DVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_58884ff0(2);
    return -1;
  }
  switch(*(undefined4 *)(param_1 + 4)) {
  case 0:
    break;
  case 1:
    if (param_3 == 0) {
      *(int *)(*(int *)(param_1 + 0x10) + 0x10) = param_2;
      return 0;
    }
    if (param_3 != 1) {
      if (param_3 != 2) {
        FUN_58884ff0(2);
        return -1;
      }
      *(int *)(*(int *)(param_1 + 0x10) + 0x10) =
           *(int *)(*(int *)(param_1 + 0x10) + 0x14) + param_2;
      return 0;
    }
    piVar1 = (int *)(*(int *)(param_1 + 0x10) + 0x10);
    *piVar1 = *piVar1 + param_2;
    return 0;
  case 2:
    if (param_3 == 0) {
      **(int **)(param_1 + 0x10) = param_2;
      return 0;
    }
    if (param_3 != 1) {
      if (param_3 != 2) {
        FUN_58884ff0(2);
        return -1;
      }
      **(int **)(param_1 + 0x10) = (*(int **)(param_1 + 0x10))[1] + param_2;
      return 0;
    }
    **(int **)(param_1 + 0x10) = **(int **)(param_1 + 0x10) + param_2;
    return 0;
  case 3:
    iVar3 = *(int *)(param_1 + 0x10);
    if (param_3 == 0) {
      *(int *)(iVar3 + 0x20) = param_2;
      return 0;
    }
    if (param_3 != 1) {
      if (param_3 != 2) {
        FUN_58884ff0(2);
        return -1;
      }
      FUN_58884ff0(2);
      return -1;
    }
    *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + param_2;
    return 0;
  default:
    FUN_58884ff0(0x16);
    return -1;
  }
  if (param_3 == 0) {
    DVar2 = 0;
  }
  else if (param_3 == 1) {
    DVar2 = 1;
  }
  else {
    if (param_3 != 2) {
      FUN_58884ff0(2);
      return -1;
    }
    DVar2 = 2;
  }
  iVar3 = FUN_5888c280((int *)**(undefined4 **)(param_1 + 0x10),param_2,DVar2);
  if (iVar3 == 0) {
    return 0;
  }
  FUN_58884ff0(4);
  return iVar3;
}



/* ==== FUN_58885870 @ 58885870 ==== 
 * signature: DWORD __cdecl FUN_58885870(HANDLE param_1, char * param_2)
 * body: 58885870-588858b4
 */

DWORD __cdecl FUN_58885870(HANDLE param_1,char *param_2)

{
  DWORD nNumberOfBytesToWrite;
  DWORD local_404;
  undefined1 local_400 [1024];
  
  nNumberOfBytesToWrite = FUN_5888c360(local_400,param_2,(undefined4 *)&stack0x0000000c);
  WriteFile(param_1,local_400,nNumberOfBytesToWrite,&local_404,(LPOVERLAPPED)0x0);
  return local_404;
}



/* ==== FUN_588858c0 @ 588858c0 ==== 
 * signature: DWORD __cdecl FUN_588858c0(HANDLE param_1, DWORD param_2, LPCVOID param_3)
 * body: 588858c0-588858e8
 */

DWORD __cdecl FUN_588858c0(HANDLE param_1,DWORD param_2,LPCVOID param_3)

{
  DWORD local_4;
  
  WriteFile(param_1,param_3,param_2,&local_4,(LPOVERLAPPED)0x0);
  return local_4;
}



/* ==== FUN_588858f0 @ 588858f0 ==== 
 * signature: undefined4 __cdecl FUN_588858f0(HANDLE param_1, uint param_2)
 * body: 588858f0-58885943
 */

undefined4 __cdecl FUN_588858f0(HANDLE param_1,uint param_2)

{
  uint local_8;
  DWORD local_4;
  
  local_8 = param_2 & 0xff;
  WriteFile(param_1,&local_8,1,&local_4,(LPOVERLAPPED)0x0);
  local_8 = (int)param_2 >> 8;
  WriteFile(param_1,&local_8,1,&local_4,(LPOVERLAPPED)0x0);
  return 2;
}



/* ==== FUN_58885950 @ 58885950 ==== 
 * signature: int __cdecl FUN_58885950(HANDLE param_1, uint param_2)
 * body: 58885950-58885980
 */

int __cdecl FUN_58885950(HANDLE param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_588858f0(param_1,param_2 & 0xffff);
  iVar2 = FUN_588858f0(param_1,(int)param_2 >> 0x10);
  return iVar2 + iVar1;
}



/* ==== FUN_58885990 @ 58885990 ==== 
 * signature: int __cdecl FUN_58885990(HANDLE param_1, uint param_2, uint param_3)
 * body: 58885990-588859c6
 */

int __cdecl FUN_58885990(HANDLE param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_58885950(param_1,param_2);
  iVar2 = FUN_58885950(param_1,param_3);
  return iVar2 + iVar1;
}



/* ==== FUN_588859d0 @ 588859d0 ==== 
 * signature: undefined __cdecl FUN_588859d0(HANDLE param_1, uint param_2)
 * body: 588859d0-588859e5
 */

void __cdecl FUN_588859d0(HANDLE param_1,uint param_2)

{
  FUN_58885950(param_1,param_2);
  return;
}



/* ==== FUN_588859f0 @ 588859f0 ==== 
 * signature: undefined __stdcall FUN_588859f0(int * param_1, int param_2)
 * body: 588859f0-58885a39
 */

void FUN_588859f0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    FUN_58884ff0(2);
    return;
  }
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*(code *)PTR_FUN_588974d0)(param_2);
    if (iVar1 == 0) {
      *param_1 = 0;
      FUN_58884ff0(5);
      return;
    }
  }
  *param_1 = iVar1;
  FUN_58884ff0(0);
  return;
}



/* ==== FUN_58885a40 @ 58885a40 ==== 
 * signature: undefined __stdcall FUN_58885a40(int * param_1, int param_2)
 * body: 58885a40-58885aa0
 */

void FUN_58885a40(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    FUN_58884ff0(2);
    return;
  }
  iVar1 = *param_1;
  if (param_2 == 0) {
    FUN_58885ab0(iVar1);
    iVar1 = 0;
  }
  else {
    if (iVar1 == 0) {
      FUN_588859f0(param_1,param_2);
      return;
    }
    iVar1 = (*(code *)PTR_FUN_588974d4)(iVar1);
    if (iVar1 == 0) {
      *param_1 = 0;
      FUN_58884ff0(5);
      return;
    }
  }
  *param_1 = iVar1;
  FUN_58884ff0(0);
  return;
}



/* ==== FUN_58885ab0 @ 58885ab0 ==== 
 * signature: undefined __stdcall FUN_58885ab0(int param_1)
 * body: 58885ab0-58885ac4
 */

void FUN_58885ab0(int param_1)

{
  if (param_1 != 0) {
    (*(code *)PTR_FUN_588974d8)(param_1);
  }
  return;
}



/* ==== FUN_58885ad0 @ 58885ad0 ==== 
 * signature: undefined __stdcall FUN_58885ad0(undefined * param_1, undefined * param_2, undefined * param_3)
 * body: 58885ad0-58885aef
 */

void FUN_58885ad0(undefined *param_1,undefined *param_2,undefined *param_3)

{
  PTR_FUN_588974d0 = param_1;
  PTR_FUN_588974d4 = param_2;
  PTR_FUN_588974d8 = param_3;
  return;
}



/* ==== FUN_58885af0 @ 58885af0 ==== 
 * signature: undefined __stdcall FUN_58885af0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 58885af0-58885b18
 */

void FUN_58885af0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_1 = PTR_FUN_588974d0;
  *param_2 = PTR_FUN_588974d4;
  *param_3 = PTR_FUN_588974d8;
  return;
}



/* ==== FUN_58885b20 @ 58885b20 ==== 
 * signature: char * __cdecl FUN_58885b20(char * param_1, int param_2)
 * body: 58885b20-58885b4e
 */

char * __cdecl FUN_58885b20(char *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  if (param_1 == (char *)0x0) {
LAB_58885b4b:
    pcVar3 = (char *)0x0;
  }
  else {
    cVar2 = *param_1;
    pcVar3 = param_1;
    while (cVar2 != '\0') {
      pcVar1 = pcVar3 + 1;
      pcVar3 = pcVar3 + 1;
      cVar2 = *pcVar1;
    }
    for (; *pcVar3 != param_2; pcVar3 = pcVar3 + -1) {
      if (param_1 == pcVar3) goto LAB_58885b4b;
    }
  }
  return pcVar3;
}



/* ==== FUN_58885b50 @ 58885b50 ==== 
 * signature: LPSTR __cdecl FUN_58885b50(LPCSTR param_1)
 * body: 58885b50-58885b91
 */

LPSTR __cdecl FUN_58885b50(LPCSTR param_1)

{
  int iVar1;
  LPSTR local_4;
  
  local_4 = (LPSTR)0x0;
  if (param_1 != (LPCSTR)0x0) {
    iVar1 = lstrlenA(param_1);
    iVar1 = FUN_588859f0((int *)&local_4,iVar1 + 1);
    if (iVar1 == 0) {
      lstrcpyA(local_4,param_1);
    }
  }
  return local_4;
}



/* ==== FUN_58885ba0 @ 58885ba0 ==== 
 * signature: undefined4 * __cdecl FUN_58885ba0(undefined4 * param_1)
 * body: 58885ba0-58885bee
 */

undefined4 * __cdecl FUN_58885ba0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *local_4;
  
  iVar1 = FUN_588859f0((int *)&local_4,0x10);
  if (iVar1 == 0) {
    *local_4 = *param_1;
    local_4[1] = param_1[1];
    local_4[2] = param_1[2];
    local_4[3] = param_1[3];
    return local_4;
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_58885bf0 @ 58885bf0 ==== 
 * signature: undefined4 * __stdcall FUN_58885bf0(void)
 * body: 58885bf0-58885c3c
 */

undefined4 * FUN_58885bf0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_4;
  
  FUN_588859f0((int *)&local_4,0x4c);
  if (local_4 != (undefined4 *)0x0) {
    puVar2 = local_4;
    for (iVar1 = 0x13; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    local_4[3] = 1;
    local_4[7] = FUN_58886080;
    local_4[6] = FUN_58885c40;
  }
  return local_4;
}



/* ==== FUN_58885c40 @ 58885c40 ==== 
 * signature: undefined4 * __cdecl FUN_58885c40(undefined4 * param_1, undefined4 param_2, LPCSTR param_3, undefined4 param_4, undefined4 * param_5, int * param_6)
 * body: 58885c40-58886028
 */

undefined4 * __cdecl
FUN_58885c40(undefined4 *param_1,undefined4 param_2,LPCSTR param_3,undefined4 param_4,
            undefined4 *param_5,int *param_6)

{
  uint uVar1;
  LPCSTR lpString1;
  LPCSTR lpString2;
  uint *puVar2;
  int *piVar3;
  LPSTR pCVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  char *pcVar11;
  undefined4 *puVar12;
  bool bVar13;
  uint local_20;
  int *local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  uint local_8;
  undefined4 *local_4;
  
  if (param_1 != (undefined4 *)0x0) {
    param_1[3] = param_2;
    if (param_3 == (LPCSTR)0x0) {
      param_1[2] = 0;
    }
    else {
      pCVar4 = FUN_58885b50(param_3);
      param_1[2] = pCVar4;
    }
    puVar10 = param_1 + 1;
    *param_1 = param_4;
    if (param_5 != (undefined4 *)0x0) {
      param_4 = *param_5;
    }
    *puVar10 = param_4;
    param_1[8] = param_5;
    param_1[0x11] = 0;
    switch(param_2) {
    case 3:
      *puVar10 = &DAT_58896050;
      if (param_6 != (int *)0x0) {
        do {
          FUN_588862e0((int)param_1,*param_6);
          param_6 = (int *)param_6[1];
        } while (param_6 != (int *)0x0);
        return param_1;
      }
      break;
    default:
      param_1[0xe] = param_6;
      return param_1;
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0x10:
    case 0x13:
    case 0x15:
    case 0x17:
    case 0x18:
      param_1[0xe] = param_6;
      return param_1;
    case 0xf:
    case 0x11:
      if (param_6 != (int *)0x0) {
        pCVar4 = FUN_58885b50((LPCSTR)param_6);
        param_1[0xe] = pCVar4;
        return param_1;
      }
      break;
    case 0x12:
      param_1[0xe] = param_6;
      return param_1;
    case 0x14:
      local_10 = 0;
      local_c = 0;
      for (; param_6 != (int *)0x0; param_6 = (int *)param_6[1]) {
        iVar6 = *param_6;
        piVar3 = *(int **)(iVar6 + 0xc);
        if (piVar3 == (int *)0x5) {
LAB_58885e8c:
          if (piVar3 == (int *)0x4) {
LAB_58885e9d:
            local_4 = (undefined4 *)(*(int **)(iVar6 + 0x38))[2];
            local_14 = **(int **)(iVar6 + 0x38) << 2;
          }
          else if (piVar3 == (int *)0x5) {
            local_4 = (undefined4 *)(*(int **)(iVar6 + 0x38))[2];
            local_14 = **(int **)(iVar6 + 0x38) << 3;
          }
          else if (piVar3 == (int *)0x6) {
            puVar2 = *(uint **)(iVar6 + 0x38);
            iVar6 = 0;
            local_20 = 0;
            local_4 = (undefined4 *)puVar2[2];
            local_14 = *puVar2 * 4;
            if (*puVar2 != 0) {
              do {
                iVar6 = iVar6 + 4;
                FUN_58886330((int)param_1,*(undefined4 *)((puVar2[2] - 4) + iVar6));
                local_20 = local_20 + 1;
              } while (local_20 < *puVar2);
            }
            *puVar2 = 0;
          }
          iVar9 = local_c + local_14;
          iVar6 = FUN_58885a40(&local_10,iVar9);
          if (iVar6 != 0) {
            return (undefined4 *)0x0;
          }
          puVar10 = local_4;
          puVar12 = (undefined4 *)(local_c + local_10);
          for (uVar7 = local_14 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar12 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar12 = puVar12 + 1;
          }
          for (uVar7 = local_14 & 3; local_c = iVar9, uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined1 *)puVar12 = *(undefined1 *)puVar10;
            puVar10 = (undefined4 *)((int)puVar10 + 1);
            puVar12 = (undefined4 *)((int)puVar12 + 1);
          }
          goto LAB_58885f4d;
        }
        if (piVar3 == (int *)0x4) goto LAB_58885e9d;
        if (piVar3 == (int *)0x6) goto LAB_58885e8c;
        uVar7 = 0;
        if (param_1[8] == 0) {
LAB_58885e7a:
          FUN_588862e0((int)param_1,*param_6);
        }
        else {
          uVar1 = *(uint *)(iVar6 + 0x40);
          bVar13 = false;
          if (uVar1 == 0) {
LAB_58885da3:
            bVar13 = true;
          }
          else {
            piVar5 = *(int **)(iVar6 + 0x48);
            do {
              if (*(int *)(*piVar5 + 0xc) != 0x18) break;
              piVar5 = piVar5 + 1;
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar1);
            local_1c = piVar3;
            if (uVar1 == uVar7) goto LAB_58885da3;
          }
          if (bVar13) goto LAB_58885e7a;
          if (*(int *)(param_1[8] + 0x24) != 1) {
            if ((*(int *)(param_1[8] + 0x24) == 2) && (piVar3 == (int *)0x14)) {
              local_18 = 0;
              local_8 = 0;
              local_20 = 0;
              do {
                if (*(uint *)(param_1[8] + 0x28) <= local_8) break;
                puVar10 = *(undefined4 **)(*(int *)(param_1[8] + 0x2c) + local_20);
                pcVar8 = (char *)puVar10[1];
                if (pcVar8 == (char *)0x0) {
LAB_58885e21:
                  lpString1 = (LPCSTR)*puVar10;
                  if ((((lpString1 != (LPCSTR)0x0) && (*(int *)(*param_6 + 0x20) != 0)) &&
                      (lpString2 = *(LPCSTR *)(*(int *)(*param_6 + 0x20) + 8),
                      lpString2 != (LPCSTR)0x0)) &&
                     (iVar6 = lstrcmpiA(lpString1,lpString2), iVar6 == 0)) goto LAB_58885e44;
                }
                else {
                  iVar6 = 0x10;
                  bVar13 = false;
                  pcVar11 = *(char **)(*param_6 + 4);
                  do {
                    if (iVar6 == 0) break;
                    iVar6 = iVar6 + -1;
                    bVar13 = *pcVar8 == *pcVar11;
                    pcVar8 = pcVar8 + 1;
                    pcVar11 = pcVar11 + 1;
                  } while (bVar13);
                  if (!bVar13) goto LAB_58885e21;
LAB_58885e44:
                  local_18 = 1;
                }
                local_20 = local_20 + 4;
                local_8 = local_8 + 1;
              } while (local_18 == 0);
              if (local_18 == 0) {
                FUN_58887880();
                goto LAB_58885f4d;
              }
            }
            goto LAB_58885e7a;
          }
          if (piVar3 != (int *)0x14) goto LAB_58885e7a;
          FUN_58887880();
        }
LAB_58885f4d:
      }
      if (local_10 != 0) {
        iVar6 = FUN_588859f0((int *)&local_1c,8);
        if (iVar6 != 0) {
          return (undefined4 *)0x0;
        }
        local_1c[1] = local_10;
        *local_1c = local_c;
        param_1[0xe] = local_1c;
        return param_1;
      }
      break;
    case 0x16:
      if (param_6 == (int *)0x0) {
        (*(code *)param_1[7])(param_1);
        return (undefined4 *)0x0;
      }
      *puVar10 = &DAT_58896030;
      param_1[9] = param_6[1];
      if ((undefined4 *)param_6[2] == (undefined4 *)0x0) {
        param_1[10] = 0;
        param_1[0xb] = 0;
      }
      else {
        param_1[10] = *(undefined4 *)param_6[2];
        param_1[0xb] = *(undefined4 *)(param_6[2] + 8);
        *(undefined4 *)param_6[2] = 0;
        *(undefined4 *)(param_6[2] + 8) = 0;
      }
      for (piVar3 = (int *)*param_6; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
        FUN_588862e0((int)param_1,*piVar3);
      }
    }
  }
  return param_1;
}



/* ==== FUN_58886080 @ 58886080 ==== 
 * signature: undefined __cdecl FUN_58886080(int * param_1)
 * body: 58886080-5888628b
 */

void __cdecl FUN_58886080(int *param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 != (int *)0x0) {
    if (param_1[4] != 0) {
      param_1[4] = param_1[4] + -1;
    }
    uVar4 = 0;
    if (param_1[4] == 0) {
      if (param_1[0x10] != 0) {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + 4;
          uVar4 = uVar4 + 1;
          iVar1 = *(int *)(param_1[0x12] + -4 + iVar3);
          (**(code **)(iVar1 + 0x1c))(iVar1);
        } while (uVar4 < (uint)param_1[0x10]);
      }
      if (param_1[0x12] != 0) {
        FUN_58885ab0(param_1[0x12]);
      }
      if (*param_1 != 0) {
        FUN_58885ab0(*param_1);
      }
      if (param_1[2] != 0) {
        FUN_58885ab0(param_1[2]);
      }
      if ((param_1[3] == 0x16) && (param_1[9] == 2)) {
        uVar4 = 0;
        if (param_1[10] != 0) {
          iVar3 = 0;
          do {
            if (*(int **)(param_1[0xb] + iVar3) != (int *)0x0) {
              FUN_58885ab0(**(int **)(param_1[0xb] + iVar3));
              FUN_58885ab0(*(int *)(*(int *)(param_1[0xb] + iVar3) + 4));
              FUN_58885ab0(*(int *)(param_1[0xb] + iVar3));
            }
            iVar3 = iVar3 + 4;
            uVar4 = uVar4 + 1;
          } while (uVar4 < (uint)param_1[10]);
        }
        FUN_58885ab0(param_1[0xb]);
      }
      puVar2 = (uint *)param_1[0xe];
      if (puVar2 != (uint *)0x0) {
        switch(param_1[3]) {
        case 4:
          FUN_58883740((int)puVar2);
          FUN_58885ab0((int)param_1);
          return;
        case 5:
          FUN_58883850((int)puVar2);
          FUN_58885ab0((int)param_1);
          return;
        case 6:
          FUN_58883910(puVar2);
          FUN_58885ab0((int)param_1);
          return;
        case 0xf:
        case 0x11:
        case 0x15:
          if (puVar2 != (uint *)0x0) {
            FUN_58885ab0((int)puVar2);
            FUN_58885ab0((int)param_1);
            return;
          }
          break;
        case 0x10:
          if (puVar2 != (uint *)0x0) {
            FUN_58885ab0((int)puVar2);
            FUN_58885ab0((int)param_1);
            return;
          }
          break;
        case 0x12:
          FUN_58881160((int)puVar2);
          FUN_58885ab0((int)param_1);
          return;
        case 0x13:
          if (puVar2 != (uint *)0x0) {
            if (*puVar2 != 0) {
              FUN_58885ab0(*puVar2);
            }
            if (puVar2[1] != 0) {
              FUN_58885ab0(puVar2[1]);
            }
            FUN_58885ab0((int)puVar2);
            FUN_58885ab0((int)param_1);
            return;
          }
          break;
        case 0x14:
          iVar3 = param_1[0xc];
          param_1[0xc] = iVar3 + -1;
          while (iVar3 != 0) {
            iVar3 = *(int *)(param_1[0xd] + param_1[0xc] * 4);
            if (iVar3 != 0) {
              FUN_58885ab0(iVar3);
            }
            iVar3 = param_1[0xc];
            param_1[0xc] = iVar3 + -1;
          }
          if (param_1[0xd] != 0) {
            FUN_58885ab0(param_1[0xd]);
          }
          iVar3 = param_1[0xe];
          if (iVar3 != 0) {
            FUN_58885ab0(*(int *)(iVar3 + 4));
            FUN_58885ab0(iVar3);
          }
          break;
        case 0x18:
          FUN_58881220((int)puVar2);
          FUN_58885ab0((int)param_1);
          return;
        }
      }
      FUN_58885ab0((int)param_1);
    }
  }
  return;
}



/* ==== FUN_588862e0 @ 588862e0 ==== 
 * signature: undefined __cdecl FUN_588862e0(int param_1, int param_2)
 * body: 588862e0-58886327
 */

void __cdecl FUN_588862e0(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_58885a40((int *)(param_1 + 0x48),*(int *)(param_1 + 0x40) * 4 + 4);
    if (iVar1 == 0) {
      *(int *)(*(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x40) * 4) = param_2;
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
      *(int *)(param_2 + 0x3c) = param_1;
      FUN_58886370(param_2);
    }
  }
  return;
}



/* ==== FUN_58886330 @ 58886330 ==== 
 * signature: undefined __cdecl FUN_58886330(int param_1, undefined4 param_2)
 * body: 58886330-58886367
 */

void __cdecl FUN_58886330(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_58885a40((int *)(param_1 + 0x34),*(int *)(param_1 + 0x30) * 4 + 4);
    if (iVar1 == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x30) * 4) = param_2;
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
    }
  }
  return;
}



/* ==== FUN_58886370 @ 58886370 ==== 
 * signature: undefined4 __stdcall FUN_58886370(int param_1)
 * body: 58886370-58886387
 */

undefined4 FUN_58886370(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    return 0;
  }
  return 1;
}



/* ==== FUN_58886390 @ 58886390 ==== 
 * signature: undefined4 __stdcall FUN_58886390(int param_1)
 * body: 58886390-58886399
 */

undefined4 FUN_58886390(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



/* ==== FUN_588863a0 @ 588863a0 ==== 
 * signature: undefined4 __stdcall FUN_588863a0(uint param_1, int param_2, undefined4 * param_3, int * param_4)
 * body: 588863a0-5888648f
 */

undefined4 FUN_588863a0(uint param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    if (*(uint *)(param_2 + 0x40) <= *(uint *)(param_2 + 0x44)) {
      *(undefined4 *)(param_2 + 0x44) = 0;
      *param_3 = 0;
      return 0x17;
    }
    *param_3 = *(undefined4 *)(*(int *)(param_2 + 0x48) + *(uint *)(param_2 + 0x44) * 4);
    *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + 1;
    return 0;
  }
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar3 = FUN_58884fe0();
    return uVar3;
  }
  if (*(int *)(iVar1 + 8) != 2) {
    iVar2 = FUN_58887850(iVar1);
    if (iVar2 == 0) {
      iVar2 = FUN_58887860();
      if (iVar2 == 0) {
        *(undefined4 *)(iVar1 + 8) = 3;
      }
      else {
        *(undefined4 *)(iVar1 + 8) = 2;
        FUN_58887870();
      }
    }
    else {
      *(undefined4 *)(iVar1 + 8) = 4;
    }
  }
  if (*(int *)(iVar1 + 8) != 4) {
    iVar1 = FUN_58886850(iVar1);
    if (iVar1 == 0) {
      uVar3 = 0x17;
    }
    *param_4 = iVar1;
    return uVar3;
  }
  *param_4 = 0;
  return 0x12;
}



/* ==== FUN_58886490 @ 58886490 ==== 
 * signature: int __stdcall FUN_58886490(uint param_1, LPCSTR param_2, int * param_3)
 * body: 58886490-588864f7
 */

int FUN_58886490(uint param_1,LPCSTR param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  *param_3 = 0;
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_58884fe0();
    return iVar1;
  }
  iVar2 = FUN_588866c0(param_1);
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x38) = 0;
    iVar2 = FUN_58886570(param_1,param_2,0,param_3);
    FUN_58886780(param_1);
  }
  return iVar2;
}



/* ==== FUN_58886500 @ 58886500 ==== 
 * signature: int __stdcall FUN_58886500(uint param_1, LPCSTR param_2, int * param_3)
 * body: 58886500-58886567
 */

int FUN_58886500(uint param_1,LPCSTR param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  *param_3 = 0;
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_58884fe0();
    return iVar1;
  }
  iVar2 = FUN_588866c0(param_1);
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x38) = 0;
    iVar2 = FUN_58886570(param_1,param_2,1,param_3);
    FUN_58886780(param_1);
  }
  return iVar2;
}



/* ==== FUN_58886570 @ 58886570 ==== 
 * signature: int __cdecl FUN_58886570(uint param_1, LPCSTR param_2, int param_3, int * param_4)
 * body: 58886570-588865da
 */

int __cdecl FUN_58886570(uint param_1,LPCSTR param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *unaff_EBP;
  int iVar3;
  undefined4 *local_4;
  
  iVar3 = 0;
  iVar1 = *param_4;
  while ((iVar1 == 0 && (iVar3 == 0))) {
    iVar3 = FUN_588863a0(param_1,0,&local_4,unaff_EBP);
    if (iVar3 == 0x17) {
      iVar3 = 6;
      *param_4 = 0;
    }
    else if (local_4 != (undefined4 *)0x0) {
      puVar2 = FUN_588865e0(local_4,param_2,param_3);
      *param_4 = (int)puVar2;
    }
    iVar1 = *param_4;
  }
  return iVar3;
}



/* ==== FUN_588865e0 @ 588865e0 ==== 
 * signature: undefined4 * __cdecl FUN_588865e0(undefined4 * param_1, LPCSTR param_2, int param_3)
 * body: 588865e0-58886671
 */

undefined4 * __cdecl FUN_588865e0(undefined4 *param_1,LPCSTR param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  LPCSTR pCVar4;
  char *pcVar5;
  uint uVar6;
  bool bVar7;
  
  puVar3 = (undefined4 *)0x0;
  if (param_1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (param_3 == 0) {
    iVar2 = 0x10;
    bVar7 = true;
    pCVar4 = param_2;
    pcVar5 = (char *)*param_1;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar7 = *pCVar4 == *pcVar5;
      pCVar4 = pCVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar7);
    if (!bVar7) goto LAB_5888662c;
  }
  else if (((param_3 != 1) || ((LPCSTR)param_1[2] == (LPCSTR)0x0)) ||
          (iVar2 = lstrcmpiA(param_2,(LPCSTR)param_1[2]), iVar2 != 0)) goto LAB_5888662c;
  puVar3 = param_1;
LAB_5888662c:
  uVar6 = 0;
  if ((puVar3 == (undefined4 *)0x0) && (uVar1 = param_1[0x10], uVar1 != 0)) {
    iVar2 = 0;
    do {
      puVar3 = FUN_588865e0(*(undefined4 **)(param_1[0x12] + iVar2),param_2,param_3);
      if (puVar3 != (undefined4 *)0x0) {
        return puVar3;
      }
      iVar2 = iVar2 + 4;
      uVar6 = uVar6 + 1;
      puVar3 = (undefined4 *)0x0;
    } while (uVar6 < uVar1);
  }
  return puVar3;
}



/* ==== FUN_58886680 @ 58886680 ==== 
 * signature: undefined4 __stdcall FUN_58886680(int param_1)
 * body: 58886680-58886692
 */

undefined4 FUN_58886680(int param_1)

{
  if (param_1 != 0) {
    return *(undefined4 *)(param_1 + 8);
  }
  return 0;
}



/* ==== FUN_588866a0 @ 588866a0 ==== 
 * signature: undefined4 __stdcall FUN_588866a0(undefined4 * param_1)
 * body: 588866a0-588866b1
 */

undefined4 FUN_588866a0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    return *param_1;
  }
  return 0;
}



/* ==== FUN_588866c0 @ 588866c0 ==== 
 * signature: int __cdecl FUN_588866c0(uint param_1)
 * body: 588866c0-58886771
 */

int __cdecl FUN_588866c0(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *local_4;
  
  if (DAT_588974e8 < 0) {
    iVar1 = 0x16;
  }
  else {
    iVar1 = FUN_58885160(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_58884fe0();
      return iVar1;
    }
    iVar2 = FUN_588859f0((int *)&local_4,0xc);
    if (iVar2 != 0) {
      iVar1 = FUN_58884fe0();
      return iVar1;
    }
    *local_4 = *(undefined4 *)(iVar1 + 0x34);
    local_4[1] = *(undefined4 *)(iVar1 + 0x38);
    local_4[2] = param_1;
    iVar1 = FUN_58885a40(&DAT_588974e4,DAT_588974e8 * 4 + 4);
    if (iVar1 == 0) {
      *(undefined4 **)(DAT_588974e4 + DAT_588974e8 * 4) = local_4;
      DAT_588974e8 = DAT_588974e8 + 1;
      return 0;
    }
  }
  return iVar1;
}



/* ==== FUN_58886780 @ 58886780 ==== 
 * signature: undefined4 __cdecl FUN_58886780(uint param_1)
 * body: 58886780-58886848
 */

undefined4 __cdecl FUN_58886780(uint param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_4;
  
  uVar3 = 0;
  bVar1 = false;
  if (DAT_588974e8 < 1) {
    uVar3 = 0x16;
  }
  else {
    iVar2 = DAT_588974e8 + -1;
    do {
      if (iVar2 < 0) break;
      local_4 = *(int **)(DAT_588974e4 + iVar2 * 4);
      if ((local_4 != (int *)0x0) && (local_4[2] == param_1)) {
        if (iVar2 < DAT_588974e8 + -1) {
          iVar2 = DAT_588974e8 + -1;
        }
        bVar1 = true;
      }
      iVar2 = iVar2 + -1;
    } while (!bVar1);
    if (!bVar1) {
      return 4;
    }
    iVar2 = FUN_58885160(param_1);
    if (iVar2 == 0) {
      uVar3 = FUN_58884fe0();
    }
    else {
      if (*local_4 != 0) {
        *(int *)(iVar2 + 0x34) = *local_4;
      }
      *(int *)(iVar2 + 0x38) = local_4[1];
    }
    FUN_58885ab0((int)local_4);
    DAT_588974e8 = DAT_588974e8 + -1;
    if (DAT_588974e8 == 0) {
      FUN_58885ab0(DAT_588974e4);
      DAT_588974e4 = 0;
      return uVar3;
    }
  }
  return uVar3;
}



/* ==== FUN_58886850 @ 58886850 ==== 
 * signature: undefined4 __cdecl FUN_58886850(int param_1)
 * body: 58886850-5888688b
 */

undefined4 __cdecl FUN_58886850(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x38) == 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
      piVar1 = FUN_58883c00(0,(int *)0x0);
      *(int **)(param_1 + 0x34) = piVar1;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x34);
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x38) + 4);
  }
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  if (*(undefined4 **)(param_1 + 0x38) != (undefined4 *)0x0) {
    return **(undefined4 **)(param_1 + 0x38);
  }
  return 0;
}



/* ==== FUN_58886890 @ 58886890 ==== 
 * signature: undefined4 __stdcall FUN_58886890(void)
 * body: 58886890-588869aa
 */

undefined4 FUN_58886890(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 local_20;
  undefined1 local_1c;
  undefined1 local_18;
  undefined1 local_14;
  undefined1 local_10;
  undefined1 local_c;
  undefined1 local_8;
  undefined1 local_4;
  
  uVar4 = 0xff;
  puVar5 = &DAT_5889beb8;
  while( true ) {
    uVar1 = FUN_58885340(DAT_58898088);
    if ((uVar1 == 0xffffffff) || (uVar1 == 0x3e)) break;
    if (uVar1 != 0x2d) {
      if (DAT_588984ec < 2) {
        uVar2 = *(ushort *)(PTR_DAT_588982e0 + uVar1 * 2) & 0x80;
      }
      else {
        uVar2 = FUN_5888c420(uVar1,0x80);
      }
      if (uVar2 == 0) break;
    }
    *puVar5 = (char)uVar1;
    puVar5 = puVar5 + 1;
  }
  *puVar5 = 0;
  if (uVar1 == 0x3e) {
    iVar3 = FUN_5888c3d0(&DAT_5889beb8,(byte *)s__8x__4x__4x__2x_2x__2x_2x_2x_2x__588980a0);
    if (iVar3 == 0xb) {
      DAT_5889e8d8 = local_20;
      DAT_5889e8d9 = local_1c;
      DAT_5889e8da = local_18;
      DAT_5889e8db = local_14;
      uVar4 = 5;
      DAT_5889e8dc._0_1_ = local_10;
      DAT_5889e8dc._1_1_ = local_c;
      DAT_5889e8dc._2_1_ = local_8;
      DAT_5889e8dc._3_1_ = local_4;
    }
  }
  return uVar4;
}



/* ==== FUN_588869b0 @ 588869b0 ==== 
 * signature: undefined4 __stdcall FUN_588869b0(void)
 * body: 588869b0-58886bfe
 */

undefined4 FUN_588869b0(void)

{
  undefined1 *puVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  DAT_5889809c = 0;
  do {
    uVar3 = FUN_58885340(DAT_58898088);
    if (uVar3 == 0xffffffff) {
      return 0xff;
    }
    if (uVar3 == 0x22) {
      puVar1 = &DAT_5889beb8 + DAT_5889809c;
      DAT_5889809c = DAT_5889809c + 1;
      *puVar1 = 0;
      DAT_5889e8d0 = FUN_58885b50(&DAT_5889beb8);
      return 2;
    }
    if (uVar3 == 0x5c) {
      uVar3 = FUN_58885340(DAT_58898088);
      if (uVar3 == 0xffffffff) {
        return 0xff;
      }
      if (uVar3 == 0x6e) {
        uVar3 = 10;
      }
      else if (uVar3 == 0x74) {
        uVar3 = 9;
      }
      else if (uVar3 == 0x76) {
        uVar3 = 0xb;
      }
      else if (uVar3 == 0x62) {
        uVar3 = 8;
      }
      else if (uVar3 == 0x72) {
        uVar3 = 0xd;
      }
      else if (uVar3 == 0x66) {
        uVar3 = 0xc;
      }
      else if (uVar3 == 0x65) {
        uVar3 = 0x1b;
      }
      else if (uVar3 == 0x30) {
        bVar2 = false;
        uVar3 = 0;
        uVar4 = FUN_58885340(DAT_58898088);
        if (uVar4 == 0xffffffff) {
LAB_58886ac7:
          bVar2 = true;
          FUN_588855f0(uVar4,DAT_58898088);
        }
        else {
          if (DAT_588984ec < 2) {
            uVar5 = *(ushort *)(PTR_DAT_588982e0 + uVar4 * 2) & 4;
          }
          else {
            uVar5 = FUN_5888c420(uVar4,4);
          }
          if (((uVar5 == 0) || (uVar4 == 0x38)) || (uVar4 == 0x39)) goto LAB_58886ac7;
          uVar3 = uVar4 - 0x30;
        }
        if ((bVar2) || (uVar4 = FUN_58885340(DAT_58898088), uVar4 == 0xffffffff)) {
LAB_58886b27:
          bVar2 = true;
          FUN_588855f0(uVar4,DAT_58898088);
        }
        else {
          if (DAT_588984ec < 2) {
            uVar5 = *(ushort *)(PTR_DAT_588982e0 + uVar4 * 2) & 4;
          }
          else {
            uVar5 = FUN_5888c420(uVar4,4);
          }
          if (((uVar5 == 0) || (uVar4 == 0x38)) || (uVar4 == 0x39)) goto LAB_58886b27;
          uVar3 = (uVar4 - 0x30) + uVar3 * 8;
          bVar2 = false;
        }
        if ((!bVar2) && (uVar4 = FUN_58885340(DAT_58898088), uVar4 != 0xffffffff)) {
          if (DAT_588984ec < 2) {
            uVar5 = *(ushort *)(PTR_DAT_588982e0 + uVar4 * 2) & 4;
          }
          else {
            uVar5 = FUN_5888c420(uVar4,4);
          }
          if (((uVar5 != 0) && (uVar4 != 0x38)) && (uVar4 != 0x39)) {
            uVar3 = (uVar4 - 0x30) + uVar3 * 8;
            goto LAB_58886b96;
          }
        }
        FUN_588855f0(uVar4,DAT_58898088);
      }
    }
LAB_58886b96:
    if (DAT_5889809c < 0x1ff) {
      (&DAT_5889beb8)[DAT_5889809c] = (char)uVar3;
      DAT_5889809c = DAT_5889809c + 1;
    }
  } while( true );
}



/* ==== FUN_58886c00 @ 58886c00 ==== 
 * signature: undefined * __stdcall FUN_58886c00(undefined1 param_1)
 * body: 58886c00-58886c0c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_58886c00(undefined1 param_1)

{
  undefined1 *puVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  int iStack_8;
  
  DAT_5889beb8 = param_1;
  puVar6 = (undefined *)0x1;
  DAT_5889809c = 1;
  while( true ) {
    uVar3 = FUN_58885340(DAT_58898088);
    if (uVar3 == 0xffffffff) break;
    if (DAT_588984ec < 2) {
      uVar4 = *(ushort *)(PTR_DAT_588982e0 + uVar3 * 2) & 0x107;
    }
    else {
      uVar4 = FUN_5888c420(uVar3,0x107);
    }
    if (((uVar4 == 0) && (uVar3 != 0x5f)) && (uVar3 != 0x2d)) break;
    if (DAT_5889809c < 0x1ff) {
      (&DAT_5889beb8)[DAT_5889809c] = (char)uVar3;
      DAT_5889809c = DAT_5889809c + 1;
    }
  }
  ppuVar7 = &PTR_s_TEMPLATE_58898008;
  bVar2 = false;
  puVar1 = &DAT_5889beb8 + DAT_5889809c;
  DAT_5889809c = DAT_5889809c + 1;
  *puVar1 = 0;
  iStack_8 = 0;
  do {
    if (0xf < iStack_8) break;
    iVar5 = lstrcmpiA(&DAT_5889beb8,*ppuVar7);
    if (iVar5 == 0) {
      bVar2 = true;
      puVar6 = ppuVar7[1];
    }
    ppuVar7 = ppuVar7 + 2;
    iStack_8 = iStack_8 + 1;
  } while (!bVar2);
  DAT_5889e8d0 = FUN_58885b50(&DAT_5889beb8);
  if (uVar3 != 0xffffffff) {
    if (DAT_588984ec < 2) {
      uVar4 = *(ushort *)(PTR_DAT_588982e0 + uVar3 * 2) & 8;
    }
    else {
      uVar4 = FUN_5888c420(uVar3,8);
    }
    if (uVar4 == 0) {
      FUN_588855f0(uVar3,DAT_58898088);
      return puVar6;
    }
  }
  if (uVar3 == 10) {
    _DAT_5889808c = _DAT_5889808c + 1;
  }
  return puVar6;
}



/* ==== FUN_58886c0d @ 58886c0d ==== 
 * signature: undefined * __stdcall FUN_58886c0d(void)
 * body: 58886c0d-58886d4e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_58886c0d(void)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  int iVar7;
  int iStack00000004;
  
  puVar5 = (undefined *)0x1;
  DAT_5889809c = 1;
  while( true ) {
    uVar2 = FUN_58885340(DAT_58898088);
    if (uVar2 == 0xffffffff) break;
    if (DAT_588984ec < 2) {
      uVar3 = *(ushort *)(PTR_DAT_588982e0 + uVar2 * 2) & 0x107;
    }
    else {
      uVar3 = FUN_5888c420(uVar2,0x107);
    }
    if (((uVar3 == 0) && (uVar2 != 0x5f)) && (uVar2 != 0x2d)) break;
    if (DAT_5889809c < 0x1ff) {
      (&DAT_5889beb8)[DAT_5889809c] = (char)uVar2;
      DAT_5889809c = DAT_5889809c + 1;
    }
  }
  ppuVar6 = &PTR_s_TEMPLATE_58898008;
  iStack00000004 = 0;
  puVar1 = &DAT_5889beb8 + DAT_5889809c;
  DAT_5889809c = DAT_5889809c + 1;
  *puVar1 = 0;
  iVar7 = 0;
  do {
    if (0xf < iVar7) break;
    iVar4 = lstrcmpiA(&DAT_5889beb8,*ppuVar6);
    if (iVar4 == 0) {
      iStack00000004 = 1;
      puVar5 = ppuVar6[1];
    }
    ppuVar6 = ppuVar6 + 2;
    iVar7 = iVar7 + 1;
  } while (iStack00000004 == 0);
  DAT_5889e8d0 = FUN_58885b50(&DAT_5889beb8);
  if (uVar2 != 0xffffffff) {
    if (DAT_588984ec < 2) {
      uVar3 = *(ushort *)(PTR_DAT_588982e0 + uVar2 * 2) & 8;
    }
    else {
      uVar3 = FUN_5888c420(uVar2,8);
    }
    if (uVar3 == 0) {
      FUN_588855f0(uVar2,DAT_58898088);
      return puVar5;
    }
  }
  if (uVar2 == 10) {
    _DAT_5889808c = _DAT_5889808c + 1;
  }
  return puVar5;
}



/* ==== FUN_58886d50 @ 58886d50 ==== 
 * signature: int __cdecl FUN_58886d50(uint param_1)
 * body: 58886d50-58886f0d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_58886d50(uint param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  float10 fVar6;
  
  puVar4 = &DAT_5889beb8;
  iVar5 = 3;
  if ((param_1 == 0x2d) || (param_1 == 0x2b)) {
    puVar4 = &DAT_5889beb9;
    DAT_5889beb8 = (undefined1)param_1;
    param_1 = FUN_58885340(DAT_58898088);
  }
  while (param_1 != 0xffffffff) {
    if (DAT_588984ec < 2) {
      uVar2 = *(ushort *)(PTR_DAT_588982e0 + param_1 * 2) & 4;
    }
    else {
      uVar2 = FUN_5888c420(param_1,4);
    }
    if (uVar2 == 0) break;
    *puVar4 = (char)param_1;
    puVar4 = puVar4 + 1;
    param_1 = FUN_58885340(DAT_58898088);
  }
  if (param_1 == 0x2e) {
    *puVar4 = 0x2e;
    param_1 = FUN_58885340(DAT_58898088);
    while( true ) {
      puVar4 = puVar4 + 1;
      if (param_1 == 0xffffffff) break;
      if (DAT_588984ec < 2) {
        uVar2 = *(ushort *)(PTR_DAT_588982e0 + param_1 * 2) & 4;
      }
      else {
        uVar2 = FUN_5888c420(param_1,4);
      }
      if (uVar2 == 0) break;
      *puVar4 = (char)param_1;
      param_1 = FUN_58885340(DAT_58898088);
    }
    if ((param_1 == 0x65) || (param_1 == 0x45)) {
      *puVar4 = (char)param_1;
      param_1 = FUN_58885340(DAT_58898088);
      if ((param_1 == 0x2b) || (puVar1 = puVar4 + 1, param_1 == 0x2d)) {
        puVar4[1] = (char)param_1;
        param_1 = FUN_58885340(DAT_58898088);
        puVar1 = puVar4 + 2;
      }
      while (puVar4 = puVar1, param_1 != 0xffffffff) {
        if (DAT_588984ec < 2) {
          uVar2 = *(ushort *)(PTR_DAT_588982e0 + param_1 * 2) & 4;
        }
        else {
          uVar2 = FUN_5888c420(param_1,4);
        }
        if (uVar2 == 0) break;
        *puVar4 = (char)param_1;
        param_1 = FUN_58885340(DAT_58898088);
        puVar1 = puVar4 + 1;
      }
    }
    iVar5 = 4;
  }
  if (param_1 != 0xffffffff) {
    FUN_588855f0(param_1,DAT_58898088);
  }
  *puVar4 = 0;
  if (iVar5 != 4) {
    if (iVar5 == 3) {
      iVar3 = FUN_5888c4c0(&DAT_5889beb8);
      _DAT_5889e8d0 = (double)CONCAT44(DAT_5889e8d4,iVar3);
    }
    return iVar5;
  }
  fVar6 = FUN_5888c560(&DAT_5889beb8);
  _DAT_5889e8d0 = (double)fVar6;
  return 4;
}



/* ==== FUN_58886f10 @ 58886f10 ==== 
 * signature: undefined4 __cdecl FUN_58886f10(int param_1)
 * body: 58886f10-58887036
 */

undefined4 __cdecl FUN_58886f10(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  DAT_5889e8d0 = (undefined4 *)0x0;
  iVar1 = FUN_588852c0(param_1,&local_4);
  if (iVar1 == -1) {
    return 0;
  }
  iVar1 = FUN_588852c0(param_1,&local_c);
  if (iVar1 == -1) {
    return 0;
  }
  iVar1 = FUN_588852c0(param_1,&local_8);
  if (iVar1 == -1) {
    return 0;
  }
  iVar1 = FUN_588852c0(param_1,&local_c);
  if (iVar1 == -1) {
    return 0;
  }
  uVar2 = FUN_58885300(param_1);
  if (uVar2 == 0xffffffff) {
    return 0;
  }
  iVar1 = FUN_588859f0(&local_10,uVar2 + 1);
  if (iVar1 != 0) {
    return 0xff;
  }
  uVar5 = 0;
  if (uVar2 != 0) {
    do {
      uVar3 = FUN_58885340(param_1);
      if (uVar3 == 0xffffffff) {
        return 0;
      }
      uVar5 = uVar5 + 1;
      *(char *)(local_10 + -1 + uVar5) = (char)uVar3;
    } while (uVar5 < uVar2);
  }
  *(undefined1 *)(local_10 + uVar5) = 0;
  puVar4 = FUN_588811c0(param_1,local_4,local_10,local_8);
  if (puVar4 == (undefined4 *)0x0) {
    return 0xff;
  }
  DAT_5889e8d0 = puVar4;
  return 0xfe;
}



/* ==== FUN_58887040 @ 58887040 ==== 
 * signature: undefined * __stdcall FUN_58887040(void)
 * body: 58887040-588870ae
 */

undefined * FUN_58887040(void)

{
  undefined *puVar1;
  
  if (DAT_58898098 != 0) {
    DAT_58898098 = 0;
    return (undefined *)0xff;
  }
  if (DAT_58898090 == 0) {
    if (*(int *)(DAT_58898088 + 0x14) == 1) {
      puVar1 = (undefined *)FUN_588870b0(DAT_58898088);
    }
    else {
      puVar1 = (undefined *)0xff;
      if (*(int *)(DAT_58898088 + 0x14) == 2) {
        puVar1 = FUN_58887610(DAT_58898088);
      }
    }
    if (puVar1 == (undefined *)0x37) {
      DAT_58898094 = 1;
      puVar1 = (undefined *)0x0;
    }
    return puVar1;
  }
  DAT_58898090 = 0;
  DAT_58898094 = 0;
  return (undefined *)0x0;
}



/* ==== FUN_588870b0 @ 588870b0 ==== 
 * signature: uint __cdecl FUN_588870b0(int param_1)
 * body: 588870b0-588874db
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_588870b0(int param_1)

{
  uint uVar1;
  LPSTR pCVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  uint local_10;
  float local_c;
  undefined4 local_8;
  int local_4;
  
  uVar1 = FUN_58885300(param_1);
  if ((int)uVar1 < 0x15) {
    if ((int)uVar1 < 0x12) {
      switch(uVar1) {
      default:
        goto switchD_588870e2_caseD_0;
      case 1:
      case 2:
        iVar3 = FUN_588852c0(param_1,&local_10);
        if (iVar3 == -1) {
          return 0xff;
        }
        puVar6 = &DAT_5889beb8;
        uVar8 = 0;
        if (local_10 != 0) {
          do {
            uVar7 = FUN_58885340(param_1);
            if (uVar7 == 0xffffffff) {
              return 0xff;
            }
            if (uVar8 < 0x1ff) {
              *puVar6 = (char)uVar7;
              puVar6 = puVar6 + 1;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < local_10);
        }
        *puVar6 = 0;
        pCVar2 = FUN_58885b50(&DAT_5889beb8);
        _DAT_5889e8d0 = (double)CONCAT44(DAT_5889e8d4,pCVar2);
        return uVar1;
      case 3:
        iVar3 = FUN_588852c0(param_1,(uint *)&local_c);
        if (iVar3 != -1) {
          _DAT_5889e8d0 = (double)CONCAT44(DAT_5889e8d4,local_c);
          return uVar1;
        }
        return 0xff;
      case 4:
        if (*(int *)(param_1 + 0x20) != 4) {
          iVar3 = FUN_58885280(param_1,(uint *)&local_c);
          if (iVar3 != -1) {
            _DAT_5889e8d0 = (double)CONCAT44(local_8,local_c);
            return uVar1;
          }
          return 0xff;
        }
        iVar3 = FUN_58885250(param_1,(uint *)&local_c);
        if (iVar3 != -1) {
          _DAT_5889e8d0 = (double)local_c;
          return uVar1;
        }
        return 0xff;
      case 5:
        FUN_588852c0(param_1,&DAT_5889e8d0);
        uVar8 = FUN_58885300(param_1);
        _DAT_5889e8d0 = CONCAT24((short)uVar8,DAT_5889e8d0);
        uVar7 = 0;
        uVar8 = FUN_58885300(param_1);
        _DAT_5889e8d0 = (double)CONCAT26((short)uVar8,_DAT_5889e8d0);
        do {
          uVar8 = FUN_58885340(param_1);
          if (uVar8 == 0xffffffff) {
            return 0xff;
          }
          (&DAT_5889e8d8)[uVar7] = (char)uVar8;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 8);
        return uVar1;
      case 6:
        iVar3 = FUN_588852c0(param_1,&local_10);
        if (iVar3 == -1) {
          return 0xff;
        }
        if (local_10 != 0) {
          iVar3 = FUN_588859f0(&local_4,local_10 << 2);
          if (iVar3 != 0) {
            return 0xff;
          }
          uVar8 = 0;
          if (local_10 != 0) {
            iVar3 = 0;
            do {
              iVar4 = FUN_588852c0(param_1,(uint *)&local_c);
              if (iVar4 == -1) {
                return 0xff;
              }
              *(float *)(local_4 + iVar3) = local_c;
              iVar3 = iVar3 + 4;
              uVar8 = uVar8 + 1;
            } while (uVar8 < local_10);
          }
          _DAT_5889e8d0 = (double)CONCAT44(local_4,local_10);
          return uVar1;
        }
        return 0xff;
      case 7:
        iVar3 = FUN_588852c0(param_1,&local_10);
        if (iVar3 == -1) {
          return 0xff;
        }
        if (local_10 != 0) {
          iVar3 = FUN_588859f0(&local_4,local_10 << 3);
          if (iVar3 != 0) {
            return 0xff;
          }
          if (*(int *)(param_1 + 0x20) == 4) {
            uVar8 = 0;
            if (local_10 != 0) {
              iVar3 = 0;
              do {
                iVar4 = FUN_58885250(param_1,(uint *)&local_c);
                if (iVar4 == -1) {
                  return 0xff;
                }
                iVar3 = iVar3 + 8;
                uVar8 = uVar8 + 1;
                *(double *)(local_4 + -8 + iVar3) = (double)local_c;
              } while (uVar8 < local_10);
            }
          }
          else {
            iVar3 = 0;
            uVar8 = 0;
            if (local_10 != 0) {
              do {
                iVar4 = FUN_58885280(param_1,(uint *)&local_c);
                if (iVar4 == -1) {
                  return 0xff;
                }
                *(undefined4 *)(local_4 + 4 + iVar3) = local_8;
                iVar3 = iVar3 + 8;
                uVar8 = uVar8 + 1;
                *(float *)(local_4 + -8 + iVar3) = local_c;
              } while (uVar8 < local_10);
            }
          }
          _DAT_5889e8d0 = (double)CONCAT44(local_4,local_10);
          return uVar1;
        }
        return 0xff;
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
        break;
      case 0xffffffff:
        DAT_58898094 = 1;
        return 0;
      }
    }
  }
  else {
    switch(uVar1) {
    case 0x1f:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
      uVar8 = 0;
      puVar5 = &DAT_5889800c;
      do {
        if (*puVar5 == uVar1) {
          pCVar2 = FUN_58885b50((&PTR_s_TEMPLATE_58898008)[uVar8 * 2]);
          _DAT_5889e8d0 = (double)CONCAT44(DAT_5889e8d4,pCVar2);
          return uVar1;
        }
        puVar5 = puVar5 + 2;
        uVar8 = uVar8 + 1;
      } while (uVar8 < 0x10);
      return uVar1;
    default:
switchD_588870e2_caseD_0:
      return 0xff;
    case 0xfe:
      uVar1 = FUN_58886f10(param_1);
      if (uVar1 == 0) {
        DAT_58898094 = 1;
      }
    }
  }
  return uVar1;
}



/* ==== FUN_58887610 @ 58887610 ==== 
 * signature: undefined * __cdecl FUN_58887610(int param_1)
 * body: 58887610-58887839
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __cdecl FUN_58887610(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  
  do {
    uVar1 = FUN_58885340(param_1);
    if (uVar1 == 10) {
LAB_58887681:
      _DAT_5889808c = _DAT_5889808c + 1;
    }
    else {
      if (uVar1 == 0x23) {
        do {
          uVar1 = FUN_58885340(param_1);
          if (uVar1 == 10) break;
        } while (uVar1 != 0xffffffff);
        goto LAB_58887681;
      }
      if (uVar1 == 0x2f) {
        uVar2 = FUN_58885340(param_1);
        if (uVar2 == 0x2f) {
          do {
            uVar1 = FUN_58885340(param_1);
            if (uVar1 == 10) break;
          } while (uVar1 != 0xffffffff);
          goto LAB_58887681;
        }
        if (uVar2 != 0xffffffff) {
          FUN_588855f0(uVar2,param_1);
        }
      }
    }
    if (uVar1 == 0xffffffff) break;
    if (DAT_588984ec < 2) {
      uVar2 = *(ushort *)(PTR_DAT_588982e0 + uVar1 * 2) & 8;
    }
    else {
      uVar2 = FUN_5888c420(uVar1,8);
    }
  } while (uVar2 != 0);
  if (uVar1 == 0x7b) {
    return (undefined *)0xa;
  }
  if (uVar1 == 0x7d) {
    return (undefined *)0xb;
  }
  if (uVar1 == 0x28) {
    return (undefined *)0xc;
  }
  if (uVar1 == 0x29) {
    return (undefined *)0xd;
  }
  if (uVar1 == 0x5b) {
    return (undefined *)0xe;
  }
  if (uVar1 == 0x5d) {
    return (undefined *)0xf;
  }
  if (uVar1 == 0x2e) {
    return (undefined *)0x12;
  }
  if (uVar1 != 0x2c) {
    if (uVar1 == 0x3b) {
      return (undefined *)0x14;
    }
    if (uVar1 == 0x22) {
      puVar3 = (undefined *)FUN_588869b0();
      return puVar3;
    }
    if (uVar1 == 0x3c) {
      puVar3 = (undefined *)FUN_58886890();
      return puVar3;
    }
    if (DAT_588984ec < 2) {
      uVar2 = *(ushort *)(PTR_DAT_588982e0 + uVar1 * 2) & 0x103;
    }
    else {
      uVar2 = FUN_5888c420(uVar1,0x103);
    }
    if ((uVar2 == 0) && (uVar1 != 0x5f)) {
      if (DAT_588984ec < 2) {
        uVar2 = *(ushort *)(PTR_DAT_588982e0 + uVar1 * 2) & 4;
      }
      else {
        uVar2 = FUN_5888c420(uVar1,4);
      }
      if (((uVar2 != 0) || (uVar1 == 0x2d)) || (uVar1 == 0x2b)) {
        puVar3 = (undefined *)FUN_58886d50(uVar1);
        return puVar3;
      }
      if (uVar1 != 0xfe) {
        if (uVar1 != 0xffffffff) {
          return (undefined *)0xff;
        }
        DAT_58898094 = 1;
        return (undefined *)0x0;
      }
      uVar1 = FUN_58885340(param_1);
      if (uVar1 != 0) {
        if (uVar1 == 0xffffffff) {
          DAT_58898094 = 1;
        }
        return (undefined *)0xff;
      }
      puVar3 = (undefined *)FUN_58886f10(param_1);
      if (puVar3 == (undefined *)0x0) {
        DAT_58898094 = 1;
        return (undefined *)0x0;
      }
    }
    else {
      puVar3 = FUN_58886c00((char)uVar1);
    }
    return puVar3;
  }
  return (undefined *)0x13;
}



/* ==== FUN_58887840 @ 58887840 ==== 
 * signature: undefined4 __stdcall FUN_58887840(void)
 * body: 58887840-58887842
 */

undefined4 FUN_58887840(void)

{
  return 0;
}



/* ==== FUN_58887850 @ 58887850 ==== 
 * signature: undefined __stdcall FUN_58887850(undefined4 param_1)
 * body: 58887850-5888785d
 */

void FUN_58887850(undefined4 param_1)

{
  DAT_58898088 = param_1;
  FUN_58887890();
  return;
}



/* ==== FUN_58887860 @ 58887860 ==== 
 * signature: undefined4 __stdcall FUN_58887860(void)
 * body: 58887860-58887865
 */

undefined4 FUN_58887860(void)

{
  return DAT_58898094;
}



/* ==== FUN_58887870 @ 58887870 ==== 
 * signature: undefined __stdcall FUN_58887870(void)
 * body: 58887870-5888787a
 */

void FUN_58887870(void)

{
  DAT_58898094 = 0;
  return;
}



/* ==== FUN_58887880 @ 58887880 ==== 
 * signature: undefined __stdcall FUN_58887880(void)
 * body: 58887880-5888788a
 */

void FUN_58887880(void)

{
  DAT_58898098 = 1;
  return;
}



/* ==== FUN_58887890 @ 58887890 ==== 
 * signature: undefined4 __stdcall FUN_58887890(void)
 * body: 58887890-58888806
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_58887890(void)

{
  short sVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  bool bVar11;
  undefined4 uVar12;
  int *local_4c;
  int *local_48;
  int *local_44;
  int iStack_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar7 = 0;
  DAT_5889e8a0 = 0;
  DAT_5889e8c0 = 0;
  DAT_5889e8e0 = (undefined *)0xffffffff;
  DAT_5889e8c4 = (short *)&DAT_5889c570;
  DAT_5889e8c8 = &DAT_5889c960;
  _DAT_5889c570 = 0;
LAB_588878cc:
  iVar6 = (int)(short)(&DAT_58897670)[iVar7];
  if (iVar6 == 0) {
    if (((int)DAT_5889e8e0 < 0) && (DAT_5889e8e0 = FUN_58887040(), (int)DAT_5889e8e0 < 0)) {
      DAT_5889e8e0 = (undefined *)0x0;
    }
    if (((((short)(&DAT_588977c0)[iVar7] != 0) &&
         (puVar2 = DAT_5889e8e0 + (short)(&DAT_588977c0)[iVar7], -1 < (int)puVar2)) &&
        ((int)puVar2 < 0x17f)) &&
       ((undefined *)(int)*(short *)(&DAT_58897d08 + (int)puVar2 * 2) == DAT_5889e8e0)) {
      if ((short *)0x5889c955 < DAT_5889e8c4) goto LAB_588887ed;
      DAT_5889e8c4 = DAT_5889e8c4 + 1;
      iVar7 = (int)*(short *)(&DAT_58897a08 + (int)puVar2 * 2);
      *DAT_5889e8c4 = *(short *)(&DAT_58897a08 + (int)puVar2 * 2);
      piVar5 = DAT_5889e8c8;
      DAT_5889e8c8 = DAT_5889e8c8 + 4;
      *DAT_5889e8c8 = DAT_5889e8d0;
      piVar5[5] = DAT_5889e8d4;
      piVar5[6] = _DAT_5889e8d8;
      piVar5[7] = DAT_5889e8dc;
      DAT_5889e8e0 = (undefined *)0xffffffff;
      if (0 < DAT_5889e8c0) {
        DAT_5889e8c0 = DAT_5889e8c0 + -1;
      }
      goto LAB_588878cc;
    }
    if ((((short)(&DAT_588978b8)[iVar7] == 0) ||
        (puVar2 = DAT_5889e8e0 + (short)(&DAT_588978b8)[iVar7], (int)puVar2 < 0)) ||
       ((0x17e < (int)puVar2 ||
        ((undefined *)(int)*(short *)(&DAT_58897d08 + (int)puVar2 * 2) != DAT_5889e8e0)))) {
      if (DAT_5889e8c0 == 0) {
        FUN_58887840();
        DAT_5889e8a0 = DAT_5889e8a0 + 1;
      }
      if (DAT_5889e8c0 < 3) {
        DAT_5889e8c0 = 3;
        while ((((short)(&DAT_588977c0)[*DAT_5889e8c4] == 0 ||
                (iVar6 = (short)(&DAT_588977c0)[*DAT_5889e8c4] + 0x100, iVar6 < 0)) ||
               ((0x17e < iVar6 || (*(short *)(&DAT_58897d08 + iVar6 * 2) != 0x100))))) {
          if (DAT_5889e8c4 < (short *)0x5889c571) {
            DAT_5889e8c0 = 3;
            return 1;
          }
          DAT_5889e8c4 = DAT_5889e8c4 + -1;
          DAT_5889e8c8 = DAT_5889e8c8 + -4;
        }
        if (&DAT_5889c956 <= DAT_5889e8c4) goto LAB_588887ed;
        DAT_5889e8c4 = DAT_5889e8c4 + 1;
        iVar7 = (int)*(short *)(&DAT_58897a08 + iVar6 * 2);
        *DAT_5889e8c4 = *(short *)(&DAT_58897a08 + iVar6 * 2);
        piVar5 = DAT_5889e8c8;
        DAT_5889e8c8 = DAT_5889e8c8 + 4;
        *DAT_5889e8c8 = DAT_5889e8d0;
        piVar5[5] = DAT_5889e8d4;
        piVar5[6] = _DAT_5889e8d8;
        piVar5[7] = DAT_5889e8dc;
      }
      else {
        if (DAT_5889e8e0 == (undefined *)0x0) {
          return 1;
        }
        DAT_5889e8e0 = (undefined *)0xffffffff;
      }
      goto LAB_588878cc;
    }
    iVar6 = (int)*(short *)(&DAT_58897a08 + (int)puVar2 * 2);
  }
  local_2c = (int)*(short *)(&DAT_588975c8 + iVar6 * 2);
  local_28 = local_2c * 0x10;
  DAT_5889e8b0 = (int *)DAT_5889e8c8[local_2c * -4 + 4];
  DAT_5889e8b4 = DAT_5889e8c8[local_2c * -4 + 5];
  DAT_5889e8b8 = DAT_5889e8c8[local_2c * -4 + 6];
  DAT_5889e8bc = DAT_5889e8c8[local_2c * -4 + 7];
  switch(iVar6) {
  case 5:
    FUN_58883eb0((LPCSTR)DAT_5889e8c8[-0x14],&local_4,&local_24);
    puVar4 = FUN_58885bf0();
    if (puVar4 == (undefined4 *)0x0) {
LAB_58887bd9:
      FUN_58887880();
    }
    else {
      iVar7 = DAT_5889e8c8[-4];
      iVar9 = local_24;
      puVar3 = FUN_58885ba0(DAT_5889e8c8 + -8);
      iStack_40 = (*(code *)puVar4[6])(puVar4,0x14,DAT_5889e8c8[-0x10],puVar3,iVar9,iVar7);
      if (iStack_40 == 0) goto LAB_58887bd9;
      piVar5 = DAT_58898088 + 0xd;
      iVar7 = FUN_58883be0(iStack_40,(int *)DAT_58898088[0xd]);
      bVar11 = &stack0x00000000 == (undefined1 *)0x5c;
      iVar9 = 0x10;
      *piVar5 = iVar7;
      pcVar8 = *(char **)(iStack_40 + 4);
      pcVar10 = &DAT_58896150;
      do {
        if (iVar9 == 0) break;
        iVar9 = iVar9 + -1;
        bVar11 = *pcVar8 == *pcVar10;
        pcVar8 = pcVar8 + 1;
        pcVar10 = pcVar10 + 1;
      } while (bVar11);
      if (bVar11) {
        FUN_588851b0((int)DAT_58898088,iStack_40);
      }
    }
    FUN_58883c90((int *)DAT_5889e8c8[-4]);
    FUN_58885ab0(DAT_5889e8c8[-0x14]);
    FUN_58885ab0(DAT_5889e8c8[-0x10]);
    DAT_58898090 = 1;
    break;
  case 6:
    puVar3 = FUN_58885bf0();
    puVar4 = (undefined4 *)0x0;
    if (puVar3 == (undefined4 *)0x0) {
LAB_58887c57:
      FUN_58887880();
    }
    else {
      iVar7 = DAT_5889e8c8[-4];
      uVar12 = 0;
      puVar4 = FUN_58885ba0(DAT_5889e8c8 + -8);
      puVar4 = (undefined4 *)
               (*(code *)puVar3[6])(puVar3,0x16,DAT_5889e8c8[-0x10],puVar4,uVar12,iVar7);
      if (puVar4 == (undefined4 *)0x0) goto LAB_58887c57;
    }
    if ((undefined4 *)DAT_5889e8c8[-4] != (undefined4 *)0x0) {
      FUN_58883c90(*(int **)DAT_5889e8c8[-4]);
      FUN_58883b00(*(uint **)(DAT_5889e8c8[-4] + 8));
    }
    piVar5 = (int *)FUN_58883cc0();
    FUN_58883b70(puVar4,piVar5);
    FUN_58885ab0(DAT_5889e8c8[-0x14]);
    FUN_58885ab0(DAT_5889e8c8[-0x10]);
    FUN_58885ab0(DAT_5889e8c8[-4]);
    break;
  case 7:
    DAT_5889e8b0 = (int *)FUN_58883be0(*DAT_5889e8c8,(int *)0x0);
    break;
  case 8:
    DAT_5889e8b0 = (int *)FUN_58883be0(*DAT_5889e8c8,(int *)DAT_5889e8c8[-4]);
    break;
  case 9:
    DAT_5889e8b0 = FUN_58885bf0();
    if (DAT_5889e8b0 == (int *)0x0) {
      FUN_58887880();
    }
    else {
      iVar7 = *DAT_5889e8c8;
      uVar12 = 0;
      puVar4 = FUN_58885ba0((undefined4 *)&DAT_58896060);
      DAT_5889e8b0 = (int *)(*(code *)DAT_5889e8b0[6])(DAT_5889e8b0,0x13,0,puVar4,uVar12,iVar7);
      if (DAT_5889e8b0 == (int *)0x0) {
        FUN_58887880();
      }
    }
    break;
  case 10:
    FUN_58883eb0((LPCSTR)DAT_5889e8c8[-0x14],&local_8,&local_20);
    DAT_5889e8b0 = FUN_58885bf0();
    if (DAT_5889e8b0 == (int *)0x0) {
LAB_58887dbc:
      FUN_58887880();
    }
    else {
      iVar7 = DAT_5889e8c8[-4];
      iVar9 = local_20;
      puVar4 = FUN_58885ba0(DAT_5889e8c8 + -8);
      DAT_5889e8b0 = (int *)(*(code *)DAT_5889e8b0[6])
                                      (DAT_5889e8b0,0x14,DAT_5889e8c8[-0x10],puVar4,iVar9,iVar7);
      if (DAT_5889e8b0 == (int *)0x0) goto LAB_58887dbc;
    }
    FUN_58883c90((int *)DAT_5889e8c8[-4]);
    FUN_58885ab0(DAT_5889e8c8[-0x14]);
    FUN_58885ab0(DAT_5889e8c8[-0x10]);
    break;
  case 0xb:
    DAT_5889e8b0 = FUN_58885bf0();
    if (DAT_5889e8b0 == (int *)0x0) {
      FUN_58887880();
    }
    else {
      iVar7 = *DAT_5889e8c8;
      uVar12 = 0;
      puVar4 = FUN_58885ba0((undefined4 *)&DAT_58896000);
      DAT_5889e8b0 = (int *)(*(code *)DAT_5889e8b0[6])(DAT_5889e8b0,4,0,puVar4,uVar12,iVar7);
      if (DAT_5889e8b0 == (int *)0x0) {
        FUN_58887880();
      }
    }
    break;
  case 0xc:
    DAT_5889e8b0 = FUN_58885bf0();
    if (DAT_5889e8b0 == (int *)0x0) {
      FUN_58887880();
    }
    else {
      iVar7 = *DAT_5889e8c8;
      uVar12 = 0;
      puVar4 = FUN_58885ba0((undefined4 *)&DAT_58896000);
      DAT_5889e8b0 = (int *)(*(code *)DAT_5889e8b0[6])(DAT_5889e8b0,5,0,puVar4,uVar12,iVar7);
      if (DAT_5889e8b0 == (int *)0x0) {
        FUN_58887880();
      }
    }
    break;
  case 0xd:
    DAT_5889e8b0 = FUN_58885bf0();
    if (DAT_5889e8b0 == (int *)0x0) {
      FUN_58887880();
    }
    else {
      iVar7 = *DAT_5889e8c8;
      uVar12 = 0;
      puVar4 = FUN_58885ba0((undefined4 *)&DAT_58896000);
      DAT_5889e8b0 = (int *)(*(code *)DAT_5889e8b0[6])(DAT_5889e8b0,6,0,puVar4,uVar12,iVar7);
      if (DAT_5889e8b0 == (int *)0x0) {
        FUN_58887880();
      }
    }
    break;
  case 0xe:
    FUN_58883eb0(s_BINARY_588974fc,&local_c,&local_1c);
    DAT_5889e8b0 = FUN_58885bf0();
    if (DAT_5889e8b0 == (int *)0x0) {
LAB_58887f57:
      FUN_58887880();
    }
    else {
      iVar7 = *DAT_5889e8c8;
      iVar9 = local_1c;
      puVar4 = FUN_58885ba0(DAT_5889e8c8 + -8);
      DAT_5889e8b0 = (int *)(*(code *)DAT_5889e8b0[6])
                                      (DAT_5889e8b0,0x18,DAT_5889e8c8[-0xc],puVar4,iVar9,iVar7);
      if (DAT_5889e8b0 == (int *)0x0) goto LAB_58887f57;
    }
    FUN_58885ab0(DAT_5889e8c8[-0x10]);
    FUN_58885ab0(DAT_5889e8c8[-0xc]);
    break;
  case 0xf:
    local_4c = (int *)0x0;
    iVar7 = FUN_588859f0((int *)&local_4c,0xc);
    if (iVar7 == 0) {
      *local_4c = DAT_5889e8c8[-0xc];
      local_4c[2] = DAT_5889e8c8[-4];
      if (local_4c[2] == 0) {
        local_4c[1] = 0;
      }
      else {
        local_4c[1] = 2;
      }
    }
    DAT_5889e8b0 = local_4c;
    break;
  case 0x10:
    local_48 = (int *)0x0;
    iVar7 = FUN_588859f0((int *)&local_48,0xc);
    if (iVar7 == 0) {
      *local_48 = *DAT_5889e8c8;
      local_48[1] = 1;
      local_48[2] = 0;
    }
    DAT_5889e8b0 = local_48;
    break;
  case 0x11:
    DAT_5889e8b0 = (int *)0x0;
    break;
  case 0x12:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x13:
    DAT_5889e8b0 = (int *)FUN_58883be0(*DAT_5889e8c8,(int *)0x0);
    break;
  case 0x14:
    DAT_5889e8b0 = (int *)FUN_58883be0(*DAT_5889e8c8,(int *)DAT_5889e8c8[-4]);
    break;
  case 0x15:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x16:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x17:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x18:
    DAT_5889e8b0 = (int *)0x0;
    break;
  case 0x19:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x1a:
    DAT_5889e8b0 = FUN_58883a60();
    (*(code *)DAT_5889e8b0[4])(DAT_5889e8b0,*DAT_5889e8c8);
    break;
  case 0x1b:
    DAT_5889e8b0 = (int *)DAT_5889e8c8[-4];
    (*(code *)DAT_5889e8b0[4])(DAT_5889e8b0,*DAT_5889e8c8);
    break;
  case 0x1c:
    iVar7 = FUN_588859f0((int *)&local_3c,8);
    if (iVar7 == 0) {
      *local_3c = DAT_5889e8c8[-8];
      puVar4 = FUN_58885ba0(DAT_5889e8c8 + -4);
      local_3c[1] = (int)puVar4;
    }
    DAT_5889e8b0 = local_3c;
    break;
  case 0x1d:
    FUN_58883eb0((LPCSTR)DAT_5889e8c8[-0xc],&local_18,&local_30);
    piVar5 = FUN_58881000(local_18,local_30,(ushort)*(undefined4 *)DAT_5889e8c8[-4],
                          ((undefined4 *)DAT_5889e8c8[-4])[2],0);
    DAT_5889e8b0 = FUN_58885bf0();
    if (DAT_5889e8b0 == (int *)0x0) {
LAB_588881cb:
      FUN_58887880();
    }
    else {
      iVar7 = local_30;
      puVar4 = FUN_58885ba0((undefined4 *)&DAT_58896000);
      DAT_5889e8b0 = (int *)(*(code *)DAT_5889e8b0[6])
                                      (DAT_5889e8b0,0x12,DAT_5889e8c8[-8],puVar4,iVar7,piVar5);
      if (DAT_5889e8b0 == (int *)0x0) goto LAB_588881cb;
    }
    FUN_58885ab0(DAT_5889e8c8[-0x10]);
    FUN_58885ab0(DAT_5889e8c8[-0xc]);
    FUN_58885ab0(DAT_5889e8c8[-8]);
    FUN_58883a00((uint *)DAT_5889e8c8[-4]);
    break;
  case 0x1e:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x1f:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x20:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x21:
    DAT_5889e8b0 = FUN_58883960();
    (*(code *)DAT_5889e8b0[4])(DAT_5889e8b0,*DAT_5889e8c8);
    break;
  case 0x22:
    DAT_5889e8b0 = (int *)DAT_5889e8c8[-4];
    (*(code *)DAT_5889e8b0[4])(DAT_5889e8b0,*DAT_5889e8c8);
    break;
  case 0x23:
    DAT_5889e8b0 = (int *)DAT_5889e8c8[-4];
    break;
  case 0x24:
    iVar7 = FUN_588859f0((int *)&local_38,8);
    if (iVar7 == 0) {
      *local_38 = 0;
      local_38[1] = *DAT_5889e8c8;
    }
    DAT_5889e8b0 = local_38;
    break;
  case 0x25:
    iVar7 = FUN_588859f0((int *)&local_34,8);
    if (iVar7 == 0) {
      local_34[1] = 0;
      *local_34 = *DAT_5889e8c8;
    }
    DAT_5889e8b0 = local_34;
    break;
  case 0x26:
    FUN_58883eb0((LPCSTR)DAT_5889e8c8[-8],&local_10,&local_14);
    DAT_5889e8b0 = FUN_58885bf0();
    if (DAT_5889e8b0 == (int *)0x0) {
LAB_58888364:
      FUN_58887880();
    }
    else {
      uVar12 = 0;
      iVar7 = local_14;
      puVar4 = FUN_58885ba0((undefined4 *)&DAT_58896000);
      DAT_5889e8b0 = (int *)(*(code *)DAT_5889e8b0[6])
                                      (DAT_5889e8b0,local_10,DAT_5889e8c8[-4],puVar4,iVar7,uVar12);
      if (DAT_5889e8b0 == (int *)0x0) goto LAB_58888364;
    }
    FUN_58885ab0(DAT_5889e8c8[-8]);
    FUN_58885ab0(DAT_5889e8c8[-4]);
    break;
  case 0x27:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x28:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x29:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x2a:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x2b:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x2c:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x2d:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x2e:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x2f:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x30:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x31:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x32:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x33:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x34:
    iVar7 = FUN_588859f0((int *)&local_44,0xc);
    if (iVar7 == 0) {
      *local_44 = DAT_5889e8c8[-0xc];
      puVar4 = FUN_58885ba0(DAT_5889e8c8 + -8);
      local_44[1] = (int)puVar4;
      local_44[2] = *DAT_58898088;
    }
    else {
      local_44 = (int *)0x0;
    }
    DAT_5889e8b0 = local_44;
    break;
  case 0x35:
    DAT_5889e8b0 = FUN_58885bf0();
    if (DAT_5889e8b0 == (int *)0x0) {
LAB_58888515:
      FUN_58887880();
    }
    else {
      iVar7 = DAT_5889e8c8[-8];
      uVar12 = 0;
      puVar4 = FUN_58885ba0((undefined4 *)&DAT_58896000);
      DAT_5889e8b0 = (int *)(*(code *)DAT_5889e8b0[6])
                                      (DAT_5889e8b0,0x15,DAT_5889e8c8[-4],puVar4,uVar12,iVar7);
      if (DAT_5889e8b0 == (int *)0x0) goto LAB_58888515;
    }
    FUN_58885ab0(DAT_5889e8c8[-4]);
    break;
  case 0x36:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x37:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x38:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x39:
    DAT_5889e8b0 = (int *)0x0;
    break;
  case 0x3a:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x3b:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x3c:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x3f:
    DAT_5889e8b0 = FUN_58883650(DAT_5889e8c8);
    break;
  case 0x40:
    DAT_5889e8b0 = FUN_58883650((int *)0x0);
    (*(code *)DAT_5889e8b0[4])(DAT_5889e8b0,*DAT_5889e8c8);
    break;
  case 0x41:
    DAT_5889e8b0 = (int *)DAT_5889e8c8[-8];
    (*(code *)DAT_5889e8b0[4])(DAT_5889e8b0,*DAT_5889e8c8);
    break;
  case 0x44:
    DAT_5889e8b0 = FUN_58883760(DAT_5889e8c8);
    break;
  case 0x45:
    DAT_5889e8b0 = FUN_58883760((int *)0x0);
    (*(code *)DAT_5889e8b0[4])(DAT_5889e8b0,*DAT_5889e8c8,DAT_5889e8c8[1]);
    break;
  case 0x46:
    DAT_5889e8b0 = (int *)DAT_5889e8c8[-8];
    (*(code *)DAT_5889e8b0[4])(DAT_5889e8b0,*DAT_5889e8c8,DAT_5889e8c8[1]);
    break;
  case 0x48:
    DAT_5889e8b0 = FUN_58883870();
    (*(code *)DAT_5889e8b0[4])(DAT_5889e8b0,*DAT_5889e8c8);
    break;
  case 0x49:
    DAT_5889e8b0 = (int *)DAT_5889e8c8[-8];
    (*(code *)DAT_5889e8b0[4])(DAT_5889e8b0,*DAT_5889e8c8);
    break;
  case 0x4a:
    piVar5 = (int *)&DAT_58896000;
    goto LAB_588886af;
  case 0x4b:
  case 0x4c:
    piVar5 = DAT_5889e8c8;
LAB_588886af:
    DAT_5889e8b0 = (int *)*piVar5;
    DAT_5889e8b4 = piVar5[1];
    DAT_5889e8b8 = piVar5[2];
    DAT_5889e8bc = piVar5[3];
  }
  DAT_5889e8c4 = DAT_5889e8c4 + -local_2c;
  DAT_5889e8c8 = (int *)((int)DAT_5889e8c8 - local_28);
  iVar9 = (int)*DAT_5889e8c4;
  iVar7 = (int)*(short *)(iVar6 * 2 + 0x58897520);
  if ((iVar9 == 0) && (iVar7 == 0)) {
    iVar7 = 0x10;
    DAT_5889e8c4 = DAT_5889e8c4 + 1;
    *DAT_5889e8c4 = 0x10;
    piVar5 = DAT_5889e8c8;
    DAT_5889e8c8 = DAT_5889e8c8 + 4;
    *DAT_5889e8c8 = (int)DAT_5889e8b0;
    piVar5[5] = DAT_5889e8b4;
    piVar5[6] = DAT_5889e8b8;
    piVar5[7] = DAT_5889e8bc;
    if (((int)DAT_5889e8e0 < 0) && (DAT_5889e8e0 = FUN_58887040(), (int)DAT_5889e8e0 < 0)) {
      DAT_5889e8e0 = (undefined *)0x0;
    }
    if (DAT_5889e8e0 == (undefined *)0x0) {
      return 0;
    }
  }
  else {
    if ((((*(short *)(&DAT_588979b0 + iVar7 * 2) == 0) ||
         (iVar6 = *(short *)(&DAT_588979b0 + iVar7 * 2) + iVar9, iVar6 < 0)) || (0x17e < iVar6)) ||
       (*(short *)(&DAT_58897d08 + iVar6 * 2) != iVar9)) {
      sVar1 = *(short *)(&DAT_58897768 + iVar7 * 2);
    }
    else {
      sVar1 = *(short *)(&DAT_58897a08 + iVar6 * 2);
    }
    iVar7 = (int)sVar1;
    if (&DAT_5889c956 <= DAT_5889e8c4) {
LAB_588887ed:
      FUN_58887840();
      return 1;
    }
    DAT_5889e8c4 = DAT_5889e8c4 + 1;
    *DAT_5889e8c4 = sVar1;
    piVar5 = DAT_5889e8c8;
    DAT_5889e8c8 = DAT_5889e8c8 + 4;
    *DAT_5889e8c8 = (int)DAT_5889e8b0;
    piVar5[5] = DAT_5889e8b4;
    piVar5[6] = DAT_5889e8b8;
    piVar5[7] = DAT_5889e8bc;
  }
  goto LAB_588878cc;
}



/* ==== FUN_58888930 @ 58888930 ==== 
 * signature: undefined * * __stdcall FUN_58888930(void)
 * body: 58888930-58888935
 */

undefined ** FUN_58888930(void)

{
  return &PTR_DAT_58896168;
}



/* ==== FUN_58888940 @ 58888940 ==== 
 * signature: undefined4 __stdcall FUN_58888940(LPCSTR param_1, int param_2, int param_3, uint * param_4)
 * body: 58888940-58888bbb
 */

undefined4 FUN_58888940(LPCSTR param_1,int param_2,int param_3,uint *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  LPSTR pCVar5;
  int *piVar6;
  HANDLE hObject;
  uint *puVar7;
  uint *local_4;
  
  if (param_2 == 1) {
    return 7;
  }
  if ((param_4 == (uint *)0x0) || (param_1 == (LPCSTR)0x0)) {
    return 2;
  }
  *param_4 = 0;
  if ((param_2 != 0) && (param_2 != 2)) {
    return 2;
  }
  if ((param_3 != 0) && (param_2 != 1)) {
    return 0xe;
  }
  iVar2 = FUN_588859f0((int *)&local_4,0x40);
  if (iVar2 != 0) {
    uVar3 = FUN_58884fe0();
    return uVar3;
  }
  puVar7 = local_4;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  iVar2 = FUN_588859f0((int *)(local_4 + 4),0x10);
  if (iVar2 != 0) {
    FUN_58885ab0((int)local_4);
    uVar3 = FUN_58884fe0();
    return uVar3;
  }
  puVar1 = (undefined4 *)local_4[4];
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  uVar4 = FUN_588850d0((int)local_4);
  *local_4 = uVar4;
  if (*local_4 == 0) {
    FUN_58885ab0((int)local_4);
    uVar3 = FUN_58884fe0();
    return uVar3;
  }
  local_4[1] = 0;
  local_4[3] = 0xffffffff;
  local_4[2] = 1;
  local_4[3] = 0xffffffff;
  pCVar5 = FUN_58885b50(param_1);
  *(LPSTR *)(local_4[4] + 8) = pCVar5;
  *(undefined4 *)(local_4[4] + 0xc) = 0;
  if (param_2 == 0) {
    local_4[5] = 1;
  }
  else if (param_2 == 2) {
    local_4[5] = 2;
  }
  else if (param_2 == 1) {
    local_4[5] = 3;
  }
  if (param_3 == 0) {
    local_4[8] = 4;
  }
  else if (param_3 == 1) {
    local_4[8] = 8;
  }
  piVar6 = FUN_58883650((int *)0x0);
  local_4[9] = (uint)piVar6;
  piVar6 = FUN_58889110(param_3);
  local_4[10] = (uint)piVar6;
  hObject = CreateFileA(param_1,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x8000080,(HANDLE)0x0);
  if (hObject == (HANDLE)0xffffffff) {
    FUN_58885180(*local_4);
    FUN_58888bc0((int)local_4);
    return 0x10;
  }
  *(HANDLE *)(local_4[4] + 4) = hObject;
  iVar2 = FUN_5888a350((int)local_4);
  if (iVar2 != 0) {
    FUN_58885180(*local_4);
    FUN_58888bc0((int)local_4);
    CloseHandle(hObject);
    return 0x10;
  }
  *param_4 = *local_4;
  return 0;
}



/* ==== FUN_58888bc0 @ 58888bc0 ==== 
 * signature: undefined __cdecl FUN_58888bc0(int param_1)
 * body: 58888bc0-58888bf8
 */

void __cdecl FUN_58888bc0(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) == 0) {
      FUN_58885ab0(*(int *)(*(int *)(param_1 + 0x10) + 8));
      FUN_58885ab0(*(int *)(*(int *)(param_1 + 0x10) + 0xc));
      FUN_58885ab0(*(int *)(param_1 + 0x10));
    }
    FUN_58885ab0(param_1);
  }
  return;
}



/* ==== FUN_58888c00 @ 58888c00 ==== 
 * signature: undefined4 __stdcall FUN_58888c00(uint param_1, LPCSTR param_2, uint * param_3)
 * body: 58888c00-58888c45
 */

undefined4 FUN_58888c00(uint param_1,LPCSTR param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if ((*(int *)(iVar1 + 8) == 1) && (*(int *)(iVar1 + 0x10) != 0)) {
    uVar2 = FUN_5888a420(iVar1,param_2,param_3);
    return uVar2;
  }
  return 4;
}



/* ==== FUN_58888c50 @ 58888c50 ==== 
 * signature: undefined4 __stdcall FUN_58888c50(uint param_1)
 * body: 58888c50-58888c8b
 */

undefined4 FUN_58888c50(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if ((*(int *)(iVar1 + 8) == 1) && (*(int *)(iVar1 + 0x10) != 0)) {
    uVar2 = FUN_5888a5c0(iVar1);
    return uVar2;
  }
  return 4;
}



/* ==== FUN_58888c90 @ 58888c90 ==== 
 * signature: undefined4 __stdcall FUN_58888c90(uint param_1)
 * body: 58888c90-58888ccb
 */

undefined4 FUN_58888c90(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if ((*(int *)(iVar1 + 8) == 1) && (*(int *)(iVar1 + 0x10) != 0)) {
    uVar2 = FUN_5888a630(iVar1);
    return uVar2;
  }
  return 4;
}



/* ==== FUN_58888cd0 @ 58888cd0 ==== 
 * signature: undefined4 __stdcall FUN_58888cd0(uint param_1, int * param_2)
 * body: 58888cd0-58888d10
 */

undefined4 FUN_58888cd0(uint param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if ((*(int *)(iVar1 + 8) == 1) && (*(int *)(iVar1 + 0x10) != 0)) {
    uVar2 = FUN_5888a700(iVar1,param_2);
    return uVar2;
  }
  return 4;
}



/* ==== FUN_58888d20 @ 58888d20 ==== 
 * signature: undefined4 __stdcall FUN_58888d20(uint param_1, uint * param_2)
 * body: 58888d20-58888d60
 */

undefined4 FUN_58888d20(uint param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if ((*(int *)(iVar1 + 8) == 1) && (*(int *)(iVar1 + 0x10) != 0)) {
    uVar2 = FUN_5888a880(iVar1,param_2);
    return uVar2;
  }
  return 4;
}



/* ==== FUN_58888d70 @ 58888d70 ==== 
 * signature: undefined4 __stdcall FUN_58888d70(uint param_1, LPCSTR param_2, LPCSTR param_3, uint * param_4)
 * body: 58888d70-58888dbe
 */

undefined4 FUN_58888d70(uint param_1,LPCSTR param_2,LPCSTR param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if ((*(int *)(iVar1 + 8) == 1) && (*(int *)(iVar1 + 0x10) != 0)) {
    uVar2 = FUN_5888aaf0(iVar1,param_2,param_3,param_4);
    return uVar2;
  }
  return 4;
}



/* ==== FUN_58888dc0 @ 58888dc0 ==== 
 * signature: undefined4 __stdcall FUN_58888dc0(uint param_1)
 * body: 58888dc0-58888dfb
 */

undefined4 FUN_58888dc0(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if ((*(int *)(iVar1 + 8) == 1) && (*(int *)(iVar1 + 0x10) != 0)) {
    uVar2 = FUN_5888ac20(iVar1);
    return uVar2;
  }
  return 4;
}



/* ==== FUN_58888e00 @ 58888e00 ==== 
 * signature: undefined4 __stdcall FUN_58888e00(uint param_1, undefined4 * param_2, uint param_3)
 * body: 58888e00-58888e53
 */

undefined4 FUN_58888e00(uint param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if ((*(int *)(iVar1 + 8) == 1) && (*(int *)(iVar1 + 0x10) != 0)) {
    uVar2 = FUN_5888aca0(iVar1,param_2,param_3);
    return uVar2;
  }
  return 4;
}



/* ==== FUN_58888e60 @ 58888e60 ==== 
 * signature: undefined4 __stdcall FUN_58888e60(uint param_1, undefined4 * param_2, uint param_3)
 * body: 58888e60-58888eb3
 */

undefined4 FUN_58888e60(uint param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if ((*(int *)(iVar1 + 8) == 1) && (*(int *)(iVar1 + 0x10) != 0)) {
    uVar2 = FUN_5888ad70(iVar1,param_2,param_3);
    return uVar2;
  }
  return 4;
}



/* ==== FUN_58888ec0 @ 58888ec0 ==== 
 * signature: undefined4 __stdcall FUN_58888ec0(uint param_1, LPCSTR param_2, int param_3)
 * body: 58888ec0-58888f05
 */

undefined4 FUN_58888ec0(uint param_1,LPCSTR param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if ((*(int *)(iVar1 + 8) == 1) && (*(int *)(iVar1 + 0x10) != 0)) {
    uVar2 = FUN_5888aef0(iVar1,param_2,param_3);
    return uVar2;
  }
  return 4;
}



/* ==== FUN_58888f10 @ 58888f10 ==== 
 * signature: undefined4 __stdcall FUN_58888f10(uint param_1, LPCSTR param_2, uint * param_3, LPCSTR param_4, LPCVOID param_5, uint param_6)
 * body: 58888f10-58888f68
 */

undefined4
FUN_58888f10(uint param_1,LPCSTR param_2,uint *param_3,LPCSTR param_4,LPCVOID param_5,uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if ((*(int *)(iVar1 + 8) == 1) && (*(int *)(iVar1 + 0x10) != 0)) {
    uVar2 = FUN_5888b210(iVar1,param_2,param_3,param_4,param_5,param_6);
    return uVar2;
  }
  return 4;
}



/* ==== FUN_58888f70 @ 58888f70 ==== 
 * signature: undefined4 __stdcall FUN_58888f70(uint param_1, LPCSTR param_2, uint * param_3)
 * body: 58888f70-58888fb5
 */

undefined4 FUN_58888f70(uint param_1,LPCSTR param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if ((*(int *)(iVar1 + 8) == 1) && (*(int *)(iVar1 + 0x10) != 0)) {
    uVar2 = FUN_5888b570(iVar1,param_2,param_3);
    return uVar2;
  }
  return 4;
}



/* ==== FUN_58888fc0 @ 58888fc0 ==== 
 * signature: undefined4 __stdcall FUN_58888fc0(uint param_1, int param_2, int param_3)
 * body: 58888fc0-58889005
 */

undefined4 FUN_58888fc0(uint param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if ((*(int *)(iVar1 + 8) == 1) && (*(int *)(iVar1 + 0x10) != 0)) {
    uVar2 = FUN_5888b660(iVar1,param_2,param_3);
    return uVar2;
  }
  return 4;
}



/* ==== FUN_58889010 @ 58889010 ==== 
 * signature: undefined4 __stdcall FUN_58889010(uint param_1, LPCSTR param_2)
 * body: 58889010-58889050
 */

undefined4 FUN_58889010(uint param_1,LPCSTR param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if ((*(int *)(iVar1 + 8) == 1) && (*(int *)(iVar1 + 0x10) != 0)) {
    uVar2 = FUN_5888b700(iVar1,param_2);
    return uVar2;
  }
  return 4;
}



/* ==== FUN_58889060 @ 58889060 ==== 
 * signature: undefined4 __stdcall FUN_58889060(uint param_1, undefined4 * param_2)
 * body: 58889060-588890a5
 */

undefined4 FUN_58889060(uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if (*(int *)(iVar1 + 0x14) == 1) {
    *param_2 = 0;
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x14) = 2;
  *param_2 = 2;
  return 0;
}



/* ==== FUN_588890b0 @ 588890b0 ==== 
 * signature: undefined4 __stdcall FUN_588890b0(uint param_1, undefined4 * param_2)
 * body: 588890b0-5888910b
 */

undefined4 FUN_588890b0(uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    *param_2 = 0;
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if (*(int *)(iVar1 + 0x20) == 4) {
    *param_2 = 0;
    return 0;
  }
  if (*(int *)(iVar1 + 0x20) == 8) {
    *param_2 = 1;
    return 0;
  }
  *param_2 = 0;
  return 0x10;
}



/* ==== FUN_58889110 @ 58889110 ==== 
 * signature: int * __cdecl FUN_58889110(int param_1)
 * body: 58889110-588891b3
 */

int * __cdecl FUN_58889110(int param_1)

{
  int iVar1;
  int *local_4;
  
  local_4 = (int *)0x0;
  iVar1 = FUN_588859f0((int *)&local_4,0x18);
  if (iVar1 == 0) {
    *local_4 = param_1;
    local_4[1] = 0;
    local_4[2] = local_4[1];
    local_4[4] = 0xfa;
    if (param_1 == 0) {
      local_4[3] = 0;
      local_4[5] = (int)FUN_588891c0;
      return local_4;
    }
    if (param_1 == 1) {
      local_4[3] = 0;
      local_4[5] = (int)FUN_58889210;
      return local_4;
    }
    FUN_58885ab0((int)local_4);
    local_4 = (int *)0x0;
  }
  return local_4;
}



/* ==== FUN_588891c0 @ 588891c0 ==== 
 * signature: undefined __cdecl FUN_588891c0(int param_1, undefined4 param_2)
 * body: 588891c0-58889209
 */

void __cdecl FUN_588891c0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) == *(int *)(param_1 + 8)) {
      iVar1 = FUN_58885a40((int *)(param_1 + 0xc),
                           (*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) * 4);
      if (iVar1 != 0) {
        return;
      }
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10);
    }
    *(undefined4 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 4) = param_2;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  return;
}



/* ==== FUN_58889210 @ 58889210 ==== 
 * signature: undefined __cdecl FUN_58889210(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 58889210-58889263
 */

void __cdecl FUN_58889210(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) == *(int *)(param_1 + 8)) {
      iVar2 = FUN_58885a40((int *)(param_1 + 0xc),
                           (*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) * 8);
      if (iVar2 != 0) {
        return;
      }
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10);
    }
    iVar2 = *(int *)(param_1 + 4);
    iVar1 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(iVar1 + 4 + iVar2 * 8) = param_3;
    *(undefined4 *)(iVar1 + iVar2 * 8) = param_2;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  return;
}



/* ==== FUN_58889270 @ 58889270 ==== 
 * signature: undefined __cdecl FUN_58889270(int * param_1)
 * body: 58889270-588892a5
 */

void __cdecl FUN_58889270(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
      FUN_58885ab0(param_1[3]);
      FUN_58885ab0((int)param_1);
      return;
    }
    if (*param_1 == 1) {
      FUN_58885ab0(param_1[3]);
    }
    FUN_58885ab0((int)param_1);
  }
  return;
}



/* ==== FUN_588892b0 @ 588892b0 ==== 
 * signature: int __stdcall FUN_588892b0(LPCSTR param_1, undefined4 param_2, uint * param_3)
 * body: 588892b0-5888931d
 */

int FUN_588892b0(LPCSTR param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  
  if ((param_3 != (uint *)0x0) && (param_1 != (LPCSTR)0x0)) {
    *param_3 = 0;
    switch(param_2) {
    case 0:
      iVar1 = FUN_588893a0(param_1,param_3);
      return iVar1;
    case 1:
      iVar1 = FUN_58889670(*(undefined4 *)param_1,*(int *)(param_1 + 4),*(int *)(param_1 + 8),
                           param_3);
      return iVar1;
    case 2:
      iVar1 = FUN_58889890(*(int *)(param_1 + 4),*(undefined4 *)param_1,param_3);
      return iVar1;
    case 3:
      iVar1 = FUN_58889a90(param_1,param_3);
      return iVar1;
    default:
      return 2;
    }
  }
  return 2;
}



/* ==== FUN_58889330 @ 58889330 ==== 
 * signature: int __stdcall FUN_58889330(uint param_1)
 * body: 58889330-5888938a
 */

int FUN_58889330(uint param_1)

{
  int iVar1;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 != 0) {
    switch(*(undefined4 *)(iVar1 + 4)) {
    case 0:
      iVar1 = FUN_58889570(param_1);
      return iVar1;
    case 1:
      iVar1 = FUN_58889820(param_1);
      return iVar1;
    case 2:
      iVar1 = FUN_58889a30(param_1);
      return iVar1;
    case 3:
      iVar1 = FUN_58889c50(param_1);
      return iVar1;
    default:
      return 2;
    }
  }
  iVar1 = FUN_58884fe0();
  return iVar1;
}



/* ==== FUN_588893a0 @ 588893a0 ==== 
 * signature: int __stdcall FUN_588893a0(LPCSTR param_1, uint * param_2)
 * body: 588893a0-58889567
 */

int FUN_588893a0(LPCSTR param_1,uint *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  LPSTR pCVar4;
  undefined4 uVar5;
  int *piVar6;
  uint *puVar7;
  uint *local_4;
  
  if ((param_2 == (uint *)0x0) || (param_1 == (LPCSTR)0x0)) {
    return 2;
  }
  *param_2 = 0;
  iVar2 = FUN_588859f0((int *)&local_4,0x40);
  if (iVar2 != 0) {
    iVar2 = FUN_58884fe0();
    return iVar2;
  }
  puVar7 = local_4;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  iVar2 = FUN_588859f0((int *)(local_4 + 4),0x10);
  if (iVar2 != 0) {
    iVar2 = FUN_58884fe0();
    return iVar2;
  }
  puVar1 = (undefined4 *)local_4[4];
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  uVar3 = FUN_588850d0((int)local_4);
  *local_4 = uVar3;
  iVar2 = 0;
  if (*local_4 == 0) {
    iVar2 = FUN_58884fe0();
  }
  local_4[1] = 0;
  local_4[3] = 0xffffffff;
  local_4[2] = 0;
  local_4[3] = 0xffffffff;
  pCVar4 = FUN_58885b50(param_1);
  *(LPSTR *)(local_4[4] + 8) = pCVar4;
  uVar5 = FUN_58885090();
  *(undefined4 *)(local_4[4] + 0xc) = uVar5;
  if (iVar2 == 0) {
    iVar2 = FUN_58889cf0((int)local_4);
    if (iVar2 == 0) {
      iVar2 = FUN_58882f30();
      if (iVar2 == 0) {
        piVar6 = FUN_58883d80();
        if (piVar6 != (int *)0x0) {
          *param_2 = *local_4;
          return 0;
        }
      }
      FUN_58885180(*local_4);
      FUN_58885000((LPCSTR)0x0);
      iVar2 = FUN_58884fe0();
      return iVar2;
    }
  }
  if (*local_4 != 0) {
    FUN_58885180(*local_4);
  }
  FUN_58885ab0(*(int *)(local_4[4] + 8));
  FUN_58885ab0(*(int *)(local_4[4] + 0xc));
  FUN_58885ab0(local_4[4]);
  FUN_58885ab0((int)local_4);
  FUN_58885000((LPCSTR)0x0);
  return iVar2;
}



/* ==== FUN_58889570 @ 58889570 ==== 
 * signature: int __stdcall FUN_58889570(uint param_1)
 * body: 58889570-58889665
 */

int FUN_58889570(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  BOOL BVar4;
  int iVar5;
  
  iVar5 = 4;
  iVar2 = FUN_58885160(param_1);
  if (iVar2 == 0) {
    iVar5 = FUN_58884fe0();
    return iVar5;
  }
  if (*(int *)(iVar2 + 4) != 0) {
    return 4;
  }
  if (*(int *)(iVar2 + 8) != 1) {
    FUN_58881240(iVar2);
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x10);
  if (puVar1 == (undefined4 *)0x0) goto LAB_58889636;
  if (*(int *)(iVar2 + 8) == 1) {
    if (*(int *)(iVar2 + 0x14) == 2) {
      FUN_58885870((HANDLE)puVar1[1],&DAT_588980fc);
    }
    iVar3 = FUN_5888aff0(iVar2);
    if (iVar3 != 0) {
      iVar5 = iVar3;
    }
    BVar4 = CloseHandle(*(HANDLE *)(*(int *)(iVar2 + 0x10) + 4));
    if (BVar4 != 0) {
LAB_58889613:
      iVar5 = 0;
    }
  }
  else if (((int *)*puVar1 != (int *)0x0) && (iVar3 = FUN_5888c5d0((int *)*puVar1), iVar3 == 0))
  goto LAB_58889613;
  FUN_58885ab0(*(int *)(*(int *)(iVar2 + 0x10) + 8));
  FUN_58885ab0(*(int *)(*(int *)(iVar2 + 0x10) + 0xc));
  FUN_58885ab0(*(int *)(iVar2 + 0x10));
LAB_58889636:
  FUN_58885180(param_1);
  FUN_58883740(*(int *)(iVar2 + 0x24));
  FUN_58889270(*(int **)(iVar2 + 0x28));
  FUN_58885ab0(iVar2);
  return iVar5;
}



/* ==== FUN_58889670 @ 58889670 ==== 
 * signature: int __stdcall FUN_58889670(undefined4 param_1, int param_2, int param_3, uint * param_4)
 * body: 58889670-58889814
 */

int FUN_58889670(undefined4 param_1,int param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint *local_4;
  
  if (((param_4 == (uint *)0x0) || (param_2 == 0)) || (param_3 == 0)) {
    return 2;
  }
  *param_4 = 0;
  iVar1 = FUN_588859f0((int *)&local_4,0x40);
  if (iVar1 != 0) {
    iVar1 = FUN_58884fe0();
    return iVar1;
  }
  puVar4 = local_4;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  iVar1 = FUN_588859f0((int *)(local_4 + 4),0x1c);
  if (iVar1 != 0) {
    iVar1 = FUN_58884fe0();
    return iVar1;
  }
  puVar5 = (undefined4 *)local_4[4];
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  uVar2 = FUN_588850d0((int)local_4);
  *local_4 = uVar2;
  iVar1 = 0;
  if (*local_4 == 0) {
    iVar1 = FUN_58884fe0();
  }
  local_4[3] = 0xffffffff;
  local_4[1] = 1;
  local_4[2] = 0;
  local_4[3] = 0xffffffff;
  *(undefined4 *)(local_4[4] + 4) = param_1;
  *(int *)(local_4[4] + 0xc) = param_3;
  *(int *)(local_4[4] + 8) = param_2;
  if (iVar1 == 0) {
    iVar1 = FUN_58889cf0((int)local_4);
    if (iVar1 == 0) {
      iVar1 = FUN_58882f30();
      if (iVar1 == 0) {
        piVar3 = FUN_58883d80();
        if (piVar3 != (int *)0x0) {
          *param_4 = *local_4;
          return 0;
        }
      }
      FUN_58885180(*local_4);
      iVar1 = FUN_58884fe0();
      return iVar1;
    }
  }
  if (*local_4 != 0) {
    FUN_58885180(*local_4);
  }
  FUN_58885ab0(local_4[4]);
  FUN_58885ab0((int)local_4);
  return iVar1;
}



/* ==== FUN_58889820 @ 58889820 ==== 
 * signature: undefined4 __stdcall FUN_58889820(uint param_1)
 * body: 58889820-58889888
 */

undefined4 FUN_58889820(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 4;
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if (*(int *)(iVar1 + 4) == 1) {
    FUN_58881240(iVar1);
    if (*(undefined4 **)(iVar1 + 0x10) != (undefined4 *)0x0) {
      uVar2 = 0;
      FreeResource((HGLOBAL)**(undefined4 **)(iVar1 + 0x10));
      FUN_58885ab0(*(int *)(iVar1 + 0x10));
    }
    FUN_58885180(param_1);
    FUN_58885ab0(iVar1);
  }
  return uVar2;
}



/* ==== FUN_58889890 @ 58889890 ==== 
 * signature: int __stdcall FUN_58889890(int param_1, undefined4 param_2, uint * param_3)
 * body: 58889890-58889a2d
 */

int FUN_58889890(int param_1,undefined4 param_2,uint *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  uint *local_4;
  
  if ((param_3 == (uint *)0x0) || (param_1 == 0)) {
    return 2;
  }
  *param_3 = 0;
  iVar2 = FUN_588859f0((int *)&local_4,0x40);
  if (iVar2 != 0) {
    iVar2 = FUN_58884fe0();
    return iVar2;
  }
  puVar5 = local_4;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  iVar2 = FUN_588859f0((int *)(local_4 + 4),0xc);
  if (iVar2 != 0) {
    iVar2 = FUN_58884fe0();
    return iVar2;
  }
  puVar1 = (undefined4 *)local_4[4];
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  local_4[1] = 2;
  local_4[3] = 0xffffffff;
  local_4[2] = 0;
  local_4[3] = 0xffffffff;
  *(undefined4 *)local_4[4] = 0;
  *(undefined4 *)(local_4[4] + 4) = param_2;
  *(int *)(local_4[4] + 8) = param_1;
  uVar3 = FUN_588850d0((int)local_4);
  *local_4 = uVar3;
  iVar2 = 0;
  if (*local_4 == 0) {
    iVar2 = FUN_58884fe0();
  }
  if (iVar2 == 0) {
    iVar2 = FUN_58889cf0((int)local_4);
    if (iVar2 == 0) {
      iVar2 = FUN_58882f30();
      if (iVar2 == 0) {
        piVar4 = FUN_58883d80();
        if (piVar4 != (int *)0x0) {
          *param_3 = *local_4;
          return 0;
        }
      }
      FUN_58885180(*local_4);
      iVar2 = FUN_58884fe0();
      return iVar2;
    }
  }
  if (*local_4 != 0) {
    FUN_58885180(*local_4);
  }
  FUN_58885ab0(local_4[4]);
  FUN_58885ab0((int)local_4);
  return iVar2;
}



/* ==== FUN_58889a30 @ 58889a30 ==== 
 * signature: undefined4 __stdcall FUN_58889a30(uint param_1)
 * body: 58889a30-58889a89
 */

undefined4 FUN_58889a30(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 4;
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if (*(int *)(iVar1 + 4) == 2) {
    FUN_58881240(iVar1);
    FUN_58885180(param_1);
    uVar2 = 0;
    FUN_58885ab0(*(int *)(iVar1 + 0x10));
    FUN_58885ab0(iVar1);
  }
  return uVar2;
}



/* ==== FUN_58889a90 @ 58889a90 ==== 
 * signature: int __stdcall FUN_58889a90(LPCSTR param_1, uint * param_2)
 * body: 58889a90-58889c4b
 */

int FUN_58889a90(LPCSTR param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  LPSTR pCVar3;
  undefined4 uVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint *local_4;
  
  if ((param_2 == (uint *)0x0) || (param_1 == (LPCSTR)0x0)) {
    return 2;
  }
  *param_2 = 0;
  iVar1 = FUN_588859f0((int *)&local_4,0x40);
  if (iVar1 != 0) {
    iVar1 = FUN_58884fe0();
    return iVar1;
  }
  puVar6 = local_4;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  iVar1 = FUN_588859f0((int *)(local_4 + 4),0x24);
  if (iVar1 != 0) {
    iVar1 = FUN_58884fe0();
    return iVar1;
  }
  puVar7 = (undefined4 *)local_4[4];
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  uVar2 = FUN_588850d0((int)local_4);
  *local_4 = uVar2;
  iVar1 = 0;
  if (*local_4 == 0) {
    iVar1 = FUN_58884fe0();
  }
  local_4[1] = 3;
  local_4[2] = 0;
  local_4[3] = 0xffffffff;
  pCVar3 = FUN_58885b50(param_1);
  *(LPSTR *)local_4[4] = pCVar3;
  uVar4 = FUN_58885090();
  *(undefined4 *)(local_4[4] + 4) = uVar4;
  if (iVar1 == 0) {
    iVar1 = FUN_58889cf0((int)local_4);
    if (iVar1 == 0) {
      iVar1 = FUN_58882f30();
      if (iVar1 == 0) {
        piVar5 = FUN_58883d80();
        if (piVar5 != (int *)0x0) {
          *param_2 = *local_4;
          return 0;
        }
      }
      FUN_58885180(*local_4);
      FUN_58885000((LPCSTR)0x0);
      iVar1 = FUN_58884fe0();
      return iVar1;
    }
  }
  if (*local_4 != 0) {
    FUN_58885180(*local_4);
  }
  FUN_58885ab0(*(int *)local_4[4]);
  FUN_58885ab0(*(int *)(local_4[4] + 4));
  FUN_58885ab0(local_4[4]);
  FUN_58885ab0((int)local_4);
  FUN_58885000((LPCSTR)0x0);
  return iVar1;
}



/* ==== FUN_58889c50 @ 58889c50 ==== 
 * signature: undefined4 __stdcall FUN_58889c50(uint param_1)
 * body: 58889c50-58889ce9
 */

undefined4 FUN_58889c50(uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 4;
  iVar2 = FUN_58885160(param_1);
  if (iVar2 == 0) {
    uVar3 = FUN_58884fe0();
    return uVar3;
  }
  piVar1 = *(int **)(iVar2 + 0x10);
  if (*(int *)(iVar2 + 4) == 3) {
    if (piVar1 != (int *)0x0) {
      CloseHandle((HANDLE)piVar1[2]);
      DeleteFileA((LPCSTR)piVar1[3]);
      FUN_58885ab0(piVar1[3]);
      (**(code **)(*(int *)piVar1[5] + 8))((int *)piVar1[5]);
      FreeLibrary((HMODULE)piVar1[4]);
      FUN_58885ab0(*piVar1);
      uVar3 = 0;
      FUN_58885ab0(piVar1[1]);
      FUN_58885ab0((int)piVar1);
    }
    FUN_58885180(param_1);
    FUN_58885ab0(iVar2);
  }
  return uVar3;
}



/* ==== FUN_58889cf0 @ 58889cf0 ==== 
 * signature: undefined4 __cdecl FUN_58889cf0(int param_1)
 * body: 58889cf0-58889d33
 */

undefined4 __cdecl FUN_58889cf0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 6;
  if (param_1 != 0) {
    switch(*(undefined4 *)(param_1 + 4)) {
    case 0:
      uVar1 = FUN_58889d60(param_1);
      return uVar1;
    case 1:
      uVar1 = FUN_58889e20(param_1);
      return uVar1;
    case 2:
      uVar1 = FUN_58889d50(param_1);
      return uVar1;
    case 3:
      uVar1 = FUN_58889eb0(param_1);
    }
  }
  return uVar1;
}



/* ==== FUN_58889d50 @ 58889d50 ==== 
 * signature: undefined __cdecl FUN_58889d50(int param_1)
 * body: 58889d50-58889d5d
 */

void __cdecl FUN_58889d50(int param_1)

{
  FUN_5888a080(param_1);
  return;
}



/* ==== FUN_58889d60 @ 58889d60 ==== 
 * signature: undefined4 __cdecl FUN_58889d60(int param_1)
 * body: 58889d60-58889db3
 */

undefined4 __cdecl FUN_58889d60(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 8;
  pcVar1 = *(char **)(*(int *)(param_1 + 0x10) + 8);
  iVar2 = FUN_58889dc0(pcVar1,*(LPCSTR *)(*(int *)(param_1 + 0x10) + 0xc));
  if (iVar2 == 0) {
    return 0xc;
  }
  iVar2 = FUN_5888c6c0(pcVar1,&DAT_58898100);
  if (iVar2 != 0) {
    **(int **)(param_1 + 0x10) = iVar2;
    uVar3 = FUN_5888a080(param_1);
  }
  return uVar3;
}



/* ==== FUN_58889dc0 @ 58889dc0 ==== 
 * signature: undefined4 __cdecl FUN_58889dc0(char * param_1, LPCSTR param_2)
 * body: 58889dc0-58889e12
 */

undefined4 __cdecl FUN_58889dc0(char *param_1,LPCSTR param_2)

{
  int iVar1;
  char *lpString1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((param_1 != (char *)0x0) && (param_2 != (LPCSTR)0x0)) {
    iVar1 = lstrlenA(param_2);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      lpString1 = FUN_58885b20(param_1,(int)*param_2);
      if (lpString1 != (char *)0x0) {
        iVar1 = lstrcmpiA(lpString1,param_2);
        if (iVar1 == 0) {
          return 1;
        }
      }
    }
  }
  return uVar2;
}



/* ==== FUN_58889e20 @ 58889e20 ==== 
 * signature: undefined4 __cdecl FUN_58889e20(int param_1)
 * body: 58889e20-58889eae
 */

undefined4 __cdecl FUN_58889e20(int param_1)

{
  undefined4 *puVar1;
  HMODULE hModule;
  HRSRC hResInfo;
  HGLOBAL hResData;
  LPVOID pvVar2;
  DWORD DVar3;
  undefined4 uVar4;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  hModule = (HMODULE)puVar1[1];
  hResInfo = FindResourceA(hModule,(LPCSTR)puVar1[2],(LPCSTR)puVar1[3]);
  if (hResInfo == (HRSRC)0x0) {
    return 9;
  }
  hResData = LoadResource(hModule,hResInfo);
  *puVar1 = hResData;
  if (hResData == (HGLOBAL)0x0) {
    return 0xb;
  }
  pvVar2 = LockResource(hResData);
  *(LPVOID *)(*(int *)(param_1 + 0x10) + 0x18) = pvVar2;
  DVar3 = SizeofResource(hModule,hResInfo);
  *(DWORD *)(*(int *)(param_1 + 0x10) + 0x14) = DVar3;
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x14) == 0) {
    FreeResource((HGLOBAL)*puVar1);
    return 0xb;
  }
  uVar4 = FUN_5888a080(param_1);
  return uVar4;
}



/* ==== FUN_58889eb0 @ 58889eb0 ==== 
 * signature: undefined4 __cdecl FUN_58889eb0(int param_1)
 * body: 58889eb0-5888a072
 */

undefined4 __cdecl FUN_58889eb0(int param_1)

{
  char *pcVar1;
  int iVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  DWORD DVar4;
  UINT UVar5;
  LPSTR lpFileName;
  HANDLE pvVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined1 local_20c [244];
  CHAR aCStack_118 [280];
  
  pcVar1 = (char *)**(undefined4 **)(param_1 + 0x10);
  iVar2 = FUN_58889dc0(pcVar1,(LPCSTR)(*(undefined4 **)(param_1 + 0x10))[1]);
  if (iVar2 == 0) {
    return 0xc;
  }
  hModule = LoadLibraryA(s_urlmon_dll_58898120);
  if (hModule == (HMODULE)0x0) {
    return 0x1c;
  }
  pFVar3 = GetProcAddress(hModule,s_URLOpenBlockingStreamA_58898108);
  if (pFVar3 == (FARPROC)0x0) {
    return 0x1c;
  }
  piVar8 = (int *)0x0;
  iVar2 = (*pFVar3)(0,pcVar1,local_20c,0);
  if (iVar2 < 0) {
    return 0x10;
  }
  DVar4 = GetTempPathA(0x104,&stack0xfffffde4);
  if (DVar4 == 0) {
    (**(code **)(*piVar8 + 8))(piVar8);
    FreeLibrary(hModule);
    return 5;
  }
  UVar5 = GetTempFileNameA(&stack0xfffffde4,&DAT_58898104,0,aCStack_118);
  if (UVar5 == 0) {
    (**(code **)(*piVar8 + 8))(piVar8);
    FreeLibrary(hModule);
    return 5;
  }
  lpFileName = FUN_58885b50(aCStack_118);
  if (lpFileName == (LPSTR)0x0) {
    (**(code **)(*piVar8 + 8))(piVar8);
    FreeLibrary(hModule);
    return 5;
  }
  pvVar6 = CreateFileA(lpFileName,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
  if (pvVar6 == (HANDLE)0xffffffff) {
    FUN_58885ab0((int)lpFileName);
    (**(code **)(*piVar8 + 8))(piVar8);
    FreeLibrary(hModule);
    return 0x1b;
  }
  *(HANDLE *)(*(int *)(param_1 + 0x10) + 8) = pvVar6;
  *(LPSTR *)(*(int *)(param_1 + 0x10) + 0xc) = lpFileName;
  *(int **)(*(int *)(param_1 + 0x10) + 0x14) = piVar8;
  *(HMODULE *)(*(int *)(param_1 + 0x10) + 0x10) = hModule;
  uVar7 = FUN_5888a080(param_1);
  return uVar7;
}



/* ==== FUN_5888a080 @ 5888a080 ==== 
 * signature: undefined4 __cdecl FUN_5888a080(int param_1)
 * body: 5888a080-5888a1ee
 */

undefined4 __cdecl FUN_5888a080(int param_1)

{
  DWORD DVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  FUN_588852c0(param_1,&local_4);
  if (local_4 != 0x20666f78) {
    return 0xc;
  }
  FUN_588852c0(param_1,&local_c);
  if ((local_c != 0x33303330) && (local_c != 0x32303330)) {
    return 0xd;
  }
  uVar3 = 0;
  FUN_588852c0(param_1,&local_14);
  if (local_14 == 0x20747874) {
    uVar4 = 2;
  }
  else if (local_14 == 0x206e6962) {
    uVar4 = 1;
  }
  else {
    if (local_14 != 0x20706d63) {
      return 0xc;
    }
    uVar4 = 3;
    FUN_588852c0(param_1,&local_10);
    if (local_10 == 0x20667568) {
      uVar3 = 1;
    }
    else if (local_10 == 0x20777a6c) {
      uVar3 = 2;
    }
    else {
      if (local_10 != 0x2070697a) {
        return 0xf;
      }
      uVar3 = 3;
    }
  }
  FUN_588852c0(param_1,&local_8);
  if (local_8 == 0x32333030) {
    uVar2 = 4;
  }
  else {
    if (local_8 != 0x34363030) {
      return 0xe;
    }
    uVar2 = 8;
  }
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  *(uint *)(param_1 + 0x1c) = local_c;
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  DVar1 = FUN_58885660(param_1);
  *(DWORD *)(param_1 + 0x2c) = DVar1;
  if (DVar1 == 0xffffffff) {
    uVar3 = FUN_58884fe0();
    return uVar3;
  }
  return 0;
}



/* ==== FUN_5888a1f0 @ 5888a1f0 ==== 
 * signature: undefined4 __cdecl FUN_5888a1f0(int param_1, int * param_2)
 * body: 5888a1f0-5888a215
 */

undefined4 __cdecl FUN_5888a1f0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_5888a220(param_1);
  *param_2 = iVar1;
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
  }
  return uVar2;
}



/* ==== FUN_5888a220 @ 5888a220 ==== 
 * signature: int __cdecl FUN_5888a220(int param_1)
 * body: 5888a220-5888a31c
 */

int __cdecl FUN_5888a220(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  uVar2 = 0;
  iVar4 = *(int *)(param_1 + 0x14);
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x40) != 0) {
      iVar3 = 0;
      iVar4 = 0;
      do {
        iVar1 = FUN_5888a220(*(int *)(*(int *)(param_1 + 0x48) + iVar3));
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0x14) = 0;
          return 0;
        }
        iVar4 = iVar4 + iVar1;
        iVar3 = iVar3 + 4;
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + 0x40));
      *(int *)(param_1 + 0x14) = iVar4;
      return iVar4;
    }
    if (*(int *)(param_1 + 0xc) == 0x12) {
      iVar1 = 1;
      iVar3 = *(int *)(param_1 + 0x38);
      if (iVar3 != 0) {
        if (*(ushort *)(iVar3 + 8) != 0) {
          piVar5 = *(int **)(iVar3 + 0x10);
          uVar2 = (uint)*(ushort *)(iVar3 + 8);
          do {
            iVar4 = *piVar5;
            piVar5 = piVar5 + 1;
            iVar1 = *(int *)(iVar4 + 4) * iVar1;
            uVar2 = uVar2 - 1;
          } while (uVar2 != 0);
        }
        iVar1 = (uint)*(ushort *)(iVar3 + 10) * iVar1;
        *(int *)(param_1 + 0x14) = iVar1;
        return iVar1;
      }
    }
    else {
      if (*(int *)(param_1 + 0x20) != 0) {
        iVar4 = FUN_5888a220(*(int *)(param_1 + 0x20));
        *(int *)(param_1 + 0x14) = iVar4;
        return iVar4;
      }
      *(undefined4 *)(param_1 + 0xc) = 0x15;
      iVar4 = FUN_58883d20(*(LPCSTR *)(param_1 + 0x38));
      if (iVar4 == 0) {
        FUN_58884ff0(0x13);
        return 0;
      }
      iVar4 = FUN_5888a220(iVar4);
    }
    *(int *)(param_1 + 0x14) = iVar4;
  }
  return iVar4;
}



/* ==== FUN_5888a320 @ 5888a320 ==== 
 * signature: undefined __cdecl FUN_5888a320(HANDLE param_1, int param_2)
 * body: 5888a320-5888a34f
 */

void __cdecl FUN_5888a320(HANDLE param_1,int param_2)

{
  FUN_58885870(param_1,&DAT_588980fc);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_58885870(param_1,&DAT_58898198);
  }
  return;
}



/* ==== FUN_5888a350 @ 5888a350 ==== 
 * signature: undefined4 __cdecl FUN_5888a350(int param_1)
 * body: 5888a350-5888a41f
 */

undefined4 __cdecl FUN_5888a350(int param_1)

{
  int iVar1;
  int iVar2;
  HANDLE pvVar3;
  
  iVar1 = *(int *)(param_1 + 0x20);
  iVar2 = *(int *)(param_1 + 0x14);
  pvVar3 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  if (iVar2 == 1) {
    FUN_58885950(pvVar3,0x20666f78);
    FUN_58885950(pvVar3,0x33303330);
    FUN_58885950(pvVar3,0x206e6962);
    if (iVar1 == 4) {
      FUN_58885950(pvVar3,0x32333030);
      return 0;
    }
    FUN_58885950(pvVar3,0x34363030);
    return 0;
  }
  if (iVar2 != 2) {
    if (iVar2 != 3) {
      return 0;
    }
    return 7;
  }
  FUN_58885870(pvVar3,s_xof__stxt_588981b0);
  if (iVar1 == 4) {
    FUN_58885870(pvVar3,&DAT_588981a4);
    return 0;
  }
  FUN_58885870(pvVar3,&DAT_588981a4);
  return 0;
}



/* ==== FUN_5888a420 @ 5888a420 ==== 
 * signature: undefined4 __cdecl FUN_5888a420(int param_1, LPCSTR param_2, uint * param_3)
 * body: 5888a420-5888a4bf
 */

undefined4 __cdecl FUN_5888a420(int param_1,LPCSTR param_2,uint *param_3)

{
  HANDLE pvVar1;
  int iVar2;
  
  pvVar1 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 1) {
    FUN_588858f0(pvVar1,0x1f);
    FUN_5888a4c0(pvVar1,param_2);
    FUN_588858f0(pvVar1,10);
    FUN_5888a500(pvVar1,param_3);
    return 0;
  }
  if (iVar2 != 2) {
    if (iVar2 != 3) {
      return 0;
    }
    return 7;
  }
  FUN_58885870(pvVar1,s_template__s___588981c4);
  FUN_5888a320(pvVar1,DAT_58898138 + 1);
  FUN_5888a560(pvVar1);
  DAT_58898138 = DAT_58898138 + 1;
  return 0;
}



/* ==== FUN_5888a4c0 @ 5888a4c0 ==== 
 * signature: undefined __cdecl FUN_5888a4c0(HANDLE param_1, LPCSTR param_2)
 * body: 5888a4c0-5888a4fb
 */

void __cdecl FUN_5888a4c0(HANDLE param_1,LPCSTR param_2)

{
  uint uVar1;
  
  if (param_2 != (LPCSTR)0x0) {
    uVar1 = lstrlenA(param_2);
    FUN_588858f0(param_1,1);
    FUN_58885950(param_1,uVar1);
    FUN_588858c0(param_1,uVar1,param_2);
  }
  return;
}



/* ==== FUN_5888a500 @ 5888a500 ==== 
 * signature: undefined __cdecl FUN_5888a500(HANDLE param_1, uint * param_2)
 * body: 5888a500-5888a552
 */

void __cdecl FUN_5888a500(HANDLE param_1,uint *param_2)

{
  FUN_588858f0(param_1,5);
  FUN_58885950(param_1,*param_2);
  FUN_588858f0(param_1,(uint)(ushort)param_2[1]);
  FUN_588858f0(param_1,(uint)*(ushort *)((int)param_2 + 6));
  FUN_588858c0(param_1,8,param_2 + 2);
  return;
}



/* ==== FUN_5888a560 @ 5888a560 ==== 
 * signature: undefined __cdecl FUN_5888a560(HANDLE param_1)
 * body: 5888a560-5888a5b7
 */

void __cdecl FUN_5888a560(HANDLE param_1)

{
  FUN_58885870(param_1,s_<__8x___4x___4x___2x__2x___2x__2_588981d4);
  return;
}



/* ==== FUN_5888a5c0 @ 5888a5c0 ==== 
 * signature: undefined4 __cdecl FUN_5888a5c0(int param_1)
 * body: 5888a5c0-5888a62e
 */

undefined4 __cdecl FUN_5888a5c0(int param_1)

{
  int iVar1;
  HANDLE pvVar2;
  
  iVar1 = *(int *)(param_1 + 0x14);
  pvVar2 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  if (iVar1 == 1) {
    FUN_588858f0(pvVar2,0xb);
    return 0;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      return 0;
    }
    return 7;
  }
  if (DAT_58898138 == 0) {
    return 0x10;
  }
  DAT_58898138 = DAT_58898138 + -1;
  FUN_5888a320(pvVar2,DAT_58898138);
  FUN_58885870(pvVar2,&DAT_58898208);
  return 0;
}



/* ==== FUN_5888a630 @ 5888a630 ==== 
 * signature: undefined4 __cdecl FUN_5888a630(int param_1)
 * body: 5888a630-5888a6f5
 */

undefined4 __cdecl FUN_5888a630(int param_1)

{
  HANDLE pvVar1;
  int iVar2;
  
  pvVar1 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 1) {
    FUN_588858f0(pvVar1,0xe);
    FUN_588858f0(pvVar1,0x12);
    FUN_588858f0(pvVar1,0x12);
    FUN_588858f0(pvVar1,0x12);
    FUN_588858f0(pvVar1,0xf);
    FUN_588858f0(pvVar1,0xb);
    return 0;
  }
  if (iVar2 != 2) {
    if (iVar2 != 3) {
      return 0;
    }
    return 7;
  }
  if (DAT_58898138 == 0) {
    return 0x10;
  }
  FUN_5888a320(pvVar1,DAT_58898138);
  FUN_58885870(pvVar1,s_______5889820c);
  DAT_58898138 = DAT_58898138 + -1;
  FUN_5888a320(pvVar1,DAT_58898138);
  FUN_58885870(pvVar1,&DAT_58898208);
  return 0;
}



/* ==== FUN_5888a700 @ 5888a700 ==== 
 * signature: undefined4 __cdecl FUN_5888a700(int param_1, int * param_2)
 * body: 5888a700-5888a870
 */

undefined4 __cdecl FUN_5888a700(int param_1,int *param_2)

{
  HANDLE pvVar1;
  int iVar2;
  LPCSTR pCVar3;
  bool bVar4;
  
  bVar4 = false;
  pvVar1 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 1) {
    FUN_588858f0(pvVar1,0xe);
    pCVar3 = (LPCSTR)*param_2;
    while (pCVar3 != (LPCSTR)0x0) {
      if (bVar4) {
        FUN_588858f0(pvVar1,0x13);
      }
      FUN_5888a4c0(pvVar1,pCVar3);
      if ((uint *)param_2[1] != (uint *)0x0) {
        FUN_5888a500(pvVar1,(uint *)param_2[1]);
      }
      bVar4 = true;
      pCVar3 = (LPCSTR)param_2[2];
      param_2 = param_2 + 2;
    }
    FUN_588858f0(pvVar1,0xf);
    FUN_588858f0(pvVar1,0xb);
    return 0;
  }
  if (iVar2 == 2) {
    if (DAT_58898138 != 0) {
      FUN_5888a320(pvVar1,DAT_58898138);
      FUN_58885870(pvVar1,&DAT_5889821c);
      iVar2 = *param_2;
      while (iVar2 != 0) {
        if (bVar4) {
          FUN_58885870(pvVar1,&DAT_58898218);
        }
        FUN_58885870(pvVar1,&DAT_588981a4);
        if (param_2[1] != 0) {
          FUN_58885870(pvVar1,&DAT_58898198);
          FUN_5888a560(pvVar1);
        }
        bVar4 = true;
        iVar2 = param_2[2];
        param_2 = param_2 + 2;
      }
      FUN_58885870(pvVar1,&DAT_58898214);
      DAT_58898138 = DAT_58898138 + -1;
      FUN_5888a320(pvVar1,DAT_58898138);
      FUN_58885870(pvVar1,&DAT_58898208);
      return 0;
    }
    return 0x10;
  }
  if (iVar2 == 3) {
    return 7;
  }
  return 0;
}



/* ==== FUN_5888a880 @ 5888a880 ==== 
 * signature: undefined4 __cdecl FUN_5888a880(int param_1, uint * param_2)
 * body: 5888a880-5888aacc
 */

undefined4 __cdecl FUN_5888a880(int param_1,uint *param_2)

{
  HANDLE pvVar1;
  int iVar2;
  LPCSTR pCVar3;
  uint uVar4;
  uint *puVar5;
  char *pcVar6;
  
  pvVar1 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 1) {
    uVar4 = *param_2;
    while (uVar4 != 0xffffffff) {
      puVar5 = param_2 + 1;
      if (uVar4 == 0) {
        pCVar3 = (LPCSTR)*puVar5;
        uVar4 = FUN_5888b770(pCVar3);
        if (uVar4 == 0) {
          FUN_5888a4c0(pvVar1,pCVar3);
        }
        else {
          FUN_588858f0(pvVar1,uVar4);
        }
        puVar5 = param_2 + 3;
        FUN_5888a4c0(pvVar1,(LPCSTR)param_2[2]);
      }
      else if (uVar4 == 1) {
        FUN_588858f0(pvVar1,0x34);
        pCVar3 = (LPCSTR)*puVar5;
        uVar4 = FUN_5888b770(pCVar3);
        if (uVar4 == 0) {
          FUN_5888a4c0(pvVar1,pCVar3);
        }
        else {
          FUN_588858f0(pvVar1,uVar4);
        }
        FUN_5888a4c0(pvVar1,(LPCSTR)param_2[2]);
        uVar4 = param_2[3];
        puVar5 = param_2 + 4;
        while (uVar4 != 0xffffffff) {
          FUN_588858f0(pvVar1,0xe);
          if (uVar4 == 2) {
            FUN_5888aad0(pvVar1,*puVar5);
          }
          else {
            if (uVar4 != 3) {
              return 2;
            }
            FUN_5888a4c0(pvVar1,(LPCSTR)*puVar5);
          }
          FUN_588858f0(pvVar1,0xf);
          uVar4 = puVar5[1];
          puVar5 = puVar5 + 2;
        }
      }
      FUN_588858f0(pvVar1,0x14);
      param_2 = puVar5;
      uVar4 = *puVar5;
    }
  }
  else if (iVar2 == 2) {
    uVar4 = *param_2;
    if (uVar4 != 0xffffffff) {
      do {
        puVar5 = param_2 + 1;
        FUN_5888a320(pvVar1,DAT_58898138);
        if (uVar4 == 0) {
          puVar5 = param_2 + 3;
          if (param_2[2] == 0) {
            FUN_58885870(pvVar1,&DAT_588981a4);
          }
          else {
            FUN_58885870(pvVar1,s__s__s_58898234);
          }
        }
        else if (uVar4 == 1) {
          FUN_58885870(pvVar1,s_array__s__s_58898228);
          uVar4 = param_2[3];
          puVar5 = param_2 + 4;
          while (uVar4 != 0xffffffff) {
            FUN_58885870(pvVar1,&DAT_5889821c);
            if (uVar4 == 2) {
              pcVar6 = &DAT_58898224;
            }
            else {
              if (uVar4 != 3) {
                return 2;
              }
              pcVar6 = &DAT_588981a4;
            }
            FUN_58885870(pvVar1,pcVar6);
            FUN_58885870(pvVar1,&DAT_58898214);
            uVar4 = puVar5[1];
            puVar5 = puVar5 + 2;
          }
        }
        FUN_58885870(pvVar1,&DAT_58898220);
        uVar4 = *puVar5;
        param_2 = puVar5;
      } while (uVar4 != 0xffffffff);
      return 0;
    }
  }
  else if (iVar2 == 3) {
    return 7;
  }
  return 0;
}



/* ==== FUN_5888aad0 @ 5888aad0 ==== 
 * signature: undefined __cdecl FUN_5888aad0(HANDLE param_1, uint param_2)
 * body: 5888aad0-5888aaef
 */

void __cdecl FUN_5888aad0(HANDLE param_1,uint param_2)

{
  FUN_588858f0(param_1,3);
  FUN_58885950(param_1,param_2);
  return;
}



/* ==== FUN_5888aaf0 @ 5888aaf0 ==== 
 * signature: undefined4 __cdecl FUN_5888aaf0(int param_1, LPCSTR param_2, LPCSTR param_3, uint * param_4)
 * body: 5888aaf0-5888ac1a
 */

undefined4 __cdecl FUN_5888aaf0(int param_1,LPCSTR param_2,LPCSTR param_3,uint *param_4)

{
  HANDLE pvVar1;
  int iVar2;
  char *pcVar3;
  uint *puVar4;
  bool bVar5;
  
  bVar5 = param_4 == (uint *)0x0;
  pvVar1 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  if (!bVar5) {
    iVar2 = 0x10;
    pcVar3 = "";
    puVar4 = param_4;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == (char)*puVar4;
      pcVar3 = pcVar3 + 1;
      puVar4 = (uint *)((int)puVar4 + 1);
    } while (bVar5);
    puVar4 = param_4;
    if (!bVar5) goto LAB_5888ab1a;
  }
  puVar4 = (uint *)0x0;
LAB_5888ab1a:
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 1) {
    FUN_5888b7c0(pvVar1,param_1);
    FUN_5888a4c0(pvVar1,param_2);
    if (param_3 != (LPCSTR)0x0) {
      FUN_5888a4c0(pvVar1,param_3);
    }
    FUN_588858f0(pvVar1,10);
    if (puVar4 != (uint *)0x0) {
      FUN_5888a500(pvVar1,param_4);
      return 0;
    }
  }
  else {
    if (iVar2 == 2) {
      FUN_58885870(pvVar1,&DAT_588980fc);
      FUN_5888a320(pvVar1,DAT_58898138);
      if (param_3 == (LPCSTR)0x0) {
        FUN_58885870(pvVar1,&DAT_5889823c);
      }
      else {
        FUN_58885870(pvVar1,s__s__s___58898244);
      }
      if (puVar4 != (uint *)0x0) {
        FUN_5888a320(pvVar1,DAT_58898138 + 1);
        FUN_5888a560(pvVar1);
      }
      FUN_5888a320(pvVar1,DAT_58898138 + 1);
      DAT_58898138 = DAT_58898138 + 1;
      return 0;
    }
    if (iVar2 == 3) {
      return 7;
    }
  }
  return 0;
}



/* ==== FUN_5888ac20 @ 5888ac20 ==== 
 * signature: undefined4 __cdecl FUN_5888ac20(int param_1)
 * body: 5888ac20-5888ac97
 */

undefined4 __cdecl FUN_5888ac20(int param_1)

{
  HANDLE pvVar1;
  int iVar2;
  
  pvVar1 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 1) {
    FUN_5888b7c0(pvVar1,param_1);
    FUN_588858f0(pvVar1,0xb);
    return 0;
  }
  if (iVar2 != 2) {
    if (iVar2 != 3) {
      return 0;
    }
    return 7;
  }
  if (DAT_58898138 == 0) {
    return 0x10;
  }
  DAT_58898138 = DAT_58898138 + -1;
  FUN_5888a320(pvVar1,DAT_58898138);
  FUN_58885870(pvVar1,&DAT_58898208);
  return 0;
}



/* ==== FUN_5888aca0 @ 5888aca0 ==== 
 * signature: undefined4 __cdecl FUN_5888aca0(int param_1, undefined4 * param_2, uint param_3)
 * body: 5888aca0-5888ad65
 */

undefined4 __cdecl FUN_5888aca0(int param_1,undefined4 *param_2,uint param_3)

{
  HANDLE pvVar1;
  undefined4 uVar2;
  int iVar3;
  
  pvVar1 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 1) {
    FUN_5888b7f0(pvVar1,param_1);
    if (param_3 != 0) {
      do {
        uVar2 = *param_2;
        param_2 = param_2 + 1;
        (**(code **)(*(int *)(param_1 + 0x24) + 0x10))(*(int *)(param_1 + 0x24),uVar2);
        param_3 = param_3 - 1;
      } while (param_3 != 0);
      return 0;
    }
  }
  else if (iVar3 == 2) {
    if (param_3 != 0) {
      if (1 < param_3) {
        iVar3 = param_3 - 1;
        do {
          FUN_58885870(pvVar1,&DAT_5889824c);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      FUN_58885870(pvVar1,&DAT_5889824c);
      return 0;
    }
  }
  else if (iVar3 == 3) {
    return 7;
  }
  return 0;
}



/* ==== FUN_5888ad70 @ 5888ad70 ==== 
 * signature: undefined4 __cdecl FUN_5888ad70(int param_1, undefined4 * param_2, uint param_3)
 * body: 5888ad70-5888aee9
 */

undefined4 __cdecl FUN_5888ad70(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  HANDLE pvVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1 + 0x20);
  pvVar3 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  iVar5 = *(int *)(param_1 + 0x14);
  if (iVar5 == 1) {
    FUN_5888b8e0(pvVar3,param_1);
    if (**(int **)(param_1 + 0x28) == 0) {
      if (param_3 != 0) {
        do {
          (**(code **)(*(int *)(param_1 + 0x28) + 0x14))();
          param_3 = param_3 - 1;
        } while (param_3 != 0);
        return 0;
      }
    }
    else if (param_3 != 0) {
      do {
        puVar1 = param_2 + 1;
        uVar4 = *param_2;
        param_2 = param_2 + 2;
        (**(code **)(*(int *)(param_1 + 0x28) + 0x14))(*(int *)(param_1 + 0x28),uVar4,*puVar1);
        param_3 = param_3 - 1;
      } while (param_3 != 0);
      return 0;
    }
  }
  else if (iVar5 == 2) {
    if (param_3 != 0) {
      if (1 < param_3) {
        iVar5 = param_3 - 1;
        do {
          FUN_58885870(pvVar3,&DAT_58898254);
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      if (iVar2 == 4) {
        FUN_58885870(pvVar3,&DAT_58898254);
        return 0;
      }
      FUN_58885870(pvVar3,&DAT_58898254);
      return 0;
    }
  }
  else if (iVar5 == 3) {
    return 7;
  }
  return 0;
}



/* ==== FUN_5888aef0 @ 5888aef0 ==== 
 * signature: undefined4 __cdecl FUN_5888aef0(int param_1, LPCSTR param_2, int param_3)
 * body: 5888aef0-5888af63
 */

undefined4 __cdecl FUN_5888aef0(int param_1,LPCSTR param_2,int param_3)

{
  HANDLE pvVar1;
  int iVar2;
  
  pvVar1 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 1) {
    FUN_5888b7c0(pvVar1,param_1);
    FUN_5888af70(pvVar1,param_2,0x14 - (param_3 == 0));
    return 0;
  }
  if (iVar2 != 2) {
    if (iVar2 != 3) {
      return 0;
    }
    return 7;
  }
  FUN_58885870(pvVar1,s___s__c_5889825c);
  return 0;
}



/* ==== FUN_5888af70 @ 5888af70 ==== 
 * signature: undefined __cdecl FUN_5888af70(HANDLE param_1, LPCSTR param_2, uint param_3)
 * body: 5888af70-5888afbb
 */

void __cdecl FUN_5888af70(HANDLE param_1,LPCSTR param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 != (LPCSTR)0x0) {
    uVar1 = lstrlenA(param_2);
  }
  FUN_588858f0(param_1,2);
  FUN_58885950(param_1,uVar1);
  FUN_588858c0(param_1,uVar1,param_2);
  FUN_588858f0(param_1,param_3);
  return;
}



/* ==== FUN_5888afc0 @ 5888afc0 ==== 
 * signature: undefined __cdecl FUN_5888afc0(int param_1)
 * body: 5888afc0-5888afeb
 */

void __cdecl FUN_5888afc0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x3c);
  while (puVar2 != (undefined4 *)0x0) {
    DeleteFileA((LPCSTR)*puVar2);
    puVar1 = (undefined4 *)puVar2[2];
    FUN_58885ab0((int)puVar2);
    puVar2 = puVar1;
  }
  return;
}



/* ==== FUN_5888aff0 @ 5888aff0 ==== 
 * signature: undefined4 __cdecl FUN_5888aff0(int param_1)
 * body: 5888aff0-5888b201
 */

undefined4 __cdecl FUN_5888aff0(int param_1)

{
  HANDLE hFile;
  undefined4 *puVar1;
  DWORD DVar2;
  DWORD DVar3;
  HANDLE hFile_00;
  int iVar4;
  int iVar5;
  DWORD local_88;
  DWORD local_84;
  undefined1 local_80 [128];
  
  hFile = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  puVar1 = *(undefined4 **)(param_1 + 0x3c);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x14);
  if (iVar5 == 1) {
    FUN_588858f0(hFile,0x37);
  }
  else if (iVar5 == 2) {
    FUN_5888a320(hFile,DAT_58898138);
    FUN_58885870(hFile,s_BINARY_RESOURCE_58898264);
  }
  else if (iVar5 == 3) {
    return 7;
  }
  local_84 = SetFilePointer(hFile,0,(PLONG)0x0,1);
  if (local_84 == 0xffffffff) {
    FUN_5888afc0(param_1);
    return 0x10;
  }
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      FUN_5888afc0(param_1);
      return 0;
    }
    iVar5 = 0;
    DVar2 = SetFilePointer(hFile,puVar1[1],(PLONG)0x0,0);
    DVar3 = local_84;
    if (DVar2 == 0xffffffff) {
      FUN_5888afc0(param_1);
      return 0x10;
    }
    FUN_58885950(hFile,local_84);
    FUN_58885950(hFile,0);
    DVar3 = SetFilePointer(hFile,DVar3,(PLONG)0x0,0);
    if (DVar3 == 0xffffffff) {
      FUN_5888afc0(param_1);
      return 0x10;
    }
    hFile_00 = CreateFileA((LPCSTR)*puVar1,0x80000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000080,
                           (HANDLE)0x0);
    if (hFile_00 == (HANDLE)0x0) break;
    iVar4 = ReadFile(hFile_00,local_80,0x80,&local_88,(LPOVERLAPPED)0x0);
    while ((iVar4 != 0 && (local_88 != 0))) {
      FUN_588858c0(hFile,local_88,local_80);
      iVar5 = iVar5 + local_88;
      iVar4 = ReadFile(hFile_00,local_80,0x80,&local_88,(LPOVERLAPPED)0x0);
    }
    CloseHandle(hFile_00);
    puVar1 = (undefined4 *)puVar1[2];
    local_84 = local_84 + iVar5;
  }
  FUN_5888afc0(param_1);
  return 0x10;
}



/* ==== FUN_5888b210 @ 5888b210 ==== 
 * signature: undefined4 __cdecl FUN_5888b210(int param_1, LPCSTR param_2, uint * param_3, LPCSTR param_4, LPCVOID param_5, uint param_6)
 * body: 5888b210-5888b3e9
 */

undefined4 __cdecl
FUN_5888b210(int param_1,LPCSTR param_2,uint *param_3,LPCSTR param_4,LPCVOID param_5,uint param_6)

{
  HANDLE hFile;
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  DWORD DVar4;
  int *piVar5;
  int local_4;
  
  hFile = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 1) {
    FUN_5888b7c0(hFile,param_1);
    FUN_588858f0(hFile,10);
    FUN_588858f0(hFile,0x36);
    FUN_5888a4c0(hFile,param_2);
    if (param_3 != (uint *)0x0) {
      FUN_5888a500(hFile,param_3);
    }
    FUN_588858f0(hFile,0xb);
  }
  else if (iVar1 == 2) {
    FUN_5888a320(hFile,DAT_58898138);
    FUN_58885870(hFile,s___BINARY_58898280);
    if (param_2 != (LPCSTR)0x0) {
      FUN_58885870(hFile,&DAT_5889827c);
    }
    if (param_3 == (uint *)0x0) {
      FUN_58885870(hFile,&DAT_58898208);
    }
    else {
      FUN_5888a560(hFile);
      FUN_58885870(hFile,&DAT_58898278);
    }
  }
  else if (iVar1 == 3) {
    return 7;
  }
  if (param_4 == (LPCSTR)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = lstrlenA(param_4);
  }
  FUN_588858f0(hFile,0xfe);
  DVar3 = SetFilePointer(hFile,0,(PLONG)0x0,1);
  if (DVar3 != 0xffffffff) {
    FUN_58885950(hFile,0);
    FUN_58885950(hFile,0);
    FUN_58885950(hFile,param_6);
    FUN_58885950(hFile,0);
    FUN_588858f0(hFile,uVar2);
    if (uVar2 != 0) {
      FUN_588858c0(hFile,uVar2,param_4);
    }
    DVar4 = FUN_5888b3f0(param_1,param_5,param_6,&local_4);
    if (-1 < (int)DVar4) {
      piVar5 = (int *)(param_1 + 0x3c);
      *(DWORD *)(local_4 + 4) = DVar3;
      for (iVar1 = *piVar5; iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
        iVar1 = *piVar5;
        piVar5 = (int *)(iVar1 + 8);
      }
      *piVar5 = local_4;
      return 0;
    }
    return 0x10;
  }
  return 0x10;
}



/* ==== FUN_5888b3f0 @ 5888b3f0 ==== 
 * signature: DWORD __cdecl FUN_5888b3f0(undefined4 param_1, LPCVOID param_2, DWORD param_3, undefined4 * param_4)
 * body: 5888b3f0-5888b546
 */

DWORD __cdecl FUN_5888b3f0(undefined4 param_1,LPCVOID param_2,DWORD param_3,undefined4 *param_4)

{
  int iVar1;
  DWORD DVar2;
  UINT UVar3;
  HANDLE hObject;
  char *pcVar4;
  int *local_20c;
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  iVar1 = FUN_588859f0((int *)&local_20c,0xc);
  if (iVar1 != 0) {
    return 0x8007000e;
  }
  *local_20c = 0;
  local_20c[1] = 0;
  local_20c[2] = 0;
  DVar2 = GetTempPathA(0x104,local_104);
  if (DVar2 == 0) {
    FUN_58885ab0((int)local_20c);
    return 0x8007000e;
  }
  UVar3 = GetTempFileNameA(local_104,&DAT_58898104,0,local_208);
  if (UVar3 == 0) {
    FUN_58885ab0((int)local_20c);
    DVar2 = GetLastError();
    return DVar2;
  }
  hObject = CreateFileA(local_208,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x8000080,(HANDLE)0x0);
  if (hObject == (HANDLE)0xffffffff) {
    FUN_58885ab0((int)local_20c);
    DVar2 = GetLastError();
    return DVar2;
  }
  pcVar4 = FUN_5888c6e0(local_208);
  *local_20c = (int)pcVar4;
  if (*local_20c == 0) {
    CloseHandle(hObject);
    DeleteFileA((LPCSTR)*local_20c);
    FUN_58885ab0((int)local_20c);
    return 0x8007000e;
  }
  FUN_5888b550(hObject,param_2,param_3);
  CloseHandle(hObject);
  *param_4 = local_20c;
  return 0;
}



/* ==== FUN_5888b550 @ 5888b550 ==== 
 * signature: undefined __cdecl FUN_5888b550(HANDLE param_1, LPCVOID param_2, DWORD param_3)
 * body: 5888b550-5888b567
 */

void __cdecl FUN_5888b550(HANDLE param_1,LPCVOID param_2,DWORD param_3)

{
  FUN_588858c0(param_1,param_3,param_2);
  return;
}



/* ==== FUN_5888b570 @ 5888b570 ==== 
 * signature: undefined4 __cdecl FUN_5888b570(int param_1, LPCSTR param_2, uint * param_3)
 * body: 5888b570-5888b65e
 */

undefined4 __cdecl FUN_5888b570(int param_1,LPCSTR param_2,uint *param_3)

{
  HANDLE pvVar1;
  int iVar2;
  char *pcVar3;
  uint *puVar4;
  bool bVar5;
  
  bVar5 = param_3 == (uint *)0x0;
  pvVar1 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  if (!bVar5) {
    iVar2 = 0x10;
    pcVar3 = "";
    puVar4 = param_3;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == (char)*puVar4;
      pcVar3 = pcVar3 + 1;
      puVar4 = (uint *)((int)puVar4 + 1);
    } while (bVar5);
    puVar4 = param_3;
    if (!bVar5) goto LAB_5888b59a;
  }
  puVar4 = (uint *)0x0;
LAB_5888b59a:
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 1) {
    FUN_5888b7c0(pvVar1,param_1);
    FUN_588858f0(pvVar1,10);
    FUN_5888a4c0(pvVar1,param_2);
    if (puVar4 != (uint *)0x0) {
      FUN_5888a500(pvVar1,param_3);
    }
    FUN_588858f0(pvVar1,0xb);
    return 0;
  }
  if (iVar2 != 2) {
    if (iVar2 != 3) {
      return 0;
    }
    return 7;
  }
  FUN_5888a320(pvVar1,DAT_58898138);
  if (puVar4 != (uint *)0x0) {
    FUN_58885870(pvVar1,s____s_58898294);
    FUN_5888a560(pvVar1);
    FUN_58885870(pvVar1,&DAT_58898278);
    return 0;
  }
  FUN_58885870(pvVar1,s____s___5889828c);
  return 0;
}



/* ==== FUN_5888b660 @ 5888b660 ==== 
 * signature: undefined4 __cdecl FUN_5888b660(int param_1, int param_2, int param_3)
 * body: 5888b660-5888b6f0
 */

undefined4 __cdecl FUN_5888b660(int param_1,int param_2,int param_3)

{
  HANDLE pvVar1;
  
  pvVar1 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  if (param_3 == 0) {
    return 2;
  }
  if (*(int *)(param_1 + 0x14) != 2) {
    if (*(int *)(param_1 + 0x14) != 3) {
      return 0;
    }
    return 7;
  }
  while (param_3 = param_3 + -1, param_3 != 0) {
    FUN_58885870(pvVar1,&DAT_5889829c);
  }
  if (param_2 == 2) {
    FUN_5888a320(pvVar1,DAT_58898138);
    return 0;
  }
  FUN_58885870(pvVar1,&DAT_5889829c);
  return 0;
}



/* ==== FUN_5888b700 @ 5888b700 ==== 
 * signature: undefined4 __cdecl FUN_5888b700(int param_1, LPCSTR param_2)
 * body: 5888b700-5888b76f
 */

undefined4 __cdecl FUN_5888b700(int param_1,LPCSTR param_2)

{
  HANDLE pvVar1;
  int iVar2;
  int iVar3;
  
  pvVar1 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  if (*(int *)(param_1 + 0x14) != 2) {
    if (*(int *)(param_1 + 0x14) != 3) {
      return 0;
    }
    return 7;
  }
  iVar2 = lstrlenA(param_2);
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      if ((param_2[iVar3] == '\n') && (param_2[iVar3 + 1] != '\0')) {
        return 2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  FUN_58885870(pvVar1,&DAT_588982a0);
  return 0;
}



/* ==== FUN_5888b770 @ 5888b770 ==== 
 * signature: undefined4 __cdecl FUN_5888b770(LPCSTR param_1)
 * body: 5888b770-5888b7b5
 */

undefined4 __cdecl FUN_5888b770(LPCSTR param_1)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  
  if (param_1 != (LPCSTR)0x0) {
    iVar2 = 0;
    ppuVar3 = &PTR_DAT_58898140;
    do {
      iVar1 = lstrcmpiA(param_1,*ppuVar3);
      if (iVar1 == 0) {
        return (&DAT_58898144)[iVar2 * 2];
      }
      ppuVar3 = ppuVar3 + 2;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0xb);
  }
  return 0;
}



/* ==== FUN_5888b7c0 @ 5888b7c0 ==== 
 * signature: undefined __cdecl FUN_5888b7c0(HANDLE param_1, int param_2)
 * body: 5888b7c0-5888b7e0
 */

void __cdecl FUN_5888b7c0(HANDLE param_1,int param_2)

{
  FUN_5888b8e0(param_1,param_2);
  FUN_5888b7f0(param_1,param_2);
  return;
}



/* ==== FUN_5888b7f0 @ 5888b7f0 ==== 
 * signature: undefined __cdecl FUN_5888b7f0(HANDLE param_1, int param_2)
 * body: 5888b7f0-5888b838
 */

void __cdecl FUN_5888b7f0(HANDLE param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_2 + 0x28);
  uVar1 = piVar3[1];
  if (uVar1 != 0) {
    iVar2 = *piVar3;
    if (iVar2 == 0) {
      FUN_5888b840(param_1,(uint *)piVar3[3],uVar1);
    }
    else {
      FUN_5888b890(param_1,(uint *)piVar3[3],uVar1);
    }
    FUN_58889270(piVar3);
    piVar3 = FUN_58889110(iVar2);
    *(int **)(param_2 + 0x28) = piVar3;
  }
  return;
}



/* ==== FUN_5888b840 @ 5888b840 ==== 
 * signature: undefined __cdecl FUN_5888b840(HANDLE param_1, uint * param_2, uint param_3)
 * body: 5888b840-5888b88a
 */

void __cdecl FUN_5888b840(HANDLE param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  
  if (param_3 != 0) {
    FUN_588858f0(param_1,7);
    FUN_58885950(param_1,param_3);
    for (; param_3 != 0; param_3 = param_3 - 1) {
      uVar1 = *param_2;
      param_2 = param_2 + 1;
      FUN_588859d0(param_1,uVar1);
    }
  }
  return;
}



/* ==== FUN_5888b890 @ 5888b890 ==== 
 * signature: undefined __cdecl FUN_5888b890(HANDLE param_1, uint * param_2, uint param_3)
 * body: 5888b890-5888b8de
 */

void __cdecl FUN_5888b890(HANDLE param_1,uint *param_2,uint param_3)

{
  if (param_3 != 0) {
    FUN_588858f0(param_1,7);
    FUN_58885950(param_1,param_3);
    for (; param_3 != 0; param_3 = param_3 - 1) {
      FUN_58885990(param_1,*param_2,param_2[1]);
      param_2 = param_2 + 2;
    }
  }
  return;
}



/* ==== FUN_5888b8e0 @ 5888b8e0 ==== 
 * signature: undefined __cdecl FUN_5888b8e0(HANDLE param_1, int param_2)
 * body: 5888b8e0-5888b919
 */

void __cdecl FUN_5888b8e0(HANDLE param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  
  puVar1 = *(uint **)(param_2 + 0x24);
  if (*puVar1 != 0) {
    FUN_5888b920(param_1,(uint *)puVar1[2],*puVar1);
    FUN_58883740((int)puVar1);
    piVar2 = FUN_58883650((int *)0x0);
    *(int **)(param_2 + 0x24) = piVar2;
  }
  return;
}



/* ==== FUN_5888b920 @ 5888b920 ==== 
 * signature: undefined __cdecl FUN_5888b920(HANDLE param_1, uint * param_2, uint param_3)
 * body: 5888b920-5888b96a
 */

void __cdecl FUN_5888b920(HANDLE param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  
  if (param_3 != 0) {
    FUN_588858f0(param_1,6);
    FUN_58885950(param_1,param_3);
    for (; param_3 != 0; param_3 = param_3 - 1) {
      uVar1 = *param_2;
      param_2 = param_2 + 1;
      FUN_58885950(param_1,uVar1);
    }
  }
  return;
}



/* ==== FUN_5888b970 @ 5888b970 ==== 
 * signature: undefined4 __stdcall FUN_5888b970(undefined4 param_1, int param_2)
 * body: 5888b970-5888b9c8
 */

undefined4 FUN_5888b970(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 == 0) {
    FUN_58885000((LPCSTR)0x0);
    piVar1 = (int *)FUN_58883cc0();
    FUN_58883cf0(piVar1);
    FUN_58882f90();
    FUN_5888bb10();
    FUN_5888ba60();
    return 1;
  }
  if (param_2 == 1) {
    FUN_5888b9d0();
    iVar2 = FUN_5888bae0();
    if (iVar2 == 0) {
      FUN_5888ba60();
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_5888b9d0 @ 5888b9d0 ==== 
 * signature: undefined __stdcall FUN_5888b9d0(void)
 * body: 5888b9d0-5888ba56
 */

void FUN_5888b9d0(void)

{
  LONG LVar1;
  
  DAT_5889c0b8 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,s___XOF_INIT_EVENT___588982b0);
  LVar1 = InterlockedExchange((LONG *)&DAT_588982ac,0);
  if (LVar1 == 0) {
    if (DAT_5889c0b8 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_5889c0b8,0xffffffff);
    }
    EnterCriticalSection(DAT_5889c56c);
  }
  else {
    DAT_5889c56c = (LPCRITICAL_SECTION)&DAT_5889c0c0;
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_5889c0c0);
    EnterCriticalSection(DAT_5889c56c);
    if (DAT_5889c0b8 != (HANDLE)0x0) {
      SetEvent(DAT_5889c0b8);
    }
  }
  LeaveCriticalSection(DAT_5889c56c);
  return;
}



/* ==== FUN_5888ba60 @ 5888ba60 ==== 
 * signature: undefined __stdcall FUN_5888ba60(void)
 * body: 5888ba60-5888ba7b
 */

void FUN_5888ba60(void)

{
  DeleteCriticalSection(DAT_5889c56c);
  CloseHandle(DAT_5889c0b8);
  return;
}



/* ==== FUN_5888ba80 @ 5888ba80 ==== 
 * signature: undefined __cdecl FUN_5888ba80(SIZE_T param_1)
 * body: 5888ba80-5888ba96
 */

void __cdecl FUN_5888ba80(SIZE_T param_1)

{
  HeapAlloc(DAT_588982c4,8,param_1);
  return;
}



/* ==== FUN_5888baa0 @ 5888baa0 ==== 
 * signature: undefined __cdecl FUN_5888baa0(LPVOID param_1)
 * body: 5888baa0-5888bab9
 */

void __cdecl FUN_5888baa0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_588982c4,0,param_1);
  }
  return;
}



/* ==== FUN_5888bac0 @ 5888bac0 ==== 
 * signature: undefined __cdecl FUN_5888bac0(LPVOID param_1, SIZE_T param_2)
 * body: 5888bac0-5888bad9
 */

void __cdecl FUN_5888bac0(LPVOID param_1,SIZE_T param_2)

{
  HeapReAlloc(DAT_588982c4,8,param_1,param_2);
  return;
}



/* ==== FUN_5888bae0 @ 5888bae0 ==== 
 * signature: undefined4 __stdcall FUN_5888bae0(void)
 * body: 5888bae0-5888bb09
 */

undefined4 FUN_5888bae0(void)

{
  if (DAT_588982c4 == (HANDLE)0x0) {
    DAT_588982c4 = HeapCreate(0,0x2000,0);
    if (DAT_588982c4 == (HANDLE)0x0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_5888bb10 @ 5888bb10 ==== 
 * signature: undefined __stdcall FUN_5888bb10(void)
 * body: 5888bb10-5888bb2a
 */

void FUN_5888bb10(void)

{
  if (DAT_588982c4 != (HANDLE)0x0) {
    HeapDestroy(DAT_588982c4);
    DAT_588982c4 = (HANDLE)0x0;
  }
  return;
}



/* ==== FUN_5888bb30 @ 5888bb30 ==== 
 * signature: undefined4 __stdcall FUN_5888bb30(undefined4 param_1, int param_2)
 * body: 5888bb30-5888bc92
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_5888bb30(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  
  if (param_2 != 1) {
    if (param_2 != 0) {
      if (param_2 == 3) {
        FUN_5888c9c0((undefined *)0x0);
      }
      return 1;
    }
    if (0 < DAT_5889c0d8) {
      DAT_5889c0d8 = DAT_5889c0d8 + -1;
      if (DAT_5889c130 == 0) {
        FUN_5888c780();
      }
      FUN_5888cc70();
      FUN_5888c8f0();
      FUN_5888d520();
      return 1;
    }
    return 0;
  }
  DAT_5889c0f8 = GetVersion();
  if (DAT_5889c0e8 == 0) {
    if (((char)DAT_5889c0f8 == '\x03') && ((DAT_5889c0f8 & 0x80000000) != 0)) {
      FUN_5888d560(2);
    }
    hModule = GetModuleHandleA("kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsTNT");
      if (pFVar1 != (FARPROC)0x0) {
        FUN_5888d560(1);
      }
    }
  }
  iVar2 = FUN_5888d4e0();
  if (iVar2 == 0) {
    return 0;
  }
  _DAT_5889c104 = DAT_5889c0f8 >> 8 & 0xff;
  _DAT_5889c100 = DAT_5889c0f8 & 0xff;
  _DAT_5889c0fc = _DAT_5889c100 * 0x100 + _DAT_5889c104;
  DAT_5889c0f8 = DAT_5889c0f8 >> 0x10;
  iVar2 = FUN_5888c890();
  if (iVar2 == 0) {
    FUN_5888d520();
    return 0;
  }
  DAT_5889fa0c = GetCommandLineA();
  DAT_5889c0dc = FUN_5888d380();
  if ((DAT_5889fa0c != (LPSTR)0x0) && (DAT_5889c0dc != (LPSTR)0x0)) {
    FUN_5888ca60();
    FUN_5888d370();
    FUN_5888cdc0();
    FUN_5888ccd0();
    FUN_5888c730();
    DAT_5889c0d8 = DAT_5889c0d8 + 1;
    return 1;
  }
  FUN_5888c8f0();
  FUN_5888d520();
  return 0;
}



/* ==== entry @ 5888bca0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 5888bca0-5888bd4c
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if ((param_2 == 0) && (DAT_5889c0d8 == 0)) {
    return 0;
  }
  if ((param_2 != 1) && (param_2 != 2)) {
LAB_5888bcfe:
    iVar1 = FUN_5888b970(param_1,param_2);
    if ((param_2 == 1) && (iVar1 == 0)) {
      FUN_5888bb30(param_1,0);
    }
    if ((param_2 == 0) || (param_2 == 3)) {
      iVar2 = FUN_5888bb30(param_1,param_2);
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      if ((iVar1 != 0) && (DAT_5889fa10 != (code *)0x0)) {
        iVar1 = (*DAT_5889fa10)(param_1,param_2,param_3);
      }
    }
    return iVar1;
  }
  if (DAT_5889fa10 != (code *)0x0) {
    iVar1 = (*DAT_5889fa10)(param_1,param_2,param_3);
  }
  if (iVar1 != 0) {
    iVar1 = FUN_5888bb30(param_1,param_2);
    if (iVar1 != 0) goto LAB_5888bcfe;
  }
  return 0;
}



/* ==== __amsg_exit @ 5888bd50 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 5888bd50-5888bd87
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3dxof_dll__073c92dd64aa/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 5888bd50; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3dxof_dll__073c92dd64aa/termination-fragment-evidence.json; original
   detector mapped this continuation after __exit to parent 5888bd50; retain original instructions
   in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_5889c0e4 == 1) || ((DAT_5889c0e4 == 0 && (DAT_5889c0e8 == 1)))) {
    FUN_5888d570();
  }
  FUN_5888d5b0((undefined *)param_1);
  (*(code *)PTR___exit_588982c8)(0xff);
  return;
}



/* ==== __fpmath @ 5888bd90 ==== 
 * signature: void __cdecl __fpmath(int param_1)
 * body: 5888bd90-5888bda6
 * note: Library Function - Single Match  __fpmath  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_5888bdc0();
  _DAT_5889c0f0 = FUN_5888d800();
  __setdefaultprecision();
  return;
}



/* ==== FUN_5888bdb0 @ 5888bdb0 ==== 
 * signature: undefined __stdcall FUN_5888bdb0(void)
 * body: 5888bdb0-5888bdb0
 */

void FUN_5888bdb0(void)

{
  return;
}



/* ==== FUN_5888bdc0 @ 5888bdc0 ==== 
 * signature: undefined __stdcall FUN_5888bdc0(void)
 * body: 5888bdc0-5888bdf7
 */

void FUN_5888bdc0(void)

{
  PTR___fptrap_588986bc = FUN_5888d890;
  PTR___fptrap_588986b8 = FUN_5888dcf0;
  PTR___fptrap_588986c0 = FUN_5888d920;
  PTR___fptrap_588986c4 = FUN_5888d830;
  PTR___fptrap_588986c8 = FUN_5888d900;
  PTR___fptrap_588986cc = FUN_5888dcf0;
  return;
}



/* ==== FUN_5888be00 @ 5888be00 ==== 
 * signature: uint __cdecl FUN_5888be00(char * param_1, uint param_2, uint param_3, int * param_4)
 * body: 5888be00-5888be36
 */

uint __cdecl FUN_5888be00(char *param_1,uint param_2,uint param_3,int *param_4)

{
  uint uVar1;
  
  FUN_5888dee0((uint)param_4);
  uVar1 = FUN_5888be40(param_1,param_2,param_3,param_4);
  FUN_5888df50((uint)param_4);
  return uVar1;
}



/* ==== FUN_5888be40 @ 5888be40 ==== 
 * signature: uint __cdecl FUN_5888be40(char * param_1, uint param_2, uint param_3, int * param_4)
 * body: 5888be40-5888bf7b
 */

uint __cdecl FUN_5888be40(char *param_1,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  int *piVar9;
  char *pcVar10;
  
  piVar2 = param_4;
  piVar6 = (int *)(param_3 * param_2);
  if (piVar6 == (int *)0x0) {
    return 0;
  }
  piVar7 = piVar6;
  if ((param_4[3] & 0x10cU) == 0) {
    param_4 = (int *)0x1000;
    piVar9 = (int *)0x1000;
  }
  else {
    piVar9 = (int *)param_4[6];
    param_4 = piVar9;
  }
  do {
    if (((piVar2[3] & 0x10cU) == 0) || (piVar3 = (int *)piVar2[1], piVar3 == (int *)0x0)) {
      if (piVar7 < piVar9) {
        uVar5 = FUN_5888dfc0(piVar2);
        if (uVar5 == 0xffffffff) {
          return (uint)((int)piVar6 - (int)piVar7) / param_2;
        }
        *param_1 = (char)uVar5;
        piVar9 = (int *)piVar2[6];
        param_1 = param_1 + 1;
        iVar1 = -1;
        param_4 = piVar9;
      }
      else {
        piVar3 = piVar7;
        if (piVar9 != (int *)0x0) {
          piVar3 = (int *)((int)piVar7 - (uint)piVar7 % (uint)piVar9);
        }
        iVar4 = FUN_5888e0b0(piVar2[4],param_1,(DWORD)piVar3);
        if (iVar4 == 0) {
          piVar2[3] = piVar2[3] | 0x10;
          return (uint)((int)piVar6 - (int)piVar7) / param_2;
        }
        if (iVar4 == -1) {
          piVar2[3] = piVar2[3] | 0x20;
          return (uint)((int)piVar6 - (int)piVar7) / param_2;
        }
        iVar1 = -iVar4;
        param_1 = param_1 + iVar4;
      }
    }
    else {
      if (piVar7 < piVar3) {
        piVar3 = piVar7;
      }
      iVar1 = -(int)piVar3;
      pcVar8 = (char *)*piVar2;
      pcVar10 = param_1;
      for (uVar5 = (uint)piVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar5 = (uint)piVar3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar10 = pcVar10 + 1;
      }
      param_1 = param_1 + (int)piVar3;
      piVar2[1] = piVar2[1] - (int)piVar3;
      *piVar2 = *piVar2 + (int)piVar3;
      piVar9 = param_4;
    }
    piVar7 = (int *)((int)piVar7 + iVar1);
    if (piVar7 == (int *)0x0) {
      return param_3;
    }
  } while( true );
}



/* ==== FUN_5888bf80 @ 5888bf80 ==== 
 * signature: uint __cdecl FUN_5888bf80(int * param_1)
 * body: 5888bf80-5888bfc9
 */

uint __cdecl FUN_5888bf80(int *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  FUN_5888dee0((uint)param_1);
  iVar2 = param_1[1];
  param_1[1] = iVar2 + -1;
  if (-1 < iVar2 + -1) {
    bVar1 = *(byte *)*param_1;
    *param_1 = (int)((byte *)*param_1 + 1);
    FUN_5888df50((uint)param_1);
    return (uint)bVar1;
  }
  uVar3 = FUN_5888dfc0(param_1);
  FUN_5888df50((uint)param_1);
  return uVar3;
}



/* ==== FUN_5888bfd0 @ 5888bfd0 ==== 
 * signature: undefined __cdecl FUN_5888bfd0(int * param_1)
 * body: 5888bfd0-5888bfdd
 */

void __cdecl FUN_5888bfd0(int *param_1)

{
  FUN_5888bf80(param_1);
  return;
}



/* ==== FUN_5888bfe0 @ 5888bfe0 ==== 
 * signature: uint __cdecl FUN_5888bfe0(uint param_1, int * param_2)
 * body: 5888bfe0-5888c00c
 */

uint __cdecl FUN_5888bfe0(uint param_1,int *param_2)

{
  uint uVar1;
  
  FUN_5888dee0((uint)param_2);
  uVar1 = FUN_5888c010(param_1,param_2);
  FUN_5888df50((uint)param_2);
  return uVar1;
}



/* ==== FUN_5888c010 @ 5888c010 ==== 
 * signature: uint __cdecl FUN_5888c010(uint param_1, int * param_2)
 * body: 5888c010-5888c092
 */

uint __cdecl FUN_5888c010(uint param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  
  if ((param_1 != 0xffffffff) &&
     ((uVar1 = param_2[3], (uVar1 & 1) != 0 || (((uVar1 & 0x80) != 0 && ((uVar1 & 2) == 0)))))) {
    if (param_2[2] == 0) {
      FUN_5888e360(param_2);
    }
    if (*param_2 == param_2[2]) {
      if (param_2[1] != 0) {
        return 0xffffffff;
      }
      *param_2 = *param_2 + 1;
    }
    if ((*(byte *)(param_2 + 3) & 0x40) == 0) {
      iVar2 = *param_2;
      *param_2 = iVar2 + -1;
      *(char *)(iVar2 + -1) = (char)param_1;
    }
    else {
      iVar2 = *param_2;
      pcVar3 = (char *)(iVar2 + -1);
      *param_2 = (int)pcVar3;
      if (*pcVar3 != (char)param_1) {
        *param_2 = iVar2;
        return 0xffffffff;
      }
    }
    param_2[1] = param_2[1] + 1;
    param_2[3] = param_2[3] & 0xffffffefU | 1;
    return param_1 & 0xff;
  }
  return 0xffffffff;
}



/* ==== FUN_5888c0a0 @ 5888c0a0 ==== 
 * signature: DWORD __cdecl FUN_5888c0a0(undefined4 * param_1)
 * body: 5888c0a0-5888c0c7
 */

DWORD __cdecl FUN_5888c0a0(undefined4 *param_1)

{
  DWORD DVar1;
  
  FUN_5888dee0((uint)param_1);
  DVar1 = FUN_5888c0d0(param_1);
  FUN_5888df50((uint)param_1);
  return DVar1;
}



/* ==== FUN_5888c0d0 @ 5888c0d0 ==== 
 * signature: DWORD __cdecl FUN_5888c0d0(undefined4 * param_1)
 * body: 5888c0d0-5888c273
 */

DWORD __cdecl FUN_5888c0d0(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  DWORD DVar4;
  char *pcVar5;
  DWORD *pDVar6;
  char *pcVar7;
  int iVar8;
  DWORD local_8;
  DWORD local_4;
  
  uVar1 = param_1[4];
  if ((int)param_1[1] < 0) {
    param_1[1] = 0;
  }
  local_4 = FUN_5888e460(uVar1,0,1);
  if ((int)local_4 < 0) {
    return 0xffffffff;
  }
  uVar2 = param_1[3];
  if ((uVar2 & 0x108) == 0) {
    return local_4 - param_1[1];
  }
  pcVar7 = (char *)*param_1;
  pcVar3 = (char *)param_1[2];
  local_8 = (int)pcVar7 - (int)pcVar3;
  if ((uVar2 & 3) == 0) {
    if ((uVar2 & 0x80) == 0) {
      pDVar6 = FUN_5888e440();
      *pDVar6 = 0x16;
      return 0xffffffff;
    }
  }
  else {
    pcVar5 = pcVar3;
    if ((*(byte *)((&DAT_5889f900)[(int)uVar1 >> 5] + 4 + (uVar1 & 0x1f) * 0x24) & 0x80) != 0) {
      for (; pcVar5 < pcVar7; pcVar5 = pcVar5 + 1) {
        if (*pcVar5 == '\n') {
          local_8 = local_8 + 1;
        }
      }
    }
  }
  if (local_4 == 0) {
    return local_8;
  }
  if ((*(byte *)(param_1 + 3) & 1) == 0) goto LAB_5888c247;
  if (param_1[1] == 0) {
    return local_4;
  }
  pcVar7 = pcVar7 + (param_1[1] - (int)pcVar3);
  iVar8 = (uVar1 & 0x1f) * 0x24;
  if ((*(byte *)(iVar8 + 4 + (&DAT_5889f900)[(int)uVar1 >> 5]) & 0x80) != 0) {
    DVar4 = FUN_5888e460(uVar1,0,2);
    if (DVar4 == local_4) {
      pcVar5 = (char *)param_1[2];
      pcVar3 = pcVar5 + (int)pcVar7;
      for (; pcVar5 < pcVar3; pcVar5 = pcVar5 + 1) {
        if (*pcVar5 == '\n') {
          pcVar7 = pcVar7 + 1;
        }
      }
      if ((param_1[3] & 0x2000) != 0) {
LAB_5888c23e:
        pcVar7 = pcVar7 + 1;
      }
    }
    else {
      FUN_5888e460(uVar1,local_4,0);
      if (((pcVar7 < (char *)0x201) && ((param_1[3] & 8) != 0)) && ((param_1[3] & 0x400) == 0)) {
        pcVar7 = (char *)0x200;
      }
      else {
        pcVar7 = (char *)param_1[6];
      }
      if ((*(byte *)(iVar8 + 4 + (&DAT_5889f900)[(int)uVar1 >> 5]) & 4) != 0) goto LAB_5888c23e;
    }
  }
  local_4 = local_4 - (int)pcVar7;
LAB_5888c247:
  return local_4 + local_8;
}



/* ==== FUN_5888c280 @ 5888c280 ==== 
 * signature: int __cdecl FUN_5888c280(int * param_1, int param_2, DWORD param_3)
 * body: 5888c280-5888c2b1
 */

int __cdecl FUN_5888c280(int *param_1,int param_2,DWORD param_3)

{
  int iVar1;
  
  FUN_5888dee0((uint)param_1);
  iVar1 = FUN_5888c2c0(param_1,param_2,param_3);
  FUN_5888df50((uint)param_1);
  return iVar1;
}



/* ==== FUN_5888c2c0 @ 5888c2c0 ==== 
 * signature: int __cdecl FUN_5888c2c0(int * param_1, int param_2, DWORD param_3)
 * body: 5888c2c0-5888c356
 */

int __cdecl FUN_5888c2c0(int *param_1,int param_2,DWORD param_3)

{
  uint uVar1;
  DWORD DVar2;
  DWORD *pDVar3;
  
  if (((param_1[3] & 0x83U) != 0) && (((param_3 == 0 || (param_3 == 1)) || (param_3 == 2)))) {
    param_1[3] = param_1[3] & 0xffffffef;
    if (param_3 == 1) {
      DVar2 = FUN_5888c0d0(param_1);
      param_2 = param_2 + DVar2;
      param_3 = 0;
    }
    FUN_5888e5a0(param_1);
    uVar1 = param_1[3];
    if ((uVar1 & 0x80) == 0) {
      if ((((uVar1 & 1) != 0) && ((uVar1 & 8) != 0)) && ((uVar1 & 0x400) == 0)) {
        param_1[6] = 0x200;
      }
    }
    else {
      param_1[3] = uVar1 & 0xfffffffc;
    }
    DVar2 = FUN_5888e460(param_1[4],param_2,param_3);
    return (DVar2 != 0xffffffff) - 1;
  }
  pDVar3 = FUN_5888e440();
  *pDVar3 = 0x16;
  return -1;
}



/* ==== FUN_5888c360 @ 5888c360 ==== 
 * signature: int __cdecl FUN_5888c360(undefined1 * param_1, char * param_2, undefined4 * param_3)
 * body: 5888c360-5888c3c7
 */

int __cdecl FUN_5888c360(undefined1 *param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 *local_20;
  int local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  
  local_18 = param_1;
  local_20 = param_1;
  local_14 = 0x42;
  local_1c = 0x7fffffff;
  iVar1 = FUN_5888e810((int *)&local_20,param_2,param_3);
  local_1c = local_1c + -1;
  if (-1 < local_1c) {
    *local_20 = 0;
    return iVar1;
  }
  FUN_5888e6e0(0,(int *)&local_20);
  return iVar1;
}



/* ==== FUN_5888c3d0 @ 5888c3d0 ==== 
 * signature: undefined __cdecl FUN_5888c3d0(char * param_1, byte * param_2)
 * body: 5888c3d0-5888c411
 */

void __cdecl FUN_5888c3d0(char *param_1,byte *param_2)

{
  char cVar1;
  uint uVar2;
  char *local_20;
  int local_1c;
  char *local_18;
  undefined4 local_14;
  
  uVar2 = 0xffffffff;
  local_18 = param_1;
  local_20 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  local_1c = ~uVar2 - 1;
  local_14 = 0x49;
  FUN_5888f2d0((int *)&local_20,param_2,(undefined4 *)&stack0x0000000c);
  return;
}



/* ==== FUN_5888c420 @ 5888c420 ==== 
 * signature: uint __cdecl FUN_5888c420(int param_1, uint param_2)
 * body: 5888c420-5888c4b2
 */

uint __cdecl FUN_5888c420(int param_1,uint param_2)

{
  int iVar1;
  BOOL BVar2;
  uint local_4;
  
  iVar1 = param_1;
  if (param_1 + 1U < 0x101) {
    return *(ushort *)(PTR_DAT_588982e0 + param_1 * 2) & param_2;
  }
  if ((PTR_DAT_588982e0[(param_1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
    param_1._0_2_ = (ushort)(byte)param_1;
    iVar1 = 1;
  }
  else {
    param_1._0_2_ = CONCAT11((byte)param_1,(char)((uint)param_1 >> 8));
    param_1._3_1_ = SUB41(iVar1,3);
    param_1._0_3_ = (uint3)(ushort)param_1;
    iVar1 = 2;
  }
  BVar2 = FUN_58890280(1,(LPCSTR)&param_1,iVar1,(LPWORD)&local_4,0,0);
  if (BVar2 == 0) {
    return 0;
  }
  return local_4 & 0xffff & param_2;
}



/* ==== FUN_5888c4c0 @ 5888c4c0 ==== 
 * signature: int __cdecl FUN_5888c4c0(byte * param_1)
 * body: 5888c4c0-5888c558
 */

int __cdecl FUN_5888c4c0(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  
  while( true ) {
    if (DAT_588984ec < 2) {
      uVar2 = (byte)PTR_DAT_588982e0[(uint)*param_1 * 2] & 8;
    }
    else {
      uVar2 = FUN_5888c420((uint)*param_1,8);
    }
    if (uVar2 == 0) break;
    param_1 = param_1 + 1;
  }
  uVar2 = (uint)*param_1;
  pbVar6 = param_1 + 1;
  if ((uVar2 == 0x2d) || (uVar4 = uVar2, uVar2 == 0x2b)) {
    uVar4 = (uint)*pbVar6;
    pbVar6 = param_1 + 2;
  }
  iVar5 = 0;
  while( true ) {
    if (DAT_588984ec < 2) {
      uVar3 = (byte)PTR_DAT_588982e0[uVar4 * 2] & 4;
    }
    else {
      uVar3 = FUN_5888c420(uVar4,4);
    }
    if (uVar3 == 0) break;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    iVar5 = (uVar4 - 0x30) + iVar5 * 10;
    uVar4 = (uint)bVar1;
  }
  if (uVar2 == 0x2d) {
    iVar5 = -iVar5;
  }
  return iVar5;
}



/* ==== FUN_5888c560 @ 5888c560 ==== 
 * signature: float10 __cdecl FUN_5888c560(byte * param_1)
 * body: 5888c560-5888c5c1
 */

float10 __cdecl FUN_5888c560(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint local_18 [6];
  
  while( true ) {
    if (DAT_588984ec < 2) {
      uVar2 = (byte)PTR_DAT_588982e0[(uint)*param_1 * 2] & 8;
    }
    else {
      uVar2 = FUN_5888c420((uint)*param_1,8);
    }
    if (uVar2 == 0) break;
    param_1 = param_1 + 1;
  }
  iVar3 = -1;
  pbVar4 = param_1;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  iVar3 = FUN_588903f0(local_18,param_1);
  return (float10)*(double *)(iVar3 + 0x10);
}



/* ==== FUN_5888c5d0 @ 5888c5d0 ==== 
 * signature: undefined4 __cdecl FUN_5888c5d0(int * param_1)
 * body: 5888c5d0-5888c60c
 */

undefined4 __cdecl FUN_5888c5d0(int *param_1)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 3) & 0x40) != 0) {
    param_1[3] = 0;
    return 0xffffffff;
  }
  FUN_5888dee0((uint)param_1);
  uVar1 = FUN_5888c610(param_1);
  FUN_5888df50((uint)param_1);
  return uVar1;
}



/* ==== FUN_5888c610 @ 5888c610 ==== 
 * signature: undefined4 __cdecl FUN_5888c610(int * param_1)
 * body: 5888c610-5888c674
 */

undefined4 __cdecl FUN_5888c610(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 3) & 0x83) != 0) {
    uVar2 = FUN_5888e5a0(param_1);
    FUN_58890600(param_1);
    iVar1 = FUN_58890500(param_1[4]);
    if (iVar1 < 0) {
      param_1[3] = 0;
      return 0xffffffff;
    }
    if ((undefined *)param_1[7] != (undefined *)0x0) {
      FUN_58890490((undefined *)param_1[7]);
      param_1[7] = 0;
    }
  }
  param_1[3] = 0;
  return uVar2;
}



/* ==== FUN_5888c680 @ 5888c680 ==== 
 * signature: undefined4 * __cdecl FUN_5888c680(LPCSTR param_1, char * param_2, uint param_3)
 * body: 5888c680-5888c6b6
 */

undefined4 * __cdecl FUN_5888c680(LPCSTR param_1,char *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = FUN_58890810();
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar2 = FUN_58890640(param_1,param_2,param_3,puVar1);
  FUN_5888df50((uint)puVar1);
  return puVar2;
}



/* ==== FUN_5888c6c0 @ 5888c6c0 ==== 
 * signature: undefined __cdecl FUN_5888c6c0(LPCSTR param_1, char * param_2)
 * body: 5888c6c0-5888c6d4
 */

void __cdecl FUN_5888c6c0(LPCSTR param_1,char *param_2)

{
  FUN_5888c680(param_1,param_2,0x40);
  return;
}



/* ==== FUN_5888c6e0 @ 5888c6e0 ==== 
 * signature: char * __cdecl FUN_5888c6e0(char * param_1)
 * body: 5888c6e0-5888c72f
 */

char * __cdecl FUN_5888c6e0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  if (param_1 != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar2 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = (char *)FUN_588908f0(~uVar3);
    if (pcVar2 != (char *)0x0) {
      uVar3 = 0xffffffff;
      do {
        pcVar5 = param_1;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar5 = param_1 + 1;
        cVar1 = *param_1;
        param_1 = pcVar5;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar5 = pcVar5 + -uVar3;
      pcVar6 = pcVar2;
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
      return pcVar2;
    }
  }
  return (char *)0x0;
}



/* ==== FUN_5888c730 @ 5888c730 ==== 
 * signature: undefined __stdcall FUN_5888c730(void)
 * body: 5888c730-5888c75f
 */

void FUN_5888c730(void)

{
  if (PTR___fpmath_588982d4 != (undefined *)0x0) {
    (*(code *)PTR___fpmath_588982d4)();
  }
  FUN_5888c870((undefined4 *)&DAT_58897008,(undefined4 *)&DAT_58897010);
  FUN_5888c870((undefined4 *)&DAT_58897000,(undefined4 *)&DAT_58897004);
  return;
}



/* ==== __exit @ 5888c760 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 5888c760-5888c771
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_5888c790(_Code,1,0);
  return;
}



/* ==== FUN_5888c780 @ 5888c780 ==== 
 * signature: undefined __stdcall FUN_5888c780(void)
 * body: 5888c780-5888c78e
 */

void FUN_5888c780(void)

{
  FUN_5888c790(0,0,1);
  return;
}



/* ==== FUN_5888c790 @ 5888c790 ==== 
 * signature: undefined __cdecl FUN_5888c790(UINT param_1, int param_2, int param_3)
 * body: 5888c790-5888c841
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3dxof_dll__073c92dd64aa/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5888c790; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3dxof_dll__073c92dd64aa/termination-fragment-evidence.json; original
   detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5888c790; retain
   original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_5888c790(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  FUN_5888c850();
  if (DAT_5889c134 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_5889c130 = 1;
  DAT_5889c12c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_5889fa08 != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_5889fa04 + -4), puVar1 = DAT_5889fa08, DAT_5889fa08 <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_5889fa08;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_5888c870((undefined4 *)&DAT_58897014,(undefined4 *)&DAT_5889701c);
  }
  FUN_5888c870((undefined4 *)&DAT_58897020,(undefined4 *)&DAT_58897024);
  if (param_3 != 0) {
    FUN_5888c860();
    return;
  }
  DAT_5889c134 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_5888c850 @ 5888c850 ==== 
 * signature: undefined __stdcall FUN_5888c850(void)
 * body: 5888c850-5888c85a
 */

void FUN_5888c850(void)

{
  FUN_5888de40(0xd);
  return;
}



/* ==== FUN_5888c860 @ 5888c860 ==== 
 * signature: undefined __stdcall FUN_5888c860(void)
 * body: 5888c860-5888c86a
 */

void FUN_5888c860(void)

{
  FUN_5888dec0(0xd);
  return;
}



/* ==== FUN_5888c870 @ 5888c870 ==== 
 * signature: undefined __cdecl FUN_5888c870(undefined4 * param_1, undefined4 * param_2)
 * body: 5888c870-5888c88f
 */

void __cdecl FUN_5888c870(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_5888c890 @ 5888c890 ==== 
 * signature: undefined4 __stdcall FUN_5888c890(void)
 * body: 5888c890-5888c8eb
 */

undefined4 FUN_5888c890(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_5888dd90();
  DAT_588984f8 = TlsAlloc();
  if (DAT_588984f8 != 0xffffffff) {
    lpTlsValue = (DWORD *)FUN_588909c0(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_588984f8,lpTlsValue);
      if (BVar1 != 0) {
        FUN_5888c920((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        *lpTlsValue = DVar2;
        lpTlsValue[1] = 0xffffffff;
        return 1;
      }
    }
  }
  return 0;
}



/* ==== FUN_5888c8f0 @ 5888c8f0 ==== 
 * signature: undefined __stdcall FUN_5888c8f0(void)
 * body: 5888c8f0-5888c910
 */

void FUN_5888c8f0(void)

{
  FUN_5888ddc0();
  if (DAT_588984f8 != 0xffffffff) {
    TlsFree(DAT_588984f8);
    DAT_588984f8 = 0xffffffff;
  }
  return;
}



/* ==== FUN_5888c920 @ 5888c920 ==== 
 * signature: undefined __cdecl FUN_5888c920(int param_1)
 * body: 5888c920-5888c932
 */

void __cdecl FUN_5888c920(int param_1)

{
  *(undefined **)(param_1 + 0x50) = &DAT_58898910;
  *(undefined4 *)(param_1 + 0x14) = 1;
  return;
}



/* ==== FUN_5888c940 @ 5888c940 ==== 
 * signature: DWORD * __stdcall FUN_5888c940(void)
 * body: 5888c940-5888c9b9
 */

DWORD * FUN_5888c940(void)

{
  DWORD dwErrCode;
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  dwErrCode = GetLastError();
  lpTlsValue = TlsGetValue(DAT_588984f8);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = (DWORD *)FUN_588909c0(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_588984f8,lpTlsValue);
      if (BVar1 != 0) {
        FUN_5888c920((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        *lpTlsValue = DVar2;
        lpTlsValue[1] = 0xffffffff;
        SetLastError(dwErrCode);
        return lpTlsValue;
      }
    }
    __amsg_exit(0x10);
  }
  SetLastError(dwErrCode);
  return lpTlsValue;
}



/* ==== FUN_5888c9c0 @ 5888c9c0 ==== 
 * signature: undefined __cdecl FUN_5888c9c0(undefined * param_1)
 * body: 5888c9c0-5888ca5c
 */

void __cdecl FUN_5888c9c0(undefined *param_1)

{
  if (DAT_588984f8 != 0xffffffff) {
    if ((param_1 != (undefined *)0x0) ||
       (param_1 = TlsGetValue(DAT_588984f8), param_1 != (undefined *)0x0)) {
      if (*(undefined **)(param_1 + 0x24) != (undefined *)0x0) {
        FUN_58890490(*(undefined **)(param_1 + 0x24));
      }
      if (*(undefined **)(param_1 + 0x28) != (undefined *)0x0) {
        FUN_58890490(*(undefined **)(param_1 + 0x28));
      }
      if (*(undefined **)(param_1 + 0x30) != (undefined *)0x0) {
        FUN_58890490(*(undefined **)(param_1 + 0x30));
      }
      if (*(undefined **)(param_1 + 0x38) != (undefined *)0x0) {
        FUN_58890490(*(undefined **)(param_1 + 0x38));
      }
      if (*(undefined **)(param_1 + 0x40) != (undefined *)0x0) {
        FUN_58890490(*(undefined **)(param_1 + 0x40));
      }
      if (*(undefined **)(param_1 + 0x44) != (undefined *)0x0) {
        FUN_58890490(*(undefined **)(param_1 + 0x44));
      }
      FUN_58890490(param_1);
    }
    TlsSetValue(DAT_588984f8,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_5888ca60 @ 5888ca60 ==== 
 * signature: undefined __stdcall FUN_5888ca60(void)
 * body: 5888ca60-5888cc6b
 */

void FUN_5888ca60(void)

{
  byte bVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  HANDLE hFile;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  UINT *pUVar8;
  UINT local_48;
  _STARTUPINFOA local_44;
  
  puVar2 = (undefined4 *)FUN_588908f0(0x480);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_5889fa00 = 0x20;
  DAT_5889f900 = puVar2;
  if (puVar2 < puVar2 + 0x120) {
    do {
      *(undefined1 *)(puVar2 + 1) = 0;
      *puVar2 = 0xffffffff;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar2[2] = 0;
      puVar2 = puVar2 + 9;
    } while (puVar2 < DAT_5889f900 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    local_48 = *(UINT *)local_44.lpReserved2;
    pUVar8 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar4 = (byte *)((int)pUVar8 + local_48);
    if (0x7ff < (int)local_48) {
      local_48 = 0x800;
    }
    if ((int)DAT_5889fa00 < (int)local_48) {
      piVar6 = &DAT_5889f904;
      do {
        puVar2 = (undefined4 *)FUN_588908f0(0x480);
        if (puVar2 == (undefined4 *)0x0) {
          local_48 = DAT_5889fa00;
          break;
        }
        *piVar6 = (int)puVar2;
        DAT_5889fa00 = DAT_5889fa00 + 0x20;
        if (puVar2 < puVar2 + 0x120) {
          do {
            *(undefined1 *)(puVar2 + 1) = 0;
            *puVar2 = 0xffffffff;
            *(undefined1 *)((int)puVar2 + 5) = 10;
            puVar2[2] = 0;
            puVar2 = puVar2 + 9;
          } while (puVar2 < (undefined4 *)(*piVar6 + 0x480));
        }
        piVar6 = piVar6 + 1;
      } while ((int)DAT_5889fa00 < (int)local_48);
    }
    uVar7 = 0;
    if (0 < (int)local_48) {
      do {
        if (((*(HANDLE *)pbVar4 != (HANDLE)0xffffffff) && ((*pUVar8 & 1) != 0)) &&
           (((*pUVar8 & 8) != 0 || (DVar3 = GetFileType(*(HANDLE *)pbVar4), DVar3 != 0)))) {
          puVar2 = (undefined4 *)((int)(&DAT_5889f900)[(int)uVar7 >> 5] + (uVar7 & 0x1f) * 0x24);
          *puVar2 = *(undefined4 *)pbVar4;
          *(byte *)(puVar2 + 1) = (byte)*pUVar8;
        }
        uVar7 = uVar7 + 1;
        pUVar8 = (UINT *)((int)pUVar8 + 1);
        pbVar4 = pbVar4 + 4;
      } while ((int)uVar7 < (int)local_48);
    }
  }
  iVar5 = 0;
  do {
    puVar2 = DAT_5889f900 + iVar5 * 9;
    if (DAT_5889f900[iVar5 * 9] == -1) {
      *(undefined1 *)(puVar2 + 1) = 0x81;
      if (iVar5 == 0) {
        DVar3 = 0xfffffff6;
      }
      else {
        DVar3 = 0xfffffff5 - (iVar5 != 1);
      }
      hFile = GetStdHandle(DVar3);
      if ((hFile == (HANDLE)0xffffffff) || (DVar3 = GetFileType(hFile), DVar3 == 0)) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_5888cc4e;
      }
      *puVar2 = hFile;
      if ((DVar3 & 0xff) == 2) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_5888cc4e;
      }
      if ((DVar3 & 0xff) == 3) {
        bVar1 = *(byte *)(puVar2 + 1) | 8;
        goto LAB_5888cc4e;
      }
    }
    else {
      bVar1 = *(byte *)(puVar2 + 1) | 0x80;
LAB_5888cc4e:
      *(byte *)(puVar2 + 1) = bVar1;
    }
    iVar5 = iVar5 + 1;
    if (2 < iVar5) {
      SetHandleCount(DAT_5889fa00);
      return;
    }
  } while( true );
}



/* ==== FUN_5888cc70 @ 5888cc70 ==== 
 * signature: undefined __stdcall FUN_5888cc70(void)
 * body: 5888cc70-5888ccce
 */

void FUN_5888cc70(void)

{
  uint *puVar1;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  puVar1 = &DAT_5889f900;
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
      FUN_58890490((undefined *)*puVar1);
      *puVar1 = 0;
    }
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x5889fa00);
  return;
}



/* ==== FUN_5888ccd0 @ 5888ccd0 ==== 
 * signature: undefined __stdcall FUN_5888ccd0(void)
 * body: 5888ccd0-5888cdbd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5888ccd0(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  int *local_4;
  
  iVar8 = 0;
  cVar2 = *DAT_5889c0dc;
  pcVar7 = DAT_5889c0dc;
  while (cVar2 != '\0') {
    if (cVar2 != '=') {
      iVar8 = iVar8 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    pcVar9 = pcVar7 + ~uVar4;
    pcVar7 = pcVar7 + ~uVar4;
    cVar2 = *pcVar9;
  }
  piVar3 = (int *)FUN_588908f0(iVar8 * 4 + 4);
  _DAT_5889c114 = piVar3;
  if (piVar3 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar2 = *DAT_5889c0dc;
  local_4 = piVar3;
  pcVar7 = DAT_5889c0dc;
  do {
    if (cVar2 == '\0') {
      FUN_58890490(DAT_5889c0dc);
      DAT_5889c0dc = (char *)0x0;
      *piVar3 = 0;
      return;
    }
    uVar4 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    if (cVar2 != '=') {
      iVar8 = FUN_588908f0(uVar4);
      *piVar3 = iVar8;
      if (iVar8 == 0) {
        __amsg_exit(9);
      }
      uVar5 = 0xffffffff;
      pcVar9 = pcVar7;
      do {
        pcVar10 = pcVar9;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar10 = pcVar9 + 1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar2 != '\0');
      uVar5 = ~uVar5;
      pcVar9 = pcVar10 + -uVar5;
      pcVar10 = (char *)*local_4;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      piVar3 = local_4 + 1;
      for (uVar5 = uVar5 & 3; local_4 = piVar3, uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    cVar2 = pcVar7[uVar4];
    pcVar7 = pcVar7 + uVar4;
  } while( true );
}



/* ==== FUN_5888cdc0 @ 5888cdc0 ==== 
 * signature: undefined __stdcall FUN_5888cdc0(void)
 * body: 5888cdc0-5888ce5d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5888cdc0(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_5889c138,0x104);
  _DAT_5889c124 = &DAT_5889c138;
  pbVar2 = DAT_5889fa0c;
  if (*DAT_5889fa0c == 0) {
    pbVar2 = &DAT_5889c138;
  }
  FUN_5888ce60(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_588908f0(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_5888ce60(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_5889c10c = puVar1;
  _DAT_5889c108 = local_8 + -1;
  return;
}



/* ==== FUN_5888ce60 @ 5888ce60 ==== 
 * signature: undefined __cdecl FUN_5888ce60(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 5888ce60-5888d06e
 */

void __cdecl FUN_5888ce60(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  
  piVar6 = param_5;
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    bVar2 = param_1[1];
    while ((pbVar7 = param_1 + 1, bVar2 != 0x22 && (bVar2 != 0))) {
      if (((*(byte *)((int)&DAT_5889c240 + bVar2 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
        pbVar7 = param_1 + 2;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
      }
      param_1 = pbVar7;
      bVar2 = pbVar7[1];
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar7 == 0x22) {
      pbVar7 = param_1 + 2;
    }
  }
  else {
    do {
      *piVar6 = *piVar6 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar2 = *param_1;
      pbVar7 = param_1 + 1;
      param_5 = (int *)(uint)bVar2;
      if ((*(byte *)((int)param_5 + 0x5889c241) & 4) != 0) {
        *piVar6 = *piVar6 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar7;
          param_3 = param_3 + 1;
        }
        pbVar7 = param_1 + 2;
      }
      if (bVar2 == 0x20) break;
      if (bVar2 == 0) goto LAB_5888cf39;
      param_1 = pbVar7;
    } while (bVar2 != 9);
    if (bVar2 == 0) {
LAB_5888cf39:
      pbVar7 = pbVar7 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar4 = false;
  bVar5 = false;
  while (*pbVar7 != 0) {
    for (; (*pbVar7 == 0x20 || (*pbVar7 == 9)); pbVar7 = pbVar7 + 1) {
    }
    if (*pbVar7 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      uVar8 = 0;
      bVar3 = true;
      bVar2 = *pbVar7;
      while (bVar2 == 0x5c) {
        pbVar1 = pbVar7 + 1;
        pbVar7 = pbVar7 + 1;
        uVar8 = uVar8 + 1;
        bVar2 = *pbVar1;
      }
      if (*pbVar7 == 0x22) {
        if ((uVar8 & 1) == 0) {
          if ((bVar4) && (pbVar7[1] == 0x22)) {
            pbVar7 = pbVar7 + 1;
          }
          else {
            bVar3 = false;
          }
          bVar4 = !bVar5;
          bVar5 = bVar4;
        }
        uVar8 = uVar8 >> 1;
      }
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *piVar6 = *piVar6 + 1;
      }
      bVar2 = *pbVar7;
      if ((bVar2 == 0) || ((!bVar4 && ((bVar2 == 0x20 || (bVar2 == 9)))))) break;
      if (bVar3) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_5889c240 + bVar2 + 1) & 4) != 0) {
            pbVar7 = pbVar7 + 1;
            *piVar6 = *piVar6 + 1;
          }
          *piVar6 = *piVar6 + 1;
          goto LAB_5888d035;
        }
        if ((*(byte *)((int)&DAT_5889c240 + bVar2 + 1) & 4) != 0) {
          *param_3 = bVar2;
          param_3 = param_3 + 1;
          pbVar7 = pbVar7 + 1;
          *piVar6 = *piVar6 + 1;
        }
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
        *piVar6 = *piVar6 + 1;
        pbVar7 = pbVar7 + 1;
      }
      else {
LAB_5888d035:
        pbVar7 = pbVar7 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *piVar6 = *piVar6 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_5888d070 @ 5888d070 ==== 
 * signature: undefined4 __cdecl FUN_5888d070(int param_1)
 * body: 5888d070-5888d28a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_5888d070(int param_1)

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
  int iVar9;
  int iVar10;
  BYTE *pBVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  _cpinfo local_14;
  
  FUN_5888de40(0x19);
  CodePage = FUN_5888d290(param_1);
  if (CodePage == DAT_5889c344) {
    FUN_5888dec0(0x19);
    return 0;
  }
  if (CodePage != 0) {
    iVar10 = 0;
    pUVar5 = &DAT_58898530;
    do {
      if (*pUVar5 == CodePage) {
        puVar14 = &DAT_5889c240;
        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        }
        *(undefined1 *)puVar14 = 0;
        uVar7 = 0;
        iVar10 = iVar10 * 0x30;
        pbVar12 = (byte *)(iVar10 + 0x58898540);
        do {
          bVar3 = *pbVar12;
          for (pbVar13 = pbVar12; (bVar3 != 0 && (bVar3 = pbVar13[1], bVar3 != 0));
              pbVar13 = pbVar13 + 2) {
            uVar8 = (uint)*pbVar13;
            if (uVar8 <= bVar3) {
              bVar4 = (&DAT_58898528)[uVar7];
              do {
                pbVar2 = (byte *)((int)&DAT_5889c240 + uVar8 + 1);
                *pbVar2 = *pbVar2 | bVar4;
                uVar8 = uVar8 + 1;
              } while (uVar8 <= bVar3);
            }
            bVar3 = pbVar13[2];
          }
          uVar7 = uVar7 + 1;
          pbVar12 = pbVar12 + 8;
        } while (uVar7 < 4);
        DAT_5889c344 = CodePage;
        _DAT_5889c348 = FUN_5888d2e0(CodePage);
        _DAT_5889c350 = *(undefined4 *)(iVar10 + 0x58898534);
        _DAT_5889c354 = *(undefined4 *)(iVar10 + 0x58898538);
        _DAT_5889c358 = *(undefined4 *)(iVar10 + 0x5889853c);
        FUN_5888dec0(0x19);
        return 0;
      }
      pUVar5 = pUVar5 + 0xc;
      iVar10 = iVar10 + 1;
    } while (pUVar5 < &DAT_58898620);
    BVar6 = GetCPInfo(CodePage,&local_14);
    if (BVar6 == 1) {
      puVar14 = &DAT_5889c240;
      for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      *(undefined1 *)puVar14 = 0;
      if (local_14.MaxCharSize < 2) {
        DAT_5889c344 = 0;
        _DAT_5889c348 = 0;
      }
      else {
        if (local_14.LeadByte[0] != '\0') {
          pBVar11 = local_14.LeadByte + 1;
          do {
            bVar3 = *pBVar11;
            if (bVar3 == 0) break;
            for (uVar7 = (uint)pBVar11[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
              *(byte *)((int)&DAT_5889c240 + uVar7 + 1) =
                   *(byte *)((int)&DAT_5889c240 + uVar7 + 1) | 4;
            }
            pBVar1 = pBVar11 + 1;
            pBVar11 = pBVar11 + 2;
          } while (*pBVar1 != 0);
        }
        uVar7 = 1;
        do {
          *(byte *)((int)&DAT_5889c240 + uVar7 + 1) = *(byte *)((int)&DAT_5889c240 + uVar7 + 1) | 8;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0xff);
        DAT_5889c344 = CodePage;
        _DAT_5889c348 = FUN_5888d2e0(CodePage);
      }
      _DAT_5889c350 = 0;
      _DAT_5889c354 = 0;
      _DAT_5889c358 = 0;
      FUN_5888dec0(0x19);
      return 0;
    }
    if (DAT_5889c35c == 0) {
      FUN_5888dec0(0x19);
      return 0xffffffff;
    }
  }
  FUN_5888d340();
  FUN_5888dec0(0x19);
  return 0;
}



/* ==== FUN_5888d290 @ 5888d290 ==== 
 * signature: int __cdecl FUN_5888d290(int param_1)
 * body: 5888d290-5888d2dc
 */

int __cdecl FUN_5888d290(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_5889c35c = 1;
                    /* WARNING: Could not recover jumptable at 0x5888d2ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_5889c35c = 1;
                    /* WARNING: Could not recover jumptable at 0x5888d2c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_5889c3f0;
  }
  DAT_5889c35c = (uint)bVar2;
  return param_1;
}



/* ==== FUN_5888d2e0 @ 5888d2e0 ==== 
 * signature: undefined4 __cdecl FUN_5888d2e0(undefined4 param_1)
 * body: 5888d2e0-5888d317
 */

undefined4 __cdecl FUN_5888d2e0(undefined4 param_1)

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



/* ==== FUN_5888d340 @ 5888d340 ==== 
 * signature: undefined __stdcall FUN_5888d340(void)
 * body: 5888d340-5888d36c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5888d340(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_5889c240;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_5889c344 = 0;
  _DAT_5889c348 = 0;
  _DAT_5889c350 = 0;
  _DAT_5889c354 = 0;
  _DAT_5889c358 = 0;
  return;
}



/* ==== FUN_5888d370 @ 5888d370 ==== 
 * signature: undefined __stdcall FUN_5888d370(void)
 * body: 5888d370-5888d37a
 */

void FUN_5888d370(void)

{
  FUN_5888d070(-3);
  return;
}



/* ==== FUN_5888d380 @ 5888d380 ==== 
 * signature: LPSTR __stdcall FUN_5888d380(void)
 * body: 5888d380-5888d4d5
 */

LPSTR FUN_5888d380(void)

{
  char cVar1;
  WCHAR WVar2;
  WCHAR *pWVar3;
  int iVar5;
  uint uVar6;
  LPSTR pCVar7;
  LPCH pCVar8;
  LPCH pCVar9;
  LPCH pCVar10;
  LPWCH lpWideCharStr;
  CHAR *pCVar11;
  LPSTR pCVar12;
  WCHAR *pWVar4;
  
  lpWideCharStr = (LPWCH)0x0;
  pCVar10 = (LPCH)0x0;
  if (DAT_5889c364 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar10 = GetEnvironmentStrings();
      if (pCVar10 == (LPCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_5889c364 = 2;
    }
    else {
      DAT_5889c364 = 1;
    }
  }
  if (DAT_5889c364 == 1) {
    if ((lpWideCharStr != (LPWCH)0x0) ||
       (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr != (LPWCH)0x0)) {
      WVar2 = *lpWideCharStr;
      pWVar3 = lpWideCharStr;
      while (WVar2 != L'\0') {
        do {
          pWVar4 = pWVar3;
          pWVar3 = pWVar4 + 1;
        } while (*pWVar3 != L'\0');
        pWVar3 = pWVar4 + 2;
        WVar2 = *pWVar3;
      }
      iVar5 = ((int)pWVar3 - (int)lpWideCharStr >> 1) + 1;
      uVar6 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      if ((uVar6 != 0) && (pCVar7 = (LPSTR)FUN_588908f0(uVar6), pCVar7 != (LPSTR)0x0)) {
        iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar7,uVar6,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar5 == 0) {
          FUN_58890490(pCVar7);
          pCVar7 = (LPSTR)0x0;
        }
        FreeEnvironmentStringsW(lpWideCharStr);
        return pCVar7;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return (LPSTR)0x0;
    }
  }
  else if ((DAT_5889c364 == 2) &&
          ((pCVar10 != (LPCH)0x0 || (pCVar10 = GetEnvironmentStrings(), pCVar10 != (LPCH)0x0)))) {
    cVar1 = *pCVar10;
    pCVar9 = pCVar10;
    while (cVar1 != '\0') {
      do {
        pCVar8 = pCVar9;
        pCVar9 = pCVar8 + 1;
      } while (pCVar8[1] != '\0');
      pCVar9 = pCVar8 + 2;
      cVar1 = pCVar8[2];
    }
    pCVar9 = pCVar9 + (1 - (int)pCVar10);
    pCVar7 = (LPSTR)FUN_588908f0((uint)pCVar9);
    if (pCVar7 != (LPSTR)0x0) {
      pCVar11 = pCVar10;
      pCVar12 = pCVar7;
      for (uVar6 = (uint)pCVar9 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pCVar12 = *(undefined4 *)pCVar11;
        pCVar11 = pCVar11 + 4;
        pCVar12 = pCVar12 + 4;
      }
      for (uVar6 = (uint)pCVar9 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pCVar12 = *pCVar11;
        pCVar11 = pCVar11 + 1;
        pCVar12 = pCVar12 + 1;
      }
      FreeEnvironmentStringsA(pCVar10);
      return pCVar7;
    }
    FreeEnvironmentStringsA(pCVar10);
    return (LPSTR)0x0;
  }
  return (LPSTR)0x0;
}



/* ==== FUN_5888d4e0 @ 5888d4e0 ==== 
 * signature: undefined4 __stdcall FUN_5888d4e0(void)
 * body: 5888d4e0-5888d516
 */

undefined4 FUN_5888d4e0(void)

{
  undefined **ppuVar1;
  
  DAT_5889f8f4 = HeapCreate(0,0x1000,0);
  if (DAT_5889f8f4 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_58890a70();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_5889f8f4);
    return 0;
  }
  return 1;
}



/* ==== FUN_5888d520 @ 5888d520 ==== 
 * signature: undefined __stdcall FUN_5888d520(void)
 * body: 5888d520-5888d556
 */

void FUN_5888d520(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_LOOP_58898998;
  do {
    if (ppuVar1[4] != (undefined *)0x0) {
      VirtualFree(ppuVar1[4],0,0x8000);
    }
    ppuVar1 = (undefined **)*ppuVar1;
  } while (ppuVar1 != &PTR_LOOP_58898998);
  HeapDestroy(DAT_5889f8f4);
  return;
}



/* ==== FUN_5888d560 @ 5888d560 ==== 
 * signature: undefined __cdecl FUN_5888d560(undefined4 param_1)
 * body: 5888d560-5888d569
 */

void __cdecl FUN_5888d560(undefined4 param_1)

{
  DAT_5889c0e8 = param_1;
  return;
}



/* ==== FUN_5888d570 @ 5888d570 ==== 
 * signature: undefined __stdcall FUN_5888d570(void)
 * body: 5888d570-5888d5ac
 */

void FUN_5888d570(void)

{
  if ((DAT_5889c0e4 == 1) || ((DAT_5889c0e4 == 0 && (DAT_5889c0e8 == 1)))) {
    FUN_5888d5b0((undefined *)0xfc);
    if (DAT_5889c368 != (code *)0x0) {
      (*DAT_5889c368)();
    }
    FUN_5888d5b0((undefined *)0xff);
  }
  return;
}



/* ==== FUN_5888d5b0 @ 5888d5b0 ==== 
 * signature: undefined __cdecl FUN_5888d5b0(undefined * param_1)
 * body: 5888d5b0-5888d785
 */

void __cdecl FUN_5888d5b0(undefined *param_1)

{
  char cVar1;
  undefined **ppuVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  ppuVar2 = (undefined **)&DAT_58898628;
  iVar8 = 0;
  do {
    if (param_1 == *ppuVar2) break;
    ppuVar2 = ppuVar2 + 2;
    iVar8 = iVar8 + 1;
  } while (ppuVar2 < &PTR___fptrap_588986b8);
  if (param_1 == (undefined *)(&DAT_58898628)[iVar8 * 2]) {
    if ((DAT_5889c0e4 == 1) || ((DAT_5889c0e4 == 0 && (DAT_5889c0e8 == 1)))) {
      if ((DAT_5889f900 == 0) ||
         (hFile = *(HANDLE *)(DAT_5889f900 + 0x48), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar7 = *(char **)(iVar8 * 8 + 0x5889862c);
      uVar5 = 0xffffffff;
      pcVar9 = pcVar7;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar7,~uVar5 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != (undefined *)0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar7 = "<program name unknown>";
        pCVar10 = local_104;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar7;
        pCVar10[2] = pcVar7[2];
      }
      uVar5 = 0xffffffff;
      pcVar7 = local_104;
      pcVar9 = local_104;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar5) {
        uVar5 = 0xffffffff;
        pcVar7 = local_104;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        pcVar7 = acStack_140 + ~uVar5;
        _strncpy(pcVar7,"...",3);
      }
      pcVar9 = "Runtime Error!\n\nProgram: ";
      pcVar11 = local_1a4;
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar5 = 0xffffffff;
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar4 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar7 = "\n\n";
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar4 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar7 = *(char **)(iVar8 * 8 + 0x5889862c);
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar8 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_58891190(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== __setdefaultprecision @ 5888d790 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 5888d790-5888d7a2
 * note: Library Function - Single Match  __setdefaultprecision  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 1998 Release */

void __setdefaultprecision(void)

{
  FUN_58891360((void *)0x10000,0x30000);
  return;
}



/* ==== FUN_5888d7b0 @ 5888d7b0 ==== 
 * signature: undefined4 __stdcall FUN_5888d7b0(void)
 * body: 5888d7b0-5888d7ff
 */

/* WARNING: Removing unreachable block (ram,0x5888d7f1) */

undefined4 FUN_5888d7b0(void)

{
  return 0;
}



/* ==== FUN_5888d800 @ 5888d800 ==== 
 * signature: undefined __stdcall FUN_5888d800(void)
 * body: 5888d800-5888d828
 */

void FUN_5888d800(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  FUN_5888d7b0();
  return;
}



/* ==== FUN_5888d830 @ 5888d830 ==== 
 * signature: undefined __cdecl FUN_5888d830(char * param_1)
 * body: 5888d830-5888d88c
 */

void __cdecl FUN_5888d830(char *param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = FUN_588914b0((int)*param_1);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_588984ec < 2) {
        uVar3 = (byte)PTR_DAT_588982e0[*param_1 * 2] & 4;
      }
      else {
        uVar3 = FUN_5888c420((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_588984f0;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}



/* ==== FUN_5888d890 @ 5888d890 ==== 
 * signature: undefined __cdecl FUN_5888d890(char * param_1)
 * body: 5888d890-5888d8fa
 */

void __cdecl FUN_5888d890(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (cVar1 != DAT_588984f0))) {
    pcVar2 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar1 = *pcVar2;
  }
  pcVar2 = param_1 + 1;
  if (*param_1 != '\0') {
    cVar1 = *pcVar2;
    while (((cVar1 != '\0' && (cVar1 != 'e')) && (cVar1 != 'E'))) {
      pcVar3 = pcVar2 + 1;
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar3;
    }
    cVar1 = pcVar2[-1];
    pcVar3 = pcVar2;
    while (pcVar4 = pcVar3 + -1, cVar1 == '0') {
      cVar1 = pcVar3[-2];
      pcVar3 = pcVar4;
    }
    if (*pcVar4 == DAT_588984f0) {
      pcVar4 = pcVar3 + -2;
    }
    cVar1 = *pcVar2;
    pcVar4 = pcVar4 + 1;
    *pcVar4 = cVar1;
    while (cVar1 != '\0') {
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar4 = pcVar4 + 1;
      *pcVar4 = cVar1;
    }
  }
  return;
}



/* ==== FUN_5888d900 @ 5888d900 ==== 
 * signature: undefined4 __cdecl FUN_5888d900(double * param_1)
 * body: 5888d900-5888d91b
 */

undefined4 __cdecl FUN_5888d900(double *param_1)

{
  if (0.0 <= *param_1) {
    return 1;
  }
  return 0;
}



/* ==== FUN_5888d920 @ 5888d920 ==== 
 * signature: undefined __cdecl FUN_5888d920(int param_1, uint * param_2, byte * param_3)
 * body: 5888d920-5888d971
 */

void __cdecl FUN_5888d920(int param_1,uint *param_2,byte *param_3)

{
  uint local_8;
  uint local_4;
  
  if (param_1 != 0) {
    FUN_58891ae0(&local_8,param_3);
    *param_2 = local_8;
    param_2[1] = local_4;
    return;
  }
  FUN_58891b20((uint *)&param_3,param_3);
  *param_2 = (uint)param_3;
  return;
}



/* ==== FUN_5888d980 @ 5888d980 ==== 
 * signature: undefined1 * __cdecl FUN_5888d980(undefined4 * param_1, undefined1 * param_2, int param_3, int param_4)
 * body: 5888d980-5888d9f2
 */

undefined1 * __cdecl FUN_5888d980(undefined4 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  int local_28 [4];
  char local_18 [24];
  
  FUN_58891c00(*param_1,param_1[1],local_28,local_18);
  FUN_58891b60(param_2 + (uint)(local_28[0] == 0x2d) + (uint)(0 < param_3),param_3 + 1,(int)local_28
              );
  FUN_5888da00(param_2,param_3,param_4,local_28,'\0');
  return param_2;
}



/* ==== FUN_5888da00 @ 5888da00 ==== 
 * signature: undefined1 * __cdecl FUN_5888da00(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
 * body: 5888da00-5888daf1
 */

undefined1 * __cdecl
FUN_5888da00(undefined1 *param_1,int param_2,int param_3,int *param_4,char param_5)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_5 != '\0') {
    FUN_5888dd60(param_1 + (*param_4 == 0x2d),(uint)(0 < param_2));
  }
  puVar1 = param_1;
  if (*param_4 == 0x2d) {
    *param_1 = 0x2d;
    puVar1 = param_1 + 1;
  }
  if (0 < param_2) {
    *puVar1 = puVar1[1];
    puVar1 = puVar1 + 1;
    *puVar1 = DAT_588984f0;
  }
  puVar3 = (undefined4 *)(puVar1 + param_2 + (uint)(param_5 == '\0'));
  *puVar3 = 0x30302b65;
  *(undefined2 *)(puVar3 + 1) = 0x30;
  if (param_3 != 0) {
    *(undefined1 *)puVar3 = 0x45;
  }
  if (*(char *)param_4[3] != '0') {
    iVar2 = param_4[1] + -1;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
      *(undefined1 *)((int)puVar3 + 1) = 0x2d;
    }
    if (99 < iVar2) {
      *(char *)((int)puVar3 + 2) =
           *(char *)((int)puVar3 + 2) +
           (((char)(iVar2 / 100) + (char)(iVar2 >> 0x1f)) -
           (char)((longlong)iVar2 * 0x51eb851f >> 0x3f));
      iVar2 = iVar2 % 100;
    }
    if (9 < iVar2) {
      *(char *)((int)puVar3 + 3) =
           *(char *)((int)puVar3 + 3) +
           (((char)(iVar2 / 10) + (char)(iVar2 >> 0x1f)) -
           (char)((longlong)iVar2 * 0x66666667 >> 0x3f));
      iVar2 = iVar2 % 10;
    }
    *(char *)(puVar3 + 1) = *(char *)(puVar3 + 1) + (char)iVar2;
  }
  return param_1;
}



/* ==== FUN_5888db00 @ 5888db00 ==== 
 * signature: char * __cdecl FUN_5888db00(undefined4 * param_1, char * param_2, uint param_3)
 * body: 5888db00-5888db65
 */

char * __cdecl FUN_5888db00(undefined4 *param_1,char *param_2,uint param_3)

{
  int local_28;
  int local_24;
  char local_18 [24];
  
  FUN_58891c00(*param_1,param_1[1],&local_28,local_18);
  FUN_58891b60(param_2 + (local_28 == 0x2d),local_24 + param_3,(int)&local_28);
  FUN_5888db70(param_2,param_3,&local_28,'\0');
  return param_2;
}



/* ==== FUN_5888db70 @ 5888db70 ==== 
 * signature: char * __cdecl FUN_5888db70(char * param_1, uint param_2, int * param_3, char param_4)
 * body: 5888db70-5888dc25
 */

char * __cdecl FUN_5888db70(char *param_1,uint param_2,int *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  iVar1 = param_3[1];
  uVar3 = iVar1 - 1;
  if ((param_4 != '\0') && (iVar2 = *param_3, uVar3 == param_2)) {
    param_1[uVar3 + (iVar2 == 0x2d)] = '0';
    param_1[iVar1 + (uint)(iVar2 == 0x2d)] = '\0';
  }
  pcVar4 = param_1;
  if (*param_3 == 0x2d) {
    *param_1 = '-';
    pcVar4 = param_1 + 1;
  }
  if (param_3[1] < 1) {
    FUN_5888dd60(pcVar4,1);
    *pcVar4 = '0';
    pcVar4 = pcVar4 + 1;
  }
  else {
    pcVar4 = pcVar4 + param_3[1];
  }
  if (0 < (int)param_2) {
    FUN_5888dd60(pcVar4,1);
    *pcVar4 = DAT_588984f0;
    iVar1 = param_3[1];
    if (iVar1 < 0) {
      if ((param_4 != '\0') || (-iVar1 <= (int)param_2)) {
        param_2 = -iVar1;
      }
      FUN_5888dd60(pcVar4 + 1,param_2);
      uVar3 = param_2 >> 2;
      pcVar4 = pcVar4 + 1;
      while (uVar3 != 0) {
        uVar3 = uVar3 - 1;
        builtin_strncpy(pcVar4,"0000",4);
        pcVar4 = pcVar4 + 4;
      }
      for (uVar3 = param_2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar4 = '0';
        pcVar4 = pcVar4 + 1;
      }
    }
  }
  return param_1;
}



/* ==== FUN_5888dc30 @ 5888dc30 ==== 
 * signature: undefined __cdecl FUN_5888dc30(undefined4 * param_1, char * param_2, uint param_3, int param_4)
 * body: 5888dc30-5888dce5
 */

void __cdecl FUN_5888dc30(undefined4 *param_1,char *param_2,uint param_3,int param_4)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  int local_28;
  int local_24;
  char local_18 [24];
  
  FUN_58891c00(*param_1,param_1[1],&local_28,local_18);
  iVar1 = local_24 + -1;
  pcVar3 = param_2 + (local_28 == 0x2d);
  FUN_58891b60(pcVar3,param_3,(int)&local_28);
  local_24 = local_24 + -1;
  if ((-5 < local_24) && (local_24 < (int)param_3)) {
    if (iVar1 < local_24) {
      cVar2 = *pcVar3;
      while (cVar2 != '\0') {
        cVar2 = pcVar3[1];
        pcVar3 = pcVar3 + 1;
      }
      pcVar3[-1] = '\0';
    }
    FUN_5888db70(param_2,param_3,&local_28,'\x01');
    return;
  }
  FUN_5888da00(param_2,param_3,param_4,&local_28,'\x01');
  return;
}



/* ==== FUN_5888dcf0 @ 5888dcf0 ==== 
 * signature: undefined __cdecl FUN_5888dcf0(undefined4 * param_1, char * param_2, int param_3, uint param_4, int param_5)
 * body: 5888dcf0-5888dd54
 */

void __cdecl FUN_5888dcf0(undefined4 *param_1,char *param_2,int param_3,uint param_4,int param_5)

{
  if ((param_3 != 0x65) && (param_3 != 0x45)) {
    if (param_3 == 0x66) {
      FUN_5888db00(param_1,param_2,param_4);
      return;
    }
    FUN_5888dc30(param_1,param_2,param_4,param_5);
    return;
  }
  FUN_5888d980(param_1,param_2,param_4,param_5);
  return;
}



/* ==== FUN_5888dd60 @ 5888dd60 ==== 
 * signature: undefined __cdecl FUN_5888dd60(char * param_1, int param_2)
 * body: 5888dd60-5888dd88
 */

void __cdecl FUN_5888dd60(char *param_1,int param_2)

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
    FUN_58891d50((undefined4 *)(param_1 + param_2),(undefined4 *)param_1,~uVar2);
  }
  return;
}



/* ==== FUN_5888dd90 @ 5888dd90 ==== 
 * signature: undefined __stdcall FUN_5888dd90(void)
 * body: 5888dd90-5888ddba
 */

void FUN_5888dd90(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_58898714);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_58898704);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_588986f4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_588986d4);
  return;
}



/* ==== FUN_5888ddc0 @ 5888ddc0 ==== 
 * signature: undefined __stdcall FUN_5888ddc0(void)
 * body: 5888ddc0-5888de31
 */

void FUN_5888ddc0(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = (undefined **)&DAT_588986d0;
  do {
    if (((((LPCRITICAL_SECTION)*ppuVar1 != (LPCRITICAL_SECTION)0x0) &&
         (ppuVar1 != &PTR_DAT_58898714)) && (ppuVar1 != &PTR_DAT_58898704)) &&
       ((ppuVar1 != &PTR_DAT_588986f4 && (ppuVar1 != &PTR_DAT_588986d4)))) {
      DeleteCriticalSection((LPCRITICAL_SECTION)*ppuVar1);
      FUN_58890490(*ppuVar1);
    }
    ppuVar1 = ppuVar1 + 1;
  } while ((int)ppuVar1 < 0x58898790);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_588986f4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_58898704);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_58898714);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_588986d4);
  return;
}



/* ==== FUN_5888de40 @ 5888de40 ==== 
 * signature: undefined __cdecl FUN_5888de40(int param_1)
 * body: 5888de40-5888deb5
 */

void __cdecl FUN_5888de40(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if ((&DAT_588986d0)[param_1] == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_588908f0(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    FUN_5888de40(0x11);
    if ((&DAT_588986d0)[param_1] == 0) {
      InitializeCriticalSection(lpCriticalSection);
      (&DAT_588986d0)[param_1] = lpCriticalSection;
    }
    else {
      FUN_58890490((undefined *)lpCriticalSection);
    }
    FUN_5888dec0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_588986d0)[param_1]);
  return;
}



/* ==== FUN_5888dec0 @ 5888dec0 ==== 
 * signature: undefined __cdecl FUN_5888dec0(int param_1)
 * body: 5888dec0-5888ded5
 */

void __cdecl FUN_5888dec0(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_588986d0)[param_1]);
  return;
}



/* ==== FUN_5888dee0 @ 5888dee0 ==== 
 * signature: undefined __cdecl FUN_5888dee0(uint param_1)
 * body: 5888dee0-5888df15
 */

void __cdecl FUN_5888dee0(uint param_1)

{
  if ((0x5889a9ef < param_1) && (param_1 < 0x5889ac51)) {
    FUN_5888de40(((int)(param_1 + 0xa7765610) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



/* ==== FUN_5888df20 @ 5888df20 ==== 
 * signature: undefined __cdecl FUN_5888df20(int param_1, int param_2)
 * body: 5888df20-5888df47
 */

void __cdecl FUN_5888df20(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_5888de40(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_5888df50 @ 5888df50 ==== 
 * signature: undefined __cdecl FUN_5888df50(uint param_1)
 * body: 5888df50-5888df85
 */

void __cdecl FUN_5888df50(uint param_1)

{
  if ((0x5889a9ef < param_1) && (param_1 < 0x5889ac51)) {
    FUN_5888dec0(((int)(param_1 + 0xa7765610) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



/* ==== FUN_5888df90 @ 5888df90 ==== 
 * signature: undefined __cdecl FUN_5888df90(int param_1, int param_2)
 * body: 5888df90-5888dfb7
 */

void __cdecl FUN_5888df90(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_5888dec0(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_5888dfc0 @ 5888dfc0 ==== 
 * signature: uint __cdecl FUN_5888dfc0(int * param_1)
 * body: 5888dfc0-5888e0ae
 */

uint __cdecl FUN_5888dfc0(int *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  
  uVar2 = param_1[3];
  if (((uVar2 & 0x83) != 0) && ((uVar2 & 0x40) == 0)) {
    if ((uVar2 & 2) != 0) {
      param_1[3] = uVar2 | 0x20;
      return 0xffffffff;
    }
    param_1[3] = uVar2 | 1;
    if ((uVar2 & 0x10c) == 0) {
      FUN_5888e360(param_1);
    }
    else {
      *param_1 = param_1[2];
    }
    iVar3 = FUN_5888e0b0(param_1[4],(char *)param_1[2],param_1[6]);
    param_1[1] = iVar3;
    if ((iVar3 != 0) && (iVar3 != -1)) {
      if ((param_1[3] & 0x82U) == 0) {
        uVar2 = param_1[4];
        if (uVar2 == 0xffffffff) {
          puVar4 = &DAT_58898500;
        }
        else {
          puVar4 = (undefined *)((&DAT_5889f900)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 0x24);
        }
        if ((puVar4[4] & 0x82) == 0x82) {
          param_1[3] = param_1[3] | 0x2000;
        }
      }
      if (((param_1[6] == 0x200) && ((param_1[3] & 8U) != 0)) && ((param_1[3] & 0x400U) == 0)) {
        param_1[6] = 0x1000;
      }
      param_1[1] = iVar3 + -1;
      bVar1 = *(byte *)*param_1;
      *param_1 = (int)((byte *)*param_1 + 1);
      return (uint)bVar1;
    }
    param_1[1] = 0;
    param_1[3] = param_1[3] | (-(uint)(iVar3 != 0) & 0x10) + 0x10;
  }
  return 0xffffffff;
}



/* ==== FUN_5888e0b0 @ 5888e0b0 ==== 
 * signature: int __cdecl FUN_5888e0b0(uint param_1, char * param_2, DWORD param_3)
 * body: 5888e0b0-5888e121
 */

int __cdecl FUN_5888e0b0(uint param_1,char *param_2,DWORD param_3)

{
  int iVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_5889fa00) &&
     ((*(byte *)((&DAT_5889f900)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_58892490(param_1);
    iVar1 = FUN_5888e130(param_1,param_2,param_3);
    FUN_58892500(param_1);
    return iVar1;
  }
  pDVar2 = FUN_5888e440();
  *pDVar2 = 9;
  pDVar2 = FUN_5888e450();
  *pDVar2 = 0;
  return -1;
}



/* ==== FUN_5888e130 @ 5888e130 ==== 
 * signature: int __cdecl FUN_5888e130(uint param_1, char * param_2, DWORD param_3)
 * body: 5888e130-5888e354
 */

int __cdecl FUN_5888e130(uint param_1,char *param_2,DWORD param_3)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  BOOL BVar4;
  undefined *puVar5;
  DWORD *pDVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  DWORD DVar10;
  char *pcVar11;
  char *pcVar12;
  char local_9;
  DWORD local_8;
  int *local_4;
  
  iVar8 = 0;
  if (param_3 != 0) {
    piVar1 = &DAT_5889f900 + ((int)param_1 >> 5);
    iVar7 = (param_1 & 0x1f) * 0x24;
    bVar3 = *(byte *)(iVar7 + 4 + (&DAT_5889f900)[(int)param_1 >> 5]);
    if ((bVar3 & 2) == 0) {
      pcVar11 = param_2;
      if (((bVar3 & 0x48) != 0) &&
         (cVar2 = *(char *)(iVar7 + (&DAT_5889f900)[(int)param_1 >> 5] + 5), cVar2 != '\n')) {
        *param_2 = cVar2;
        param_3 = param_3 - 1;
        pcVar11 = param_2 + 1;
        iVar8 = 1;
        *(undefined1 *)(iVar7 + 5 + *piVar1) = 10;
      }
      local_4 = piVar1;
      BVar4 = ReadFile(*(HANDLE *)(iVar7 + *piVar1),pcVar11,param_3,&local_8,(LPOVERLAPPED)0x0);
      if (BVar4 != 0) {
        iVar8 = iVar8 + local_8;
        bVar3 = *(byte *)(iVar7 + 4 + *piVar1);
        if ((bVar3 & 0x80) != 0) {
          if ((local_8 == 0) || (*param_2 != '\n')) {
            bVar3 = bVar3 & 0xfb;
          }
          else {
            bVar3 = bVar3 | 4;
          }
          *(byte *)(iVar7 + 4 + *piVar1) = bVar3;
          pcVar9 = param_2 + iVar8;
          pcVar11 = param_2;
          pcVar12 = param_2;
          if (param_2 < pcVar9) {
            while (cVar2 = *pcVar12, cVar2 != '\x1a') {
              if (cVar2 == '\r') {
                if (pcVar12 < pcVar9 + -1) {
                  if (pcVar12[1] == '\n') {
                    pcVar12 = pcVar12 + 2;
                    *pcVar11 = '\n';
                    goto LAB_5888e308;
                  }
                  *pcVar11 = '\r';
                  pcVar11 = pcVar11 + 1;
                  pcVar12 = pcVar12 + 1;
                }
                else {
                  DVar10 = 0;
                  pcVar12 = pcVar12 + 1;
                  BVar4 = ReadFile(*(HANDLE *)(iVar7 + *local_4),&local_9,1,&local_8,
                                   (LPOVERLAPPED)0x0);
                  if (BVar4 == 0) {
                    DVar10 = GetLastError();
                  }
                  if ((DVar10 == 0) && (local_8 != 0)) {
                    if ((*(byte *)(iVar7 + 4 + *local_4) & 0x48) == 0) {
                      if ((pcVar11 == param_2) && (local_9 == '\n')) {
                        *pcVar11 = '\n';
                        goto LAB_5888e308;
                      }
                      FUN_5888e4e0(param_1,-1,1);
                      if (local_9 != '\n') goto LAB_5888e305;
                    }
                    else {
                      if (local_9 == '\n') {
                        *pcVar11 = '\n';
                        goto LAB_5888e308;
                      }
                      *pcVar11 = '\r';
                      pcVar11 = pcVar11 + 1;
                      *(char *)(iVar7 + 5 + *local_4) = local_9;
                    }
                  }
                  else {
LAB_5888e305:
                    *pcVar11 = '\r';
LAB_5888e308:
                    pcVar11 = pcVar11 + 1;
                  }
                }
              }
              else {
                *pcVar11 = cVar2;
                pcVar11 = pcVar11 + 1;
                pcVar12 = pcVar12 + 1;
              }
              if (pcVar9 <= pcVar12) {
                return (int)pcVar11 - (int)param_2;
              }
            }
            bVar3 = *(byte *)(iVar7 + 4 + *local_4);
            if ((bVar3 & 0x40) == 0) {
              *(byte *)(iVar7 + 4 + *local_4) = bVar3 | 2;
            }
          }
          iVar8 = (int)pcVar11 - (int)param_2;
        }
        return iVar8;
      }
      puVar5 = (undefined *)GetLastError();
      if (puVar5 == (undefined *)0x5) {
        pDVar6 = FUN_5888e440();
        *pDVar6 = 9;
        pDVar6 = FUN_5888e450();
        *pDVar6 = 5;
        return -1;
      }
      if (puVar5 != (undefined *)0x6d) {
        FUN_5888e3c0(puVar5);
        return -1;
      }
    }
  }
  return 0;
}



/* ==== FUN_5888e360 @ 5888e360 ==== 
 * signature: undefined __cdecl FUN_5888e360(int * param_1)
 * body: 5888e360-5888e3bc
 */

void __cdecl FUN_5888e360(int *param_1)

{
  int iVar1;
  
  DAT_5889c404 = DAT_5889c404 + 1;
  iVar1 = FUN_588908f0(0x1000);
  param_1[2] = iVar1;
  if (iVar1 != 0) {
    param_1[3] = param_1[3] | 8;
    param_1[6] = 0x1000;
    *param_1 = param_1[2];
    param_1[1] = 0;
    return;
  }
  param_1[6] = 2;
  param_1[3] = param_1[3] | 4;
  param_1[2] = (int)(param_1 + 5);
  *param_1 = (int)(param_1 + 5);
  param_1[1] = 0;
  return;
}



/* ==== FUN_5888e3c0 @ 5888e3c0 ==== 
 * signature: undefined __cdecl FUN_5888e3c0(undefined * param_1)
 * body: 5888e3c0-5888e432
 */

void __cdecl FUN_5888e3c0(undefined *param_1)

{
  DWORD *pDVar1;
  undefined **ppuVar2;
  int iVar3;
  
  pDVar1 = FUN_5888e450();
  iVar3 = 0;
  *pDVar1 = (DWORD)param_1;
  ppuVar2 = (undefined **)&DAT_58898790;
  do {
    if (param_1 == *ppuVar2) {
      pDVar1 = FUN_5888e440();
      *pDVar1 = *(DWORD *)(iVar3 * 8 + 0x58898794);
      return;
    }
    ppuVar2 = ppuVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (ppuVar2 < &PTR_DAT_588988f8);
  if (((undefined *)0x12 < param_1) && (param_1 < (undefined *)0x25)) {
    pDVar1 = FUN_5888e440();
    *pDVar1 = 0xd;
    return;
  }
  if (((undefined *)0xbb < param_1) && (param_1 < (undefined *)0xcb)) {
    pDVar1 = FUN_5888e440();
    *pDVar1 = 8;
    return;
  }
  pDVar1 = FUN_5888e440();
  *pDVar1 = 0x16;
  return;
}



/* ==== FUN_5888e440 @ 5888e440 ==== 
 * signature: DWORD * __stdcall FUN_5888e440(void)
 * body: 5888e440-5888e448
 */

DWORD * FUN_5888e440(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_5888c940();
  return pDVar1 + 2;
}



/* ==== FUN_5888e450 @ 5888e450 ==== 
 * signature: DWORD * __stdcall FUN_5888e450(void)
 * body: 5888e450-5888e458
 */

DWORD * FUN_5888e450(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_5888c940();
  return pDVar1 + 3;
}



/* ==== FUN_5888e460 @ 5888e460 ==== 
 * signature: DWORD __cdecl FUN_5888e460(uint param_1, LONG param_2, DWORD param_3)
 * body: 5888e460-5888e4d1
 */

DWORD __cdecl FUN_5888e460(uint param_1,LONG param_2,DWORD param_3)

{
  DWORD DVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_5889fa00) &&
     ((*(byte *)((&DAT_5889f900)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_58892490(param_1);
    DVar1 = FUN_5888e4e0(param_1,param_2,param_3);
    FUN_58892500(param_1);
    return DVar1;
  }
  pDVar2 = FUN_5888e440();
  *pDVar2 = 9;
  pDVar2 = FUN_5888e450();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* ==== FUN_5888e4e0 @ 5888e4e0 ==== 
 * signature: DWORD __cdecl FUN_5888e4e0(uint param_1, LONG param_2, DWORD param_3)
 * body: 5888e4e0-5888e55f
 */

DWORD __cdecl FUN_5888e4e0(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD *pDVar1;
  DWORD DVar2;
  undefined *puVar3;
  
  hFile = (HANDLE)FUN_58892440(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    pDVar1 = FUN_5888e440();
    *pDVar1 = 9;
    return 0xffffffff;
  }
  DVar2 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  if (DVar2 == 0xffffffff) {
    puVar3 = (undefined *)GetLastError();
  }
  else {
    puVar3 = (undefined *)0x0;
  }
  if (puVar3 != (undefined *)0x0) {
    FUN_5888e3c0(puVar3);
    return 0xffffffff;
  }
  *(byte *)((&DAT_5889f900)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) =
       *(byte *)((&DAT_5889f900)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 0xfd;
  return DVar2;
}



/* ==== FUN_5888e560 @ 5888e560 ==== 
 * signature: int __cdecl FUN_5888e560(int * param_1)
 * body: 5888e560-5888e594
 */

int __cdecl FUN_5888e560(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_5888e5a0(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1[3] & 0x4000U) != 0) {
    iVar1 = FUN_58892530(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_5888e5a0 @ 5888e5a0 ==== 
 * signature: undefined4 __cdecl FUN_5888e5a0(int * param_1)
 * body: 5888e5a0-5888e60d
 */

undefined4 __cdecl FUN_5888e5a0(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar4 = *param_1 - param_1[2];
    if (0 < (int)uVar4) {
      uVar2 = FUN_588925d0(param_1[4],(char *)param_1[2],uVar4);
      uVar1 = param_1[3];
      if (uVar2 == uVar4) {
        if ((uVar1 & 0x80) != 0) {
          param_1[1] = 0;
          param_1[3] = uVar1 & 0xfffffffd;
          *param_1 = param_1[2];
          return 0;
        }
      }
      else {
        uVar3 = 0xffffffff;
        param_1[3] = uVar1 | 0x20;
      }
    }
  }
  param_1[1] = 0;
  *param_1 = param_1[2];
  return uVar3;
}



/* ==== FUN_5888e610 @ 5888e610 ==== 
 * signature: undefined __stdcall FUN_5888e610(void)
 * body: 5888e610-5888e61a
 */

void FUN_5888e610(void)

{
  FUN_5888e620(1);
  return;
}



/* ==== FUN_5888e620 @ 5888e620 ==== 
 * signature: int __stdcall FUN_5888e620(int param_1)
 * body: 5888e620-5888e620
 */

int FUN_5888e620(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  iVar4 = 0;
  iStack_4 = 0;
  iVar3 = 0;
  FUN_5888de40(2);
  if (0 < DAT_5889f8f0) {
    do {
      iVar2 = *(int *)(DAT_5889e8ec + iVar4 * 4);
      if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
        FUN_5888df20(iVar4,iVar2);
        piVar1 = *(int **)(DAT_5889e8ec + iVar4 * 4);
        if ((piVar1[3] & 0x83U) != 0) {
          if (param_1 == 1) {
            iVar2 = FUN_5888e560(piVar1);
            if (iVar2 != -1) {
              iStack_4 = iStack_4 + 1;
            }
          }
          else if (((param_1 == 0) && ((piVar1[3] & 2U) != 0)) &&
                  (iVar2 = FUN_5888e560(piVar1), iVar2 == -1)) {
            iVar3 = -1;
          }
        }
        FUN_5888df90(iVar4,*(int *)(DAT_5889e8ec + iVar4 * 4));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_5889f8f0);
  }
  FUN_5888dec0(2);
  if (param_1 != 1) {
    iStack_4 = iVar3;
  }
  return iStack_4;
}



/* ==== FUN_5888e621 @ 5888e621 ==== 
 * signature: int __cdecl FUN_5888e621(undefined4 param_1, int param_2)
 * body: 5888e621-5888e6da
 */

int __cdecl FUN_5888e621(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0;
  iVar3 = 0;
  FUN_5888de40(2);
  if (0 < DAT_5889f8f0) {
    do {
      iVar2 = *(int *)(DAT_5889e8ec + iVar4 * 4);
      if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
        FUN_5888df20(iVar4,iVar2);
        piVar1 = *(int **)(DAT_5889e8ec + iVar4 * 4);
        if ((piVar1[3] & 0x83U) != 0) {
          if (param_2 == 1) {
            iVar2 = FUN_5888e560(piVar1);
            if (iVar2 != -1) {
              iVar5 = iVar5 + 1;
            }
          }
          else if (((param_2 == 0) && ((piVar1[3] & 2U) != 0)) &&
                  (iVar2 = FUN_5888e560(piVar1), iVar2 == -1)) {
            iVar3 = -1;
          }
        }
        FUN_5888df90(iVar4,*(int *)(DAT_5889e8ec + iVar4 * 4));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_5889f8f0);
  }
  FUN_5888dec0(2);
  if (param_2 != 1) {
    iVar5 = iVar3;
  }
  return iVar5;
}



/* ==== FUN_5888e6e0 @ 5888e6e0 ==== 
 * signature: uint __cdecl FUN_5888e6e0(uint param_1, int * param_2)
 * body: 5888e6e0-5888e80f
 */

uint __cdecl FUN_5888e6e0(uint param_1,int *param_2)

{
  uint uVar1;
  char *pcVar2;
  int *piVar3;
  byte bVar4;
  undefined3 extraout_var;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  
  piVar3 = param_2;
  uVar7 = param_2[3];
  uVar1 = param_2[4];
  if (((uVar7 & 0x82) == 0) || ((uVar7 & 0x40) != 0)) {
LAB_5888e803:
    param_2[3] = uVar7 | 0x20;
    return 0xffffffff;
  }
  uVar6 = 0;
  if ((uVar7 & 1) != 0) {
    param_2[1] = 0;
    if ((uVar7 & 0x10) == 0) goto LAB_5888e803;
    *param_2 = param_2[2];
    param_2[3] = uVar7 & 0xfffffffe;
  }
  uVar7 = param_2[3];
  param_2[1] = 0;
  param_2[3] = uVar7 & 0xffffffef | 2;
  if ((uVar7 & 0x10c) == 0) {
    if ((param_2 == (int *)&DAT_5889aa10) || (param_2 == (int *)&DAT_5889aa30)) {
      bVar4 = FUN_58892860(uVar1);
      if (CONCAT31(extraout_var,bVar4) != 0) goto LAB_5888e753;
    }
    FUN_5888e360(piVar3);
  }
LAB_5888e753:
  if ((piVar3[3] & 0x108U) == 0) {
    uVar7 = 1;
    uVar6 = FUN_588925d0(uVar1,(char *)&param_1,1);
  }
  else {
    pcVar2 = (char *)piVar3[2];
    uVar7 = *piVar3 - (int)pcVar2;
    *piVar3 = (int)(pcVar2 + 1);
    piVar3[1] = piVar3[6] + -1;
    if ((int)uVar7 < 1) {
      if (uVar1 == 0xffffffff) {
        puVar5 = &DAT_58898500;
      }
      else {
        puVar5 = (undefined *)((&DAT_5889f900)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 0x24);
      }
      if ((puVar5[4] & 0x20) != 0) {
        FUN_5888e460(uVar1,0,2);
      }
      *(undefined1 *)piVar3[2] = (undefined1)param_1;
    }
    else {
      uVar6 = FUN_588925d0(uVar1,pcVar2,uVar7);
      *(undefined1 *)piVar3[2] = (undefined1)param_1;
    }
  }
  if (uVar6 != uVar7) {
    piVar3[3] = piVar3[3] | 0x20;
    return 0xffffffff;
  }
  return param_1 & 0xff;
}



/* ==== FUN_5888e810 @ 5888e810 ==== 
 * signature: int __cdecl FUN_5888e810(int * param_1, char * param_2, undefined4 * param_3)
 * body: 5888e810-5888f08b
 */

int __cdecl FUN_5888e810(int *param_1,char *param_2,undefined4 *param_3)

{
  WCHAR WVar1;
  uint uVar2;
  short *psVar3;
  int *piVar4;
  undefined4 uVar5;
  WCHAR *pWVar6;
  int iVar7;
  char cVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  char *pcVar11;
  int iVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  longlong lVar15;
  uint uVar16;
  uint local_24c;
  WCHAR *local_248;
  int local_244;
  int local_240;
  char local_23a;
  char local_239;
  int local_238;
  int local_234;
  int local_230;
  uint local_22c;
  int local_228;
  int local_224;
  int local_220;
  uint local_21c;
  undefined4 local_218;
  CHAR local_214 [4];
  undefined4 local_210;
  undefined4 local_20c;
  uint local_204;
  undefined1 local_200 [511];
  undefined1 uStack_1;
  
  local_220 = 0;
  puVar10 = (undefined1 *)0x0;
  local_240 = 0;
  cVar8 = *param_2;
  local_21c = CONCAT31(local_21c._1_3_,cVar8);
  pcVar11 = param_2;
  do {
    if ((cVar8 == '\0') || (param_2 = pcVar11 + 1, local_240 < 0)) {
      return local_240;
    }
    if ((cVar8 < ' ') || ('x' < cVar8)) {
      uVar2 = 0;
    }
    else {
      uVar2 = (byte)"?IsProcessorFeaturePresent"[cVar8 + 0x19] & 0xf;
    }
    local_220 = (int)(char)(&DAT_588965a8)[uVar2 * 8 + local_220] >> 4;
    switch(local_220) {
    case 0:
switchD_5888e88d_caseD_0:
      local_230 = 0;
      if ((PTR_DAT_588982e0[(local_21c & 0xff) * 2 + 1] & 0x80) != 0) {
        FUN_5888f1a0((int)cVar8,param_1,&local_240);
        cVar8 = *param_2;
        param_2 = pcVar11 + 2;
      }
      FUN_5888f1a0((int)cVar8,param_1,&local_240);
      break;
    case 1:
      local_218 = 0;
      local_228 = 0;
      local_234 = 0;
      local_238 = 0;
      local_24c = 0;
      local_244 = -1;
      local_230 = 0;
      break;
    case 2:
      switch(cVar8) {
      case ' ':
        local_24c = local_24c | 2;
        break;
      case '#':
        local_24c = local_24c | 0x80;
        break;
      case '+':
        local_24c = local_24c | 1;
        break;
      case '-':
        local_24c = local_24c | 4;
        break;
      case '0':
        local_24c = local_24c | 8;
      }
      break;
    case 3:
      if (cVar8 == '*') {
        local_234 = FUN_5888f270((int *)&param_3);
        if (local_234 < 0) {
          local_24c = local_24c | 4;
          local_234 = -local_234;
        }
      }
      else {
        local_234 = cVar8 + -0x30 + local_234 * 10;
      }
      break;
    case 4:
      local_244 = 0;
      break;
    case 5:
      if (cVar8 == '*') {
        local_244 = FUN_5888f270((int *)&param_3);
        if (local_244 < 0) {
          local_244 = -1;
        }
      }
      else {
        local_244 = cVar8 + -0x30 + local_244 * 10;
      }
      break;
    case 6:
      switch(cVar8) {
      case 'I':
        if ((*param_2 != '6') || (pcVar11[2] != '4')) {
          local_220 = 0;
          goto switchD_5888e88d_caseD_0;
        }
        param_2 = pcVar11 + 3;
        local_24c = local_24c | 0x8000;
        break;
      case 'h':
        local_24c = local_24c | 0x20;
        break;
      case 'l':
        local_24c = local_24c | 0x10;
        break;
      case 'w':
        local_24c = local_24c | 0x800;
      }
      break;
    case 7:
      switch(cVar8) {
      case 'C':
        if ((local_24c & 0x830) == 0) {
          local_24c = local_24c | 0x800;
        }
      case 'c':
        if ((local_24c & 0x810) == 0) {
          uVar5 = FUN_5888f270((int *)&param_3);
          local_200[0] = (char)uVar5;
          puVar10 = (undefined1 *)0x1;
        }
        else {
          uVar5 = FUN_5888f2b0(&param_3);
          puVar10 = (undefined1 *)FUN_58892890(local_200,(WCHAR)uVar5);
          if ((int)puVar10 < 0) {
            local_248 = (WCHAR *)local_200;
            local_228 = 1;
            break;
          }
        }
        local_248 = (WCHAR *)local_200;
        break;
      case 'E':
      case 'G':
        local_218 = 1;
        cVar8 = cVar8 + ' ';
      case 'e':
      case 'f':
      case 'g':
        local_248 = (WCHAR *)local_200;
        if (local_244 < 0) {
          local_244 = 6;
        }
        else if ((local_244 == 0) && (cVar8 == 'g')) {
          local_244 = 1;
        }
        local_210 = *param_3;
        local_20c = param_3[1];
        param_3 = param_3 + 2;
        (*(code *)PTR___fptrap_588986b8)(&local_210,local_200,(int)cVar8,local_244,local_218);
        if (((local_24c & 0x80) != 0) && (local_244 == 0)) {
          (*(code *)PTR___fptrap_588986c4)(local_200);
        }
        if ((cVar8 == 'g') && ((local_24c & 0x80) == 0)) {
          (*(code *)PTR___fptrap_588986bc)(local_200);
        }
        uVar2 = local_24c | 0x40;
        if (local_200[0] == '-') {
          local_248 = (WCHAR *)(local_200 + 1);
          uVar2 = local_24c | 0x140;
        }
        local_24c = uVar2;
        uVar2 = 0xffffffff;
        pWVar6 = local_248;
        do {
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          WVar1 = *pWVar6;
          pWVar6 = (WCHAR *)((int)pWVar6 + 1);
        } while ((char)WVar1 != '\0');
        puVar10 = (undefined1 *)(~uVar2 - 1);
        break;
      case 'S':
        if ((local_24c & 0x830) == 0) {
          local_24c = local_24c | 0x800;
        }
      case 's':
        iVar12 = 0x7fffffff;
        if (local_244 != -1) {
          iVar12 = local_244;
        }
        local_248 = (WCHAR *)FUN_5888f270((int *)&param_3);
        if ((local_24c & 0x810) == 0) {
          pWVar6 = local_248;
          if (local_248 == (WCHAR *)0x0) {
            pWVar6 = (WCHAR *)PTR_DAT_588988f8;
            local_248 = (WCHAR *)PTR_DAT_588988f8;
          }
          for (; (iVar12 != 0 && (iVar12 = iVar12 + -1, (char)*pWVar6 != '\0'));
              pWVar6 = (WCHAR *)((int)pWVar6 + 1)) {
          }
          puVar10 = (undefined1 *)((int)pWVar6 - (int)local_248);
        }
        else {
          if (local_248 == (WCHAR *)0x0) {
            local_248 = (WCHAR *)PTR_DAT_588988fc;
          }
          local_230 = 1;
          for (pWVar6 = local_248; (iVar12 != 0 && (iVar12 = iVar12 + -1, *pWVar6 != L'\0'));
              pWVar6 = pWVar6 + 1) {
          }
          puVar10 = (undefined1 *)((int)pWVar6 - (int)local_248 >> 1);
        }
        break;
      case 'X':
        goto switchD_5888eaa1_caseD_58;
      case 'Z':
        psVar3 = (short *)FUN_5888f270((int *)&param_3);
        if ((psVar3 == (short *)0x0) ||
           (local_248 = *(WCHAR **)(psVar3 + 2), local_248 == (WCHAR *)0x0)) {
          uVar2 = 0xffffffff;
          local_248 = (WCHAR *)PTR_DAT_588988f8;
          pcVar11 = PTR_DAT_588988f8;
          do {
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
            cVar8 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar8 != '\0');
          puVar10 = (undefined1 *)(~uVar2 - 1);
        }
        else if ((local_24c & 0x800) == 0) {
          puVar10 = (undefined1 *)(int)*psVar3;
          local_230 = 0;
        }
        else {
          local_230 = 1;
          puVar10 = (undefined1 *)((uint)(int)*psVar3 >> 1);
        }
        break;
      case 'd':
      case 'i':
        local_22c = 10;
        local_24c = local_24c | 0x40;
        goto LAB_5888edd7;
      case 'n':
        piVar4 = (int *)FUN_5888f270((int *)&param_3);
        if ((local_24c & 0x20) == 0) {
          local_228 = 1;
          *piVar4 = local_240;
        }
        else {
          local_228 = 1;
          *(undefined2 *)piVar4 = (undefined2)local_240;
        }
        break;
      case 'o':
        local_22c = 8;
        if ((local_24c & 0x80) != 0) {
          local_24c = local_24c | 0x200;
        }
        goto LAB_5888edd7;
      case 'p':
        local_244 = 8;
switchD_5888eaa1_caseD_58:
        local_224 = 7;
LAB_5888ed92:
        local_22c = 0x10;
        if ((local_24c & 0x80) != 0) {
          local_23a = '0';
          local_239 = (char)local_224 + 'Q';
          local_238 = 2;
        }
        goto LAB_5888edd7;
      case 'u':
        local_22c = 10;
LAB_5888edd7:
        if ((local_24c & 0x8000) == 0) {
          if ((local_24c & 0x20) == 0) {
            if ((local_24c & 0x40) == 0) {
              uVar2 = FUN_5888f270((int *)&param_3);
              uVar13 = (ulonglong)uVar2;
            }
            else {
              iVar12 = FUN_5888f270((int *)&param_3);
              uVar13 = (ulonglong)iVar12;
            }
          }
          else if ((local_24c & 0x40) == 0) {
            uVar2 = FUN_5888f270((int *)&param_3);
            uVar13 = (ulonglong)uVar2 & 0xffffffff0000ffff;
          }
          else {
            uVar5 = FUN_5888f270((int *)&param_3);
            uVar13 = (ulonglong)(int)(short)uVar5;
          }
        }
        else {
          uVar13 = FUN_5888f290((int *)&param_3);
        }
        iVar12 = (int)(uVar13 >> 0x20);
        if ((((local_24c & 0x40) != 0) && (iVar12 == 0 || (longlong)uVar13 < 0)) &&
           ((longlong)uVar13 < 0)) {
          local_24c = local_24c | 0x100;
          uVar13 = CONCAT44(-(iVar12 + (uint)((int)uVar13 != 0)),-(int)uVar13);
        }
        iVar12 = (int)(uVar13 >> 0x20);
        if ((local_24c & 0x8000) == 0) {
          iVar12 = 0;
        }
        lVar15 = CONCAT44(iVar12,(int)uVar13);
        if (local_244 < 0) {
          local_244 = 1;
        }
        else {
          local_24c = local_24c & 0xfffffff7;
        }
        local_248 = (WCHAR *)register0x00000010;
        if ((int)uVar13 == 0 && iVar12 == 0) {
          local_238 = 0;
        }
        while( true ) {
          uVar2 = local_22c;
          pWVar6 = (WCHAR *)((int)local_248 + -1);
          iVar12 = local_244 + -1;
          if ((local_244 < 1) && (lVar15 == 0)) break;
          local_204 = (int)local_22c >> 0x1f;
          uVar16 = (uint)((ulonglong)lVar15 >> 0x20);
          uVar14 = __aullrem((uint)lVar15,uVar16,local_22c,local_204);
          iVar7 = (int)uVar14 + 0x30;
          lVar15 = __aulldiv((uint)lVar15,uVar16,uVar2,local_204);
          if (0x39 < iVar7) {
            iVar7 = iVar7 + local_224;
          }
          *(char *)pWVar6 = (char)iVar7;
          local_244 = iVar12;
          local_248 = pWVar6;
        }
        puVar10 = &uStack_1 + -(int)pWVar6;
        local_244 = iVar12;
        if (((local_24c & 0x200) != 0) &&
           (((char)*local_248 != '0' || (puVar10 == (undefined1 *)0x0)))) {
          puVar10 = &stack0x00000000 + -(int)pWVar6;
          *(char *)pWVar6 = '0';
          local_248 = pWVar6;
        }
        break;
      case 'x':
        local_224 = 0x27;
        goto LAB_5888ed92;
      }
      if (local_228 == 0) {
        if ((local_24c & 0x40) != 0) {
          if ((local_24c & 0x100) == 0) {
            if ((local_24c & 1) == 0) {
              if ((local_24c & 2) == 0) goto LAB_5888ef6f;
              local_23a = ' ';
            }
            else {
              local_23a = '+';
            }
          }
          else {
            local_23a = '-';
          }
          local_238 = 1;
        }
LAB_5888ef6f:
        iVar12 = (local_234 - (int)puVar10) - local_238;
        if ((local_24c & 0xc) == 0) {
          FUN_5888f1f0(0x20,iVar12,param_1,&local_240);
        }
        FUN_5888f230(&local_23a,local_238,param_1,&local_240);
        if (((local_24c & 8) != 0) && ((local_24c & 4) == 0)) {
          FUN_5888f1f0(0x30,iVar12,param_1,&local_240);
        }
        if ((local_230 == 0) || (pWVar6 = local_248, puVar9 = puVar10, (int)puVar10 < 1)) {
          FUN_5888f230((char *)local_248,(int)puVar10,param_1,&local_240);
        }
        else {
          do {
            puVar9 = puVar9 + -1;
            iVar7 = FUN_58892890(local_214,*pWVar6);
            if (iVar7 < 1) break;
            FUN_5888f230(local_214,iVar7,param_1,&local_240);
            pWVar6 = pWVar6 + 1;
          } while (puVar9 != (undefined1 *)0x0);
        }
        if ((local_24c & 4) != 0) {
          FUN_5888f1f0(0x20,iVar12,param_1,&local_240);
        }
      }
    }
    cVar8 = *param_2;
    local_21c = CONCAT31(local_21c._1_3_,cVar8);
    pcVar11 = param_2;
  } while( true );
}



/* ==== FUN_5888f1a0 @ 5888f1a0 ==== 
 * signature: undefined __cdecl FUN_5888f1a0(uint param_1, int * param_2, int * param_3)
 * body: 5888f1a0-5888f1e1
 */

void __cdecl FUN_5888f1a0(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2[1];
  param_2[1] = iVar1 + -1;
  if (iVar1 + -1 < 0) {
    uVar2 = FUN_5888e6e0(param_1,param_2);
  }
  else {
    *(char *)*param_2 = (char)param_1;
    uVar2 = param_1 & 0xff;
    *param_2 = *param_2 + 1;
  }
  if (uVar2 == 0xffffffff) {
    *param_3 = -1;
    return;
  }
  *param_3 = *param_3 + 1;
  return;
}



/* ==== FUN_5888f1f0 @ 5888f1f0 ==== 
 * signature: undefined __cdecl FUN_5888f1f0(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 5888f1f0-5888f228
 */

void __cdecl FUN_5888f1f0(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_5888f1a0(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_5888f230 @ 5888f230 ==== 
 * signature: undefined __cdecl FUN_5888f230(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 5888f230-5888f26c
 */

void __cdecl FUN_5888f230(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    FUN_5888f1a0((int)cVar1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_5888f270 @ 5888f270 ==== 
 * signature: undefined4 __cdecl FUN_5888f270(int * param_1)
 * body: 5888f270-5888f280
 */

undefined4 __cdecl FUN_5888f270(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_5888f290 @ 5888f290 ==== 
 * signature: undefined8 __cdecl FUN_5888f290(int * param_1)
 * body: 5888f290-5888f2a1
 */

undefined8 __cdecl FUN_5888f290(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_5888f2b0 @ 5888f2b0 ==== 
 * signature: undefined4 __cdecl FUN_5888f2b0(undefined4 * param_1)
 * body: 5888f2b0-5888f2c1
 */

undefined4 __cdecl FUN_5888f2b0(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = (undefined2 *)*param_1;
  puVar2 = puVar1 + 2;
  *param_1 = puVar2;
  return CONCAT22((short)((uint)puVar2 >> 0x10),*puVar1);
}



/* ==== FUN_5888f2d0 @ 5888f2d0 ==== 
 * signature: int __cdecl FUN_5888f2d0(int * param_1, byte * param_2, undefined4 * param_3)
 * body: 5888f2d0-5888ff48
 */

int __cdecl FUN_5888f2d0(int *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  WCHAR *pWVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  byte bVar8;
  byte *pbVar9;
  int iVar10;
  char *pcVar11;
  WCHAR *pWVar12;
  char *pcVar13;
  WCHAR *pWVar14;
  int iVar15;
  bool bVar16;
  longlong lVar17;
  int *piVar18;
  char local_1cd;
  int local_1cc;
  char local_1c7;
  char local_1c6;
  char local_1c5;
  int local_1c4;
  char local_1c0;
  char local_1bf;
  char local_1be;
  byte local_1bd;
  uint local_1bc;
  WCHAR *local_1b8;
  uint local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  byte local_19e;
  undefined1 local_19d;
  undefined8 local_19c;
  undefined4 local_194;
  WCHAR local_18e;
  undefined4 *local_18c;
  int local_188;
  undefined4 local_184;
  byte local_180 [11];
  undefined1 local_175;
  char local_160;
  char local_15f [351];
  
  local_1bf = '\0';
  local_1cc = 0;
  local_1ac = 0;
  bVar8 = *param_2;
  puVar7 = local_18c;
  do {
    if (bVar8 == 0) {
LAB_5888ff26:
      if ((puVar7 == (undefined4 *)0xffffffff) && ((local_1ac == 0 && (local_1bf == '\0')))) {
        local_1ac = -1;
      }
      return local_1ac;
    }
    iVar10 = 0;
    if ((int)DAT_588984ec < 2) {
      uVar5 = (byte)PTR_DAT_588982e0[(uint)bVar8 * 2] & 8;
    }
    else {
      uVar5 = FUN_5888c420((uint)bVar8,8);
    }
    if (uVar5 != 0) {
      local_1cc = local_1cc + -1;
      piVar18 = param_1;
      uVar5 = FUN_588900a0(&local_1cc,param_1);
      FUN_58890080(uVar5,piVar18);
      param_2 = param_2 + 1;
      uVar5 = FUN_58892bf0((uint)*param_2);
      while (uVar5 != 0) {
        param_2 = param_2 + 1;
        uVar5 = FUN_58892bf0((uint)*param_2);
      }
    }
    if (*param_2 != 0x25) {
      local_1cc = local_1cc + 1;
      puVar7 = (undefined4 *)FUN_58890050(param_1);
      if ((undefined4 *)(uint)*param_2 != puVar7) goto LAB_5888ff0d;
      pbVar9 = param_2 + 1;
      if ((PTR_DAT_588982e0[((uint)puVar7 & 0xff) * 2 + 1] & 0x80) != 0) {
        local_1cc = local_1cc + 1;
        uVar5 = FUN_58890050(param_1);
        if (param_2[1] != uVar5) {
          local_1cc = local_1cc + -1;
          FUN_58890080(uVar5,param_1);
          goto LAB_5888ff0d;
        }
        local_1cc = local_1cc + -1;
        pbVar9 = param_2 + 2;
      }
      goto LAB_5888fed3;
    }
    local_1a4 = 0;
    local_1b4 = local_1b4 & 0xffffff00;
    local_1a8 = 0;
    local_1b0 = 0;
    local_1c4 = 0;
    local_1bd = 0;
    local_1be = '\0';
    local_1c5 = '\0';
    local_1cd = '\0';
    local_1c0 = '\0';
    local_1c7 = '\0';
    local_1c6 = '\x01';
    local_188 = 0;
    do {
      pbVar9 = param_2 + 1;
      uVar5 = (uint)*pbVar9;
      if ((int)DAT_588984ec < 2) {
        uVar6 = (byte)PTR_DAT_588982e0[uVar5 * 2] & 4;
      }
      else {
        uVar6 = FUN_5888c420(uVar5,4);
      }
      if (uVar6 == 0) {
        switch(uVar5) {
        case 0x2a:
          local_1c5 = local_1c5 + '\x01';
          break;
        default:
switchD_5888f450_caseD_2b:
          local_1cd = local_1cd + '\x01';
          break;
        case 0x46:
        case 0x4e:
          break;
        case 0x49:
          if ((param_2[2] != 0x36) || (param_2[3] != 0x34)) goto switchD_5888f450_caseD_2b;
          iVar10 = iVar10 + 1;
          local_19c = 0;
          pbVar9 = param_2 + 3;
          break;
        case 0x4c:
          local_1c6 = local_1c6 + '\x01';
          break;
        case 0x68:
          local_1c6 = local_1c6 + -1;
          local_1c7 = local_1c7 + -1;
          break;
        case 0x6c:
          local_1c6 = local_1c6 + '\x01';
        case 0x77:
          local_1c7 = local_1c7 + '\x01';
        }
      }
      else {
        local_1b0 = local_1b0 + 1;
        local_1c4 = (uVar5 - 0x30) + local_1c4 * 10;
      }
      param_2 = pbVar9;
    } while (local_1cd == '\0');
    puVar3 = param_3;
    if (local_1c5 == '\0') {
      local_1b8 = (WCHAR *)*param_3;
      puVar3 = param_3 + 1;
      local_18c = param_3;
    }
    param_3 = puVar3;
    bVar16 = false;
    if ((local_1c7 == '\0') && ((*param_2 == 0x53 || (local_1c7 = -1, *param_2 == 0x43)))) {
      local_1c7 = '\x01';
    }
    local_1bc = *param_2 | 0x20;
    local_188 = iVar10;
    if (local_1bc != 0x6e) {
      if ((local_1bc == 99) || (local_1bc == 0x7b)) {
        local_1cc = local_1cc + 1;
        puVar7 = (undefined4 *)FUN_58890050(param_1);
      }
      else {
        puVar7 = (undefined4 *)FUN_588900a0(&local_1cc,param_1);
      }
    }
    pWVar12 = local_1b8;
    uVar5 = local_1bc;
    if ((local_1b0 != 0) && (local_1c4 == 0)) {
LAB_5888ff0d:
      local_1cc = local_1cc + -1;
      FUN_58890080((uint)puVar7,param_1);
      goto LAB_5888ff26;
    }
    switch(local_1bc) {
    case 99:
      if (local_1b0 == 0) {
        local_1b0 = 1;
        local_1c4 = local_1c4 + 1;
      }
      if ('\0' < local_1c7) {
        local_1c0 = '\x01';
      }
      pcVar11 = &DAT_58898908;
      goto LAB_5888f5ce;
    case 100:
    case 0x6f:
    case 0x75:
      goto switchD_5888f568_caseD_64;
    case 0x65:
    case 0x66:
    case 0x67:
      pcVar11 = &local_160;
      if (puVar7 == (undefined4 *)0x2d) {
        local_160 = '-';
        pcVar11 = local_15f;
LAB_5888fc13:
        local_1c4 = local_1c4 + -1;
        local_1cc = local_1cc + 1;
        puVar7 = (undefined4 *)FUN_58890050(param_1);
      }
      else if (puVar7 == (undefined4 *)0x2b) goto LAB_5888fc13;
      iVar10 = local_1a8;
      if ((local_1b0 == 0) || (0x15d < local_1c4)) {
        local_1c4 = 0x15d;
      }
      while( true ) {
        if ((int)DAT_588984ec < 2) {
          uVar5 = (byte)PTR_DAT_588982e0[(int)puVar7 * 2] & 4;
        }
        else {
          uVar5 = FUN_5888c420((int)puVar7,4);
        }
        if ((uVar5 == 0) ||
           (iVar15 = local_1c4 + -1, bVar16 = local_1c4 == 0, local_1c4 = iVar15, bVar16)) break;
        *pcVar11 = (char)puVar7;
        pcVar11 = pcVar11 + 1;
        local_1cc = local_1cc + 1;
        puVar7 = (undefined4 *)FUN_58890050(param_1);
        iVar10 = iVar10 + 1;
      }
      if ((DAT_588984f0 == (char)puVar7) &&
         (iVar15 = local_1c4 + -1, bVar16 = local_1c4 != 0, local_1c4 = iVar15, bVar16)) {
        local_1cc = local_1cc + 1;
        puVar7 = (undefined4 *)FUN_58890050(param_1);
        *pcVar11 = DAT_588984f0;
        while( true ) {
          pcVar11 = pcVar11 + 1;
          if ((int)DAT_588984ec < 2) {
            uVar5 = (byte)PTR_DAT_588982e0[(int)puVar7 * 2] & 4;
          }
          else {
            uVar5 = FUN_5888c420((int)puVar7,4);
          }
          if ((uVar5 == 0) ||
             (iVar15 = local_1c4 + -1, bVar16 = local_1c4 == 0, local_1c4 = iVar15, bVar16)) break;
          *pcVar11 = (char)puVar7;
          iVar10 = iVar10 + 1;
          local_1cc = local_1cc + 1;
          puVar7 = (undefined4 *)FUN_58890050(param_1);
        }
      }
      pcVar13 = pcVar11;
      if ((iVar10 != 0) &&
         (((puVar7 == (undefined4 *)0x65 || (puVar7 == (undefined4 *)0x45)) &&
          (iVar15 = local_1c4 + -1, bVar16 = local_1c4 != 0, local_1c4 = iVar15, bVar16)))) {
        *pcVar11 = 'e';
        pcVar13 = pcVar11 + 1;
        local_1cc = local_1cc + 1;
        puVar7 = (undefined4 *)FUN_58890050(param_1);
        if (puVar7 == (undefined4 *)0x2d) {
          *pcVar13 = '-';
          pcVar13 = pcVar11 + 2;
LAB_5888fd6e:
          iVar15 = local_1c4 + -1;
          if (local_1c4 != 0) goto LAB_5888fd83;
        }
        else if (puVar7 == (undefined4 *)0x2b) goto LAB_5888fd6e;
        while( true ) {
          if ((int)DAT_588984ec < 2) {
            uVar5 = (byte)PTR_DAT_588982e0[(int)puVar7 * 2] & 4;
          }
          else {
            uVar5 = FUN_5888c420((int)puVar7,4);
          }
          if ((uVar5 == 0) ||
             (iVar15 = local_1c4 + -1, bVar16 = local_1c4 == 0, local_1c4 = iVar15, bVar16)) break;
          iVar10 = iVar10 + 1;
          *pcVar13 = (char)puVar7;
          pcVar13 = pcVar13 + 1;
LAB_5888fd83:
          local_1c4 = iVar15;
          local_1cc = local_1cc + 1;
          puVar7 = (undefined4 *)FUN_58890050(param_1);
        }
      }
      local_1cc = local_1cc + -1;
      FUN_58890080((uint)puVar7,param_1);
      if (iVar10 == 0) goto LAB_5888ff26;
      if (local_1c5 == '\0') {
        local_1ac = local_1ac + 1;
        *pcVar13 = '\0';
        (*(code *)PTR___fptrap_588986c0)();
      }
      break;
    default:
      if ((undefined4 *)(uint)*param_2 != puVar7) goto LAB_5888ff0d;
      local_1bf = local_1bf + -1;
      if (local_1c5 == '\0') {
        param_3 = local_18c;
      }
      break;
    case 0x69:
      local_1bc = 100;
    case 0x78:
      uVar5 = local_1bc;
      if (puVar7 == (undefined4 *)0x2d) {
        local_1be = '\x01';
LAB_5888f822:
        local_1c4 = local_1c4 + -1;
        if ((local_1c4 == 0) && (local_1b0 != 0)) {
          bVar16 = true;
        }
        else {
          local_1cc = local_1cc + 1;
          puVar7 = (undefined4 *)FUN_58890050(param_1);
        }
      }
      else if (puVar7 == (undefined4 *)0x2b) goto LAB_5888f822;
      if (puVar7 == (undefined4 *)0x30) {
        local_1cc = local_1cc + 1;
        puVar7 = (undefined4 *)FUN_58890050(param_1);
        if (((char)puVar7 == 'x') || ((char)puVar7 == 'X')) {
          local_1cc = local_1cc + 1;
          puVar7 = (undefined4 *)FUN_58890050(param_1);
          uVar5 = 0x78;
          local_1bc = 0x78;
        }
        else {
          local_1a8 = 1;
          if (uVar5 == 0x78) {
            local_1cc = local_1cc + -1;
            FUN_58890080((uint)puVar7,param_1);
            puVar7 = (undefined4 *)0x30;
          }
          else {
            uVar5 = 0x6f;
            local_1bc = 0x6f;
          }
        }
      }
      goto LAB_5888f904;
    case 0x6e:
      iVar15 = local_1cc;
      if (local_1c5 != '\0') break;
      goto LAB_5888fbc5;
    case 0x70:
      local_1c6 = '\x01';
switchD_5888f568_caseD_64:
      if (puVar7 == (undefined4 *)0x2d) {
        local_1be = '\x01';
LAB_5888f8da:
        local_1c4 = local_1c4 + -1;
        if ((local_1c4 == 0) && (local_1b0 != 0)) {
          bVar16 = true;
        }
        else {
          local_1cc = local_1cc + 1;
          puVar7 = (undefined4 *)FUN_58890050(param_1);
        }
      }
      else if (puVar7 == (undefined4 *)0x2b) goto LAB_5888f8da;
LAB_5888f904:
      iVar15 = local_1a4;
      lVar17 = local_19c;
      if (iVar10 == 0) {
        while (!bVar16) {
          if ((uVar5 == 0x78) || (uVar5 == 0x70)) {
            if ((int)DAT_588984ec < 2) {
              uVar6 = (byte)PTR_DAT_588982e0[(int)puVar7 * 2] & 0x80;
            }
            else {
              uVar6 = FUN_5888c420((int)puVar7,0x80);
            }
            if (uVar6 != 0) {
              iVar15 = iVar15 << 4;
              puVar7 = (undefined4 *)FUN_58890010((uint)puVar7);
              goto LAB_5888fafa;
            }
LAB_5888faf6:
            bVar16 = true;
          }
          else {
            if ((int)DAT_588984ec < 2) {
              uVar6 = (byte)PTR_DAT_588982e0[(int)puVar7 * 2] & 4;
            }
            else {
              uVar6 = FUN_5888c420((int)puVar7,4);
            }
            if (uVar6 == 0) goto LAB_5888faf6;
            if (uVar5 == 0x6f) {
              if (0x37 < (int)puVar7) goto LAB_5888faf6;
              iVar15 = iVar15 << 3;
            }
            else {
              iVar15 = iVar15 * 10;
            }
          }
LAB_5888fafa:
          if (bVar16) {
            local_1cc = local_1cc + -1;
            FUN_58890080((uint)puVar7,param_1);
          }
          else {
            local_1a8 = local_1a8 + 1;
            iVar15 = iVar15 + -0x30 + (int)puVar7;
            if ((local_1b0 == 0) || (local_1c4 = local_1c4 + -1, local_1c4 != 0)) {
              local_1cc = local_1cc + 1;
              puVar7 = (undefined4 *)FUN_58890050(param_1);
            }
            else {
              bVar16 = true;
            }
          }
        }
        local_1a4 = iVar15;
        if (local_1be != '\0') {
          local_1a4 = -iVar15;
        }
      }
      else {
        while( true ) {
          uVar5 = (uint)lVar17;
          iVar10 = (int)((ulonglong)lVar17 >> 0x20);
          if (bVar16) break;
          if (local_1bc == 0x78) {
            if ((int)DAT_588984ec < 2) {
              uVar5 = (byte)PTR_DAT_588982e0[(int)puVar7 * 2] & 0x80;
            }
            else {
              uVar5 = FUN_5888c420((int)puVar7,0x80);
            }
            if (uVar5 != 0) {
              lVar17 = __allshl(4,iVar10);
              puVar7 = (undefined4 *)FUN_58890010((uint)puVar7);
              goto LAB_5888f9d1;
            }
LAB_5888f9cd:
            bVar16 = true;
          }
          else {
            if ((int)DAT_588984ec < 2) {
              uVar6 = (byte)PTR_DAT_588982e0[(int)puVar7 * 2] & 4;
            }
            else {
              uVar6 = FUN_5888c420((int)puVar7,4);
            }
            if (uVar6 == 0) goto LAB_5888f9cd;
            if (local_1bc == 0x6f) {
              if (0x37 < (int)puVar7) goto LAB_5888f9cd;
              lVar17 = __allshl(3,iVar10);
            }
            else {
              lVar17 = __allmul(uVar5,iVar10,10,0);
            }
          }
LAB_5888f9d1:
          if (bVar16) {
            local_1cc = local_1cc + -1;
            FUN_58890080((uint)puVar7,param_1);
          }
          else {
            puVar3 = puVar7 + -0xc;
            local_1a8 = local_1a8 + 1;
            if ((local_1b0 == 0) || (local_1c4 = local_1c4 + -1, local_1c4 != 0)) {
              local_1cc = local_1cc + 1;
              puVar7 = (undefined4 *)FUN_58890050(param_1);
              lVar17 = lVar17 + (int)puVar3;
            }
            else {
              bVar16 = true;
              lVar17 = lVar17 + (int)puVar3;
            }
          }
        }
        local_19c = lVar17;
        if (local_1be != '\0') {
          local_19c = CONCAT44(-(iVar10 + (uint)(uVar5 != 0)),-uVar5);
        }
      }
      iVar10 = local_1a8;
      if (local_1bc == 0x46) {
        iVar10 = 0;
      }
      if (iVar10 == 0) goto LAB_5888ff26;
      if (local_1c5 == '\0') {
        local_1ac = local_1ac + 1;
        iVar15 = local_1a4;
        iVar10 = local_188;
LAB_5888fbc5:
        if (iVar10 == 0) {
          if (local_1c6 == '\0') {
            *local_1b8 = (WCHAR)iVar15;
          }
          else {
            *(int *)local_1b8 = iVar15;
          }
        }
        else {
          *(undefined4 *)local_1b8 = (undefined4)local_19c;
          *(undefined4 *)(local_1b8 + 2) = local_19c._4_4_;
        }
      }
      break;
    case 0x73:
      if ('\0' < local_1c7) {
        local_1c0 = '\x01';
      }
      pcVar11 = s_____58898900;
LAB_5888f5ce:
      local_1bd = 0xff;
      pbVar9 = param_2;
LAB_5888f5d3:
      param_2 = pbVar9;
      pbVar9 = local_180;
      for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
        pbVar9[0] = 0;
        pbVar9[1] = 0;
        pbVar9[2] = 0;
        pbVar9[3] = 0;
        pbVar9 = pbVar9 + 4;
      }
      if ((local_1bc == 0x7b) && (*pcVar11 == 0x5d)) {
        local_1b4 = CONCAT31(local_1b4._1_3_,0x5d);
        pcVar11 = pcVar11 + 1;
        local_175 = 0x20;
      }
      bVar8 = *pcVar11;
      uVar5 = local_1b4;
      while (bVar8 != 0x5d) {
        pbVar9 = (byte *)(pcVar11 + 1);
        uVar6 = (uint)local_184 >> 8;
        local_184 = CONCAT31((int3)uVar6,bVar8);
        local_1b4._1_3_ = (undefined3)(uVar5 >> 8);
        if (((bVar8 == 0x2d) &&
            (local_1b4._0_1_ = (byte)uVar5, bVar2 = (byte)local_1b4, (byte)local_1b4 != 0)) &&
           (bVar1 = *pbVar9, bVar1 != 0x5d)) {
          pbVar9 = (byte *)(pcVar11 + 2);
          uVar6 = (uint)local_194 >> 8;
          bVar8 = (byte)local_1b4;
          if (bVar1 <= (byte)local_1b4) {
            local_1b4 = CONCAT31(local_1b4._1_3_,bVar1);
            bVar8 = bVar1;
            uVar5 = local_1b4;
            bVar1 = bVar2;
          }
          local_1b4 = uVar5;
          local_194 = CONCAT31((int3)uVar6,bVar1);
          if (bVar8 <= bVar1) {
            uVar5 = local_1b4 & 0xff;
            iVar10 = (bVar1 - uVar5) + 1;
            do {
              uVar6 = uVar5 >> 3;
              bVar8 = (byte)uVar5;
              uVar5 = uVar5 + 1;
              iVar10 = iVar10 + -1;
              local_180[uVar6] = local_180[uVar6] | '\x01' << (bVar8 & 7);
            } while (iVar10 != 0);
          }
          local_1b4 = local_1b4 & 0xffffff00;
        }
        else {
          local_1b4 = CONCAT31(local_1b4._1_3_,bVar8);
          local_180[bVar8 >> 3] = local_180[bVar8 >> 3] | '\x01' << (bVar8 & 7);
        }
        pcVar11 = (char *)pbVar9;
        uVar5 = local_1b4;
        bVar8 = *pbVar9;
      }
      if (*pcVar11 == 0) goto LAB_5888ff26;
      if (local_1bc == 0x7b) {
        param_2 = (byte *)pcVar11;
      }
      local_1cc = local_1cc + -1;
      local_1b4 = uVar5;
      FUN_58890080((uint)puVar7,param_1);
      pWVar14 = pWVar12;
      while( true ) {
        if ((local_1b0 != 0) &&
           (iVar10 = local_1c4 + -1, bVar16 = local_1c4 == 0, local_1c4 = iVar10, pWVar4 = pWVar14,
           bVar16)) goto LAB_5888f7bc;
        local_1cc = local_1cc + 1;
        puVar7 = (undefined4 *)FUN_58890050(param_1);
        if ((puVar7 == (undefined4 *)0xffffffff) ||
           (bVar8 = (byte)puVar7,
           ((int)(char)(local_180[(int)puVar7 >> 3] ^ local_1bd) & 1 << (bVar8 & 7)) == 0)) break;
        if (local_1c5 == '\0') {
          if (local_1c0 == '\0') {
            *(byte *)pWVar14 = bVar8;
            pWVar14 = (WCHAR *)((int)pWVar14 + 1);
          }
          else {
            local_19e = bVar8;
            if ((PTR_DAT_588982e0[((uint)puVar7 & 0xff) * 2 + 1] & 0x80) != 0) {
              local_1cc = local_1cc + 1;
              uVar5 = FUN_58890050(param_1);
              local_19d = (undefined1)uVar5;
            }
            FUN_58892a70(&local_18e,&local_19e,DAT_588984ec);
            *pWVar14 = local_18e;
            pWVar14 = pWVar14 + 1;
          }
        }
        else {
          pWVar12 = (WCHAR *)((int)pWVar12 + 1);
        }
      }
      local_1cc = local_1cc + -1;
      local_1b8 = pWVar14;
      FUN_58890080((uint)puVar7,param_1);
      pWVar4 = local_1b8;
LAB_5888f7bc:
      local_1b8 = pWVar4;
      if (pWVar12 == pWVar14) goto LAB_5888ff26;
      if ((local_1c5 == '\0') && (local_1ac = local_1ac + 1, local_1bc != 99)) {
        if (local_1c0 == '\0') {
          *(byte *)local_1b8 = 0;
        }
        else {
          *local_1b8 = L'\0';
        }
      }
      break;
    case 0x7b:
      if ('\0' < local_1c7) {
        local_1c0 = '\x01';
      }
      pbVar9 = param_2 + 1;
      pcVar11 = (char *)pbVar9;
      if (*pbVar9 == 0x5e) {
        pcVar11 = (char *)(param_2 + 2);
        param_2 = pbVar9;
        goto LAB_5888f5ce;
      }
      goto LAB_5888f5d3;
    }
    local_1bf = local_1bf + '\x01';
    pbVar9 = param_2 + 1;
LAB_5888fed3:
    param_2 = pbVar9;
    if ((puVar7 == (undefined4 *)0xffffffff) && ((*param_2 != 0x25 || (param_2[1] != 0x6e))))
    goto LAB_5888ff26;
    bVar8 = *param_2;
  } while( true );
}



/* ==== FUN_58890010 @ 58890010 ==== 
 * signature: uint __cdecl FUN_58890010(uint param_1)
 * body: 58890010-58890048
 */

uint __cdecl FUN_58890010(uint param_1)

{
  uint uVar1;
  
  if (DAT_588984ec < 2) {
    uVar1 = (byte)PTR_DAT_588982e0[param_1 * 2] & 4;
  }
  else {
    uVar1 = FUN_5888c420(param_1,4);
  }
  if (uVar1 == 0) {
    param_1 = (param_1 & 0xffffffdf) - 7;
  }
  return param_1;
}



/* ==== FUN_58890050 @ 58890050 ==== 
 * signature: uint __cdecl FUN_58890050(int * param_1)
 * body: 58890050-58890070
 */

uint __cdecl FUN_58890050(int *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1[1];
  param_1[1] = iVar2 + -1;
  if (-1 < iVar2 + -1) {
    bVar1 = *(byte *)*param_1;
    *param_1 = (int)((byte *)*param_1 + 1);
    return (uint)bVar1;
  }
  uVar3 = FUN_5888dfc0(param_1);
  return uVar3;
}



/* ==== FUN_58890080 @ 58890080 ==== 
 * signature: undefined __cdecl FUN_58890080(uint param_1, int * param_2)
 * body: 58890080-58890097
 */

void __cdecl FUN_58890080(uint param_1,int *param_2)

{
  if (param_1 != 0xffffffff) {
    FUN_5888c010(param_1,param_2);
  }
  return;
}



/* ==== FUN_588900a0 @ 588900a0 ==== 
 * signature: uint __cdecl FUN_588900a0(int * param_1, int * param_2)
 * body: 588900a0-588900e7
 */

uint __cdecl FUN_588900a0(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  
  *param_1 = *param_1 + 1;
  uVar1 = FUN_58890050(param_2);
  uVar2 = FUN_58892bf0(uVar1);
  while (uVar2 != 0) {
    *param_1 = *param_1 + 1;
    uVar1 = FUN_58890050(param_2);
    uVar2 = FUN_58892bf0(uVar1);
  }
  return uVar1;
}



/* ==== FUN_588900f0 @ 588900f0 ==== 
 * signature: BOOL __cdecl FUN_588900f0(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 588900f0-58890273
 */

BOOL __cdecl
FUN_588900f0(DWORD param_1,LPCWSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  BOOL BVar1;
  int cbMultiByte;
  int *lpMultiByteStr;
  int iVar2;
  LPWORD lpCharType;
  BOOL local_4;
  
  lpCharType = (LPWORD)0x0;
  if (DAT_5889c3d0 == 0) {
    BVar1 = GetStringTypeW(1,L"",1,(LPWORD)&local_4);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,"",1,(LPWORD)&local_4);
      if (BVar1 == 0) {
        return 0;
      }
      DAT_5889c3d0 = 2;
    }
    else {
      DAT_5889c3d0 = 1;
    }
  }
  if (DAT_5889c3d0 != 1) {
    local_4 = DAT_5889c3d0;
    if (DAT_5889c3d0 == 2) {
      local_4 = 0;
      if (param_5 == 0) {
        param_5 = DAT_5889c3f0;
      }
      cbMultiByte = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
      if (cbMultiByte == 0) {
        return 0;
      }
      lpMultiByteStr = FUN_588909c0(1,cbMultiByte);
      if (lpMultiByteStr == (int *)0x0) {
        return 0;
      }
      iVar2 = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)lpMultiByteStr,cbMultiByte,
                                  (LPCSTR)0x0,(LPBOOL)0x0);
      if ((iVar2 != 0) &&
         (lpCharType = (LPWORD)FUN_588908f0(cbMultiByte * 2 + 2), lpCharType != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_5889c3e0;
        }
        lpCharType[param_3] = 0xffff;
        lpCharType[param_3 + -1] = 0xffff;
        local_4 = GetStringTypeA(param_6,param_1,(LPCSTR)lpMultiByteStr,cbMultiByte,lpCharType);
        if ((lpCharType[param_3 + -1] == 0xffff) || (lpCharType[param_3] != 0xffff)) {
          local_4 = 0;
        }
        else {
          FUN_58891d50((undefined4 *)param_4,(undefined4 *)lpCharType,param_3 * 2);
        }
      }
      FUN_58890490((undefined *)lpMultiByteStr);
      FUN_58890490((undefined *)lpCharType);
    }
    return local_4;
  }
  BVar1 = GetStringTypeW(param_1,param_2,param_3,param_4);
  return BVar1;
}



/* ==== FUN_58890280 @ 58890280 ==== 
 * signature: BOOL __cdecl FUN_58890280(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 58890280-588903ac
 */

BOOL __cdecl
FUN_58890280(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  BOOL BVar1;
  int iVar2;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  lpWideCharStr = (LPCWSTR)0x0;
  if (DAT_5889c3d4 == 0) {
    BVar1 = GetStringTypeA(0,1,"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,L"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      DAT_5889c3d4 = 1;
    }
    else {
      DAT_5889c3d4 = 2;
    }
  }
  if (DAT_5889c3d4 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_5889c3e0;
    }
    BVar1 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
    return BVar1;
  }
  param_6 = DAT_5889c3d4;
  if (DAT_5889c3d4 == 1) {
    param_6 = 0;
    if (param_5 == 0) {
      param_5 = DAT_5889c3f0;
    }
    iVar2 = MultiByteToWideChar(param_5,9,param_2,param_3,(LPWSTR)0x0,0);
    if (iVar2 != 0) {
      lpWideCharStr = (LPCWSTR)FUN_588909c0(2,iVar2);
      if (lpWideCharStr != (LPCWSTR)0x0) {
        iVar2 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar2);
        if (iVar2 != 0) {
          BVar1 = GetStringTypeW(param_1,lpWideCharStr,iVar2,param_4);
          FUN_58890490((undefined *)lpWideCharStr);
          return BVar1;
        }
      }
    }
    FUN_58890490((undefined *)lpWideCharStr);
  }
  return param_6;
}



/* ==== __allmul @ 588903b0 ==== 
 * signature: longlong __stdcall __allmul(uint param_1, int param_2, uint param_3, int param_4)
 * body: 588903b0-588903e3
 * note: Library Function - Single Match  __allmul  Library: Visual Studio
 */

/* Library Function - Single Match
    __allmul
   
   Library: Visual Studio */

longlong __allmul(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== FUN_588903f0 @ 588903f0 ==== 
 * signature: undefined __cdecl FUN_588903f0(uint * param_1, byte * param_2)
 * body: 588903f0-58890485
 */

void __cdecl FUN_588903f0(uint *param_1,byte *param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint local_14;
  uint local_10;
  ushort local_c [6];
  
  pbVar1 = param_2;
  uVar4 = 0;
  uVar2 = FUN_58892c40(local_c,(int *)&param_2,param_2,0,0,0,0);
  if ((uVar2 & 4) == 0) {
    iVar3 = FUN_58891aa0(local_c,&local_14);
    if (((uVar2 & 2) != 0) || (iVar3 == 1)) {
      uVar4 = 0x80;
    }
    if (((uVar2 & 1) != 0) || (iVar3 == 2)) {
      uVar4 = uVar4 | 0x100;
    }
  }
  else {
    uVar4 = 0x200;
    local_14 = 0;
    local_10 = 0;
  }
  *param_1 = uVar4;
  param_1[1] = (int)param_2 - (int)pbVar1;
  param_1[4] = local_14;
  param_1[5] = local_10;
  return;
}



/* ==== FUN_58890490 @ 58890490 ==== 
 * signature: undefined __cdecl FUN_58890490(undefined * param_1)
 * body: 58890490-588904f7
 */

void __cdecl FUN_58890490(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    FUN_5888de40(9);
    pbVar1 = (byte *)FUN_58890d10(lpMem,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_58890d70(local_4,(int)param_1,pbVar1);
      FUN_5888dec0(9);
      return;
    }
    FUN_5888dec0(9);
    HeapFree(DAT_5889f8f4,0,lpMem);
  }
  return;
}



/* ==== FUN_58890500 @ 58890500 ==== 
 * signature: undefined4 __cdecl FUN_58890500(uint param_1)
 * body: 58890500-58890567
 */

undefined4 __cdecl FUN_58890500(uint param_1)

{
  undefined4 uVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_5889fa00) &&
     ((*(byte *)((&DAT_5889f900)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_58892490(param_1);
    uVar1 = FUN_58890570(param_1);
    FUN_58892500(param_1);
    return uVar1;
  }
  pDVar2 = FUN_5888e440();
  *pDVar2 = 9;
  pDVar2 = FUN_5888e450();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* ==== FUN_58890570 @ 58890570 ==== 
 * signature: undefined4 __cdecl FUN_58890570(uint param_1)
 * body: 58890570-588905ff
 */

undefined4 __cdecl FUN_58890570(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  undefined *puVar4;
  
  iVar1 = FUN_58892440(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_58892440(1);
      iVar2 = FUN_58892440(2);
      if (iVar1 == iVar2) goto LAB_588905c6;
    }
    hObject = (HANDLE)FUN_58892440(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      puVar4 = (undefined *)GetLastError();
      goto LAB_588905c8;
    }
  }
LAB_588905c6:
  puVar4 = (undefined *)0x0;
LAB_588905c8:
  FUN_588923a0(param_1);
  *(undefined1 *)((&DAT_5889f900)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) = 0;
  if (puVar4 != (undefined *)0x0) {
    FUN_5888e3c0(puVar4);
    return 0xffffffff;
  }
  return 0;
}



/* ==== FUN_58890600 @ 58890600 ==== 
 * signature: undefined __cdecl FUN_58890600(undefined4 * param_1)
 * body: 58890600-58890632
 */

void __cdecl FUN_58890600(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_58890490((undefined *)param_1[2]);
    param_1[3] = param_1[3] & 0xfffffbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ==== FUN_58890640 @ 58890640 ==== 
 * signature: undefined4 * __cdecl FUN_58890640(LPCSTR param_1, char * param_2, uint param_3, undefined4 * param_4)
 * body: 58890640-5889079a
 */

undefined4 * __cdecl FUN_58890640(LPCSTR param_1,char *param_2,uint param_3,undefined4 *param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  
  cVar1 = *param_2;
  bVar3 = false;
  bVar4 = false;
  if (cVar1 == 'a') {
    uVar5 = 0x109;
  }
  else {
    if (cVar1 == 'r') {
      uVar5 = 0;
      uVar7 = DAT_5889c408 | 1;
      goto LAB_5889067d;
    }
    if (cVar1 != 'w') {
      return (undefined4 *)0x0;
    }
    uVar5 = 0x301;
  }
  uVar7 = DAT_5889c408 | 2;
LAB_5889067d:
  pcVar6 = param_2 + 1;
  bVar2 = true;
  cVar1 = *pcVar6;
  do {
    if ((cVar1 == '\0') || (!bVar2)) {
      uVar5 = FUN_588933d0(param_1,uVar5,param_3,0x1a4);
      if (-1 < (int)uVar5) {
        DAT_5889c404 = DAT_5889c404 + 1;
        param_4[3] = uVar7;
        param_4[1] = 0;
        *param_4 = 0;
        param_4[2] = 0;
        param_4[7] = 0;
        param_4[4] = uVar5;
        return param_4;
      }
      return (undefined4 *)0x0;
    }
    switch(cVar1) {
    case '+':
      if ((uVar5 & 2) != 0) break;
      uVar5 = uVar5 & 0xfffffffe | 2;
      uVar7 = uVar7 & 0xfffffffc | 0x80;
      goto LAB_5889072e;
    case 'D':
      if ((uVar5 & 0x40) == 0) {
        uVar5 = uVar5 | 0x40;
        goto LAB_5889072e;
      }
      break;
    case 'R':
      if (!bVar4) {
        bVar4 = true;
        uVar5 = uVar5 | 0x10;
        goto LAB_5889072e;
      }
      break;
    case 'S':
      if (!bVar4) {
        bVar4 = true;
        uVar5 = uVar5 | 0x20;
        goto LAB_5889072e;
      }
      break;
    case 'T':
      if ((uVar5 & 0x1000) == 0) {
        uVar5 = uVar5 | 0x1000;
        goto LAB_5889072e;
      }
      break;
    case 'b':
      if ((uVar5 & 0xc000) == 0) {
        uVar5 = uVar5 | 0x8000;
        goto LAB_5889072e;
      }
      break;
    case 'c':
      if (!bVar3) {
        bVar3 = true;
        uVar7 = uVar7 | 0x4000;
        goto LAB_5889072e;
      }
      break;
    case 'n':
      if (!bVar3) {
        bVar3 = true;
        uVar7 = uVar7 & 0xffffbfff;
        goto LAB_5889072e;
      }
      break;
    case 't':
      if ((uVar5 & 0xc000) == 0) {
        uVar5 = uVar5 | 0x4000;
        goto LAB_5889072e;
      }
    }
    bVar2 = false;
LAB_5889072e:
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar6;
  } while( true );
}



/* ==== FUN_58890810 @ 58890810 ==== 
 * signature: undefined4 * __stdcall FUN_58890810(void)
 * body: 58890810-588908e8
 */

undefined4 * FUN_58890810(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)0x0;
  FUN_5888de40(2);
  iVar3 = 0;
  if (0 < DAT_5889f8f0) {
    do {
      iVar1 = *(int *)(DAT_5889e8ec + iVar3 * 4);
      if (iVar1 == 0) {
        iVar3 = iVar3 * 4;
        uVar2 = FUN_588908f0(0x38);
        *(undefined4 *)(DAT_5889e8ec + iVar3) = uVar2;
        if (*(int *)(DAT_5889e8ec + iVar3) != 0) {
          InitializeCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_5889e8ec + iVar3) + 0x20));
          EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_5889e8ec + iVar3) + 0x20));
          puVar4 = *(undefined4 **)(DAT_5889e8ec + iVar3);
        }
        break;
      }
      if ((*(byte *)(iVar1 + 0xc) & 0x83) == 0) {
        FUN_5888df20(iVar3,iVar1);
        iVar1 = *(int *)(DAT_5889e8ec + iVar3 * 4);
        if ((*(byte *)(iVar1 + 0xc) & 0x83) == 0) {
          puVar4 = *(undefined4 **)(DAT_5889e8ec + iVar3 * 4);
          break;
        }
        FUN_5888df90(iVar3,iVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_5889f8f0);
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = 0;
    puVar4[3] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    puVar4[7] = 0;
    puVar4[4] = 0xffffffff;
  }
  FUN_5888dec0(2);
  return puVar4;
}



/* ==== FUN_588908f0 @ 588908f0 ==== 
 * signature: undefined __cdecl FUN_588908f0(uint param_1)
 * body: 588908f0-58890903
 */

void __cdecl FUN_588908f0(uint param_1)

{
  FUN_58890910(param_1,DAT_5889c40c);
  return;
}



/* ==== FUN_58890910 @ 58890910 ==== 
 * signature: int * __cdecl FUN_58890910(uint param_1, int param_2)
 * body: 58890910-58890953
 */

int * __cdecl FUN_58890910(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      if (param_1 < 0xffffffe1) {
        piVar1 = FUN_58890960(param_1);
      }
      else {
        piVar1 = (int *)0x0;
      }
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
      if (param_2 == 0) {
        return (int *)0x0;
      }
      iVar2 = FUN_58893770(param_1);
    } while (iVar2 != 0);
  }
  return (int *)0x0;
}



/* ==== FUN_58890960 @ 58890960 ==== 
 * signature: int * __cdecl FUN_58890960(int param_1)
 * body: 58890960-588909b4
 */

int * __cdecl FUN_58890960(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if (dwBytes <= DAT_5889a9bc) {
    FUN_5888de40(9);
    piVar1 = FUN_58890dd0(param_1 + 0xfU >> 4);
    FUN_5888dec0(9);
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
  }
  piVar1 = HeapAlloc(DAT_5889f8f4,0,dwBytes);
  return piVar1;
}



/* ==== FUN_588909c0 @ 588909c0 ==== 
 * signature: int * __cdecl FUN_588909c0(int param_1, int param_2)
 * body: 588909c0-58890a6a
 */

int * __cdecl FUN_588909c0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint dwBytes;
  int *piVar3;
  int *piVar4;
  
  dwBytes = param_2 * param_1;
  if (dwBytes < 0xffffffe1) {
    if (dwBytes == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = dwBytes + 0xf & 0xfffffff0;
    }
  }
  do {
    piVar3 = (int *)0x0;
    if (dwBytes < 0xffffffe1) {
      if (DAT_5889a9bc < dwBytes) {
LAB_58890a34:
        if (piVar3 != (int *)0x0) {
          return piVar3;
        }
      }
      else {
        FUN_5888de40(9);
        piVar3 = FUN_58890dd0(dwBytes >> 4);
        FUN_5888dec0(9);
        if (piVar3 != (int *)0x0) {
          piVar4 = piVar3;
          for (uVar2 = dwBytes >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *piVar4 = 0;
            piVar4 = piVar4 + 1;
          }
          for (uVar2 = dwBytes & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)piVar4 = 0;
            piVar4 = (int *)((int)piVar4 + 1);
          }
          goto LAB_58890a34;
        }
      }
      piVar3 = HeapAlloc(DAT_5889f8f4,8,dwBytes);
    }
    if ((piVar3 != (int *)0x0) || (DAT_5889c40c == 0)) {
      return piVar3;
    }
    iVar1 = FUN_58893770(dwBytes);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  } while( true );
}



/* ==== FUN_58890a70 @ 58890a70 ==== 
 * signature: undefined * * __stdcall FUN_58890a70(void)
 * body: 58890a70-58890bd1
 */

undefined ** FUN_58890a70(void)

{
  bool bVar1;
  undefined4 *lpAddress;
  LPVOID pvVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **lpMem;
  undefined4 *puVar5;
  
  if (DAT_588989a8 == -1) {
    lpMem = &PTR_LOOP_58898998;
  }
  else {
    lpMem = HeapAlloc(DAT_5889f8f4,0,0x2020);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar2 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar2 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_58898998) {
        if (PTR_LOOP_58898998 == (undefined *)0x0) {
          PTR_LOOP_58898998 = (undefined *)&PTR_LOOP_58898998;
        }
        if (PTR_LOOP_5889899c == (undefined *)0x0) {
          PTR_LOOP_5889899c = (undefined *)&PTR_LOOP_58898998;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_58898998;
        lpMem[1] = PTR_LOOP_5889899c;
        PTR_LOOP_5889899c = (undefined *)lpMem;
        *(undefined ***)lpMem[1] = lpMem;
      }
      lpMem[5] = (undefined *)(lpAddress + 0x100000);
      lpMem[4] = (undefined *)lpAddress;
      lpMem[2] = (undefined *)(lpMem + 6);
      lpMem[3] = (undefined *)(lpMem + 0x26);
      iVar3 = 0;
      ppuVar4 = lpMem + 6;
      do {
        bVar1 = 0xf < iVar3;
        iVar3 = iVar3 + 1;
        *ppuVar4 = (undefined *)((bVar1 - 1 & 0xf1) - 1);
        ppuVar4[1] = (undefined *)0xf1;
        ppuVar4 = ppuVar4 + 2;
      } while (iVar3 < 0x400);
      puVar5 = lpAddress;
      for (iVar3 = 0x4000; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      if (lpAddress < lpMem[4] + 0x10000) {
        do {
          lpAddress[1] = 0xf0;
          *lpAddress = lpAddress + 2;
          *(undefined1 *)(lpAddress + 0x3e) = 0xff;
          lpAddress = lpAddress + 0x400;
        } while (lpAddress < lpMem[4] + 0x10000);
      }
      return lpMem;
    }
    VirtualFree(lpAddress,0,0x8000);
  }
  if (lpMem != &PTR_LOOP_58898998) {
    HeapFree(DAT_5889f8f4,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== FUN_58890be0 @ 58890be0 ==== 
 * signature: undefined __cdecl FUN_58890be0(undefined * * param_1)
 * body: 58890be0-58890c3a
 */

void __cdecl FUN_58890be0(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_5889a9b8 == param_1) {
    PTR_LOOP_5889a9b8 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_58898998) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_5889f8f4,0,param_1);
    return;
  }
  DAT_588989a8 = 0xffffffff;
  return;
}



/* ==== FUN_58890c40 @ 58890c40 ==== 
 * signature: undefined __cdecl FUN_58890c40(int param_1)
 * body: 58890c40-58890d0c
 */

void __cdecl FUN_58890c40(int param_1)

{
  BOOL BVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  
  ppuVar6 = (undefined **)PTR_LOOP_5889899c;
  do {
    ppuVar5 = ppuVar6;
    if (ppuVar6[4] != (undefined *)0xffffffff) {
      iVar4 = 0;
      ppuVar5 = ppuVar6 + 0x804;
      iVar3 = 0x3ff000;
      do {
        if (*ppuVar5 == (undefined *)0xf0) {
          BVar1 = VirtualFree(ppuVar6[4] + iVar3,0x1000,0x4000);
          if (BVar1 != 0) {
            *ppuVar5 = (undefined *)0xffffffff;
            DAT_5889c3f4 = DAT_5889c3f4 + -1;
            if (((undefined **)ppuVar6[3] == (undefined **)0x0) || (ppuVar5 < ppuVar6[3])) {
              ppuVar6[3] = (undefined *)ppuVar5;
            }
            iVar4 = iVar4 + 1;
            param_1 = param_1 + -1;
            if (param_1 == 0) break;
          }
        }
        iVar3 = iVar3 + -0x1000;
        ppuVar5 = ppuVar5 + -2;
      } while (-1 < iVar3);
      ppuVar5 = (undefined **)ppuVar6[1];
      if ((iVar4 != 0) && (ppuVar6[6] == (undefined *)0xffffffff)) {
        iVar3 = 1;
        ppuVar2 = ppuVar6 + 8;
        do {
          if (*ppuVar2 != (undefined *)0xffffffff) break;
          iVar3 = iVar3 + 1;
          ppuVar2 = ppuVar2 + 2;
        } while (iVar3 < 0x400);
        if (iVar3 == 0x400) {
          FUN_58890be0(ppuVar6);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_5889899c) || (ppuVar6 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== FUN_58890d10 @ 58890d10 ==== 
 * signature: int __cdecl FUN_58890d10(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 58890d10-58890d68
 */

int __cdecl FUN_58890d10(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  
  ppuVar1 = &PTR_LOOP_58898998;
  while ((param_1 <= ppuVar1[4] || (ppuVar1[5] <= param_1))) {
    ppuVar1 = (undefined **)*ppuVar1;
    if (ppuVar1 == &PTR_LOOP_58898998) {
      return 0;
    }
  }
  if (((uint)param_1 & 0xf) != 0) {
    return 0;
  }
  if (((uint)param_1 & 0xfff) < 0x100) {
    return 0;
  }
  *param_2 = ppuVar1;
  uVar2 = (uint)param_1 & 0xfffff000;
  *param_3 = uVar2;
  return ((int)(param_1 + (-0x100 - uVar2)) >> 4) + 8 + uVar2;
}



/* ==== FUN_58890d70 @ 58890d70 ==== 
 * signature: undefined __cdecl FUN_58890d70(int param_1, int param_2, byte * param_3)
 * body: 58890d70-58890dc2
 */

void __cdecl FUN_58890d70(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2 - *(int *)(param_1 + 0x10) >> 0xc;
  piVar1 = (int *)(param_1 + 0x18 + iVar2 * 8);
  *piVar1 = *(int *)(param_1 + 0x18 + iVar2 * 8) + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_5889c3f4 = DAT_5889c3f4 + 1, DAT_5889c3f4 == 0x20)) {
    FUN_58890c40(0x10);
  }
  return;
}



/* ==== FUN_58890dd0 @ 58890dd0 ==== 
 * signature: int * __cdecl FUN_58890dd0(uint param_1)
 * body: 58890dd0-58891002
 */

int * __cdecl FUN_58890dd0(uint param_1)

{
  undefined **ppuVar1;
  uint *puVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  int *piVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  bool bVar12;
  
  piVar11 = (int *)PTR_LOOP_5889a9b8;
  do {
    if (piVar11[4] != -1) {
      puVar10 = (uint *)piVar11[2];
      piVar8 = (int *)(((int)puVar10 + (-0x18 - (int)piVar11) >> 3) * 0x1000 + piVar11[4]);
      for (; puVar10 < piVar11 + 0x806; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_58891010(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_5889a9b8 = (undefined *)piVar11;
            *puVar10 = *puVar10 - param_1;
            piVar11[2] = (int)puVar10;
            return piVar5;
          }
          puVar10[1] = param_1;
        }
        piVar8 = piVar8 + 0x400;
      }
      puVar2 = (uint *)piVar11[2];
      piVar8 = (int *)piVar11[4];
      for (puVar10 = (uint *)(piVar11 + 6); puVar10 < puVar2; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_58891010(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_5889a9b8 = (undefined *)piVar11;
            *puVar10 = *puVar10 - param_1;
            piVar11[2] = (int)puVar10;
            return piVar5;
          }
          puVar10[1] = param_1;
        }
        piVar8 = piVar8 + 0x400;
      }
    }
    piVar11 = (int *)*piVar11;
  } while (piVar11 != (int *)PTR_LOOP_5889a9b8);
  ppuVar7 = &PTR_LOOP_58898998;
  while ((ppuVar7[4] == (undefined *)0xffffffff || (ppuVar7[3] == (undefined *)0x0))) {
    ppuVar7 = (undefined **)*ppuVar7;
    if (ppuVar7 == &PTR_LOOP_58898998) {
      ppuVar7 = FUN_58890a70();
      if (ppuVar7 == (undefined **)0x0) {
        return (int *)0x0;
      }
      piVar11 = (int *)ppuVar7[4];
      *(char *)(piVar11 + 2) = (char)param_1;
      PTR_LOOP_5889a9b8 = (undefined *)ppuVar7;
      *piVar11 = (int)piVar11 + param_1 + 8;
      piVar11[1] = 0xf0 - param_1;
      ppuVar7[6] = ppuVar7[6] + -(param_1 & 0xff);
      return piVar11 + 0x40;
    }
  }
  ppuVar3 = (undefined **)ppuVar7[3];
  puVar4 = *ppuVar3;
  piVar11 = (int *)(ppuVar7[4] + ((int)ppuVar3 + (-0x18 - (int)ppuVar7) >> 3) * 0x1000);
  ppuVar6 = ppuVar3;
  for (iVar9 = 0; (puVar4 == (undefined *)0xffffffff && (iVar9 < 0x10)); iVar9 = iVar9 + 1) {
    puVar4 = ppuVar6[2];
    ppuVar6 = ppuVar6 + 2;
  }
  piVar8 = VirtualAlloc(piVar11,iVar9 << 0xc,0x1000,4);
  if (piVar8 != piVar11) {
    return (int *)0x0;
  }
  ppuVar6 = ppuVar3;
  if (0 < iVar9) {
    piVar8 = piVar11 + 1;
    do {
      *piVar8 = 0xf0;
      piVar8[-1] = (int)(piVar8 + 1);
      *(undefined1 *)(piVar8 + 0x3d) = 0xff;
      *ppuVar6 = (undefined *)0xf0;
      ppuVar6[1] = (undefined *)0xf1;
      piVar8 = piVar8 + 0x400;
      ppuVar6 = ppuVar6 + 2;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  ppuVar1 = ppuVar7 + 0x806;
  bVar12 = false;
  if (ppuVar6 < ppuVar1) {
    do {
      if (*ppuVar6 == (undefined *)0xffffffff) break;
      ppuVar6 = ppuVar6 + 2;
    } while (ppuVar6 < ppuVar1);
    bVar12 = ppuVar6 < ppuVar1;
  }
  PTR_LOOP_5889a9b8 = (undefined *)ppuVar7;
  ppuVar7[3] = (undefined *)(-(uint)bVar12 & (uint)ppuVar6);
  *(char *)(piVar11 + 2) = (char)param_1;
  ppuVar7[2] = (undefined *)ppuVar3;
  *ppuVar3 = *ppuVar3 + -param_1;
  piVar11[1] = piVar11[1] - param_1;
  *piVar11 = (int)piVar11 + param_1 + 8;
  return piVar11 + 0x40;
}



/* ==== FUN_58891010 @ 58891010 ==== 
 * signature: int __cdecl FUN_58891010(int * param_1, uint param_2, uint param_3)
 * body: 58891010-58891181
 */

int __cdecl FUN_58891010(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)*param_1;
  if (param_3 <= (uint)param_1[1]) {
    *pbVar2 = (byte)param_3;
    if (pbVar2 + param_3 < param_1 + 0x3e) {
      *param_1 = *param_1 + param_3;
      param_1[1] = param_1[1] - param_3;
    }
    else {
      param_1[1] = 0;
      *param_1 = (int)(param_1 + 2);
    }
    return (int)(pbVar2 + 8) * 0x10 + (int)param_1 * -0xf;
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
        bVar1 = pbVar6[1];
        while (bVar1 == 0) {
          pbVar3 = pbVar3 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar3;
        }
        if (param_3 <= uVar5) {
          if (param_1 + 0x3e <= pbVar6 + param_3) {
            *param_1 = (int)(param_1 + 2);
            goto LAB_5889115f;
          }
          *param_1 = (int)(pbVar6 + param_3);
          param_1[1] = uVar5 - param_3;
          goto LAB_58891166;
        }
        if (pbVar6 == pbVar2) {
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
  pbVar3 = (byte *)(param_1 + 2);
  pbVar6 = pbVar3;
  if (pbVar3 < pbVar2) {
    while (pbVar6 + param_3 < param_1 + 0x3e) {
      if (*pbVar6 == 0) {
        pbVar4 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = pbVar6[1];
        while (bVar1 == 0) {
          pbVar4 = pbVar4 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar4;
        }
        if (param_3 <= uVar5) {
          if (pbVar6 + param_3 < param_1 + 0x3e) {
            *param_1 = (int)(pbVar6 + param_3);
            param_1[1] = uVar5 - param_3;
          }
          else {
            *param_1 = (int)pbVar3;
LAB_5889115f:
            param_1[1] = 0;
          }
LAB_58891166:
          *pbVar6 = (byte)param_3;
          return (int)(pbVar6 + 8) * 0x10 + (int)param_1 * -0xf;
        }
        param_2 = param_2 - uVar5;
        if (param_2 < param_3) {
          return 0;
        }
      }
      else {
        pbVar4 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar4;
      if (pbVar2 <= pbVar4) {
        return 0;
      }
    }
  }
  return 0;
}



/* ==== FUN_58891190 @ 58891190 ==== 
 * signature: int __cdecl FUN_58891190(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 58891190-5889121e
 */

int __cdecl FUN_58891190(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_5889c3f8 != (FARPROC)0x0) {
LAB_588911e0:
    if (DAT_5889c3fc != (FARPROC)0x0) {
      iVar1 = (*DAT_5889c3fc)();
    }
    if ((iVar1 != 0) && (DAT_5889c400 != (FARPROC)0x0)) {
      iVar1 = (*DAT_5889c400)(iVar1);
    }
    iVar1 = (*DAT_5889c3f8)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_5889c3f8 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_5889c3f8 != (FARPROC)0x0) {
      DAT_5889c3fc = GetProcAddress(hModule,"GetActiveWindow");
      DAT_5889c400 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_588911e0;
    }
  }
  return 0;
}



/* ==== _strncpy @ 58891220 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 58891220-5889131d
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
        goto joined_r0x5889125e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_5889129b;
        goto LAB_58891309;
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
joined_r0x58891305:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_58891309:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_5889129b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x58891305;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x58891305;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x58891305;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x5889125e:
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
LAB_5889129b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_58891320 @ 58891320 ==== 
 * signature: uint __thiscall FUN_58891320(void * this, uint param_1, uint param_2)
 * body: 58891320-5889135a
 */

uint __thiscall FUN_58891320(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_58891380(local_8);
  FUN_58891420();
  return param_2 & param_1 | ~param_2 & uVar1;
}



/* ==== FUN_58891360 @ 58891360 ==== 
 * signature: undefined __cdecl FUN_58891360(void * param_1, uint param_2)
 * body: 58891360-58891377
 */

void __cdecl FUN_58891360(void *param_1,uint param_2)

{
  FUN_58891320(param_1,(uint)param_1,param_2 & 0xfff7ffff);
  return;
}



/* ==== FUN_58891380 @ 58891380 ==== 
 * signature: uint __cdecl FUN_58891380(uint param_1)
 * body: 58891380-58891415
 */

uint __cdecl FUN_58891380(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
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
  if (uVar2 < 0x401) {
    if (uVar2 == 0x400) {
      uVar1 = uVar1 | 0x100;
    }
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



/* ==== FUN_58891420 @ 58891420 ==== 
 * signature: undefined __stdcall FUN_58891420(void)
 * body: 58891420-588914aa
 */

void FUN_58891420(void)

{
  return;
}



/* ==== FUN_588914b0 @ 588914b0 ==== 
 * signature: uint __cdecl FUN_588914b0(uint param_1)
 * body: 588914b0-58891531
 */

uint __cdecl FUN_588914b0(uint param_1)

{
  bool bVar1;
  
  if (DAT_5889c3e0 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    InterlockedIncrement((LONG *)&DAT_5889e8e8);
    bVar1 = DAT_5889e8e4 != 0;
    if (bVar1) {
      InterlockedDecrement((LONG *)&DAT_5889e8e8);
      FUN_5888de40(0x13);
    }
    param_1 = FUN_58891540(param_1);
    if (bVar1) {
      FUN_5888dec0(0x13);
      return param_1;
    }
    InterlockedDecrement((LONG *)&DAT_5889e8e8);
  }
  return param_1;
}



/* ==== FUN_58891540 @ 58891540 ==== 
 * signature: uint __cdecl FUN_58891540(uint param_1)
 * body: 58891540-5889163b
 */

uint __cdecl FUN_58891540(uint param_1)

{
  uint uVar1;
  uint uVar2;
  LPCWSTR pWVar3;
  int iVar4;
  uint local_8 [2];
  
  uVar1 = param_1;
  if (DAT_5889c3e0 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_588984ec < 2) {
        uVar2 = (byte)PTR_DAT_588982e0[param_1 * 2] & 1;
      }
      else {
        uVar2 = FUN_5888c420(param_1,1);
      }
      if (uVar2 == 0) {
        return uVar1;
      }
    }
    uVar2 = param_1;
    if ((PTR_DAT_588982e0[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      param_1._0_2_ = (ushort)(byte)uVar1;
      pWVar3 = (LPCWSTR)0x1;
    }
    else {
      param_1._0_2_ = CONCAT11((byte)uVar1,(char)(uVar1 >> 8));
      param_1._3_1_ = SUB41(uVar2,3);
      param_1._0_3_ = (uint3)(ushort)param_1;
      pWVar3 = (LPCWSTR)0x2;
    }
    iVar4 = FUN_588937a0(DAT_5889c3e0,0x100,(char *)&param_1,pWVar3,(LPWSTR)local_8,3,0);
    if (iVar4 == 0) {
      return uVar1;
    }
    if (iVar4 == 1) {
      return local_8[0] & 0xff;
    }
    param_1 = (local_8[0] >> 8 & 0xff) << 8 | local_8[0] & 0xff;
  }
  return param_1;
}



/* ==== FUN_58891640 @ 58891640 ==== 
 * signature: undefined4 __cdecl FUN_58891640(int param_1, int param_2)
 * body: 58891640-588916a5
 */

undefined4 __cdecl FUN_58891640(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  
  bVar1 = (byte)(param_2 >> 0x1f);
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  if ((*(uint *)(param_1 + iVar3 * 4) &
      ~(-1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) & 0x1f))) != 0) {
    return 0;
  }
  iVar3 = iVar3 + 1;
  if (iVar3 < 3) {
    piVar2 = (int *)(param_1 + iVar3 * 4);
    do {
      if (*piVar2 != 0) {
        return 0;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < 3);
    return 1;
  }
  return 1;
}



/* ==== FUN_588916b0 @ 588916b0 ==== 
 * signature: undefined __cdecl FUN_588916b0(int param_1, int param_2)
 * body: 588916b0-58891718
 */

void __cdecl FUN_588916b0(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  bVar1 = (byte)(param_2 >> 0x1f);
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  iVar2 = FUN_588939f0(*(uint *)(param_1 + iVar3 * 4),
                       1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) &
                            0x1f),(uint *)(param_1 + iVar3 * 4));
  iVar3 = iVar3 + -1;
  if (-1 < iVar3) {
    puVar4 = (uint *)(param_1 + iVar3 * 4);
    do {
      if (iVar2 == 0) {
        return;
      }
      iVar2 = FUN_588939f0(*puVar4,1,puVar4);
      iVar3 = iVar3 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar3);
  }
  return;
}



/* ==== FUN_58891720 @ 58891720 ==== 
 * signature: undefined4 __cdecl FUN_58891720(int param_1, int param_2)
 * body: 58891720-588917bc
 */

undefined4 __cdecl FUN_58891720(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_4;
  
  local_4 = 0;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = 0x1f - ((((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2);
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  if (((*(uint *)(param_1 + iVar3 * 4) & 1 << (bVar2 & 0x1f)) != 0) &&
     (iVar1 = FUN_58891640(param_1,param_2 + 1), iVar1 == 0)) {
    local_4 = FUN_588916b0(param_1,param_2 + -1);
  }
  *(uint *)(param_1 + iVar3 * 4) = *(uint *)(param_1 + iVar3 * 4) & -1 << (bVar2 & 0x1f);
  iVar3 = iVar3 + 1;
  if (iVar3 < 3) {
    puVar4 = (undefined4 *)(param_1 + iVar3 * 4);
    for (iVar1 = 3 - iVar3; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  return local_4;
}



/* ==== FUN_588917c0 @ 588917c0 ==== 
 * signature: undefined __cdecl FUN_588917c0(int param_1, undefined4 * param_2)
 * body: 588917c0-588917dc
 */

void __cdecl FUN_588917c0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 - (int)param_2;
  iVar2 = 3;
  do {
    *(undefined4 *)((int)param_2 + iVar1) = *param_2;
    param_2 = param_2 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* ==== FUN_588917e0 @ 588917e0 ==== 
 * signature: undefined __cdecl FUN_588917e0(undefined4 * param_1)
 * body: 588917e0-588917ee
 */

void __cdecl FUN_588917e0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ==== FUN_588917f0 @ 588917f0 ==== 
 * signature: undefined4 __cdecl FUN_588917f0(int * param_1)
 * body: 588917f0-5889180c
 */

undefined4 __cdecl FUN_588917f0(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 1;
  } while (iVar1 < 3);
  return 1;
}



/* ==== FUN_58891810 @ 58891810 ==== 
 * signature: undefined __cdecl FUN_58891810(uint * param_1, int param_2)
 * body: 58891810-588918c0
 */

void __cdecl FUN_58891810(uint *param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  
  iVar1 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  uVar5 = 0;
  bVar2 = (((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2;
  param_2 = 3;
  puVar6 = param_1;
  do {
    uVar4 = *puVar6 >> (bVar2 & 0x1f) | uVar5;
    uVar5 = (~(-1 << (bVar2 & 0x1f)) & *puVar6) << (0x20 - bVar2 & 0x1f);
    *puVar6 = uVar4;
    param_2 = param_2 + -1;
    puVar6 = puVar6 + 1;
  } while (param_2 != 0);
  iVar7 = 2;
  iVar3 = 8;
  do {
    if (iVar7 < iVar1) {
      *(undefined4 *)((int)param_1 + iVar3) = 0;
    }
    else {
      *(undefined4 *)((int)param_1 + iVar3) = *(undefined4 *)((int)param_1 + iVar3 + iVar1 * -4);
    }
    iVar7 = iVar7 + -1;
    iVar3 = iVar3 + -4;
  } while (-1 < iVar3);
  return;
}



/* ==== FUN_588918d0 @ 588918d0 ==== 
 * signature: undefined4 __cdecl FUN_588918d0(ushort * param_1, uint * param_2, int * param_3)
 * body: 588918d0-58891a9e
 */

undefined4 __cdecl FUN_588918d0(ushort *param_1,uint *param_2,int *param_3)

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
  local_14 = *(uint *)(param_1 + 1);
  local_18 = *(uint *)(param_1 + 3);
  uVar4 = uVar1 & 0x7fff;
  iVar5 = uVar4 - 0x3fff;
  local_10 = (uint)*param_1 << 0x10;
  if (iVar5 == -0x3fff) {
    iVar5 = 0;
    iVar2 = FUN_588917f0((int *)&local_18);
    if (iVar2 == 0) {
      FUN_588917e0(&local_18);
      uVar3 = 2;
      goto LAB_58891a51;
    }
  }
  else {
    FUN_588917c0((int)local_c,&local_18);
    iVar2 = FUN_58891720((int)&local_18,param_3[2]);
    if (iVar2 != 0) {
      iVar5 = uVar4 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar5 < iVar2 - param_3[2]) {
      FUN_588917e0(&local_18);
      iVar5 = 0;
      uVar3 = 2;
      goto LAB_58891a51;
    }
    if (iVar5 <= iVar2) {
      FUN_588917c0((int)&local_18,local_c);
      FUN_58891810(&local_18,iVar2 - iVar5);
      FUN_58891720((int)&local_18,param_3[2]);
      FUN_58891810(&local_18,param_3[3] + 1);
      iVar5 = 0;
      uVar3 = 2;
      goto LAB_58891a51;
    }
    if (*param_3 <= iVar5) {
      FUN_588917e0(&local_18);
      local_18 = local_18 | 0x80000000;
      FUN_58891810(&local_18,param_3[3]);
      iVar5 = param_3[5] + *param_3;
      uVar3 = 1;
      goto LAB_58891a51;
    }
    iVar5 = param_3[5] + iVar5;
    local_18 = local_18 & 0x7fffffff;
    FUN_58891810(&local_18,param_3[3]);
  }
  uVar3 = 0;
LAB_58891a51:
  local_18 = iVar5 << (0x1fU - (char)param_3[3] & 0x1f) |
             -(uint)((uVar1 & 0x8000) != 0) & 0x80000000 | local_18;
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



/* ==== FUN_58891aa0 @ 58891aa0 ==== 
 * signature: undefined __cdecl FUN_58891aa0(ushort * param_1, uint * param_2)
 * body: 58891aa0-58891ab7
 */

void __cdecl FUN_58891aa0(ushort *param_1,uint *param_2)

{
  FUN_588918d0(param_1,param_2,(int *)&DAT_5889a9c0);
  return;
}



/* ==== FUN_58891ac0 @ 58891ac0 ==== 
 * signature: undefined __cdecl FUN_58891ac0(ushort * param_1, uint * param_2)
 * body: 58891ac0-58891ad7
 */

void __cdecl FUN_58891ac0(ushort *param_1,uint *param_2)

{
  FUN_588918d0(param_1,param_2,(int *)&DAT_5889a9d8);
  return;
}



/* ==== FUN_58891ae0 @ 58891ae0 ==== 
 * signature: undefined __cdecl FUN_58891ae0(uint * param_1, byte * param_2)
 * body: 58891ae0-58891b17
 */

void __cdecl FUN_58891ae0(uint *param_1,byte *param_2)

{
  ushort local_c [6];
  
  FUN_58892c40(local_c,(int *)&param_2,param_2,0,0,0,0);
  FUN_58891aa0(local_c,param_1);
  return;
}



/* ==== FUN_58891b20 @ 58891b20 ==== 
 * signature: undefined __cdecl FUN_58891b20(uint * param_1, byte * param_2)
 * body: 58891b20-58891b57
 */

void __cdecl FUN_58891b20(uint *param_1,byte *param_2)

{
  ushort local_c [6];
  
  FUN_58892c40(local_c,(int *)&param_2,param_2,0,0,0,0);
  FUN_58891ac0(local_c,param_1);
  return;
}



/* ==== FUN_58891b60 @ 58891b60 ==== 
 * signature: undefined __cdecl FUN_58891b60(char * param_1, int param_2, int param_3)
 * body: 58891b60-58891bf0
 */

void __cdecl FUN_58891b60(char *param_1,int param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  
  pcVar5 = *(char **)(param_3 + 0xc);
  pcVar7 = param_1 + 1;
  *param_1 = '0';
  pcVar1 = pcVar7;
  iVar6 = param_2;
  if (0 < param_2) {
    do {
      cVar2 = *pcVar5;
      if (cVar2 == '\0') {
        cVar2 = '0';
      }
      else {
        pcVar5 = pcVar5 + 1;
      }
      *pcVar1 = cVar2;
      pcVar1 = pcVar1 + 1;
      iVar6 = iVar6 + -1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  *pcVar1 = '\0';
  if ((-1 < iVar6) && ('4' < *pcVar5)) {
    cVar2 = pcVar1[-1];
    while (pcVar5 = pcVar1 + -1, cVar2 == '9') {
      *pcVar5 = '0';
      cVar2 = pcVar1[-2];
      pcVar1 = pcVar5;
    }
    *pcVar5 = *pcVar5 + '\x01';
  }
  if (*param_1 == '1') {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
    return;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = pcVar7 + 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar5;
  } while (cVar2 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar5 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)param_1 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    param_1 = param_1 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *param_1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    param_1 = param_1 + 1;
  }
  return;
}



/* ==== FUN_58891c00 @ 58891c00 ==== 
 * signature: int * __cdecl FUN_58891c00(undefined4 param_1, undefined4 param_2, int * param_3, char * param_4)
 * body: 58891c00-58891c8a
 */

int * __cdecl FUN_58891c00(undefined4 param_1,undefined4 param_2,int *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 in_stack_ffffffbc;
  undefined2 uVar7;
  uint local_28;
  uint local_24;
  undefined2 local_20;
  short local_1c;
  char local_1a;
  char local_18 [24];
  
  uVar7 = (undefined2)((uint)in_stack_ffffffbc >> 0x10);
  FUN_58891c90(&local_28,&param_1);
  iVar2 = FUN_58893bf0(local_28,local_24,CONCAT22(uVar7,local_20),0x11,0,&local_1c);
  param_3[2] = iVar2;
  param_3[1] = (int)local_1c;
  *param_3 = (int)local_1a;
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
  pcVar6 = param_4;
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
  param_3[3] = (int)param_4;
  return param_3;
}



/* ==== FUN_58891c90 @ 58891c90 ==== 
 * signature: undefined __cdecl FUN_58891c90(uint * param_1, uint * param_2)
 * body: 58891c90-58891d4d
 */

void __cdecl FUN_58891c90(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  
  uVar4 = 0x80000000;
  uVar1 = *(ushort *)((int)param_2 + 6);
  uVar2 = *param_2;
  uVar3 = (uVar1 & 0x7ff0) >> 4;
  if (uVar3 == 0) {
    uVar4 = 0;
    if (((param_2[1] & 0xfffff) == 0) && (uVar2 == 0)) {
      param_1[1] = 0;
      *param_1 = 0;
      *(undefined2 *)(param_1 + 2) = 0;
      return;
    }
    iVar6 = 0x3c01;
  }
  else if (uVar3 == 0x7ff) {
    iVar6 = 0x7fff;
  }
  else {
    iVar6 = uVar3 + 0x3c00;
  }
  uVar5 = (ushort)iVar6;
  uVar3 = uVar2 >> 0x15 | (param_2[1] & 0xfffff) << 0xb | uVar4;
  param_1[1] = uVar3;
  *param_1 = uVar2 << 0xb;
  for (; uVar4 == 0; uVar4 = uVar4 & 0x80000000) {
    uVar4 = uVar3 * 2;
    uVar3 = *param_1 >> 0x1f | uVar4;
    iVar6 = iVar6 + 0xffff;
    uVar5 = (ushort)iVar6;
    param_1[1] = uVar3;
    *param_1 = *param_1 * 2;
  }
  *(ushort *)(param_1 + 2) = uVar5 | uVar1 & 0x8000;
  return;
}



/* ==== FUN_58891d50 @ 58891d50 ==== 
 * signature: undefined4 * __cdecl FUN_58891d50(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 58891d50-58891daa;58891dac-58891db2;58891dc0-58891e0e;58891e10-58891e28;58891e4c-58891e95;58891ea8-58891eae;58891eb0-58891eba;58891ebc-58891ee6;58891ee8-58891f3a;58891f48-58891f8e;58891f90-58891fc0;58891fe4-5889202d;58892040-58892046;58892048-5889206a;5889206c-58892084
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3dxof_dll__073c92dd64aa/specific-evidence.json; Contiguous original memmove routine begins with EBP frame setup; forward/backward overlap paths and TEST EDI,3 guard all later alignment cases. No direct call enters interior fragments; preserve tables and join code to the original entry.
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3dxof_dll__073c92dd64aa/specific-evidence.json; Contiguous original
   memmove routine begins with EBP frame setup; forward/backward overlap paths and TEST EDI,3 guard
   all later alignment cases. No direct call enters interior fragments; preserve tables and join
   code to the original entry. */

undefined4 * __cdecl FUN_58891d50(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_58891f07_caseD_2;
        case 3:
          goto switchD_58891f07_caseD_3;
        }
        goto switchD_58891f07_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_58891f07_caseD_0;
      case 1:
        goto switchD_58891f07_caseD_1;
      case 2:
        goto switchD_58891f07_caseD_2;
      case 3:
        goto switchD_58891f07_caseD_3;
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
              goto switchD_58891f07_caseD_2;
            case 3:
              goto switchD_58891f07_caseD_3;
            }
            goto switchD_58891f07_caseD_1;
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
              goto switchD_58891f07_caseD_2;
            case 3:
              goto switchD_58891f07_caseD_3;
            }
            goto switchD_58891f07_caseD_1;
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
              goto switchD_58891f07_caseD_2;
            case 3:
              goto switchD_58891f07_caseD_3;
            }
            goto switchD_58891f07_caseD_1;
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
switchD_58891f07_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_58891f07_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_58891f07_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_58891f07_caseD_0:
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
        goto switchD_58891d85_caseD_2;
      case 3:
        goto switchD_58891d85_caseD_3;
      }
      goto switchD_58891d85_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_58891d85_caseD_0;
    case 1:
      goto switchD_58891d85_caseD_1;
    case 2:
      goto switchD_58891d85_caseD_2;
    case 3:
      goto switchD_58891d85_caseD_3;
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
            goto switchD_58891d85_caseD_2;
          case 3:
            goto switchD_58891d85_caseD_3;
          }
          goto switchD_58891d85_caseD_1;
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
            goto switchD_58891d85_caseD_2;
          case 3:
            goto switchD_58891d85_caseD_3;
          }
          goto switchD_58891d85_caseD_1;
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
            goto switchD_58891d85_caseD_2;
          case 3:
            goto switchD_58891d85_caseD_3;
          }
          goto switchD_58891d85_caseD_1;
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
switchD_58891d85_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_58891d85_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_58891d85_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_58891d85_caseD_0:
  return param_1;
}



/* ==== __fptrap @ 58892090 ==== 
 * signature: void __cdecl __fptrap(void)
 * body: 58892090-5889209a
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



/* ==== FUN_588920a0 @ 588920a0 ==== 
 * signature: undefined __stdcall FUN_588920a0(void)
 * body: 588920a0-5889215b
 */

void FUN_588920a0(void)

{
  undefined **ppuVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_5889f8f0 == 0) {
    DAT_5889f8f0 = 0x200;
  }
  else if (DAT_5889f8f0 < 0x14) {
    DAT_5889f8f0 = 0x14;
  }
  DAT_5889e8ec = FUN_588909c0(DAT_5889f8f0,4);
  if (DAT_5889e8ec == (int *)0x0) {
    DAT_5889f8f0 = 0x14;
    DAT_5889e8ec = FUN_588909c0(0x14,4);
    if (DAT_5889e8ec == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar3 = 0;
  ppuVar1 = &PTR_DAT_5889a9f0;
  do {
    *(undefined ***)((int)DAT_5889e8ec + iVar3) = ppuVar1;
    ppuVar1 = ppuVar1 + 8;
    iVar3 = iVar3 + 4;
  } while ((int)ppuVar1 < 0x5889ac70);
  uVar2 = 0;
  puVar4 = &DAT_5889aa00;
  do {
    iVar3 = *(int *)((&DAT_5889f900)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 0x24);
    if ((iVar3 == -1) || (iVar3 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar2 = uVar2 + 1;
  } while ((int)puVar4 < 0x5889aa60);
  return;
}



/* ==== FUN_5889215c @ 5889215c ==== 
 * signature: undefined __stdcall FUN_5889215c(void)
 * body: 5889215c-58892173
 */

void FUN_5889215c(void)

{
  FUN_5888e610();
  if (DAT_5889c12c != '\0') {
    FUN_58893f80();
    return;
  }
  return;
}



/* ==== FUN_58892180 @ 58892180 ==== 
 * signature: uint __stdcall FUN_58892180(void)
 * body: 58892180-588922e7
 */

uint FUN_58892180(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint local_8;
  int local_4;
  
  local_8 = 0xffffffff;
  FUN_5888de40(0x12);
  local_4 = 0;
  iVar2 = 0;
  piVar3 = &DAT_5889f900;
  do {
    puVar1 = (undefined4 *)*piVar3;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_588908f0(0x480);
      if (puVar1 != (undefined4 *)0x0) {
        DAT_5889fa00 = DAT_5889fa00 + 0x20;
        (&DAT_5889f900)[local_4] = puVar1;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar1 + 9;
          } while (puVar1 < (undefined4 *)((&DAT_5889f900)[local_4] + 0x480));
        }
        local_8 = local_4 << 5;
        FUN_58892490(local_8);
      }
      break;
    }
    if (puVar1 < puVar1 + 0x120) {
      do {
        if ((*(byte *)(puVar1 + 1) & 1) == 0) {
          if (puVar1[2] == 0) {
            FUN_5888de40(0x11);
            if (puVar1[2] == 0) {
              InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 3));
              puVar1[2] = puVar1[2] + 1;
            }
            FUN_5888dec0(0x11);
          }
          EnterCriticalSection((LPCRITICAL_SECTION)(puVar1 + 3));
          if ((*(byte *)(puVar1 + 1) & 1) == 0) {
            *puVar1 = 0xffffffff;
            local_8 = ((int)puVar1 - *piVar3) / 0x24 + iVar2;
            break;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)(puVar1 + 3));
        }
        puVar1 = puVar1 + 9;
      } while (puVar1 < (undefined4 *)(*piVar3 + 0x480));
    }
    if (local_8 != 0xffffffff) break;
    piVar3 = piVar3 + 1;
    local_4 = local_4 + 1;
    iVar2 = iVar2 + 0x20;
  } while ((int)piVar3 < 0x5889fa00);
  FUN_5888dec0(0x12);
  return local_8;
}



/* ==== FUN_588922f0 @ 588922f0 ==== 
 * signature: undefined4 __cdecl FUN_588922f0(uint param_1, HANDLE param_2)
 * body: 588922f0-58892390
 */

undefined4 __cdecl FUN_588922f0(uint param_1,HANDLE param_2)

{
  DWORD *pDVar1;
  int iVar2;
  
  if (param_1 < DAT_5889fa00) {
    iVar2 = (param_1 & 0x1f) * 0x24;
    if (*(int *)((&DAT_5889f900)[(int)param_1 >> 5] + iVar2) == -1) {
      if (DAT_5889c0e8 == 1) {
        if (param_1 == 0) {
          SetStdHandle(0xfffffff6,param_2);
        }
        else {
          if (param_1 == 1) {
            SetStdHandle(0xfffffff5,param_2);
            *(HANDLE *)(DAT_5889f900 + 0x24) = param_2;
            return 0;
          }
          if (param_1 == 2) {
            SetStdHandle(0xfffffff4,param_2);
            *(HANDLE *)(DAT_5889f900 + 0x48) = param_2;
            return 0;
          }
        }
      }
      *(HANDLE *)((&DAT_5889f900)[(int)param_1 >> 5] + iVar2) = param_2;
      return 0;
    }
  }
  pDVar1 = FUN_5888e440();
  *pDVar1 = 9;
  pDVar1 = FUN_5888e450();
  *pDVar1 = 0;
  return 0xffffffff;
}



/* ==== FUN_588923a0 @ 588923a0 ==== 
 * signature: undefined4 __cdecl FUN_588923a0(uint param_1)
 * body: 588923a0-58892432
 */

undefined4 __cdecl FUN_588923a0(uint param_1)

{
  int iVar1;
  DWORD *pDVar2;
  int iVar3;
  DWORD nStdHandle;
  
  if (param_1 < DAT_5889fa00) {
    iVar1 = (&DAT_5889f900)[(int)param_1 >> 5];
    iVar3 = (param_1 & 0x1f) * 0x24;
    if (((*(byte *)(iVar1 + 4 + iVar3) & 1) != 0) && (*(int *)(iVar1 + iVar3) != -1)) {
      if (DAT_5889c0e8 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_58892407;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_58892407:
      *(undefined4 *)((&DAT_5889f900)[(int)param_1 >> 5] + iVar3) = 0xffffffff;
      return 0;
    }
  }
  pDVar2 = FUN_5888e440();
  *pDVar2 = 9;
  pDVar2 = FUN_5888e450();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* ==== FUN_58892440 @ 58892440 ==== 
 * signature: undefined4 __cdecl FUN_58892440(uint param_1)
 * body: 58892440-58892488
 */

undefined4 __cdecl FUN_58892440(uint param_1)

{
  DWORD *pDVar1;
  
  if ((param_1 < DAT_5889fa00) &&
     ((*(byte *)((&DAT_5889f900)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    return *(undefined4 *)((&DAT_5889f900)[(int)param_1 >> 5] + (param_1 & 0x1f) * 0x24);
  }
  pDVar1 = FUN_5888e440();
  *pDVar1 = 9;
  pDVar1 = FUN_5888e450();
  *pDVar1 = 0;
  return 0xffffffff;
}



/* ==== FUN_58892490 @ 58892490 ==== 
 * signature: undefined __cdecl FUN_58892490(uint param_1)
 * body: 58892490-588924f4
 */

void __cdecl FUN_58892490(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_1 & 0x1f) * 0x24;
  iVar1 = (&DAT_5889f900)[(int)param_1 >> 5] + iVar2;
  if (*(int *)(iVar1 + 8) == 0) {
    FUN_5888de40(0x11);
    if (*(int *)(iVar1 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    }
    FUN_5888dec0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((&DAT_5889f900)[(int)param_1 >> 5] + 0xc + iVar2));
  return;
}



/* ==== FUN_58892500 @ 58892500 ==== 
 * signature: undefined __cdecl FUN_58892500(uint param_1)
 * body: 58892500-58892521
 */

void __cdecl FUN_58892500(uint param_1)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_5889f900)[(int)param_1 >> 5] + 0xc + (param_1 & 0x1f) * 0x24));
  return;
}



/* ==== FUN_58892530 @ 58892530 ==== 
 * signature: undefined4 __cdecl FUN_58892530(uint param_1)
 * body: 58892530-588925cd
 */

undefined4 __cdecl FUN_58892530(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  DWORD *pDVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_5889fa00 <= param_1) {
LAB_588925bc:
    pDVar3 = FUN_5888e440();
    *pDVar3 = 9;
    return 0xffffffff;
  }
  iVar4 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)((&DAT_5889f900)[(int)param_1 >> 5] + 4 + iVar4) & 1) == 0) goto LAB_588925bc;
  FUN_58892490(param_1);
  if ((*(byte *)((&DAT_5889f900)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
    hFile = (HANDLE)FUN_58892440(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    uVar5 = 0;
    if (DVar2 == 0) goto LAB_588925ad;
    pDVar3 = FUN_5888e450();
    *pDVar3 = DVar2;
  }
  pDVar3 = FUN_5888e440();
  *pDVar3 = 9;
  uVar5 = 0xffffffff;
LAB_588925ad:
  FUN_58892500(param_1);
  return uVar5;
}



/* ==== FUN_588925d0 @ 588925d0 ==== 
 * signature: int __cdecl FUN_588925d0(uint param_1, char * param_2, uint param_3)
 * body: 588925d0-58892641
 */

int __cdecl FUN_588925d0(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_5889fa00) &&
     ((*(byte *)((&DAT_5889f900)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_58892490(param_1);
    iVar1 = FUN_58892650(param_1,param_2,param_3);
    FUN_58892500(param_1);
    return iVar1;
  }
  pDVar2 = FUN_5888e440();
  *pDVar2 = 9;
  pDVar2 = FUN_5888e450();
  *pDVar2 = 0;
  return -1;
}



/* ==== FUN_58892650 @ 58892650 ==== 
 * signature: int __cdecl FUN_58892650(uint param_1, char * param_2, uint param_3)
 * body: 58892650-58892858
 */

int __cdecl FUN_58892650(uint param_1,char *param_2,uint param_3)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  BOOL BVar4;
  DWORD *pDVar5;
  int iVar6;
  char *pcVar7;
  DWORD local_41c;
  undefined *local_414;
  DWORD local_410;
  int local_40c;
  int *local_408;
  char local_404 [1028];
  
  local_41c = 0;
  local_40c = 0;
  if (param_3 == 0) {
    return 0;
  }
  piVar1 = &DAT_5889f900 + ((int)param_1 >> 5);
  iVar6 = (param_1 & 0x1f) * 0x24;
  local_408 = piVar1;
  if ((*(byte *)(iVar6 + 4 + *piVar1) & 0x20) != 0) {
    FUN_5888e4e0(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(*piVar1 + iVar6) + 1) & 0x80) == 0) {
    BVar4 = WriteFile(*(HANDLE *)(*piVar1 + iVar6),param_2,param_3,&local_410,(LPOVERLAPPED)0x0);
    if (BVar4 == 0) {
      local_414 = (undefined *)GetLastError();
    }
    else {
      local_41c = local_410;
      local_414 = (undefined *)0x0;
    }
  }
  else {
    local_414 = (undefined *)0x0;
    pcVar7 = param_2;
    if (param_3 != 0) {
      do {
        pcVar3 = local_404;
        do {
          if (param_3 <= (uint)((int)pcVar7 - (int)param_2)) break;
          cVar2 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          if (cVar2 == '\n') {
            *pcVar3 = '\r';
            local_40c = local_40c + 1;
            pcVar3 = pcVar3 + 1;
          }
          *pcVar3 = cVar2;
          pcVar3 = pcVar3 + 1;
        } while ((int)pcVar3 - (int)local_404 < 0x400);
        BVar4 = WriteFile(*(HANDLE *)(iVar6 + *local_408),local_404,(int)pcVar3 - (int)local_404,
                          &local_410,(LPOVERLAPPED)0x0);
        if (BVar4 == 0) {
          local_414 = (undefined *)GetLastError();
          break;
        }
        local_41c = local_41c + local_410;
        if (((int)local_410 < (int)pcVar3 - (int)local_404) ||
           (param_3 <= (uint)((int)pcVar7 - (int)param_2))) break;
      } while( true );
    }
  }
  if (local_41c != 0) {
    return local_41c - local_40c;
  }
  if (local_414 == (undefined *)0x0) {
    if (((*(byte *)(iVar6 + 4 + *local_408) & 0x40) != 0) && (*param_2 == '\x1a')) {
      return 0;
    }
    pDVar5 = FUN_5888e440();
    *pDVar5 = 0x1c;
    pDVar5 = FUN_5888e450();
    *pDVar5 = 0;
    return -1;
  }
  if (local_414 != (undefined *)0x5) {
    FUN_5888e3c0(local_414);
    return -1;
  }
  pDVar5 = FUN_5888e440();
  *pDVar5 = 9;
  pDVar5 = FUN_5888e450();
  *pDVar5 = 5;
  return -1;
}



/* ==== FUN_58892860 @ 58892860 ==== 
 * signature: byte __cdecl FUN_58892860(uint param_1)
 * body: 58892860-5889288a
 */

byte __cdecl FUN_58892860(uint param_1)

{
  if (DAT_5889fa00 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_5889f900)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 0x40;
}



/* ==== FUN_58892890 @ 58892890 ==== 
 * signature: int __cdecl FUN_58892890(LPSTR param_1, WCHAR param_2)
 * body: 58892890-588928fb
 */

int __cdecl FUN_58892890(LPSTR param_1,WCHAR param_2)

{
  int iVar1;
  bool bVar2;
  
  InterlockedIncrement((LONG *)&DAT_5889e8e8);
  bVar2 = DAT_5889e8e4 != 0;
  if (bVar2) {
    InterlockedDecrement((LONG *)&DAT_5889e8e8);
    FUN_5888de40(0x13);
  }
  iVar1 = FUN_58892900(param_1,param_2);
  if (!bVar2) {
    InterlockedDecrement((LONG *)&DAT_5889e8e8);
    return iVar1;
  }
  FUN_5888dec0(0x13);
  return iVar1;
}



/* ==== FUN_58892900 @ 58892900 ==== 
 * signature: int __cdecl FUN_58892900(LPSTR param_1, WCHAR param_2)
 * body: 58892900-58892971
 */

int __cdecl FUN_58892900(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  DWORD *pDVar2;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_5889c3e0 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_5889c3f0,0x220,&param_2,1,lpMultiByteStr,DAT_588984ec,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  pDVar2 = FUN_5888e440();
  *pDVar2 = 0x2a;
  return -1;
}



/* ==== __aulldiv @ 58892980 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 58892980-588929e7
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



/* ==== __aullrem @ 588929f0 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 588929f0-58892a64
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



/* ==== FUN_58892a70 @ 58892a70 ==== 
 * signature: uint __cdecl FUN_58892a70(LPWSTR param_1, byte * param_2, uint param_3)
 * body: 58892a70-58892ae0
 */

uint __cdecl FUN_58892a70(LPWSTR param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;
  
  InterlockedIncrement((LONG *)&DAT_5889e8e8);
  bVar2 = DAT_5889e8e4 != 0;
  if (bVar2) {
    InterlockedDecrement((LONG *)&DAT_5889e8e8);
    FUN_5888de40(0x13);
  }
  uVar1 = FUN_58892af0(param_1,param_2,param_3);
  if (!bVar2) {
    InterlockedDecrement((LONG *)&DAT_5889e8e8);
    return uVar1;
  }
  FUN_5888dec0(0x13);
  return uVar1;
}



/* ==== FUN_58892af0 @ 58892af0 ==== 
 * signature: uint __cdecl FUN_58892af0(LPWSTR param_1, byte * param_2, uint param_3)
 * body: 58892af0-58892bed
 */

uint __cdecl FUN_58892af0(LPWSTR param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  DWORD *pDVar3;
  
  if ((param_2 != (byte *)0x0) && (param_3 != 0)) {
    bVar1 = *param_2;
    if (bVar1 != 0) {
      if (DAT_5889c3e0 == 0) {
        if (param_1 == (LPWSTR)0x0) {
          return 1;
        }
        *param_1 = (ushort)bVar1;
        return 1;
      }
      if ((PTR_DAT_588982e0[(uint)bVar1 * 2 + 1] & 0x80) == 0) {
        iVar2 = MultiByteToWideChar(DAT_5889c3f0,9,(LPCSTR)param_2,1,param_1,
                                    (uint)(param_1 != (LPWSTR)0x0));
        if (iVar2 != 0) {
          return 1;
        }
      }
      else {
        if (((1 < (int)DAT_588984ec) && ((int)DAT_588984ec <= (int)param_3)) &&
           (iVar2 = MultiByteToWideChar(DAT_5889c3f0,9,(LPCSTR)param_2,DAT_588984ec,param_1,
                                        (uint)(param_1 != (LPWSTR)0x0)), iVar2 != 0)) {
          return DAT_588984ec;
        }
        if (DAT_588984ec <= param_3) {
          if (param_2[1] != 0) {
            return DAT_588984ec;
          }
          pDVar3 = FUN_5888e440();
          *pDVar3 = 0x2a;
          return 0xffffffff;
        }
      }
      pDVar3 = FUN_5888e440();
      *pDVar3 = 0x2a;
      return 0xffffffff;
    }
    if (param_1 != (LPWSTR)0x0) {
      *param_1 = L'\0';
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_58892bf0 @ 58892bf0 ==== 
 * signature: uint __cdecl FUN_58892bf0(int param_1)
 * body: 58892bf0-58892c19
 */

uint __cdecl FUN_58892bf0(int param_1)

{
  uint uVar1;
  
  if (1 < DAT_588984ec) {
    uVar1 = FUN_5888c420(param_1,8);
    return uVar1;
  }
  return (byte)PTR_DAT_588982e0[param_1 * 2] & 8;
}



/* ==== __allshl @ 58892c20 ==== 
 * signature: longlong __fastcall __allshl(byte param_1, int param_2)
 * body: 58892c20-58892c3e
 * note: Library Function - Single Match  __allshl  Library: Visual Studio
 */

/* Library Function - Single Match
    __allshl
   
   Library: Visual Studio */

longlong __fastcall __allshl(byte param_1,int param_2)

{
  uint in_EAX;
  
  if (0x3f < param_1) {
    return 0;
  }
  if (param_1 < 0x20) {
    return CONCAT44(param_2 << (param_1 & 0x1f) | in_EAX >> 0x20 - (param_1 & 0x1f),
                    in_EAX << (param_1 & 0x1f));
  }
  return (ulonglong)(in_EAX << (param_1 & 0x1f)) << 0x20;
}



/* ==== FUN_58892c40 @ 58892c40 ==== 
 * signature: undefined4 __cdecl FUN_58892c40(ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 58892c40-5889329f
 */

undefined4 __cdecl
FUN_58892c40(ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  int local_60;
  char *local_5c;
  uint local_54;
  byte *local_50;
  int local_4c;
  int local_48;
  undefined4 local_30;
  ushort local_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  byte *local_26;
  ushort local_22;
  char local_1c [23];
  char local_5;
  
  local_5c = local_1c;
  iVar8 = 0;
  uVar13 = 0;
  uVar7 = 0;
  local_4c = 1;
  local_54 = 0;
  bVar2 = false;
  bVar4 = false;
  bVar3 = false;
  bVar5 = false;
  bVar6 = false;
  local_48 = 0;
  local_60 = 0;
  local_30 = 0;
  local_50 = param_3;
  for (pbVar11 = param_3;
      (((bVar10 = *pbVar11, bVar10 == 0x20 || (bVar10 == 9)) || (bVar10 == 10)) ||
      (pbVar14 = param_3, bVar10 == 0xd)); pbVar11 = pbVar11 + 1) {
  }
  do {
    bVar10 = *pbVar11;
    pbVar12 = pbVar11 + 1;
    param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
    switch(iVar8) {
    case 0:
      if (('0' < (char)bVar10) && ((char)bVar10 < ':')) {
        iVar8 = 3;
        goto LAB_58893112;
      }
      if (bVar10 == DAT_588984f0) {
        iVar8 = 5;
      }
      else if (bVar10 == 0x2b) {
        iVar8 = 2;
        uVar7 = 0;
      }
      else if (bVar10 == 0x2d) {
        iVar8 = 2;
        uVar7 = 0x8000;
      }
      else {
        if (bVar10 != 0x30) goto switchD_58892f02_caseD_2c;
        iVar8 = 1;
      }
      break;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar10) && ((char)bVar10 < ':')) {
        iVar8 = 3;
        goto LAB_58893112;
      }
      if (bVar10 == DAT_588984f0) {
        iVar8 = 4;
      }
      else {
        switch(bVar10) {
        case 0x2b:
        case 0x2d:
          goto switchD_58892f02_caseD_2b;
        default:
          goto switchD_58892f02_caseD_2c;
        case 0x30:
switchD_58892d76_caseD_30:
          iVar8 = 1;
          break;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          goto switchD_58892f02_caseD_44;
        }
      }
      break;
    case 2:
      if (('0' < (char)bVar10) && ((char)bVar10 < ':')) {
        iVar8 = 3;
        goto LAB_58893112;
      }
      if (bVar10 == DAT_588984f0) {
        iVar8 = 5;
      }
      else {
        if (bVar10 == 0x30) goto switchD_58892d76_caseD_30;
        iVar8 = 10;
        pbVar12 = pbVar14;
      }
      break;
    case 3:
      while( true ) {
        bVar2 = true;
        if (DAT_588984ec < 2) {
          uVar9 = (byte)PTR_DAT_588982e0[((uint)param_3 & 0xff) * 2] & 4;
        }
        else {
          uVar9 = FUN_5888c420((uint)param_3 & 0xff,4);
        }
        if (uVar9 == 0) break;
        if (uVar13 < 0x19) {
          uVar13 = uVar13 + 1;
          *local_5c = bVar10 - 0x30;
          bVar10 = *pbVar12;
          local_5c = local_5c + 1;
          param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
          pbVar12 = pbVar12 + 1;
        }
        else {
          bVar10 = *pbVar12;
          local_60 = local_60 + 1;
          param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
          pbVar12 = pbVar12 + 1;
        }
      }
      local_54 = uVar13;
      if (bVar10 != DAT_588984f0) {
        switch(bVar10) {
        case 0x2b:
        case 0x2d:
          goto switchD_58892f02_caseD_2b;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          goto switchD_58892f02_caseD_44;
        }
switchD_58892f02_caseD_2c:
        iVar8 = 10;
        goto LAB_58893112;
      }
      iVar8 = 4;
      break;
    case 4:
      bVar4 = true;
      if (uVar13 == 0) {
        while (bVar10 == 0x30) {
          bVar10 = *pbVar12;
          local_60 = local_60 + -1;
          pbVar12 = pbVar12 + 1;
          param_3._1_3_ = (undefined3)((uint)param_3 >> 8);
          param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
        }
      }
      while( true ) {
        bVar2 = true;
        if (DAT_588984ec < 2) {
          uVar9 = (byte)PTR_DAT_588982e0[((uint)param_3 & 0xff) * 2] & 4;
        }
        else {
          uVar9 = FUN_5888c420((uint)param_3 & 0xff,4);
        }
        if (uVar9 == 0) break;
        if (uVar13 < 0x19) {
          uVar13 = uVar13 + 1;
          *local_5c = bVar10 - 0x30;
          local_5c = local_5c + 1;
          local_60 = local_60 + -1;
        }
        bVar10 = *pbVar12;
        pbVar12 = pbVar12 + 1;
        param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
      }
      local_54 = uVar13;
      switch(bVar10) {
      case 0x2b:
      case 0x2d:
switchD_58892f02_caseD_2b:
        bVar2 = true;
        pbVar12 = pbVar12 + -1;
        iVar8 = 0xb;
        break;
      default:
        goto switchD_58892f02_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
switchD_58892f02_caseD_44:
        bVar2 = true;
        iVar8 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_588984ec < 2) {
        uVar9 = (byte)PTR_DAT_588982e0[(uint)bVar10 * 2] & 4;
      }
      else {
        uVar9 = FUN_5888c420((uint)bVar10,4);
      }
      if (uVar9 == 0) {
        iVar8 = 10;
        pbVar12 = pbVar14;
      }
      else {
        iVar8 = 4;
        pbVar12 = pbVar11;
      }
      break;
    case 6:
      pbVar11 = pbVar11 + -1;
      pbVar14 = pbVar11;
      local_50 = pbVar11;
      if (('0' < (char)bVar10) && ((char)bVar10 < ':')) {
        iVar8 = 9;
        goto LAB_58893112;
      }
      if (bVar10 == 0x2b) {
LAB_58893106:
        iVar8 = 7;
        pbVar14 = pbVar11;
        local_50 = pbVar11;
      }
      else {
        if (bVar10 != 0x2d) goto LAB_58892ff6;
LAB_588930f7:
        iVar8 = 7;
        local_4c = -1;
        pbVar14 = pbVar11;
        local_50 = pbVar11;
      }
      break;
    case 7:
      if (('0' < (char)bVar10) && ((char)bVar10 < ':')) {
        iVar8 = 9;
        goto LAB_58893112;
      }
LAB_58892ff6:
      if (bVar10 == 0x30) {
        iVar8 = 8;
      }
      else {
        iVar8 = 10;
        pbVar12 = pbVar14;
      }
      break;
    case 8:
      bVar3 = true;
      while (bVar10 == 0x30) {
        bVar10 = *pbVar12;
        pbVar12 = pbVar12 + 1;
      }
      if (((char)bVar10 < '1') || ('9' < (char)bVar10)) goto switchD_58892f02_caseD_2c;
      iVar8 = 9;
LAB_58893112:
      pbVar12 = pbVar12 + -1;
      break;
    case 9:
      bVar3 = true;
      local_48 = 0;
      while( true ) {
        if (DAT_588984ec < 2) {
          uVar13 = (byte)PTR_DAT_588982e0[((uint)param_3 & 0xff) * 2] & 4;
        }
        else {
          uVar13 = FUN_5888c420((uint)param_3 & 0xff,4);
        }
        if (uVar13 == 0) goto LAB_5889307a;
        local_48 = (char)bVar10 + -0x30 + local_48 * 10;
        if (0x1450 < local_48) break;
        bVar10 = *pbVar12;
        pbVar12 = pbVar12 + 1;
        param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
      }
      local_48 = 0x1451;
LAB_5889307a:
      while( true ) {
        if (DAT_588984ec < 2) {
          uVar13 = (byte)PTR_DAT_588982e0[((uint)param_3 & 0xff) * 2] & 4;
        }
        else {
          uVar13 = FUN_5888c420((uint)param_3 & 0xff,4);
        }
        if (uVar13 == 0) break;
        bVar10 = *pbVar12;
        pbVar12 = pbVar12 + 1;
        param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
      }
      iVar8 = 10;
      pbVar12 = pbVar12 + -1;
      uVar13 = local_54;
      pbVar14 = local_50;
      break;
    case 0xb:
      if (param_7 == 0) goto switchD_58892f02_caseD_2c;
      if (bVar10 == 0x2b) goto LAB_58893106;
      if (bVar10 == 0x2d) goto LAB_588930f7;
      iVar8 = 10;
      pbVar12 = pbVar11;
      pbVar14 = pbVar11;
      local_50 = pbVar11;
    }
    pbVar11 = pbVar12;
  } while (iVar8 != 10);
  *param_2 = (int)pbVar12;
  if (bVar2) {
    if (0x18 < uVar13) {
      if ('\x04' < local_5) {
        local_5 = local_5 + '\x01';
      }
      local_5c = local_5c + -1;
      local_60 = local_60 + 1;
      uVar13 = 0x18;
    }
    if (uVar13 == 0) {
      local_2c = 0;
      local_22 = 0;
      param_3 = (byte *)0x0;
      pbVar11 = (byte *)0x0;
      goto LAB_588931e4;
    }
    cVar1 = local_5c[-1];
    while (cVar1 == '\0') {
      uVar13 = uVar13 - 1;
      local_60 = local_60 + 1;
      cVar1 = local_5c[-2];
      local_5c = local_5c + -1;
    }
    FUN_58893af0(local_1c,uVar13,(uint *)&local_2c);
    if (local_4c < 0) {
      local_48 = -local_48;
    }
    uVar13 = local_48 + local_60;
    if (!bVar3) {
      uVar13 = uVar13 + param_5;
    }
    if (!bVar4) {
      uVar13 = uVar13 - param_6;
    }
    if ((int)uVar13 < 0x1451) {
      if (-0x1451 < (int)uVar13) {
        FUN_588942f0((int *)&local_2c,uVar13,param_4);
        pbVar11 = (byte *)CONCAT22(uStack_28,uStack_2a);
        param_3 = local_26;
        goto LAB_588931e4;
      }
      bVar6 = true;
    }
    else {
      bVar5 = true;
    }
  }
  local_2c = (ushort)param_3;
  pbVar11 = param_3;
  local_22 = local_2c;
LAB_588931e4:
  if (bVar2) {
    if (bVar5) {
      pbVar11 = (byte *)0x0;
      local_22 = 0x7fff;
      param_3 = (byte *)0x80000000;
      local_2c = 0;
      local_30 = 2;
    }
    else if (bVar6) {
      local_2c = 0;
      local_22 = 0;
      param_3 = (byte *)0x0;
      pbVar11 = (byte *)0x0;
      local_30 = 1;
    }
  }
  else {
    local_2c = 0;
    local_22 = 0;
    param_3 = (byte *)0x0;
    pbVar11 = (byte *)0x0;
    local_30 = 4;
  }
  *param_1 = local_2c;
  *(byte **)(param_1 + 1) = pbVar11;
  *(byte **)(param_1 + 3) = param_3;
  param_1[5] = local_22 | uVar7;
  return local_30;
}



/* ==== FUN_588933d0 @ 588933d0 ==== 
 * signature: uint __cdecl FUN_588933d0(LPCSTR param_1, uint param_2, uint param_3, undefined4 param_4)
 * body: 588933d0-58893720
 */

uint __cdecl FUN_588933d0(LPCSTR param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  HANDLE hFile;
  undefined *puVar2;
  int iVar3;
  DWORD *pDVar4;
  DWORD DVar5;
  DWORD dwCreationDisposition;
  DWORD dwFlagsAndAttributes;
  int iVar6;
  bool bVar7;
  byte local_11;
  uint local_10;
  _SECURITY_ATTRIBUTES local_c;
  
  bVar7 = (param_2 & 0x80) == 0;
  local_c.nLength = 0xc;
  local_c.lpSecurityDescriptor = (LPVOID)0x0;
  if (bVar7) {
    local_11 = 0;
  }
  else {
    local_11 = 0x10;
  }
  local_c.bInheritHandle = (BOOL)bVar7;
  if (((param_2 & 0x8000) == 0) && (((param_2 & 0x4000) != 0 || (DAT_5889c43c != 0x8000)))) {
    local_11 = local_11 | 0x80;
  }
  uVar1 = param_2 & 3;
  if (uVar1 == 0) {
    local_10 = 0x80000000;
  }
  else if (uVar1 == 1) {
    local_10 = 0x40000000;
  }
  else {
    if (uVar1 != 2) goto switchD_58893468_caseD_11;
    local_10 = 0xc0000000;
  }
  switch(param_3) {
  case 0x10:
    DVar5 = 0;
    break;
  default:
    goto switchD_58893468_caseD_11;
  case 0x20:
    DVar5 = 1;
    break;
  case 0x30:
    DVar5 = 2;
    break;
  case 0x40:
    DVar5 = 3;
  }
  uVar1 = param_2 & 0x700;
  if (uVar1 < 0x101) {
    if (uVar1 == 0x100) {
      dwCreationDisposition = 4;
    }
    else {
      if (uVar1 != 0) goto switchD_58893468_caseD_11;
LAB_588934d6:
      dwCreationDisposition = 3;
    }
  }
  else if (uVar1 < 0x301) {
    if (uVar1 == 0x300) {
      dwCreationDisposition = 2;
    }
    else {
      if (uVar1 != 0x200) goto switchD_58893468_caseD_11;
LAB_588934f6:
      dwCreationDisposition = 5;
    }
  }
  else {
    if (uVar1 < 0x501) {
      if (uVar1 != 0x500) {
        if (uVar1 != 0x400) {
switchD_58893468_caseD_11:
          pDVar4 = FUN_5888e440();
          *pDVar4 = 0x16;
          pDVar4 = FUN_5888e450();
          *pDVar4 = 0;
          return 0xffffffff;
        }
        goto LAB_588934d6;
      }
    }
    else {
      if (uVar1 == 0x600) goto LAB_588934f6;
      if (uVar1 != 0x700) goto switchD_58893468_caseD_11;
    }
    dwCreationDisposition = 1;
  }
  dwFlagsAndAttributes = 0x80;
  if (((param_2 & 0x100) != 0) && (((byte)param_4 & ~(byte)DAT_5889c0f4 & 0x80) == 0)) {
    dwFlagsAndAttributes = 1;
  }
  if ((param_2 & 0x40) != 0) {
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x4000000;
    local_10 = local_10 | 0x10000;
  }
  if ((param_2 & 0x1000) != 0) {
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x100;
  }
  if ((param_2 & 0x20) == 0) {
    if ((param_2 & 0x10) != 0) {
      dwFlagsAndAttributes = dwFlagsAndAttributes | 0x10000000;
    }
  }
  else {
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x8000000;
  }
  uVar1 = FUN_58892180();
  if (uVar1 == 0xffffffff) {
    pDVar4 = FUN_5888e440();
    *pDVar4 = 0x18;
    pDVar4 = FUN_5888e450();
    *pDVar4 = 0;
    return 0xffffffff;
  }
  hFile = CreateFileA(param_1,local_10,DVar5,&local_c,dwCreationDisposition,dwFlagsAndAttributes,
                      (HANDLE)0x0);
  if (hFile != (HANDLE)0xffffffff) {
    DVar5 = GetFileType(hFile);
    if (DVar5 != 0) {
      if (DVar5 == 2) {
        local_11 = local_11 | 0x40;
      }
      else if (DVar5 == 3) {
        local_11 = local_11 | 8;
      }
      FUN_588922f0(uVar1,hFile);
      iVar6 = (uVar1 & 0x1f) * 0x24;
      *(byte *)(iVar6 + 4 + (&DAT_5889f900)[(int)uVar1 >> 5]) = local_11 | 1;
      if ((((local_11 & 0x48) == 0) && ((local_11 & 0x80) != 0)) && ((param_2 & 2) != 0)) {
        DVar5 = FUN_5888e4e0(uVar1,-1,2);
        if (DVar5 == 0xffffffff) {
          pDVar4 = FUN_5888e450();
          if (*pDVar4 != 0x83) {
LAB_588936b6:
            FUN_58890500(uVar1);
            FUN_58892500(uVar1);
            return 0xffffffff;
          }
        }
        else {
          param_3 = param_3 & 0xffffff00;
          iVar3 = FUN_5888e130(uVar1,(char *)&param_3,1);
          if ((((iVar3 == 0) && ((char)param_3 == '\x1a')) && (iVar3 = FUN_58894380(), iVar3 == -1))
             || (DVar5 = FUN_5888e4e0(uVar1,0,0), DVar5 == 0xffffffff)) goto LAB_588936b6;
        }
      }
      if (((local_11 & 0x48) == 0) && ((param_2 & 8) != 0)) {
        *(byte *)(iVar6 + 4 + (&DAT_5889f900)[(int)uVar1 >> 5]) =
             *(byte *)(iVar6 + 4 + (&DAT_5889f900)[(int)uVar1 >> 5]) | 0x20;
      }
      FUN_58892500(uVar1);
      return uVar1;
    }
    CloseHandle(hFile);
  }
  puVar2 = (undefined *)GetLastError();
  FUN_5888e3c0(puVar2);
  FUN_58892500(uVar1);
  return 0xffffffff;
}



/* ==== FUN_58893770 @ 58893770 ==== 
 * signature: undefined4 __cdecl FUN_58893770(undefined4 param_1)
 * body: 58893770-5889378f
 */

undefined4 __cdecl FUN_58893770(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_5889c410 != (code *)0x0) {
    iVar1 = (*DAT_5889c410)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_58893790 @ 58893790 ==== 
 * signature: undefined4 __stdcall FUN_58893790(void)
 * body: 58893790-58893792
 */

undefined4 FUN_58893790(void)

{
  return 0;
}



/* ==== FUN_588937a0 @ 588937a0 ==== 
 * signature: int __cdecl FUN_588937a0(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7)
 * body: 588937a0-588939bb
 */

int __cdecl
FUN_588937a0(LCID param_1,uint param_2,char *param_3,LPCWSTR param_4,LPWSTR param_5,int param_6,
            UINT param_7)

{
  int iVar1;
  LPCWSTR cbMultiByte;
  LPCWSTR lpWideCharStr;
  int iVar2;
  
  if (DAT_5889c438 == 0) {
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_5889c438 = 1;
    }
    else {
      DAT_5889c438 = 2;
    }
  }
  cbMultiByte = param_4;
  if (0 < (int)param_4) {
    cbMultiByte = (LPCWSTR)FUN_588939c0(param_3,(int)param_4);
  }
  if (DAT_5889c438 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,(int)cbMultiByte,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_5889c438 != 1) {
    return DAT_5889c438;
  }
  param_4 = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_5889c3f0;
  }
  iVar1 = MultiByteToWideChar(param_7,9,param_3,(int)cbMultiByte,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_588908f0(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,(int)cbMultiByte,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      param_4 = (LPCWSTR)FUN_588908f0(iVar2 * 2);
      if ((param_4 == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_4,iVar2), iVar1 == 0))
      goto LAB_5889399f;
      if (param_6 == 0) {
        iVar2 = WideCharToMultiByte(param_7,0x220,param_4,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0
                                   );
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(param_7,0x220,param_4,iVar2,(LPSTR)param_5,param_6,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (param_6 == 0) goto LAB_58893904;
      if (param_6 < iVar2) goto LAB_5889399f;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_58893904:
      FUN_58890490((undefined *)lpWideCharStr);
      FUN_58890490((undefined *)param_4);
      return iVar2;
    }
  }
LAB_5889399f:
  FUN_58890490((undefined *)lpWideCharStr);
  FUN_58890490((undefined *)param_4);
  return 0;
}



/* ==== FUN_588939c0 @ 588939c0 ==== 
 * signature: int __cdecl FUN_588939c0(char * param_1, int param_2)
 * body: 588939c0-588939ee
 */

int __cdecl FUN_588939c0(char *param_1,int param_2)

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



/* ==== FUN_588939f0 @ 588939f0 ==== 
 * signature: undefined4 __cdecl FUN_588939f0(uint param_1, uint param_2, uint * param_3)
 * body: 588939f0-58893a12
 */

undefined4 __cdecl FUN_588939f0(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_2 + param_1;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}



/* ==== FUN_58893a20 @ 58893a20 ==== 
 * signature: undefined __cdecl FUN_58893a20(uint * param_1, uint * param_2)
 * body: 58893a20-58893a87
 */

void __cdecl FUN_58893a20(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_588939f0(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_588939f0(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_588939f0(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_588939f0(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== FUN_58893a90 @ 58893a90 ==== 
 * signature: undefined __cdecl FUN_58893a90(uint * param_1)
 * body: 58893a90-58893abd
 */

void __cdecl FUN_58893a90(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] << 1 | uVar2 >> 0x1f;
  return;
}



/* ==== FUN_58893ac0 @ 58893ac0 ==== 
 * signature: undefined __cdecl FUN_58893ac0(uint * param_1)
 * body: 58893ac0-58893aec
 */

void __cdecl FUN_58893ac0(uint *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[1];
  param_1[1] = uVar1 >> 1 | param_1[2] << 0x1f;
  param_1[2] = param_1[2] >> 1;
  *param_1 = *param_1 >> 1 | uVar1 << 0x1f;
  return;
}



/* ==== FUN_58893af0 @ 58893af0 ==== 
 * signature: undefined __cdecl FUN_58893af0(char * param_1, int param_2, uint * param_3)
 * body: 58893af0-58893be0
 */

void __cdecl FUN_58893af0(char *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  short sVar3;
  uint local_c;
  uint local_8;
  uint local_4;
  
  puVar2 = param_3;
  sVar3 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  if (param_2 != 0) {
    param_3 = (uint *)param_2;
    do {
      local_c = *puVar2;
      local_8 = puVar2[1];
      local_4 = puVar2[2];
      FUN_58893a90(puVar2);
      FUN_58893a90(puVar2);
      FUN_58893a20(puVar2,&local_c);
      FUN_58893a90(puVar2);
      local_c = (uint)*param_1;
      local_8 = 0;
      local_4 = 0;
      FUN_58893a20(puVar2,&local_c);
      param_1 = param_1 + 1;
      param_3 = (uint *)((int)param_3 + -1);
    } while (param_3 != (uint *)0x0);
  }
  uVar1 = puVar2[2];
  while (uVar1 == 0) {
    sVar3 = sVar3 + -0x10;
    puVar2[2] = puVar2[1] >> 0x10;
    uVar1 = puVar2[2];
    puVar2[1] = *puVar2 >> 0x10 | puVar2[1] << 0x10;
    *puVar2 = *puVar2 << 0x10;
  }
  uVar1 = puVar2[2];
  while ((uVar1 & 0x8000) == 0) {
    FUN_58893a90(puVar2);
    sVar3 = sVar3 + -1;
    uVar1 = puVar2[2];
  }
  *(short *)((int)puVar2 + 10) = sVar3;
  return;
}



/* ==== FUN_58893bf0 @ 58893bf0 ==== 
 * signature: undefined4 __cdecl FUN_58893bf0(uint param_1, uint param_2, uint param_3, int param_4, byte param_5, short * param_6)
 * body: 58893bf0-58893f71
 */

undefined4 __cdecl
FUN_58893bf0(uint param_1,uint param_2,uint param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  ushort uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined2 local_10;
  undefined4 uStack_e;
  undefined4 uStack_a;
  undefined1 local_6;
  char cStack_5;
  
  psVar1 = param_6;
  local_1c = 0xcc;
  local_1b = 0xcc;
  local_1a = 0xcc;
  local_19 = 0xcc;
  local_18 = 0xcc;
  local_17 = 0xcc;
  local_16 = 0xcc;
  local_15 = 0xcc;
  local_14 = 0xcc;
  local_13 = 0xcc;
  uVar5 = param_3 & 0x7fff;
  local_12 = 0xfb;
  local_11 = 0x3f;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if ((((short)uVar5 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *param_6 = 0;
LAB_58893dff:
    *(undefined1 *)(psVar1 + 1) = 0x20;
    *(undefined1 *)((int)psVar1 + 3) = 1;
    *(undefined1 *)(psVar1 + 2) = 0x30;
    *(undefined1 *)((int)psVar1 + 5) = 0;
    return 1;
  }
  if ((short)uVar5 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 != 0x80000000) || (param_1 != 0)) && ((param_2 & 0x40000000) == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e53;
      param_6[4] = 0x4e41;
      *(undefined1 *)((int)param_6 + 3) = 6;
      *(undefined1 *)(param_6 + 5) = 0;
      return 0;
    }
    if ((((param_3 & 0x8000) != 0) && (param_2 == 0xc0000000)) && (param_1 == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e49;
      *(undefined1 *)((int)param_6 + 3) = 5;
      param_6[4] = 0x44;
      return 0;
    }
    if ((param_2 == 0x80000000) && (param_1 == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e49;
      *(undefined1 *)((int)param_6 + 3) = 5;
      param_6[4] = 0x46;
      return 0;
    }
    param_6[2] = 0x2331;
    param_6[3] = 0x4e51;
    param_6[4] = 0x4e41;
    *(undefined1 *)((int)param_6 + 3) = 6;
    *(undefined1 *)(param_6 + 5) = 0;
    return 0;
  }
  local_6 = (undefined1)uVar5;
  cStack_5 = (char)(uVar5 >> 8);
  local_10 = 0;
  sVar10 = (short)(((uVar5 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + -0x134312f4 + uVar5 * 0x4d10 >>
                  0x10);
  uStack_a = param_2;
  uStack_e = param_1;
  FUN_588942f0((int *)&local_10,-(int)sVar10,1);
  if (0x3ffe < CONCAT11(cStack_5,local_6)) {
    sVar10 = sVar10 + 1;
    FUN_58894020((int *)&local_10,(int *)&local_1c);
  }
  *psVar1 = sVar10;
  iVar9 = param_4;
  if (((param_5 & 1) != 0) && (iVar9 = param_4 + sVar10, param_4 + sVar10 < 1)) {
    *psVar1 = 0;
    goto LAB_58893dff;
  }
  if (0x15 < iVar9) {
    iVar9 = 0x15;
  }
  uVar2 = CONCAT11(cStack_5,local_6);
  local_6 = 0;
  cStack_5 = '\0';
  iVar6 = 8;
  iVar11 = uVar2 - 0x3ffe;
  do {
    FUN_58893a90((uint *)&local_10);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (iVar11 < 0) {
    for (uVar5 = -iVar11 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
      FUN_58893ac0((uint *)&local_10);
    }
  }
  psVar1 = psVar1 + 2;
  iVar9 = iVar9 + 1;
  psVar7 = psVar1;
  uVar5 = uStack_e;
  uVar3 = uStack_a;
  if (0 < iVar9) {
    do {
      uStack_a._2_2_ = (undefined2)(uVar3 >> 0x10);
      uStack_a._0_2_ = (undefined2)uVar3;
      uStack_e._2_2_ = (undefined2)(uVar5 >> 0x10);
      uStack_e._0_2_ = (undefined2)uVar5;
      param_1 = CONCAT22((undefined2)uStack_e,local_10);
      param_2 = CONCAT22((undefined2)uStack_a,uStack_e._2_2_);
      param_3 = CONCAT13(cStack_5,CONCAT12(local_6,uStack_a._2_2_));
      uStack_e = uVar5;
      uStack_a = uVar3;
      FUN_58893a90((uint *)&local_10);
      FUN_58893a90((uint *)&local_10);
      FUN_58893a20((uint *)&local_10,&param_1);
      FUN_58893a90((uint *)&local_10);
      cVar4 = cStack_5 + '0';
      cStack_5 = '\0';
      *(char *)psVar7 = cVar4;
      psVar7 = (short *)((int)psVar7 + 1);
      iVar9 = iVar9 + -1;
      uVar5 = uStack_e;
      uVar3 = uStack_a;
    } while (iVar9 != 0);
  }
  psVar8 = psVar7 + -1;
  if (*(char *)((int)psVar7 + -1) < '5') {
    if (psVar1 <= psVar8) {
      do {
        if ((char)*psVar8 != '0') break;
        psVar8 = (short *)((int)psVar8 + -1);
      } while (psVar1 <= psVar8);
      if (psVar1 <= psVar8) goto LAB_58893f56;
    }
    *(char *)psVar1 = '0';
    *param_6 = 0;
    *(undefined1 *)(param_6 + 1) = 0x20;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (psVar1 <= psVar8) {
    do {
      if ((char)*psVar8 != '9') break;
      *(char *)psVar8 = '0';
      psVar8 = (short *)((int)psVar8 + -1);
    } while (psVar1 <= psVar8);
    if (psVar1 <= psVar8) {
      *(char *)psVar8 = (char)*psVar8 + '\x01';
      goto LAB_58893f56;
    }
  }
  psVar8 = (short *)((int)psVar8 + 1);
  *param_6 = *param_6 + 1;
  *(char *)psVar8 = *(char *)psVar8 + '\x01';
LAB_58893f56:
  cVar4 = ((char)psVar8 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar4;
  *(undefined1 *)((int)param_6 + cVar4 + 4) = 0;
  return 1;
}



/* ==== FUN_58893f80 @ 58893f80 ==== 
 * signature: int __stdcall FUN_58893f80(void)
 * body: 58893f80-58894012
 */

int FUN_58893f80(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  FUN_5888de40(2);
  iVar4 = 3;
  if (3 < DAT_5889f8f0) {
    do {
      piVar1 = *(int **)(DAT_5889e8ec + iVar4 * 4);
      if (piVar1 != (int *)0x0) {
        if (((*(byte *)(piVar1 + 3) & 0x83) != 0) && (iVar2 = FUN_5888c5d0(piVar1), iVar2 != -1)) {
          iVar3 = iVar3 + 1;
        }
        if (0x13 < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_5889e8ec + iVar4 * 4) + 0x20));
          FUN_58890490(*(undefined **)(DAT_5889e8ec + iVar4 * 4));
          *(undefined4 *)(DAT_5889e8ec + iVar4 * 4) = 0;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_5889f8f0);
  }
  FUN_5888dec0(2);
  return iVar3;
}



/* ==== FUN_58894020 @ 58894020 ==== 
 * signature: undefined __cdecl FUN_58894020(int * param_1, int * param_2)
 * body: 58894020-588942e4
 */

void __cdecl FUN_58894020(int *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  ushort uVar6;
  ushort *puVar7;
  ushort *puVar8;
  int *piVar9;
  short *local_1c;
  int local_14;
  int local_10;
  byte local_c;
  undefined1 uStack_b;
  undefined2 uStack_a;
  short local_8;
  undefined2 uStack_6;
  undefined2 local_4;
  ushort uStack_2;
  
  local_c = 0;
  uStack_b = 0;
  uStack_a = 0;
  local_8 = 0;
  uStack_6 = 0;
  local_4 = 0;
  uStack_2 = 0;
  uVar6 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  uVar1 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar3 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;
  uVar4 = uVar6 + uVar1;
  if (((0x7ffe < uVar1) || (0x7ffe < uVar6)) || (0xbffd < uVar4)) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = (-(uint)(uVar3 != 0) & 0x80000000) + 0x7fff8000;
    return;
  }
  if (uVar4 < 0x3fc0) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  if (((uVar1 == 0) && (uVar4 = uVar4 + 1, (param_1[2] & 0x7fffffffU) == 0)) &&
     ((param_1[1] == 0 && (*param_1 == 0)))) {
    *(undefined2 *)((int)param_1 + 10) = 0;
    return;
  }
  if (((uVar6 == 0) && (uVar4 = uVar4 + 1, (param_2[2] & 0x7fffffffU) == 0)) &&
     ((param_2[1] == 0 && (*param_2 == 0)))) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  local_1c = &local_8;
  local_14 = 0;
  iVar5 = 5;
  do {
    if (0 < iVar5) {
      puVar8 = (ushort *)(param_2 + 2);
      puVar7 = (ushort *)(local_14 * 2 + (int)param_1);
      local_10 = iVar5;
      do {
        iVar2 = FUN_588939f0(*(uint *)(local_1c + -2),(uint)*puVar8 * (uint)*puVar7,
                             (uint *)(local_1c + -2));
        if (iVar2 != 0) {
          *local_1c = *local_1c + 1;
        }
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + -1;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
    local_1c = local_1c + 1;
    local_14 = local_14 + 1;
    iVar5 = iVar5 + -1;
  } while (0 < iVar5);
  uVar4 = uVar4 + 0xc002;
  if (0 < (short)uVar4) {
    do {
      if ((uStack_2 & 0x8000) != 0) break;
      FUN_58893a90((uint *)&local_c);
      uVar4 = uVar4 - 1;
    } while (0 < (short)uVar4);
    if (0 < (short)uVar4) goto LAB_58894212;
  }
  uVar4 = uVar4 - 1;
  piVar9 = param_1;
  if ((short)uVar4 < 0) {
    iVar5 = -(int)(short)uVar4;
    uVar4 = uVar4 + (short)iVar5;
    do {
      if ((local_c & 1) != 0) {
        piVar9 = (int *)((int)piVar9 + 1);
      }
      FUN_58893ac0((uint *)&local_c);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (piVar9 != (int *)0x0) {
    local_c = local_c | 1;
  }
LAB_58894212:
  if ((0x8000 < CONCAT11(uStack_b,local_c)) ||
     (iVar2 = CONCAT22(local_4,uStack_6), iVar5 = CONCAT22(local_8,uStack_a),
     (CONCAT22(uStack_a,CONCAT11(uStack_b,local_c)) & 0x1ffff) == 0x18000)) {
    if (CONCAT22(local_8,uStack_a) == -1) {
      iVar5 = 0;
      if (CONCAT22(local_4,uStack_6) == -1) {
        if (uStack_2 == 0xffff) {
          uStack_2 = 0x8000;
          uVar4 = uVar4 + 1;
          iVar2 = 0;
          iVar5 = 0;
        }
        else {
          uStack_2 = uStack_2 + 1;
          iVar2 = 0;
          iVar5 = 0;
        }
      }
      else {
        iVar2 = CONCAT22(local_4,uStack_6) + 1;
      }
    }
    else {
      iVar5 = CONCAT22(local_8,uStack_a) + 1;
      iVar2 = CONCAT22(local_4,uStack_6);
    }
  }
  local_8 = (short)((uint)iVar5 >> 0x10);
  uStack_a = (undefined2)iVar5;
  local_4 = (undefined2)((uint)iVar2 >> 0x10);
  uStack_6 = (undefined2)iVar2;
  if (uVar4 < 0x7fff) {
    *(undefined2 *)param_1 = uStack_a;
    *(uint *)((int)param_1 + 2) = CONCAT22(uStack_6,local_8);
    *(uint *)((int)param_1 + 6) = CONCAT22(uStack_2,local_4);
    *(ushort *)((int)param_1 + 10) = uVar4 | uVar3;
    return;
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = (-(uint)(uVar3 != 0) & 0x80000000) + 0x7fff8000;
  return;
}



/* ==== FUN_588942f0 @ 588942f0 ==== 
 * signature: undefined __cdecl FUN_588942f0(int * param_1, uint param_2, int param_3)
 * body: 588942f0-58894379
 */

void __cdecl FUN_588942f0(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined2 local_c;
  undefined4 uStack_a;
  undefined2 uStack_6;
  int local_4;
  
  iVar3 = 0x5889b568;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      iVar3 = 0x5889b6c8;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      iVar3 = iVar3 + 0x54;
      uVar1 = param_2 & 7;
      param_2 = (int)param_2 >> 3;
      if (uVar1 != 0) {
        piVar2 = (int *)(iVar3 + uVar1 * 0xc);
        if (0x7fff < *(ushort *)(iVar3 + uVar1 * 0xc)) {
          local_c = (undefined2)*piVar2;
          uStack_a._0_2_ = (undefined2)((uint)*piVar2 >> 0x10);
          uStack_a._2_2_ = (undefined2)piVar2[1];
          uStack_6 = (undefined2)((uint)piVar2[1] >> 0x10);
          local_4 = piVar2[2];
          uStack_a = CONCAT22(uStack_a._2_2_,(undefined2)uStack_a) + -1;
          piVar2 = (int *)&local_c;
        }
        FUN_58894020(param_1,piVar2);
      }
    }
  }
  return;
}



/* ==== FUN_58894380 @ 58894380 ==== 
 * signature: int __stdcall FUN_58894380(void)
 * body: 58894380-588944cd
 */

int FUN_58894380(void)

{
  DWORD DVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  DWORD *pDVar5;
  HANDLE hFile;
  BOOL BVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint in_stack_00001008;
  int in_stack_0000100c;
  
  FUN_58895570();
  iVar8 = 0;
  DVar1 = FUN_5888e4e0(in_stack_00001008,0,1);
  if ((DVar1 == 0xffffffff) || (DVar2 = FUN_5888e4e0(in_stack_00001008,0,2), DVar2 == 0xffffffff)) {
    return -1;
  }
  uVar9 = in_stack_0000100c - DVar2;
  if ((int)uVar9 < 1) {
    if ((int)uVar9 < 0) {
      FUN_5888e4e0(in_stack_00001008,in_stack_0000100c,0);
      hFile = (HANDLE)FUN_58892440(in_stack_00001008);
      BVar6 = SetEndOfFile(hFile);
      iVar8 = (BVar6 != 0) - 1;
      if (iVar8 == -1) {
        pDVar5 = FUN_5888e440();
        *pDVar5 = 0xd;
        DVar2 = GetLastError();
        pDVar5 = FUN_5888e450();
        *pDVar5 = DVar2;
      }
    }
    FUN_5888e4e0(in_stack_00001008,DVar1,0);
    return iVar8;
  }
  puVar10 = (undefined4 *)register0x00000010;
  for (iVar7 = 0x400; puVar10 = puVar10 + 1, iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = 0;
  }
  iVar7 = FUN_58895500(in_stack_00001008,0x8000);
  while( true ) {
    uVar3 = 0x1000;
    if ((int)uVar9 < 0x1000) {
      uVar3 = uVar9;
    }
    iVar4 = FUN_58892650(in_stack_00001008,&stack0x00000004,uVar3);
    if (iVar4 == -1) break;
    uVar9 = uVar9 - iVar4;
    if ((int)uVar9 < 1) {
LAB_5889443a:
      FUN_58895500(in_stack_00001008,iVar7);
      FUN_5888e4e0(in_stack_00001008,DVar1,0);
      return iVar8;
    }
  }
  pDVar5 = FUN_5888e450();
  if (*pDVar5 == 5) {
    pDVar5 = FUN_5888e440();
    *pDVar5 = 0xd;
  }
  iVar8 = -1;
  goto LAB_5889443a;
}



/* ==== FUN_588944d0 @ 588944d0 ==== 
 * signature: undefined4 __stdcall FUN_588944d0(void)
 * body: 588944d0-5889457d
 */

undefined4 FUN_588944d0(void)

{
  int *piVar1;
  uint uVar2;
  
  if (DAT_5889c3ec == 0) {
    PTR_PTR_5889b934 = (undefined *)&PTR_DAT_5889b888;
    FUN_58894900(DAT_5889c440);
    FUN_58890490((undefined *)DAT_5889c440);
    DAT_5889c440 = (int *)0x0;
    return 0;
  }
  piVar1 = FUN_588909c0(1,0xac);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  uVar2 = FUN_58894580((char *)piVar1);
  if (uVar2 != 0) {
    FUN_58894900(piVar1);
    FUN_58890490((undefined *)piVar1);
    return 1;
  }
  PTR_PTR_5889b934 = (undefined *)piVar1;
  FUN_58894900(DAT_5889c440);
  FUN_58890490((undefined *)DAT_5889c440);
  DAT_5889c440 = piVar1;
  return 0;
}



/* ==== FUN_58894580 @ 58894580 ==== 
 * signature: uint __cdecl FUN_58894580(char * param_1)
 * body: 58894580-588948f6
 */

uint __cdecl FUN_58894580(char *param_1)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  
  uVar41 = (uint)(ushort)DAT_5889c47e;
  pcVar1 = (char *)(uint)DAT_5889c47e._2_2_;
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  uVar2 = FUN_588955a0(1,uVar41,0x31,param_1 + 4);
  uVar3 = FUN_588955a0(1,uVar41,0x32,param_1 + 8);
  uVar4 = FUN_588955a0(1,uVar41,0x33,param_1 + 0xc);
  uVar5 = FUN_588955a0(1,uVar41,0x34,param_1 + 0x10);
  uVar6 = FUN_588955a0(1,uVar41,0x35,param_1 + 0x14);
  uVar7 = FUN_588955a0(1,uVar41,0x36,param_1 + 0x18);
  uVar8 = FUN_588955a0(1,uVar41,0x37,param_1);
  uVar9 = FUN_588955a0(1,uVar41,0x2a,param_1 + 0x20);
  uVar10 = FUN_588955a0(1,uVar41,0x2b,param_1 + 0x24);
  uVar11 = FUN_588955a0(1,uVar41,0x2c,param_1 + 0x28);
  uVar12 = FUN_588955a0(1,uVar41,0x2d,param_1 + 0x2c);
  uVar13 = FUN_588955a0(1,uVar41,0x2e,param_1 + 0x30);
  uVar14 = FUN_588955a0(1,uVar41,0x2f,param_1 + 0x34);
  uVar15 = FUN_588955a0(1,uVar41,0x30,param_1 + 0x1c);
  uVar16 = FUN_588955a0(1,uVar41,0x44,param_1 + 0x38);
  uVar17 = FUN_588955a0(1,uVar41,0x45,param_1 + 0x3c);
  uVar18 = FUN_588955a0(1,uVar41,0x46,param_1 + 0x40);
  uVar19 = FUN_588955a0(1,uVar41,0x47,param_1 + 0x44);
  uVar20 = FUN_588955a0(1,uVar41,0x48,param_1 + 0x48);
  uVar21 = FUN_588955a0(1,uVar41,0x49,param_1 + 0x4c);
  uVar22 = FUN_588955a0(1,uVar41,0x4a,param_1 + 0x50);
  uVar23 = FUN_588955a0(1,uVar41,0x4b,param_1 + 0x54);
  uVar24 = FUN_588955a0(1,uVar41,0x4c,param_1 + 0x58);
  uVar25 = FUN_588955a0(1,uVar41,0x4d,param_1 + 0x5c);
  uVar26 = FUN_588955a0(1,uVar41,0x4e,param_1 + 0x60);
  uVar27 = FUN_588955a0(1,uVar41,0x4f,param_1 + 100);
  uVar28 = FUN_588955a0(1,uVar41,0x38,param_1 + 0x68);
  uVar29 = FUN_588955a0(1,uVar41,0x39,param_1 + 0x6c);
  uVar30 = FUN_588955a0(1,uVar41,0x3a,param_1 + 0x70);
  uVar31 = FUN_588955a0(1,uVar41,0x3b,param_1 + 0x74);
  uVar32 = FUN_588955a0(1,uVar41,0x3c,param_1 + 0x78);
  uVar33 = FUN_588955a0(1,uVar41,0x3d,param_1 + 0x7c);
  uVar34 = FUN_588955a0(1,uVar41,0x3e,param_1 + 0x80);
  uVar35 = FUN_588955a0(1,uVar41,0x3f,param_1 + 0x84);
  uVar36 = FUN_588955a0(1,uVar41,0x40,param_1 + 0x88);
  uVar37 = FUN_588955a0(1,uVar41,0x41,param_1 + 0x8c);
  uVar38 = FUN_588955a0(1,uVar41,0x42,param_1 + 0x90);
  uVar39 = FUN_588955a0(1,uVar41,0x43,param_1 + 0x94);
  uVar40 = FUN_588955a0(1,uVar41,0x28,param_1 + 0x98);
  uVar41 = FUN_588955a0(1,uVar41,0x29,param_1 + 0x9c);
  uVar42 = FUN_588955a0(1,(LCID)pcVar1,0x1f,param_1 + 0xa0);
  uVar43 = FUN_588955a0(1,(LCID)pcVar1,0x20,param_1 + 0xa4);
  uVar44 = FUN_58894b40(pcVar1,(int)param_1);
  return uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 | uVar12 |
         uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18 | uVar19 | uVar20 | uVar21 | uVar22 |
         uVar23 | uVar24 | uVar25 | uVar26 | uVar27 | uVar28 | uVar29 | uVar30 | uVar31 | uVar32 |
         uVar33 | uVar34 | uVar35 | uVar36 | uVar37 | uVar38 | uVar39 | uVar40 | uVar41 | uVar42 |
         uVar43 | uVar44;
}



/* ==== FUN_58894900 @ 58894900 ==== 
 * signature: undefined __cdecl FUN_58894900(undefined4 * param_1)
 * body: 58894900-58894b32
 */

void __cdecl FUN_58894900(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_58890490((undefined *)param_1[1]);
    FUN_58890490((undefined *)param_1[2]);
    FUN_58890490((undefined *)param_1[3]);
    FUN_58890490((undefined *)param_1[4]);
    FUN_58890490((undefined *)param_1[5]);
    FUN_58890490((undefined *)param_1[6]);
    FUN_58890490((undefined *)*param_1);
    FUN_58890490((undefined *)param_1[8]);
    FUN_58890490((undefined *)param_1[9]);
    FUN_58890490((undefined *)param_1[10]);
    FUN_58890490((undefined *)param_1[0xb]);
    FUN_58890490((undefined *)param_1[0xc]);
    FUN_58890490((undefined *)param_1[0xd]);
    FUN_58890490((undefined *)param_1[7]);
    FUN_58890490((undefined *)param_1[0xe]);
    FUN_58890490((undefined *)param_1[0xf]);
    FUN_58890490((undefined *)param_1[0x10]);
    FUN_58890490((undefined *)param_1[0x11]);
    FUN_58890490((undefined *)param_1[0x12]);
    FUN_58890490((undefined *)param_1[0x13]);
    FUN_58890490((undefined *)param_1[0x14]);
    FUN_58890490((undefined *)param_1[0x15]);
    FUN_58890490((undefined *)param_1[0x16]);
    FUN_58890490((undefined *)param_1[0x17]);
    FUN_58890490((undefined *)param_1[0x18]);
    FUN_58890490((undefined *)param_1[0x19]);
    FUN_58890490((undefined *)param_1[0x1a]);
    FUN_58890490((undefined *)param_1[0x1b]);
    FUN_58890490((undefined *)param_1[0x1c]);
    FUN_58890490((undefined *)param_1[0x1d]);
    FUN_58890490((undefined *)param_1[0x1e]);
    FUN_58890490((undefined *)param_1[0x1f]);
    FUN_58890490((undefined *)param_1[0x20]);
    FUN_58890490((undefined *)param_1[0x21]);
    FUN_58890490((undefined *)param_1[0x22]);
    FUN_58890490((undefined *)param_1[0x23]);
    FUN_58890490((undefined *)param_1[0x24]);
    FUN_58890490((undefined *)param_1[0x25]);
    FUN_58890490((undefined *)param_1[0x26]);
    FUN_58890490((undefined *)param_1[0x27]);
    FUN_58890490((undefined *)param_1[0x28]);
    FUN_58890490((undefined *)param_1[0x29]);
    FUN_58890490((undefined *)param_1[0x2a]);
  }
  return;
}



/* ==== FUN_58894b40 @ 58894b40 ==== 
 * signature: uint __cdecl FUN_58894b40(char * param_1, int param_2)
 * body: 58894b40-58894c35
 */

uint __cdecl FUN_58894b40(char *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  char *pcVar8;
  int local_8;
  int local_4;
  
  pcVar7 = param_1;
  local_4 = 0;
  local_8 = 0;
  uVar3 = FUN_588955a0(0,(LCID)param_1,0x23,(char *)&local_4);
  uVar4 = FUN_588955a0(0,(LCID)pcVar7,0x25,(char *)&local_8);
  uVar5 = FUN_588955a0(1,(LCID)pcVar7,0x1e,(char *)&param_1);
  uVar5 = uVar3 | uVar4 | uVar5;
  if (uVar5 != 0) {
    return uVar5;
  }
  puVar6 = (undefined1 *)FUN_588908f0(0xd);
  *(undefined1 **)(param_2 + 0xa8) = puVar6;
  if (local_4 == 0) {
    *puVar6 = 0x68;
    pcVar7 = puVar6 + 1;
    if (local_8 == 0) goto LAB_58894bdc;
    *pcVar7 = 'h';
  }
  else {
    *puVar6 = 0x48;
    pcVar7 = puVar6 + 1;
    if (local_8 == 0) goto LAB_58894bdc;
    *pcVar7 = 'H';
  }
  pcVar7 = puVar6 + 2;
LAB_58894bdc:
  cVar2 = *param_1;
  pcVar8 = param_1;
  while (cVar2 != '\0') {
    *pcVar7 = cVar2;
    pcVar1 = pcVar8 + 1;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
    cVar2 = *pcVar1;
  }
  *pcVar7 = 'm';
  pcVar8 = pcVar7 + 1;
  if (local_8 != 0) {
    *pcVar8 = 'm';
    pcVar8 = pcVar7 + 2;
  }
  cVar2 = *param_1;
  pcVar7 = param_1;
  while (cVar2 != '\0') {
    *pcVar8 = cVar2;
    pcVar1 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
    pcVar7 = pcVar7 + 1;
    cVar2 = *pcVar1;
  }
  *pcVar8 = 's';
  pcVar8[1] = 's';
  pcVar8[2] = '\0';
  FUN_58890490(param_1);
  return 0;
}



/* ==== FUN_58894c40 @ 58894c40 ==== 
 * signature: undefined4 __stdcall FUN_58894c40(void)
 * body: 58894c40-58894e38
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_58894c40(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = DAT_5889c47a & 0xffff;
  if (DAT_5889c3e8 == 0) {
    FUN_58890490(DAT_5889c444);
    FUN_58890490(DAT_5889c448);
    FUN_58890490(DAT_5889c44c);
    DAT_5889c444 = (undefined *)0x0;
    DAT_5889c448 = (undefined *)0x0;
    DAT_5889c44c = (char *)0x0;
    uVar4 = FUN_588908f0(2);
    *(undefined4 *)PTR_PTR_5889b970 = uVar4;
    if (*(undefined2 **)PTR_PTR_5889b970 == (undefined2 *)0x0) {
      return 0xffffffff;
    }
    **(undefined2 **)PTR_PTR_5889b970 = 0x2e;
    uVar4 = FUN_588908f0(2);
    *(undefined4 *)(PTR_PTR_5889b970 + 4) = uVar4;
    if (*(undefined1 **)(PTR_PTR_5889b970 + 4) == (undefined1 *)0x0) {
      return 0xffffffff;
    }
    **(undefined1 **)(PTR_PTR_5889b970 + 4) = 0;
    uVar4 = FUN_588908f0(2);
    *(undefined4 *)(PTR_PTR_5889b970 + 8) = uVar4;
    if (*(undefined1 **)(PTR_PTR_5889b970 + 8) == (undefined1 *)0x0) {
      return 0xffffffff;
    }
    **(undefined1 **)(PTR_PTR_5889b970 + 8) = 0;
  }
  else {
    iVar1 = FUN_588955a0(1,uVar5,0xe,(char *)&DAT_5889c444);
    iVar2 = FUN_588955a0(1,uVar5,0xf,(char *)&DAT_5889c448);
    iVar3 = FUN_588955a0(1,uVar5,0x10,(char *)&DAT_5889c44c);
    FUN_58894e40(DAT_5889c44c);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_58890490(DAT_5889c444);
      FUN_58890490(DAT_5889c448);
      FUN_58890490(DAT_5889c44c);
      DAT_5889c444 = (undefined *)0x0;
      DAT_5889c448 = (undefined *)0x0;
      DAT_5889c44c = (char *)0x0;
      return 0xffffffff;
    }
    if (*(undefined **)PTR_PTR_5889b970 != &DAT_5889b938) {
      FUN_58890490(*(undefined **)PTR_PTR_5889b970);
      FUN_58890490(*(undefined **)(PTR_PTR_5889b970 + 4));
      FUN_58890490(*(undefined **)(PTR_PTR_5889b970 + 8));
    }
    *(undefined **)PTR_PTR_5889b970 = DAT_5889c444;
    *(undefined **)(PTR_PTR_5889b970 + 4) = DAT_5889c448;
    *(char **)(PTR_PTR_5889b970 + 8) = DAT_5889c44c;
  }
  _DAT_588984f4 = 1;
  DAT_588984f0 = **(undefined1 **)PTR_PTR_5889b970;
  return 0;
}



/* ==== FUN_58894e40 @ 58894e40 ==== 
 * signature: undefined __cdecl FUN_58894e40(char * param_1)
 * body: 58894e40-58894e72
 */

void __cdecl FUN_58894e40(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  do {
    if (cVar2 == '\0') {
      return;
    }
    if ((cVar2 < '0') || ('9' < cVar2)) {
      pcVar3 = param_1;
      if (cVar2 != ';') goto LAB_58894e56;
      do {
        *pcVar3 = pcVar3[1];
        pcVar1 = pcVar3 + 1;
        pcVar3 = pcVar3 + 1;
      } while (*pcVar1 != '\0');
    }
    else {
      *param_1 = cVar2 + -0x30;
LAB_58894e56:
      param_1 = param_1 + 1;
    }
    cVar2 = *param_1;
  } while( true );
}



/* ==== FUN_58894e80 @ 58894e80 ==== 
 * signature: undefined4 __stdcall FUN_58894e80(void)
 * body: 58894e80-58894f6e
 */

undefined4 FUN_58894e80(void)

{
  int *piVar1;
  uint uVar2;
  
  if (DAT_5889c3e4 == 0) {
    PTR_DAT_5889b940 = *(undefined **)PTR_PTR_5889b970;
    PTR_DAT_5889b944 = *(undefined **)(PTR_PTR_5889b970 + 4);
    PTR_DAT_5889b948 = *(undefined **)(PTR_PTR_5889b970 + 8);
    PTR_PTR_5889b970 = (undefined *)&PTR_DAT_5889b940;
    FUN_58895100((int)DAT_5889c450);
    FUN_58890490((undefined *)DAT_5889c450);
    DAT_5889c450 = (int *)0x0;
    return 0;
  }
  piVar1 = FUN_588909c0(1,0x30);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  uVar2 = FUN_58894f70((int)piVar1);
  if (uVar2 != 0) {
    FUN_58895100((int)piVar1);
    FUN_58890490((undefined *)piVar1);
    return 1;
  }
  *piVar1 = *(int *)PTR_PTR_5889b970;
  piVar1[1] = *(int *)(PTR_PTR_5889b970 + 4);
  piVar1[2] = *(int *)(PTR_PTR_5889b970 + 8);
  PTR_PTR_5889b970 = (undefined *)piVar1;
  FUN_58895100((int)DAT_5889c450);
  FUN_58890490((undefined *)DAT_5889c450);
  DAT_5889c450 = piVar1;
  return 0;
}



/* ==== FUN_58894f70 @ 58894f70 ==== 
 * signature: uint __cdecl FUN_58894f70(int param_1)
 * body: 58894f70-588950bd
 */

uint __cdecl FUN_58894f70(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  uVar15 = DAT_5889c474 & 0xffff;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_588955a0(1,uVar15,0x15,(char *)(param_1 + 0xc));
  uVar2 = FUN_588955a0(1,uVar15,0x14,(char *)(param_1 + 0x10));
  uVar3 = FUN_588955a0(1,uVar15,0x16,(char *)(param_1 + 0x14));
  uVar4 = FUN_588955a0(1,uVar15,0x17,(char *)(param_1 + 0x18));
  uVar5 = FUN_588955a0(1,uVar15,0x18,(char *)(param_1 + 0x1c));
  FUN_588950c0(*(char **)(param_1 + 0x1c));
  uVar6 = FUN_588955a0(1,uVar15,0x50,(char *)(param_1 + 0x20));
  uVar7 = FUN_588955a0(1,uVar15,0x51,(char *)(param_1 + 0x24));
  uVar8 = FUN_588955a0(0,uVar15,0x1a,(char *)(param_1 + 0x28));
  uVar9 = FUN_588955a0(0,uVar15,0x19,(char *)(param_1 + 0x29));
  uVar10 = FUN_588955a0(0,uVar15,0x54,(char *)(param_1 + 0x2a));
  uVar11 = FUN_588955a0(0,uVar15,0x55,(char *)(param_1 + 0x2b));
  uVar12 = FUN_588955a0(0,uVar15,0x56,(char *)(param_1 + 0x2c));
  uVar13 = FUN_588955a0(0,uVar15,0x57,(char *)(param_1 + 0x2d));
  uVar14 = FUN_588955a0(0,uVar15,0x52,(char *)(param_1 + 0x2e));
  uVar15 = FUN_588955a0(0,uVar15,0x53,(char *)(param_1 + 0x2f));
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15;
}



/* ==== FUN_588950c0 @ 588950c0 ==== 
 * signature: undefined __cdecl FUN_588950c0(char * param_1)
 * body: 588950c0-588950f2
 */

void __cdecl FUN_588950c0(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  do {
    if (cVar2 == '\0') {
      return;
    }
    if ((cVar2 < '0') || ('9' < cVar2)) {
      pcVar3 = param_1;
      if (cVar2 != ';') goto LAB_588950d6;
      do {
        *pcVar3 = pcVar3[1];
        pcVar1 = pcVar3 + 1;
        pcVar3 = pcVar3 + 1;
      } while (*pcVar1 != '\0');
    }
    else {
      *param_1 = cVar2 + -0x30;
LAB_588950d6:
      param_1 = param_1 + 1;
    }
    cVar2 = *param_1;
  } while( true );
}



/* ==== FUN_58895100 @ 58895100 ==== 
 * signature: undefined __cdecl FUN_58895100(int param_1)
 * body: 58895100-58895165
 */

void __cdecl FUN_58895100(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_5889c498)) {
    FUN_58890490(*(undefined **)(param_1 + 0xc));
    FUN_58890490(*(undefined **)(param_1 + 0x10));
    FUN_58890490(*(undefined **)(param_1 + 0x14));
    FUN_58890490(*(undefined **)(param_1 + 0x18));
    FUN_58890490(*(undefined **)(param_1 + 0x1c));
    FUN_58890490(*(undefined **)(param_1 + 0x20));
    FUN_58890490(*(undefined **)(param_1 + 0x24));
  }
  return;
}



/* ==== FUN_58895170 @ 58895170 ==== 
 * signature: undefined4 __stdcall FUN_58895170(void)
 * body: 58895170-5889542b
 */

undefined4 FUN_58895170(void)

{
  BYTE *pBVar1;
  LPWORD pWVar2;
  LPWORD pWVar3;
  int iVar4;
  BOOL BVar5;
  uint uVar6;
  BYTE *pBVar7;
  LPCWSTR pWVar8;
  undefined2 *puVar9;
  LPCWSTR pWVar10;
  LPCSTR pCVar11;
  undefined2 *local_1c;
  undefined2 *local_18;
  _cpinfo local_14;
  
  pCVar11 = (LPCSTR)0x0;
  pWVar10 = (LPCWSTR)0x0;
  if (DAT_5889c3e0 == 0) {
    PTR_DAT_588982e0 = &DAT_588982ea;
    PTR_DAT_588982e4 = &DAT_588982ea;
    FUN_58890490((undefined *)DAT_5889c454);
    FUN_58890490((undefined *)DAT_5889c458);
    DAT_5889c454 = (undefined2 *)0x0;
    DAT_5889c458 = (undefined2 *)0x0;
    return 0;
  }
  if ((DAT_5889c3f0 != 0) ||
     (iVar4 = FUN_588955a0(0,DAT_5889c46c & 0xffff,0xb,(char *)&DAT_5889c3f0), iVar4 == 0)) {
    local_18 = (undefined2 *)FUN_588908f0(0x202);
    local_1c = (undefined2 *)FUN_588908f0(0x202);
    pCVar11 = (LPCSTR)FUN_588908f0(0x101);
    pWVar10 = (LPCWSTR)FUN_588908f0(0x202);
    if ((local_18 != (undefined2 *)0x0) &&
       (((local_1c != (undefined2 *)0x0 && (pCVar11 != (LPCSTR)0x0)) && (pWVar10 != (LPCWSTR)0x0))))
    {
      iVar4 = 0;
      do {
        pCVar11[iVar4] = (CHAR)iVar4;
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x100);
      BVar5 = GetCPInfo(DAT_5889c3f0,&local_14);
      if ((BVar5 != 0) && (local_14.MaxCharSize < 3)) {
        DAT_588984ec = local_14.MaxCharSize & 0xffff;
        if ((1 < DAT_588984ec) && (local_14.LeadByte[0] != '\0')) {
          pBVar7 = local_14.LeadByte + 1;
          do {
            if (*pBVar7 == 0) break;
            uVar6 = (uint)pBVar7[-1];
            if (uVar6 <= *pBVar7) {
              do {
                pCVar11[uVar6] = '\0';
                uVar6 = uVar6 + 1;
              } while ((int)uVar6 <= (int)(uint)*pBVar7);
            }
            pBVar1 = pBVar7 + 1;
            pBVar7 = pBVar7 + 2;
          } while (*pBVar1 != 0);
        }
        pWVar2 = local_18 + 1;
        BVar5 = FUN_58890280(1,pCVar11,0x100,pWVar2,0,0);
        if (BVar5 != 0) {
          *local_18 = 0;
          iVar4 = 0;
          pWVar8 = pWVar10;
          do {
            *pWVar8 = (WCHAR)iVar4;
            pWVar8 = pWVar8 + 1;
            iVar4 = iVar4 + 1;
          } while (iVar4 < 0x100);
          pWVar3 = local_1c + 1;
          BVar5 = FUN_588900f0(1,pWVar10,0x100,pWVar3,0,0);
          if (BVar5 != 0) {
            *local_1c = 0;
            if ((1 < (int)DAT_588984ec) && (local_14.LeadByte[0] != '\0')) {
              pBVar7 = local_14.LeadByte + 1;
              do {
                if (*pBVar7 == 0) break;
                uVar6 = (uint)pBVar7[-1];
                if (uVar6 <= *pBVar7) {
                  puVar9 = local_18 + uVar6 + 1;
                  do {
                    *puVar9 = 0x8000;
                    uVar6 = uVar6 + 1;
                    puVar9 = puVar9 + 1;
                  } while ((int)uVar6 <= (int)(uint)*pBVar7);
                }
                pBVar1 = pBVar7 + 1;
                pBVar7 = pBVar7 + 2;
              } while (*pBVar1 != 0);
            }
            PTR_DAT_588982e0 = (undefined *)pWVar2;
            PTR_DAT_588982e4 = (undefined *)pWVar3;
            if (DAT_5889c454 != (undefined2 *)0x0) {
              FUN_58890490((undefined *)DAT_5889c454);
            }
            DAT_5889c454 = local_18;
            if (DAT_5889c458 != (undefined2 *)0x0) {
              FUN_58890490((undefined *)DAT_5889c458);
            }
            DAT_5889c458 = local_1c;
            FUN_58890490(pCVar11);
            FUN_58890490((undefined *)pWVar10);
            return 0;
          }
        }
      }
    }
  }
  FUN_58890490((undefined *)local_18);
  FUN_58890490((undefined *)local_1c);
  FUN_58890490(pCVar11);
  FUN_58890490((undefined *)pWVar10);
  return 1;
}



/* ==== FUN_58895430 @ 58895430 ==== 
 * signature: undefined4 __stdcall FUN_58895430(void)
 * body: 58895430-58895432
 */

undefined4 FUN_58895430(void)

{
  return 0;
}



/* ==== _strcspn @ 58895440 ==== 
 * signature: size_t __cdecl _strcspn(char * _Str, char * _Control)
 * body: 58895440-5889547d
 * note: Library Function - Single Match  _strcspn  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strcspn
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strcspn(char *_Str,char *_Control)

{
  byte bVar1;
  size_t sVar2;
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
  sVar2 = 0xffffffff;
  do {
    sVar2 = sVar2 + 1;
    bVar1 = *_Str;
    if (bVar1 == 0) {
      return sVar2;
    }
    _Str = _Str + 1;
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return sVar2;
}



/* ==== _strncmp @ 58895480 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 58895480-588954b7
 * note: Library Function - Single Match  _strncmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar5 = 0;
  sVar3 = _MaxCount;
  pcVar6 = _Str1;
  if (_MaxCount != 0) {
    do {
      if (sVar3 == 0) break;
      sVar3 = sVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar4 = _MaxCount - sVar3;
    do {
      pcVar6 = _Str2;
      pcVar7 = _Str1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar7 = _Str1 + 1;
      pcVar6 = _Str2 + 1;
      cVar2 = *_Str1;
      cVar1 = *_Str2;
      _Str2 = pcVar6;
      _Str1 = pcVar7;
    } while (cVar1 == cVar2);
    uVar5 = 0;
    if ((byte)pcVar6[-1] <= (byte)pcVar7[-1]) {
      if (pcVar6[-1] == pcVar7[-1]) {
        return 0;
      }
      uVar5 = 0xfffffffe;
    }
    uVar5 = ~uVar5;
  }
  return uVar5;
}



/* ==== _strpbrk @ 588954c0 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 588954c0-588954f9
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



/* ==== FUN_58895500 @ 58895500 ==== 
 * signature: int __cdecl FUN_58895500(uint param_1, int param_2)
 * body: 58895500-58895563
 */

int __cdecl FUN_58895500(uint param_1,int param_2)

{
  byte bVar1;
  DWORD *pDVar2;
  byte bVar3;
  
  bVar1 = *(byte *)((&DAT_5889f900)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24);
  if (param_2 == 0x8000) {
    bVar3 = bVar1 & 0x7f;
  }
  else {
    if (param_2 != 0x4000) {
      pDVar2 = FUN_5888e440();
      *pDVar2 = 0x16;
      return -1;
    }
    bVar3 = bVar1 | 0x80;
  }
  *(byte *)((&DAT_5889f900)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) = bVar3;
  return (-(uint)((bVar1 & 0x80) != 0) & 0xffffc000) + 0x8000;
}



/* ==== FUN_58895570 @ 58895570 ==== 
 * signature: undefined __stdcall FUN_58895570(void)
 * body: 58895570-5889559e
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_58895570(void)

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



/* ==== FUN_588955a0 @ 588955a0 ==== 
 * signature: undefined4 __cdecl FUN_588955a0(int param_1, LCID param_2, LCTYPE param_3, char * param_4)
 * body: 588955a0-5889574b
 */

undefined4 __cdecl FUN_588955a0(int param_1,LCID param_2,LCTYPE param_3,char *param_4)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  DWORD DVar4;
  LPSTR _Source;
  char *_Dest;
  int iVar5;
  byte *pbVar6;
  CHAR local_80 [128];
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0xffffffff;
    }
    iVar5 = FUN_58895750(param_2,param_3,(LPWSTR)&DAT_5889c490,4,0);
    if (iVar5 != 0) {
      pbVar6 = &DAT_5889c490;
      *param_4 = '\0';
      while( true ) {
        bVar1 = *pbVar6;
        if (DAT_588984ec < 2) {
          uVar3 = (byte)PTR_DAT_588982e0[(uint)bVar1 * 2] & 4;
        }
        else {
          uVar3 = FUN_5888c420((uint)bVar1,4);
        }
        if (uVar3 == 0) break;
        pbVar6 = pbVar6 + 2;
        *param_4 = *param_4 * '\n' + bVar1 + -0x30;
        if (0x5889c497 < (int)pbVar6) {
          return 0;
        }
      }
      return 0;
    }
    return 0xffffffff;
  }
  _Source = local_80;
  bVar2 = false;
  uVar3 = FUN_58895880(param_2,param_3,local_80,0x80,0);
  if (uVar3 == 0) {
    DVar4 = GetLastError();
    if (((DVar4 != 0x7a) || (uVar3 = FUN_58895880(param_2,param_3,(LPSTR)0x0,0,0), uVar3 == 0)) ||
       (_Source = (LPSTR)FUN_588908f0(uVar3), _Source == (LPSTR)0x0)) goto LAB_58895650;
    bVar2 = true;
    uVar3 = FUN_58895880(param_2,param_3,_Source,uVar3,0);
    if (uVar3 == 0) goto LAB_58895650;
  }
  _Dest = (char *)FUN_588908f0(uVar3);
  *(char **)param_4 = _Dest;
  if (_Dest != (char *)0x0) {
    _strncpy(_Dest,_Source,uVar3);
    if (!bVar2) {
      return 0;
    }
    FUN_58890490(_Source);
    return 0;
  }
LAB_58895650:
  if (!bVar2) {
    return 0xffffffff;
  }
  FUN_58890490(_Source);
  return 0xffffffff;
}



/* ==== FUN_58895750 @ 58895750 ==== 
 * signature: int __cdecl FUN_58895750(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
 * body: 58895750-5889587f
 */

int __cdecl FUN_58895750(LCID param_1,LCTYPE param_2,LPWSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  uint cchData;
  LPSTR lpLCData;
  
  if (DAT_5889c49c == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_5889c49c = 2;
    }
    else {
      DAT_5889c49c = 1;
    }
  }
  if (DAT_5889c49c == 1) {
    iVar1 = GetLocaleInfoW(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (DAT_5889c49c != 2) {
    return DAT_5889c49c;
  }
  if (param_5 == 0) {
    param_5 = DAT_5889c3f0;
  }
  cchData = GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
  if (cchData != 0) {
    lpLCData = (LPSTR)FUN_588908f0(cchData);
    if (lpLCData == (LPSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoA(param_1,param_2,lpLCData,cchData);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,(LPWSTR)0x0,0);
        if (iVar1 != 0) {
          FUN_58890490(lpLCData);
          return iVar1;
        }
      }
      else {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,param_3,param_4);
        if (iVar1 != 0) {
          FUN_58890490(lpLCData);
          return iVar1;
        }
      }
    }
    FUN_58890490(lpLCData);
    return 0;
  }
  return 0;
}



/* ==== FUN_58895880 @ 58895880 ==== 
 * signature: int __cdecl FUN_58895880(LCID param_1, LCTYPE param_2, LPSTR param_3, int param_4, UINT param_5)
 * body: 58895880-588959be
 */

int __cdecl FUN_58895880(LCID param_1,LCTYPE param_2,LPSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  LPWSTR lpLCData;
  
  if (DAT_5889c4a0 == 0) {
    iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_5889c4a0 = 1;
    }
    else {
      DAT_5889c4a0 = 2;
    }
  }
  if (DAT_5889c4a0 == 2) {
    iVar1 = GetLocaleInfoA(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (DAT_5889c4a0 != 1) {
    return DAT_5889c4a0;
  }
  if (param_5 == 0) {
    param_5 = DAT_5889c3f0;
  }
  iVar1 = GetLocaleInfoW(param_1,param_2,(LPWSTR)0x0,0);
  if (iVar1 != 0) {
    lpLCData = (LPWSTR)FUN_588908f0(iVar1 * 2);
    if (lpLCData == (LPWSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoW(param_1,param_2,lpLCData,iVar1);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = WideCharToMultiByte(param_5,0x220,lpLCData,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar1 != 0) {
          FUN_58890490((undefined *)lpLCData);
          return iVar1;
        }
      }
      else {
        iVar1 = WideCharToMultiByte(param_5,0x220,lpLCData,-1,param_3,param_4,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        if (iVar1 != 0) {
          FUN_58890490((undefined *)lpLCData);
          return iVar1;
        }
      }
    }
    FUN_58890490((undefined *)lpLCData);
    return 0;
  }
  return 0;
}



/* ==== FUN_588959c0 @ 588959c0 ==== 
 * signature: uint __cdecl FUN_588959c0(byte * param_1, byte * param_2)
 * body: 588959c0-58895a8f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_588959c0(byte *param_1,byte *param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar8;
  uint uVar9;
  uint uVar7;
  
  iVar2 = _DAT_5889e8e8;
  if (DAT_5889c3e0 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_58895a0e;
        bVar5 = *param_2;
        param_2 = param_2 + 1;
        bVar4 = *param_1;
        param_1 = param_1 + 1;
      } while (bVar4 == bVar5);
      bVar3 = bVar5 + 0xbf + (-((byte)(bVar5 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar4 = bVar4 + 0xbf;
      bVar5 = bVar4 + (-(bVar4 < 0x1a) & 0x20U) + 0x41;
    } while (bVar5 == bVar3);
    cVar6 = (bVar5 < bVar3) * -2 + '\x01';
LAB_58895a0e:
    uVar7 = (uint)cVar6;
  }
  else {
    LOCK();
    _DAT_5889e8e8 = _DAT_5889e8e8 + 1;
    UNLOCK();
    bVar1 = 0 < DAT_5889e8e4;
    if (bVar1) {
      LOCK();
      UNLOCK();
      _DAT_5889e8e8 = iVar2;
      FUN_5888de40(0x13);
    }
    uVar9 = (uint)bVar1;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_58895a6f;
        bVar5 = *param_2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),bVar5);
        param_2 = param_2 + 1;
        bVar4 = *param_1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),bVar4);
        param_1 = param_1 + 1;
      } while (bVar5 == bVar4);
      uVar8 = FUN_58891540(uVar8);
      uVar7 = FUN_58891540(uVar7);
    } while ((byte)uVar8 == (byte)uVar7);
    uVar8 = (uint)((byte)uVar8 < (byte)uVar7);
    uVar7 = (1 - uVar8) - (uint)(uVar8 != 0);
LAB_58895a6f:
    if (uVar9 == 0) {
      LOCK();
      _DAT_5889e8e8 = _DAT_5889e8e8 + -1;
      UNLOCK();
    }
    else {
      FUN_5888dec0(0x13);
    }
  }
  return uVar7;
}



/* ==== FUN_58895a90 @ 58895a90 ==== 
 * signature: int __fastcall FUN_58895a90(undefined4 param_1, int param_2)
 * body: 58895a90-58895a94
 */

int __fastcall FUN_58895a90(undefined4 param_1,int param_2)

{
  return param_2 + -1;
}



/* ==== FUN_58895a95 @ 58895a95 ==== 
 * signature: uint * __cdecl FUN_58895a95(uint * param_1, char param_2)
 * body: 58895a95-58895b5b
 */

uint * __cdecl FUN_58895a95(uint *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)param_1 & 3) != 0) {
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = param_1 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      param_1 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}



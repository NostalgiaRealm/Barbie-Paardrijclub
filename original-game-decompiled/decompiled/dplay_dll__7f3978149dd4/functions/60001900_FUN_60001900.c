
/* ==== FUN_60001900 @ 60001900 ==== 
 * signature: int __stdcall FUN_60001900(LPVOID param_1, undefined4 param_2, LPSTR param_3, UINT_PTR * param_4, LPSTR param_5, UINT_PTR * param_6)
 * body: 60001900-60001b70
 */

int FUN_60001900(LPVOID param_1,undefined4 param_2,LPSTR param_3,UINT_PTR *param_4,LPSTR param_5,
                UINT_PTR *param_6)

{
  uint uVar1;
  BOOL BVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint iMaxLength;
  undefined4 local_54;
  undefined4 local_50;
  CHAR aCStack_4c [4];
  undefined1 local_48 [20];
  undefined1 local_34 [52];
  
  local_50 = 0x34;
  local_54 = 0x14;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((((param_1 == (LPVOID)0x0) || (*(int *)((int)param_1 + 0x24) == 0)) ||
      (BVar2 = IsBadWritePtr(param_1,0x40), BVar2 != 0)) ||
     (*(int *)((int)param_1 + 0x2c) != 0x4b797261)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
    return -0x7788ff7e;
  }
  if ((param_6 != (UINT_PTR *)0x0) && (BVar2 = IsBadWritePtr(param_6,4), BVar2 != 0)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
    return -0x7ff8ffa9;
  }
  if ((param_4 != (UINT_PTR *)0x0) && (BVar2 = IsBadWritePtr(param_4,4), BVar2 != 0)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
    return -0x7ff8ffa9;
  }
  if ((((param_5 != (LPSTR)0x0) && (param_6 != (UINT_PTR *)0x0)) && (*param_6 != 0)) &&
     (BVar2 = IsBadWritePtr(param_5,*param_6), BVar2 != 0)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
    return -0x7ff8ffa9;
  }
  if (param_3 != (LPSTR)0x0) {
    if (param_4 == (UINT_PTR *)0x0) goto LAB_60001a38;
    if ((*param_4 != 0) && (BVar2 = IsBadWritePtr(param_3,*param_4), BVar2 != 0)) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return -0x7ff8ffa9;
    }
  }
  if ((param_4 != (UINT_PTR *)0x0) && (*param_4 == 0)) {
    param_3 = (LPSTR)0x0;
  }
LAB_60001a38:
  if ((param_6 != (UINT_PTR *)0x0) && (*param_6 == 0)) {
    param_5 = (LPSTR)0x0;
  }
  iVar3 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x3c))
                    (*(int **)((int)param_1 + 0x24),param_2,local_48,&local_54,local_34,&local_50);
  if (iVar3 == 0) {
    iVar3 = lstrlenA(aCStack_4c);
    uVar4 = iVar3 + 1;
    iVar3 = lstrlenA(&stack0xffffffa0);
    uVar5 = iVar3 + 1;
    iVar3 = 0;
    iMaxLength = uVar5;
    if (param_4 != (UINT_PTR *)0x0) {
      uVar1 = *param_4;
      if ((uVar1 != 0) && (uVar1 < uVar5)) {
        iVar3 = -0x7788ffe2;
        iMaxLength = uVar1;
      }
      *param_4 = uVar5;
    }
    uVar5 = uVar4;
    if (param_6 != (UINT_PTR *)0x0) {
      uVar1 = *param_6;
      if ((uVar1 != 0) && (uVar1 < uVar4)) {
        iVar3 = -0x7788ffe2;
        uVar5 = uVar1;
      }
      *param_6 = uVar4;
    }
    if (param_3 != (LPSTR)0x0) {
      lstrcpynA(param_3,&stack0xffffffa0,iMaxLength);
      param_3[iMaxLength - 1] = '\0';
    }
    if (param_5 != (LPSTR)0x0) {
      lstrcpynA(param_5,aCStack_4c,uVar5);
      param_5[uVar5 - 1] = '\0';
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
    return iVar3;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return iVar3;
}



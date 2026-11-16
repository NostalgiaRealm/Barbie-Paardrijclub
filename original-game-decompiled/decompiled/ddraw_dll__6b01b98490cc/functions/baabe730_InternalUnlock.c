
/* ==== InternalUnlock @ baabe730 ==== 
 * signature: undefined4 __cdecl InternalUnlock(int * param_1, int param_2, uint param_3)
 * body: baabe730-baabea47
 */

undefined4 __cdecl InternalUnlock(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  code *pcVar11;
  bool bVar12;
  int *local_24;
  int local_14;
  int local_10;
  int *local_c;
  undefined4 local_8;
  code *local_4;
  
                    /* 0x1e730  16  InternalUnlock */
  local_14 = 0;
  iVar1 = param_1[1];
  iVar2 = *(int *)(*param_1 + 8);
  uVar3 = param_1[8];
  iVar4 = *(int *)(iVar2 + 4);
  if (*(int *)(iVar1 + 0x20) == 0) {
    return 0x88760248;
  }
  EnterCriticalSection(DAT_baadab68);
  piVar9 = *(int **)(iVar1 + 8);
  bVar12 = false;
  if (piVar9 == (int *)0x0) {
    bVar12 = (*(uint *)(iVar1 + 4) & 0x10) == 0;
    if (!bVar12) {
      local_24 = *(int **)(*param_1 + 0x20);
      *(undefined4 *)(*param_1 + 0x20) = 0;
    }
    if ((*(uint *)(iVar1 + 4) & 0x40) != 0) {
      local_14 = 1;
    }
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xffffff8f;
  }
  else {
    if (param_2 == 0) {
      if (*piVar9 != 0) {
        LeaveCriticalSection(DAT_baadab68);
        return 0x88760096;
      }
      if (piVar9[5] != iVar2) {
        LeaveCriticalSection(DAT_baadab68);
        return 0x88760248;
      }
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    else {
      piVar10 = (int *)0x0;
      if (piVar9 != (int *)0x0) {
        local_24 = (int *)0x0;
        do {
          piVar8 = piVar9;
          if (piVar8[6] == param_2) {
            bVar12 = true;
            piVar9 = piVar8;
            goto LAB_baabe7b5;
          }
          piVar9 = (int *)*piVar8;
          piVar10 = piVar8;
        } while (piVar9 != (int *)0x0);
        bVar12 = false;
      }
LAB_baabe7b5:
      if (!bVar12) {
        LeaveCriticalSection(DAT_baadab68);
        return 0x88760248;
      }
      if (piVar9[5] != iVar2) {
        LeaveCriticalSection(DAT_baadab68);
        return 0x88760248;
      }
      if (piVar10 == (int *)0x0) {
        *(int *)(iVar1 + 8) = *piVar9;
      }
      else {
        *piVar10 = *piVar9;
      }
    }
    bVar12 = (piVar9[7] & 2U) == 0;
    if (!bVar12) {
      local_24 = (int *)piVar9[8];
    }
    if ((piVar9[7] & 4U) != 0) {
      local_14 = 1;
    }
    FUN_baac8b80(piVar9);
  }
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + -1;
  if ((*(uint *)(iVar1 + 4) & 2) == 0) {
    *(int *)(iVar4 + 0x428) = *(int *)(iVar4 + 0x428) + -1;
  }
  if (local_14 == 0) {
    if (((uVar3 & 0x800) == 0) && ((param_1[7] & 0x2000000U) == 0)) {
      iVar7 = *(int *)(iVar2 + 0x40);
      if ((uVar3 & 0x800000) == 0) {
        bVar5 = false;
        pcVar6 = *(code **)(iVar7 + 0x48);
        pcVar11 = *(code **)(iVar7 + 200);
      }
      else {
        bVar5 = false;
        pcVar6 = *(code **)(iVar7 + 0x198);
        pcVar11 = *(code **)(iVar7 + 0x1b4);
      }
    }
    else {
      if ((uVar3 & 0x800000) == 0) {
        pcVar6 = *(code **)(*(int *)(iVar2 + 0x40) + 0x148);
      }
      else {
        pcVar6 = *(code **)(*(int *)(iVar2 + 0x40) + 0x1d0);
      }
      bVar5 = true;
      pcVar11 = pcVar6;
    }
    local_8 = 0;
    if (pcVar6 == (code *)0x0) goto LAB_baabe9b4;
    local_c = param_1;
    local_10 = iVar4;
    local_4 = pcVar6;
    if ((uVar3 & 0x800000) == 0) {
      if ((pcVar11 != FUN_baac77a0) && (!bVar5)) goto LAB_baabe97d;
LAB_baabe99e:
      iVar7 = (*pcVar11)(&local_10);
    }
    else {
      if ((pcVar11 == FUN_baac7c60) || (bVar5)) goto LAB_baabe99e;
LAB_baabe97d:
      Ordinal_97(DAT_baadab40);
      iVar7 = (*pcVar11)(&local_14);
      Ordinal_98(DAT_baadab40);
    }
    if (iVar7 == 1) goto LAB_baabe9b4;
  }
  local_8 = 0;
LAB_baabe9b4:
  if (((((param_3 & 0x40) != 0) && ((*(uint *)(iVar1 + 4) & 2) == 0)) ||
      (((param_3 & 0x80) != 0 && ((uVar3 & 0x4000) != 0)))) && ((*(uint *)(iVar4 + 4) & 0x20) != 0))
  {
    if (bVar12) {
      FUN_baabea50(iVar2);
    }
    else {
      FUN_baabea90();
      if (local_24 != (int *)0x0) {
        FUN_baaa18f0(*(HANDLE *)(iVar2 + 0x44),local_24);
      }
    }
  }
  if ((param_1[7] & 0x1000U) != 0) {
    FUN_baac8749();
    param_1[7] = param_1[7] & 0xffffefff;
  }
  LeaveCriticalSection(DAT_baadab68);
  return local_8;
}



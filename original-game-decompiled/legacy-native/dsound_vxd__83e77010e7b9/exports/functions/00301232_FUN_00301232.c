
/* ==== FUN_00301232 @ 00301232 ==== 
 * signature: undefined FUN_00301232(void)
 * body: 00301232-00301402
 */

void FUN_00301232(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int **ppiVar3;
  int iVar4;
  undefined8 uStack_34;
  int iStack_2c;
  int iStack_28;
  int *piStack_24;
  int *piStack_20;
  int local_10;
  int local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  piStack_20 = &local_10;
  piStack_24 = &local_8;
  iStack_28 = 0x301265;
  iVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x20))();
  if (iVar1 != 0) {
    local_10 = 0;
    local_8 = 0;
  }
  iVar4 = local_8;
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 == 0) {
    local_c = 0;
    iVar4 = *(int *)(in_ECX + 0x28);
    ppiVar3 = &piStack_24;
    uStack_34 = CONCAT44(uStack_34._4_4_,(undefined4)uStack_34);
  }
  else {
    ppiVar3 = &piStack_24;
    if (0 < iVar1) {
      if (iVar1 < 3) {
        iVar4 = *(int *)(param_1 + 0x48);
        iVar1 = *(int *)(in_ECX + 0x28) - local_10;
        if (iVar1 < 0) {
          iVar1 = iVar1 + *(int *)(*(int *)(in_ECX + 4) + 4);
        }
        uStack_34 = (longlong)*(int *)(param_1 + 0x44) * (longlong)iVar1;
        local_c = (int)((ulonglong)uStack_34 >> 0x20);
        iStack_2c = *(int *)(*(int *)(in_ECX + 4) + 0x14);
        iStack_28 = iStack_2c >> 0x1f;
        local_c = relocation_candidate_001000c0();
        ppiVar3 = (int **)&uStack_34;
      }
      else {
        ppiVar3 = &piStack_24;
        if (iVar1 == 3) {
          iVar1 = *(int *)(in_ECX + 0x28) - local_10;
          if (iVar1 < 0) {
            iVar1 = iVar1 + *(int *)(*(int *)(in_ECX + 4) + 4);
          }
          uStack_34 = (longlong)*(int *)(param_1 + 0x44) * (longlong)iVar1;
          local_c = (int)((ulonglong)uStack_34 >> 0x20);
          iStack_2c = *(int *)(*(int *)(in_ECX + 4) + 0x14);
          iStack_28 = iStack_2c >> 0x1f;
          local_c = relocation_candidate_001000c0();
          ppiVar3 = (int **)&uStack_34;
        }
      }
    }
  }
  iVar1 = *(int *)(param_1 + 0x20);
  iVar2 = local_8;
  if (0 < iVar1) {
    if (iVar1 < 4) {
      iVar2 = *(int *)(in_ECX + 0x28);
    }
    else if (iVar1 == 4) {
      iVar2 = *(int *)(param_1 + 0x4c);
      if ((local_8 < *(int *)(param_1 + 0x50)) && (iVar2 <= local_8)) {
        iVar2 = iVar4 + 1;
      }
    }
    else if ((iVar1 == 5) &&
            ((*(int *)(param_1 + 0x4c) <= local_8 ||
             (iVar2 = *(int *)(param_1 + 0x4c), local_8 < *(int *)(param_1 + 0x50))))) {
      iVar2 = iVar4 + 1;
    }
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    iVar1 = 0;
  }
  else {
    iVar2 = iVar2 - iVar4;
    if (iVar2 < 1) {
      iVar2 = iVar2 + *(int *)(*(int *)(in_ECX + 4) + 4);
    }
    iVar2 = iVar2 + -1;
    if (iVar2 < 1) {
      iVar2 = 0;
    }
    iVar1 = *(int *)(param_1 + 0x44);
    iVar4 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    *(int *)((int)ppiVar3 + -4) = iVar4 >> 0x1f;
    *(int *)((int)ppiVar3 + -8) = iVar4;
    *(longlong *)((int)ppiVar3 + -0x10) = (longlong)iVar1 * (longlong)iVar2;
    *(undefined4 *)((int)ppiVar3 + -0x14) = 0x3013a6;
    iVar1 = relocation_candidate_001000c0();
  }
  iVar1 = *(int *)(param_1 + 0x54) - iVar1;
  if (iVar1 < 0) {
    do {
      iVar1 = iVar1 + *(int *)(param_1 + 4);
    } while (iVar1 < 0);
  }
  iVar2 = *(int *)(param_1 + 4);
  for (iVar4 = (((uint)(*(int *)(param_1 + 0x30) * 10) >> 10) - local_c) + *(int *)(param_1 + 0x54);
      iVar2 <= iVar4; iVar4 = iVar4 - iVar2) {
  }
  for (; iVar4 < 0; iVar4 = iVar4 + iVar2) {
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar1 << (*(byte *)(param_1 + 0x2c) & 0x1f);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar4 << (*(byte *)(param_1 + 0x2c) & 0x1f);
  }
  return;
}



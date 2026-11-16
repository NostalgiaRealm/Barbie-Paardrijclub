
/* ==== sub_00300aef @ 00300aef ==== 
 * signature: undefined sub_00300aef(void)
 * body: 00300aef-00300c6c
 */

void sub_00300aef(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  int iStack_30;
  undefined8 uStack_2c;
  int iStack_24;
  int iStack_20;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar6 = (int *)&stack0xffffffe4;
  if ((*(byte *)(param_1 + 0x29) & 1) == 0) {
    iStack_20 = param_5;
    iStack_24 = param_4;
    uStack_2c._4_4_ = param_3;
    uStack_2c._0_4_ = param_2;
    iStack_30 = param_1;
    *(undefined4 *)(param_1 + 0x20) = 3;
    sub_003008b8();
    return;
  }
  if ((*(uint *)(param_1 + 0x58) & 1) != 0) {
    iStack_20 = param_5;
    iStack_24 = 0;
    uStack_2c._4_4_ = param_3;
    uStack_2c._0_4_ = param_2;
    iStack_30 = param_1;
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) & 0xfffffffe;
    sub_00300c6d();
    return;
  }
  piVar1 = (int *)(param_1 + 0x24);
  if (*piVar1 == 1) {
    if (*(int *)(param_1 + 0x50) <= param_2) goto LAB_00300b7e;
    if (param_2 < *(int *)(param_1 + 0x48)) {
      *piVar1 = 2;
      goto LAB_00300b7e;
    }
  }
  else if ((*piVar1 != 2) ||
          ((param_2 < *(int *)(param_1 + 0x48) && (*(int *)(param_1 + 0x50) <= param_2))))
  goto LAB_00300b7e;
  *piVar1 = 3;
LAB_00300b7e:
  if (param_4 == 0) {
    iVar5 = *(int *)(param_1 + 0x54);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x54);
    iStack_24 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    iStack_20 = iStack_24 >> 0x1f;
    uStack_2c = (longlong)*(int *)(param_1 + 0x44) * (longlong)param_4 + (longlong)(iStack_24 / 2);
    iStack_30 = 0x300bbc;
    iVar4 = relocation_candidate_001000c0();
    iVar5 = iVar5 - iVar4;
    if (iVar5 < 0) {
      do {
        iVar5 = iVar5 + *(int *)(param_1 + 4);
      } while (iVar5 < 0);
    }
    piVar6 = &iStack_30;
    iStack_30 = param_4;
    sub_003014a7();
  }
  if (((*(int *)(param_1 + 0x34) == 0) && (*(int *)(param_1 + 0x70) == 0)) &&
     (*(int *)(param_1 + 0x6c) == 0)) {
    bVar2 = *(byte *)(param_1 + 0x2c);
    *(undefined4 *)((int)piVar6 + -4) = 0;
    local_8 = iVar5 << (bVar2 & 0x1f);
    *(undefined4 *)((int)piVar6 + -8) = 0;
    *(uint **)((int)piVar6 + -0xc) = &local_8;
    *(int *)((int)piVar6 + -0x10) = param_1;
    *(undefined4 *)((int)piVar6 + -0x14) = 0x300bf8;
    sub_003053c1();
  }
  else {
    iVar4 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    iVar3 = *(int *)(param_1 + 0x30);
    *(int *)((int)piVar6 + -4) = iVar4 >> 0x1f;
    *(int *)((int)piVar6 + -8) = iVar4;
    *(longlong *)((int)piVar6 + -0x10) = (longlong)iVar3 * (longlong)param_5 + (longlong)(iVar4 / 2)
    ;
    *(undefined4 *)((int)piVar6 + -0x14) = 0x300c26;
    iVar4 = relocation_candidate_001000c0();
    *(int *)((int)piVar6 + -0x14) = param_5;
    *(undefined4 *)((int)piVar6 + -0x18) = 0x300c32;
    sub_003014e0();
    for (local_8 = iVar5 + iVar4 << (*(byte *)(param_1 + 0x2c) & 0x1f);
        *(uint *)(param_1 + 8) <= local_8; local_8 = local_8 - *(uint *)(param_1 + 8)) {
    }
  }
  *(int *)(param_1 + 0x50) = param_2;
  *(uint *)(param_1 + 0x54) = local_8 >> (*(byte *)(param_1 + 0x2c) & 0x1f);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x30);
  return;
}



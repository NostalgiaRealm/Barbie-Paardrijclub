
/* ==== sub_003008b8 @ 003008b8 ==== 
 * signature: undefined sub_003008b8(void)
 * body: 003008b8-00300aee
 */

void sub_003008b8(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  int *piVar7;
  undefined1 *puVar8;
  int iVar9;
  longlong lVar10;
  int iStack_48;
  undefined8 uStack_44;
  int iStack_3c;
  int iStack_38;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar7 = (int *)&stack0xffffffcc;
  local_10 = in_ECX;
  if ((*(byte *)(param_1 + 0x29) & 1) != 0) {
    iStack_38 = param_5;
    iStack_3c = param_4;
    uStack_44._4_4_ = param_3;
    uStack_44._0_4_ = param_2;
    iStack_48 = param_1;
    *(undefined4 *)(param_1 + 0x20) = 2;
    sub_00300aef();
    return;
  }
  if ((*(uint *)(param_1 + 0x58) & 1) != 0) {
    iStack_38 = param_5;
    iStack_3c = 0;
    uStack_44._4_4_ = param_3;
    uStack_44._0_4_ = param_2;
    iStack_48 = param_1;
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) & 0xfffffffe;
    sub_00300c6d();
    return;
  }
  piVar1 = (int *)(param_1 + 0x24);
  if (*piVar1 == 1) {
    if (*(int *)(param_1 + 0x50) <= param_2) goto LAB_00300949;
    if (param_2 < *(int *)(param_1 + 0x48)) {
      *piVar1 = 2;
      goto LAB_00300949;
    }
  }
  else if ((*piVar1 != 2) ||
          ((param_2 < *(int *)(param_1 + 0x48) && (*(int *)(param_1 + 0x50) <= param_2))))
  goto LAB_00300949;
  *piVar1 = 3;
LAB_00300949:
  if (param_4 == 0) {
    local_8 = *(int *)(param_1 + 0x54);
  }
  else {
    iVar9 = *(int *)(param_1 + 0x54);
    iStack_3c = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    iStack_38 = iStack_3c >> 0x1f;
    uStack_44 = (longlong)*(int *)(param_1 + 0x44) * (longlong)param_4 + (longlong)(iStack_3c / 2);
    local_8 = (int)((ulonglong)uStack_44 >> 0x20);
    iStack_48 = 0x300989;
    local_8 = relocation_candidate_001000c0();
    local_8 = iVar9 - local_8;
    if (local_8 < 0) {
      do {
        local_8 = local_8 + *(int *)(param_1 + 4);
      } while (local_8 < 0);
    }
    piVar7 = &iStack_48;
    iStack_48 = param_4;
    sub_003014a7();
  }
  local_c = *(int *)(param_1 + 4) - local_8;
  if (((*(int *)(param_1 + 0x34) == 0) && (*(int *)(param_1 + 0x70) == 0)) &&
     (*(int *)(param_1 + 0x6c) == 0)) {
    bVar2 = *(byte *)(param_1 + 0x2c);
    local_14 = local_8 << (bVar2 & 0x1f);
    *(undefined4 *)((int)piVar7 + -4) = 0;
    *(int *)((int)piVar7 + -8) = local_c << (bVar2 & 0x1f);
    *(uint **)((int)piVar7 + -0xc) = &local_14;
    *(int *)((int)piVar7 + -0x10) = param_1;
    *(undefined4 *)((int)piVar7 + -0x14) = 0x3009db;
    param_5 = sub_003053c1();
  }
  else {
    iVar9 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(*(int *)(local_10 + 4) + 0x14);
    *(int *)((int)piVar7 + -4) = iVar9 >> 0x1f;
    *(int *)((int)piVar7 + -8) = iVar9;
    *(int *)((int)piVar7 + -0xc) = param_5 >> 0x1f;
    *(int *)((int)piVar7 + -0x10) = param_5;
    *(undefined4 *)((int)piVar7 + -0x14) = 0x300a0f;
    lVar10 = relocation_candidate_0010016c();
    *(int *)((int)piVar7 + -0x14) = iVar3 >> 0x1f;
    *(int *)((int)piVar7 + -0x18) = iVar3;
    puVar8 = (undefined1 *)((int)piVar7 + -0x20);
    *(longlong *)((int)piVar7 + -0x20) = lVar10 + iVar3 / 2;
    *(undefined4 *)((int)piVar7 + -0x24) = 0x300a30;
    iVar5 = relocation_candidate_001000c0();
    iVar4 = local_c;
    if (local_c < iVar5) {
      *(int *)((int)piVar7 + -0x24) = iVar3 >> 0x1f;
      *(int *)((int)piVar7 + -0x28) = iVar3;
      *(int *)((int)piVar7 + -0x2c) = local_c >> 0x1f;
      *(int *)((int)piVar7 + -0x30) = local_c;
      *(undefined4 *)((int)piVar7 + -0x34) = 0x300a4d;
      lVar10 = relocation_candidate_0010016c();
      iVar3 = *(int *)(param_1 + 0x30);
      *(int *)((int)piVar7 + -0x34) = iVar9 >> 0x1f;
      *(int *)((int)piVar7 + -0x38) = iVar9;
      lVar10 = lVar10 + iVar3 / 2;
      local_c = (int)((ulonglong)lVar10 >> 0x20);
      puVar8 = (undefined1 *)((int)piVar7 + -0x40);
      *(longlong *)((int)piVar7 + -0x40) = lVar10;
      *(undefined4 *)((int)piVar7 + -0x44) = 0x300a6f;
      param_5 = relocation_candidate_001000c0();
      iVar5 = iVar4;
    }
    *(int *)(puVar8 + -4) = param_5;
    *(undefined4 *)(puVar8 + -8) = 0x300a79;
    sub_003014e0();
    local_14 = local_8 + iVar5 << (*(byte *)(param_1 + 0x2c) & 0x1f);
  }
  if (*(uint *)(param_1 + 8) <= local_14) {
    piVar1 = (int *)(param_1 + 0x4c);
    *piVar1 = param_5 + param_3;
    piVar6 = (int *)(local_10 + 4);
    local_14 = 0;
    if (*(int *)(*piVar6 + 4) <= param_5 + param_3) {
      do {
        iVar9 = *piVar1 - *(int *)(*piVar6 + 4);
        *piVar1 = iVar9;
      } while (*(int *)(*piVar6 + 4) <= iVar9);
    }
    *(undefined4 *)(param_1 + 0x20) = 4;
    if (param_2 <= *piVar1) {
      *(undefined4 *)(param_1 + 0x20) = 5;
    }
  }
  *(int *)(param_1 + 0x50) = param_2;
  *(uint *)(param_1 + 0x54) = local_14 >> (*(byte *)(param_1 + 0x2c) & 0x1f);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x30);
  return;
}



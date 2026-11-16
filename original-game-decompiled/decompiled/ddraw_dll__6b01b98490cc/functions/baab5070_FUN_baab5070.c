
/* ==== FUN_baab5070 @ baab5070 ==== 
 * signature: undefined4 __cdecl FUN_baab5070(int param_1, int param_2)
 * body: baab5070-baab5484
 */

undefined4 __cdecl FUN_baab5070(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 *unaff_FS_OFFSET;
  int local_34;
  int local_30;
  int local_28;
  int local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_baad8478;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  local_20 = param_1;
  bVar10 = true;
  do {
    iVar1 = *(int *)(local_20 + 4);
    if ((*(byte *)(iVar1 + 0x1f) & 0x10) != 0) {
      uVar14 = 0x887601c2;
      goto LAB_baab549a;
    }
    if ((*(uint *)(iVar1 + 0x20) & 0x20) == 0) {
      uVar14 = 0x88760246;
      goto LAB_baab549a;
    }
    if ((*(uint *)(iVar1 + 0x20) & 0x10) == 0) {
      uVar14 = 0x88760246;
      goto LAB_baab549a;
    }
    if (*(int *)(*(int *)(iVar1 + 4) + 0x20) != 0) {
      uVar14 = 0x887601ae;
      goto LAB_baab549a;
    }
    iVar11 = FUN_baaa1070(local_20);
    if (iVar11 == 0) {
      uVar14 = 0x88760246;
      goto LAB_baab549a;
    }
    if (param_2 == 0) goto LAB_baab5149;
    local_34 = 0;
    local_30 = 0;
    if (bVar10) {
      local_28 = -1;
    }
    do {
      if (param_2 != 0) {
        if (bVar10) {
          if (*(int *)(iVar11 + 4) == *(int *)(param_2 + 4)) {
            local_28 = local_34;
LAB_baab5142:
            local_30 = 1;
          }
        }
        else if (local_34 == local_28) goto LAB_baab5142;
      }
LAB_baab5149:
      iVar12 = *(int *)(iVar11 + 4);
      if ((*(byte *)(iVar12 + 0x1f) & 0x10) != 0) {
        uVar14 = 0x887601c2;
        goto LAB_baab549a;
      }
      if (*(int *)(*(int *)(iVar12 + 4) + 0x20) != 0) {
        uVar14 = 0x887601ae;
        goto LAB_baab549a;
      }
      if ((((*(uint *)(iVar1 + 0x20) & 0x800) != 0) && ((*(byte *)(iVar12 + 0x21) & 0x40) != 0)) ||
         (((*(uint *)(iVar1 + 0x20) & 0x4000) != 0 && ((*(byte *)(iVar12 + 0x21) & 8) != 0)))) {
        uVar14 = 0x80070057;
        goto LAB_baab549a;
      }
      iVar11 = FUN_baaa1070(iVar11);
      local_34 = local_34 + 1;
    } while (*(int *)(iVar11 + 4) != *(int *)(local_20 + 4));
    if ((param_2 != 0) && (local_30 == 0)) {
      uVar14 = 0x88760246;
      goto LAB_baab549a;
    }
    local_20 = FUN_baaa10c0(local_20);
    bVar10 = false;
  } while (local_20 != 0);
  local_8 = 0xffffffff;
  local_20 = param_1;
  do {
    iVar1 = *(int *)(local_20 + 4);
    iVar11 = *(int *)(iVar1 + 4);
    iVar12 = FUN_baaa1070(local_20);
    if ((param_2 != 0) && (iVar15 = local_28, 0 < local_28)) {
      do {
        iVar12 = FUN_baaa1070(iVar12);
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
    iVar15 = *(int *)(iVar12 + 4);
    iVar2 = *(int *)(iVar15 + 4);
    uVar14 = *(undefined4 *)(iVar2 + 0x14);
    uVar3 = *(undefined4 *)(*(int *)(iVar2 + -4) + 0x14);
    uVar4 = *(undefined4 *)(*(int *)(iVar2 + -4) + 4);
    uVar5 = *(undefined4 *)(*(int *)(iVar2 + -4) + 0x18);
    uVar6 = *(undefined4 *)(iVar2 + 0xc);
    uVar7 = *(undefined4 *)(iVar2 + 0x24);
    uVar8 = *(uint *)(iVar2 + 4);
    uVar9 = *(undefined4 *)(iVar15 + 8);
    if (param_2 == 0) {
      do {
        iVar12 = FUN_baaa1070(iVar12);
        *(undefined4 *)(*(int *)(iVar15 + 4) + 0x14) =
             *(undefined4 *)(*(int *)(*(int *)(iVar12 + 4) + 4) + 0x14);
        *(undefined4 *)(*(int *)(*(int *)(iVar15 + 4) + -4) + 0x14) =
             *(undefined4 *)(*(int *)(*(int *)(*(int *)(iVar12 + 4) + 4) + -4) + 0x14);
        *(undefined4 *)(*(int *)(*(int *)(iVar15 + 4) + -4) + 4) =
             *(undefined4 *)(*(int *)(*(int *)(*(int *)(iVar12 + 4) + 4) + -4) + 4);
        *(undefined4 *)(*(int *)(*(int *)(iVar15 + 4) + -4) + 0x18) =
             *(undefined4 *)(*(int *)(*(int *)(*(int *)(iVar12 + 4) + 4) + -4) + 0x18);
        *(undefined4 *)(*(int *)(iVar15 + 4) + 0xc) =
             *(undefined4 *)(*(int *)(*(int *)(iVar12 + 4) + 4) + 0xc);
        *(undefined4 *)(*(int *)(iVar15 + 4) + 0x24) =
             *(undefined4 *)(*(int *)(*(int *)(iVar12 + 4) + 4) + 0x24);
        *(uint *)(*(int *)(iVar15 + 4) + 4) = *(uint *)(*(int *)(iVar15 + 4) + 4) & 0xfffffffb;
        *(uint *)(*(int *)(iVar15 + 4) + 4) =
             *(uint *)(*(int *)(iVar15 + 4) + 4) |
             *(uint *)(*(int *)(*(int *)(iVar12 + 4) + 4) + 4) & 4;
        *(undefined4 *)(iVar15 + 8) = *(undefined4 *)(*(int *)(iVar12 + 4) + 8);
        iVar15 = *(int *)(iVar12 + 4);
      } while (*(int *)(local_20 + 4) != iVar15);
    }
    else {
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar11 + 0xc);
      *(undefined4 *)(*(int *)(iVar15 + 4) + 0x14) = *(undefined4 *)(iVar11 + 0x14);
      *(undefined4 *)(*(int *)(*(int *)(iVar15 + 4) + -4) + 0x14) =
           *(undefined4 *)(*(int *)(iVar11 + -4) + 0x14);
      *(undefined4 *)(*(int *)(*(int *)(iVar15 + 4) + -4) + 4) =
           *(undefined4 *)(*(int *)(iVar11 + -4) + 4);
      *(undefined4 *)(*(int *)(*(int *)(iVar15 + 4) + -4) + 0x18) =
           *(undefined4 *)(*(int *)(iVar11 + -4) + 0x18);
      *(undefined4 *)(*(int *)(iVar15 + 4) + 0x24) = *(undefined4 *)(iVar11 + 0x24);
      *(uint *)(*(int *)(iVar15 + 4) + 4) = *(uint *)(*(int *)(iVar15 + 4) + 4) & 0xfffffffb;
      *(uint *)(*(int *)(iVar15 + 4) + 4) =
           *(uint *)(*(int *)(iVar15 + 4) + 4) | *(uint *)(iVar11 + 4) & 4;
      *(undefined4 *)(iVar15 + 8) = *(undefined4 *)(iVar1 + 8);
    }
    *(undefined4 *)(iVar11 + 0x14) = uVar14;
    *(undefined4 *)(*(int *)(iVar11 + -4) + 0x14) = uVar3;
    *(undefined4 *)(*(int *)(iVar11 + -4) + 4) = uVar4;
    *(undefined4 *)(*(int *)(iVar11 + -4) + 0x18) = uVar5;
    *(undefined4 *)(iVar11 + 0xc) = uVar6;
    *(undefined4 *)(iVar11 + 0x24) = uVar7;
    uVar13 = *(uint *)(iVar11 + 4) & 0xfffffffb;
    *(uint *)(iVar11 + 4) = uVar13;
    *(uint *)(iVar11 + 4) = uVar13 | uVar8 & 4;
    *(undefined4 *)(iVar1 + 8) = uVar9;
    local_20 = FUN_baaa10c0(local_20);
  } while (local_20 != 0);
  uVar14 = 0;
LAB_baab549a:
  *unaff_FS_OFFSET = local_14;
  return uVar14;
}



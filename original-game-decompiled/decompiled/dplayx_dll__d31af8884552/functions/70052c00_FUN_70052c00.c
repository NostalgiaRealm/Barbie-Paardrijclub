
/* ==== FUN_70052c00 @ 70052c00 ==== 
 * signature: undefined4 __cdecl FUN_70052c00(int param_1, int param_2, int * param_3, SIZE_T * param_4, int param_5)
 * body: 70052c00-70052e43
 */

undefined4 __cdecl FUN_70052c00(int param_1,int param_2,int *param_3,SIZE_T *param_4,int param_5)

{
  SIZE_T SVar1;
  int *lp;
  BOOL BVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint *puVar11;
  undefined4 *puVar12;
  uint *puVar13;
  uint local_34 [3];
  undefined4 *local_28;
  int local_24;
  undefined4 *local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  uint local_4;
  
  if (param_5 == 0) {
    local_34[1] = 0;
    local_34[2] = *(uint *)(param_2 + 0x10);
    lp = (int *)FUN_70051830(*(int *)(param_1 + 0x3c),local_34[2]);
    if (lp != (int *)0x0) {
      BVar2 = IsBadWritePtr(lp,0x60);
      if ((BVar2 == 0) && (*lp == 0x60)) goto LAB_70052ccc;
    }
    return 0x80070057;
  }
  local_34[2] = *(uint *)(param_2 + 0xc);
  if (*(uint *)(param_1 + 8) == local_34[2]) {
    return 0x80004005;
  }
  lp = (int *)FUN_70051860(*(int *)(param_1 + 0x3c),local_34[2]);
  if ((lp != (int *)0x0) && (lp != (int *)0xffffffff)) {
    BVar2 = IsBadWritePtr(lp,100);
    if ((BVar2 == 0) && (*lp == 100)) {
      if ((lp[1] & 1U) != 0) {
        return 0x80004005;
      }
      local_34[1] = 1;
LAB_70052ccc:
      local_4 = FUN_700529c0((int)lp);
      local_8 = lp[0x11];
      local_34[0] = 5;
      local_18 = 0x10;
      local_14 = 0;
      uVar3 = FUN_700448b0((short *)lp[3]);
      uVar8 = uVar3 * 2;
      uVar4 = FUN_700448b0((short *)lp[4]);
      uVar9 = uVar4 * 2;
      SVar1 = lp[6] + lp[8] + uVar8 + 0x34 + uVar9;
      *param_4 = SVar1;
      iVar5 = FUN_70057b90(SVar1);
      *param_3 = iVar5;
      if (iVar5 == 0) {
        return 0x8007000e;
      }
      local_c = (undefined4 *)(iVar5 + 0x34);
      local_24 = lp[8];
      if (local_24 == 0) {
        local_28 = (undefined4 *)0x0;
      }
      else {
        local_28 = local_c;
        uVar7 = lp[8];
        puVar10 = (undefined4 *)lp[7];
        puVar12 = local_c;
        for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar12 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined1 *)puVar12 = *(undefined1 *)puVar10;
          puVar10 = (undefined4 *)((int)puVar10 + 1);
          puVar12 = (undefined4 *)((int)puVar12 + 1);
        }
        local_c = (undefined4 *)((int)local_c + local_24);
      }
      local_1c = lp[6];
      if (local_1c == 0) {
        local_20 = (undefined4 *)0x0;
      }
      else {
        local_20 = local_c;
        uVar7 = lp[6];
        puVar10 = (undefined4 *)lp[5];
        puVar12 = local_c;
        for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar12 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined1 *)puVar12 = *(undefined1 *)puVar10;
          puVar10 = (undefined4 *)((int)puVar10 + 1);
          puVar12 = (undefined4 *)((int)puVar12 + 1);
        }
        local_c = (undefined4 *)((int)local_c + local_1c);
      }
      if (uVar8 == 0) {
        local_10 = (undefined4 *)0x0;
      }
      else {
        puVar10 = (undefined4 *)lp[3];
        puVar12 = local_c;
        for (uVar3 = (uVar3 & 0x7fffffff) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar12 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
        for (uVar3 = uVar8 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar12 = *(undefined1 *)puVar10;
          puVar10 = (undefined4 *)((int)puVar10 + 1);
          puVar12 = (undefined4 *)((int)puVar12 + 1);
        }
        local_10 = local_c;
        local_c = (undefined4 *)((int)local_c + uVar8);
      }
      if (uVar9 == 0) {
        local_c = (undefined4 *)0x0;
      }
      else {
        puVar10 = (undefined4 *)lp[4];
        puVar12 = local_c;
        for (uVar8 = (uVar4 & 0x7fffffff) >> 1; uVar8 != 0; uVar8 = uVar8 - 1) {
          *puVar12 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined1 *)puVar12 = *(undefined1 *)puVar10;
          puVar10 = (undefined4 *)((int)puVar10 + 1);
          puVar12 = (undefined4 *)((int)puVar12 + 1);
        }
      }
      puVar11 = local_34;
      puVar13 = (uint *)*param_3;
      for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar13 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar13 = puVar13 + 1;
      }
      return 0;
    }
  }
  return 0x80070057;
}



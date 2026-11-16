
/* ==== FUN_700529f0 @ 700529f0 ==== 
 * signature: undefined4 __cdecl FUN_700529f0(int param_1, int param_2, int * param_3, SIZE_T * param_4, int param_5)
 * body: 700529f0-70052bf9
 */

undefined4 __cdecl FUN_700529f0(int param_1,int param_2,int *param_3,SIZE_T *param_4,int param_5)

{
  SIZE_T SVar1;
  int *piVar2;
  BOOL BVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int local_30 [4];
  undefined4 *local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  uint local_4;
  
  iVar6 = *(int *)(param_1 + 0x3c);
  piVar2 = local_30;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  if (param_5 != 0) {
    piVar2 = (int *)FUN_70051860(iVar6,*(uint *)(param_2 + 0xc));
    if ((piVar2 != (int *)0x0) && (piVar2 != (int *)0xffffffff)) {
      BVar3 = IsBadWritePtr(piVar2,100);
      if ((BVar3 == 0) && (*piVar2 == 100)) {
        local_30[1] = 1;
LAB_70052a90:
        if ((piVar2[1] & 1U) != 0) {
          return 0x80004005;
        }
        if (*(int *)(param_1 + 8) == piVar2[2]) {
          return 0x80004005;
        }
        local_30[0] = 3;
        local_30[2] = piVar2[2];
        local_30[3] = *(undefined4 *)(*(int *)(iVar6 + 0x34) + 0x2c);
        local_1c = piVar2[6];
        local_18 = 0x10;
        local_8 = piVar2[0x11];
        local_4 = FUN_700529c0((int)piVar2);
        uVar4 = FUN_700448b0((short *)piVar2[3]);
        uVar8 = uVar4 * 2;
        uVar5 = FUN_700448b0((short *)piVar2[4]);
        uVar9 = uVar5 * 2;
        SVar1 = piVar2[6] + uVar8 + 0x30 + uVar9;
        *param_4 = SVar1;
        iVar6 = FUN_70057b90(SVar1);
        *param_3 = iVar6;
        if (iVar6 == 0) {
          return 0x8007000e;
        }
        local_20 = (undefined4 *)(iVar6 + 0x30);
        if (uVar8 == 0) {
          local_10 = (undefined4 *)0x0;
        }
        else {
          puVar10 = (undefined4 *)piVar2[3];
          puVar11 = local_20;
          for (uVar4 = (uVar4 & 0x7fffffff) >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar11 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar11 = puVar11 + 1;
          }
          for (uVar4 = uVar8 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
            puVar10 = (undefined4 *)((int)puVar10 + 1);
            puVar11 = (undefined4 *)((int)puVar11 + 1);
          }
          local_10 = local_20;
          local_20 = (undefined4 *)((int)local_20 + uVar8);
        }
        if (uVar9 == 0) {
          local_c = (undefined4 *)0x0;
        }
        else {
          puVar10 = (undefined4 *)piVar2[4];
          puVar11 = local_20;
          for (uVar8 = (uVar5 & 0x7fffffff) >> 1; uVar8 != 0; uVar8 = uVar8 - 1) {
            *puVar11 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar11 = puVar11 + 1;
          }
          for (uVar8 = uVar9 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
            puVar10 = (undefined4 *)((int)puVar10 + 1);
            puVar11 = (undefined4 *)((int)puVar11 + 1);
          }
          local_c = local_20;
          local_20 = (undefined4 *)((int)local_20 + uVar9);
        }
        uVar9 = piVar2[6];
        if (uVar9 == 0) {
          local_20 = (undefined4 *)0x0;
        }
        else {
          puVar10 = (undefined4 *)piVar2[5];
          puVar11 = local_20;
          for (uVar8 = uVar9 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *puVar11 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar11 = puVar11 + 1;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
            puVar10 = (undefined4 *)((int)puVar10 + 1);
            puVar11 = (undefined4 *)((int)puVar11 + 1);
          }
        }
        piVar2 = local_30;
        piVar12 = (int *)*param_3;
        for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar12 = *piVar2;
          piVar2 = piVar2 + 1;
          piVar12 = piVar12 + 1;
        }
        return 0;
      }
    }
    return 0x80070057;
  }
  piVar2 = (int *)FUN_70051830(iVar6,*(uint *)(param_2 + 0xc));
  if (piVar2 != (int *)0x0) {
    BVar3 = IsBadWritePtr(piVar2,0x60);
    if ((BVar3 == 0) && (*piVar2 == 0x60)) {
      local_30[1] = 0;
      goto LAB_70052a90;
    }
  }
  return 0x80070057;
}



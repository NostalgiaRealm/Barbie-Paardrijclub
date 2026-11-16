
/* ==== FUN_70052480 @ 70052480 ==== 
 * signature: int __cdecl FUN_70052480(int param_1, undefined4 param_2, int param_3, uint param_4, int param_5)
 * body: 70052480-70052652
 */

int __cdecl FUN_70052480(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  LPVOID pvVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  SIZE_T local_c;
  uint local_8;
  uint local_4;
  
  bVar1 = false;
  uVar7 = 0;
  local_8 = 0;
  local_4 = 0;
  if (param_3 == 5) {
    if ((param_5 != 0) &&
       ((uVar6 = *(uint *)(*(int *)(param_1 + 0x34) + 4), (uVar6 & 1) != 0 ||
        (((param_4 & 1) != 0 && ((uVar6 & 0x20) != 0)))))) {
      return -0x7fffbffb;
    }
    uVar6 = *(uint *)(*(int *)(param_1 + 0x34) + 0x28);
    if ((uVar6 != 0) && (uVar6 <= *(uint *)(*(int *)(param_1 + 0x34) + 0x2c))) {
      return -0x7fffbffb;
    }
  }
  if (((*(uint *)(*(int *)(param_1 + 0x34) + 4) & 0x100) != 0) && ((param_4 & 1) != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar4 = *(int *)(param_1 + 0x40);
    iVar2 = FUN_700448b0(*(short **)(*(int *)(param_1 + 0x7c) + 8));
    uVar7 = iVar2 * 2;
    iVar2 = FUN_700448b0(*(short **)(*(int *)(param_1 + 0x7c) + 0xc));
    local_8 = iVar2 * 2;
    local_c = iVar4 + 0x2c + local_8 + uVar7;
  }
  else {
    local_c = *(int *)(param_1 + 0x40) + 0x2c;
  }
  pvVar3 = (LPVOID)FUN_70057b90(local_c);
  if (pvVar3 != (LPVOID)0x0) {
    iVar4 = FUN_700510f0(param_1,&local_4);
    if (-1 < iVar4) {
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)pvVar3);
      *puVar5 = 0x79616c70;
      puVar5[1] = 0x70007;
      puVar5[2] = local_4;
      if (bVar1) {
        puVar8 = *(undefined4 **)(param_1 + 0x7c);
        puVar9 = puVar5 + 3;
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        if (*(int *)(*(int *)(param_1 + 0x7c) + 8) != 0) {
          puVar5[9] = 0x2c;
          puVar8 = *(undefined4 **)(*(int *)(param_1 + 0x7c) + 8);
          puVar9 = puVar5 + 0xb;
          for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          for (uVar6 = uVar7 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
            puVar9 = (undefined4 *)((int)puVar9 + 1);
          }
        }
        if (*(int *)(*(int *)(param_1 + 0x7c) + 0xc) != 0) {
          puVar5[10] = uVar7 + 0x2c;
          puVar8 = *(undefined4 **)(*(int *)(param_1 + 0x7c) + 0xc);
          puVar5 = (undefined4 *)(uVar7 + 0x2c + (int)puVar5);
          for (uVar6 = local_8 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar5 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar5 = puVar5 + 1;
          }
          for (local_8 = local_8 & 3; local_8 != 0; local_8 = local_8 - 1) {
            *(undefined1 *)puVar5 = *(undefined1 *)puVar8;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
            puVar5 = (undefined4 *)((int)puVar5 + 1);
          }
        }
      }
      iVar4 = FUN_700519e0(param_1,pvVar3,local_c,param_2);
      FUN_70057c00(pvVar3);
      return iVar4;
    }
    FUN_70057c00(pvVar3);
    return iVar4;
  }
  return -0x7ff8fff2;
}



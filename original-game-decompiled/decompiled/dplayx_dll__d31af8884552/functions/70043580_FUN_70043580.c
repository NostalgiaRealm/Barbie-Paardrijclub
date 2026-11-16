
/* ==== FUN_70043580 @ 70043580 ==== 
 * signature: RPC_STATUS __cdecl FUN_70043580(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5, uint param_6, undefined4 param_7, int param_8)
 * body: 70043580-70043724
 */

RPC_STATUS __cdecl
FUN_70043580(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,uint param_6,
            undefined4 param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  SIZE_T SVar3;
  LPVOID pvVar4;
  RPC_STATUS RVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *local_14;
  uint local_10;
  uint local_c;
  
  local_c = 0;
  uVar2 = FUN_700434f0(param_1,param_5,param_6);
  if ((param_6 & 1) == 0) {
    SVar3 = *(SIZE_T *)(param_1 + 0x4c);
  }
  else {
    SVar3 = *(SIZE_T *)(param_1 + 0x50);
  }
  pvVar4 = (LPVOID)FUN_70057b90(SVar3);
  if (pvVar4 == (LPVOID)0x0) {
    return -0x7ff8fff2;
  }
  puVar9 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)pvVar4);
  RVar5 = FUN_700446f0((UUID *)(puVar9 + 2));
  if (-1 < RVar5) {
    *puVar9 = 0x79616c70;
    puVar9[1] = 0x70015;
    puVar9[9] = uVar2;
    puVar9[10] = param_5 - *(int *)(param_1 + 0x40);
    iVar1 = *(int *)(param_1 + 0x40);
    local_10 = param_5 - iVar1;
    uVar6 = (SVar3 - iVar1) - 0x30;
    local_14 = (undefined4 *)(param_4 + iVar1);
    if (uVar2 != 0) {
      do {
        if (local_10 < uVar6) {
          puVar9[7] = local_10;
        }
        else {
          puVar9[7] = uVar6;
        }
        puVar9[6] = local_c;
        puVar9[8] = (undefined1 *)((int)local_14 + (-*(int *)(param_1 + 0x40) - param_4));
        uVar8 = puVar9[7];
        puVar10 = local_14;
        puVar11 = (undefined4 *)(*(int *)(param_1 + 0x40) + 0x30 + (int)pvVar4);
        for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar11 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
          puVar10 = (undefined4 *)((int)puVar10 + 1);
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
        if (param_8 == 0) {
          RVar5 = FUN_70043550(param_1,pvVar4,SVar3,param_2,param_3,param_6);
        }
        else {
          RVar5 = FUN_70043530(param_1,pvVar4,SVar3,param_7);
        }
        if (RVar5 < 0) break;
        local_14 = (undefined4 *)((int)local_14 + puVar9[7]);
        local_10 = local_10 - puVar9[7];
        local_c = local_c + 1;
      } while (local_c < uVar2);
    }
  }
  FUN_70057c00(pvVar4);
  return RVar5;
}



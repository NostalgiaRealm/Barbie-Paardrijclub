
/* ==== FUN_50033790 @ 50033790 ==== 
 * signature: undefined __cdecl FUN_50033790(int param_1, undefined4 param_2, int param_3)
 * body: 50033790-500338fb
 */

void __cdecl FUN_50033790(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int local_10;
  int *local_c;
  int local_8;
  
  iVar1 = *(int *)(param_3 + 0xae);
  local_c = *(int **)(param_3 + 0xb6);
  iVar6 = 0;
  local_8 = 0;
  local_10 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *local_c;
      iVar3 = FUN_50022b50(iVar2);
      if (iVar3 != 0) {
        if (local_10 < *(int *)(param_1 + 0x94)) {
          puVar5 = (undefined4 *)(*(int *)(param_1 + 0x98) + iVar6);
        }
        else {
          uVar4 = FUN_50010ee0((int *)(param_1 + 0x98),(*(int *)(param_1 + 0x94) * 5 + 5) * 0x10);
          if (uVar4 != 0) break;
          puVar5 = (undefined4 *)(*(int *)(param_1 + 0x98) + iVar6);
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
          puVar7 = puVar5;
          for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          }
        }
        iVar6 = iVar6 + 0x50;
        local_10 = local_10 + 1;
        *puVar5 = 0x4c;
        puVar5[1] = *(undefined4 *)(&DAT_5004fb00 + *(int *)(iVar2 + 0x2c) * 4);
        puVar5[2] = *(undefined4 *)(iVar2 + 0x34);
        puVar5[3] = *(undefined4 *)(iVar2 + 0x38);
        puVar5[4] = *(undefined4 *)(iVar2 + 0x3c);
        puVar5[5] = 0x3f800000;
        puVar5[9] = *(undefined4 *)(iVar2 + 100);
        puVar5[10] = *(undefined4 *)(iVar2 + 0x68);
        puVar5[0xb] = *(undefined4 *)(iVar2 + 0x6c);
        puVar5[6] = *(undefined4 *)(iVar2 + 0x70);
        puVar5[7] = *(undefined4 *)(iVar2 + 0x74);
        puVar5[8] = *(undefined4 *)(iVar2 + 0x78);
        puVar5[0xc] = *(undefined4 *)(iVar2 + 0x44);
        puVar5[0x11] = *(undefined4 *)(iVar2 + 0x48);
        puVar5[0x12] = *(undefined4 *)(iVar2 + 0x50);
        puVar5[0xe] = *(undefined4 *)(iVar2 + 0x58);
        puVar5[0xf] = *(undefined4 *)(iVar2 + 0x5c);
        puVar5[0x10] = *(undefined4 *)(iVar2 + 0x60);
        puVar5[0x13] = 1;
      }
      local_c = local_c + 1;
      local_8 = local_8 + 1;
    } while (local_8 < iVar1);
  }
  if (local_10 < *(int *)(param_1 + 0x94)) {
    *(int *)(param_1 + 0x94) = local_10;
  }
  return;
}



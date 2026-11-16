
/* ==== FUN_5001b4e0 @ 5001b4e0 ==== 
 * signature: undefined4 __stdcall FUN_5001b4e0(int param_1, int param_2, undefined4 * param_3, undefined4 * param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, int * param_8)
 * body: 5001b4e0-5001b4e9
 */

undefined4
FUN_5001b4e0(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,int *param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iStack_28;
  undefined4 auStack_24 [7];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_4 == (undefined4 *)0x0) {
    auStack_24[3] = 0;
    auStack_24[4] = 0;
    auStack_24[5] = 0;
  }
  else {
    auStack_24[3] = *param_4;
    auStack_24[4] = param_4[1];
    auStack_24[5] = param_4[2];
  }
  auStack_24[0] = *param_3;
  auStack_24[1] = param_3[1];
  auStack_24[2] = param_3[2];
  uStack_4 = param_7;
  iVar2 = *(int *)(param_1 + 8);
  auStack_24[6] = param_5;
  uStack_8 = param_6;
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar2 == iVar3) {
    iVar4 = iVar3 * 2;
    if (iVar3 == 0) {
      iVar4 = 0x80;
    }
    uVar1 = FUN_50010ee0((undefined4 *)(param_1 + 0x10),iVar4 * 0x24);
    if (uVar1 == 0) {
      uVar1 = FUN_50010ee0((undefined4 *)(param_1 + 0x14),iVar4 * 4);
      if (uVar1 == 0) {
        uVar1 = FUN_50010ee0((undefined4 *)(param_1 + 0x20),iVar4 * 4);
        if (uVar1 == 0) {
          *(int *)(param_1 + 0xc) = iVar4;
          goto LAB_5001b5a0;
        }
      }
    }
    return DAT_50051afc;
  }
LAB_5001b5a0:
  puVar5 = auStack_24;
  puVar6 = (undefined4 *)(iVar2 * 0x24 + *(int *)(param_1 + 0x10));
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar5 = (undefined4 *)(param_1 + 0x24);
  *(int *)(*(int *)(param_1 + 0x14) + iVar2 * 4) = ((int)param_3 - param_2) / 0x24;
  if (param_4 == (undefined4 *)0x0) {
    *puVar5 = 0;
  }
  else {
    *puVar5 = 1;
  }
  iVar3 = FUN_50034800(*(int **)(param_1 + 0x1c),iVar2,&iStack_28);
  if (iVar3 == 0) {
    if (param_4 == (undefined4 *)0x0) {
      iVar2 = FUN_5001b690(param_1,iStack_28);
      if (iVar2 != 0) {
        iStack_28 = iVar2;
      }
    }
    iVar2 = FUN_50034b50(iStack_28);
  }
  else {
    *puVar5 = 1;
    iVar3 = FUN_50034510(*(int **)(param_1 + 0x1c),iVar2,0,
                         (undefined4 *)(*(int *)(param_1 + 0x20) + iVar2 * 4));
    if (iVar3 != 0) {
      return DAT_50051afc;
    }
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  *param_8 = iVar2;
  return 0;
}



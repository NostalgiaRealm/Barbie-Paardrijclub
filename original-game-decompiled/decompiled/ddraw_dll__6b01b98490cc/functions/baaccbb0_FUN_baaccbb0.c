
/* ==== FUN_baaccbb0 @ baaccbb0 ==== 
 * signature: undefined __stdcall FUN_baaccbb0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, uint param_9, int param_10)
 * body: baaccbb0-baaccc5a
 */

void FUN_baaccbb0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,uint param_9,int param_10)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  puVar7 = (undefined4 *)(param_1 + param_4 * param_2 + param_3 * 2);
  puVar8 = (undefined4 *)(param_5 + param_8 * param_6 + param_7 * 2);
  iVar1 = param_2 + param_9 * -4;
  uVar5 = (param_9 & 0x3fffffff) >> 1;
  uVar6 = uVar5;
  puVar9 = puVar8;
  do {
    do {
      uVar2 = *puVar8;
      puVar8 = puVar8 + 1;
      uVar3 = (undefined2)((uint)uVar2 >> 0x10);
      uVar4 = (undefined2)uVar2;
      *puVar7 = CONCAT22(uVar4,uVar4);
      puVar7[1] = CONCAT22(uVar3,uVar3);
      puVar7 = puVar7 + 2;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    puVar7 = (undefined4 *)((int)puVar7 + iVar1);
    uVar6 = uVar5;
    do {
      uVar2 = *puVar9;
      puVar9 = puVar9 + 1;
      uVar3 = (undefined2)((uint)uVar2 >> 0x10);
      uVar4 = (undefined2)uVar2;
      *puVar7 = CONCAT22(uVar4,uVar4);
      puVar7[1] = CONCAT22(uVar3,uVar3);
      puVar7 = puVar7 + 2;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    puVar8 = (undefined4 *)((int)puVar9 + param_6 + param_9 * -2);
    puVar7 = (undefined4 *)((int)puVar7 + iVar1);
    param_10 = param_10 + -1;
    uVar6 = uVar5;
    puVar9 = puVar8;
  } while (param_10 != 0);
  return;
}



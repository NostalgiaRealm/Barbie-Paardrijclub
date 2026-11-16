
/* ==== FUN_004c45b0 @ 004c45b0 ==== 
 * signature: undefined4 __stdcall FUN_004c45b0(int param_1, int * param_2)
 * body: 004c45b0-004c46ed
 */

undefined4 FUN_004c45b0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  puVar8 = (undefined4 *)param_2[1];
  if (puVar8 != (undefined4 *)param_2[2]) {
    if (puVar8 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)(param_1 + 0x48);
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
    }
    param_2[1] = param_2[1] + 0x20;
    return 1;
  }
  if (((int)puVar8 - *param_2 & 0xffffffe0U) == 0) {
    iVar4 = 0x80;
  }
  else {
    iVar4 = ((int)puVar8 - *param_2 >> 5) << 1;
  }
  puVar3 = operator_new(iVar4 * 0x20);
  puVar6 = (undefined4 *)*param_2;
  puVar9 = puVar3;
  while (puVar2 = puVar9, puVar1 = puVar6, puVar1 != puVar8) {
    puVar6 = puVar1 + 8;
    puVar9 = puVar2 + 8;
    if (puVar2 != (undefined4 *)0x0) {
      puVar7 = puVar1;
      puVar10 = puVar2;
      for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar10 = puVar10 + 1;
      }
    }
  }
  if (puVar3 + ((int)puVar8 - *param_2 >> 5) * 8 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)(param_1 + 0x48);
    puVar9 = puVar3 + ((int)puVar8 - *param_2 >> 5) * 8;
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
  }
  puVar6 = (undefined4 *)param_2[1];
  puVar9 = puVar3 + (((int)puVar8 - *param_2 >> 5) + 1) * 8;
  while (puVar2 = puVar9, puVar1 = puVar8, puVar1 != puVar6) {
    puVar8 = puVar1 + 8;
    puVar9 = puVar2 + 8;
    if (puVar2 != (undefined4 *)0x0) {
      puVar7 = puVar1;
      puVar10 = puVar2;
      for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar10 = puVar10 + 1;
      }
    }
  }
  FUN_007dd9e0((LPVOID)*param_2);
  param_2[2] = (int)(puVar3 + iVar4 * 8);
  iVar4 = *param_2;
  *param_2 = (int)puVar3;
  param_2[1] = (int)(puVar3 + ((param_2[1] - iVar4 >> 5) + 1) * 8);
  return 1;
}



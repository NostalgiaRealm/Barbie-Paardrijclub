
/* ==== FUN_70002520 @ 70002520 ==== 
 * signature: undefined __stdcall FUN_70002520(int param_1, int param_2, int * param_3)
 * body: 70002520-70002592
 */

void FUN_70002520(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  piVar3 = (int *)(*(int *)(param_2 + 4) * 0x10 + *(int *)(param_1 + 0x48));
  piVar5 = (int *)*piVar3;
  param_3[1] = *piVar5;
  param_3[2] = piVar5[1];
  iVar1 = piVar5[3];
  param_3[3] = piVar5[2];
  iVar2 = piVar3[2];
  param_3[4] = iVar1;
  iVar1 = piVar3[3];
  param_3[5] = piVar3[1];
  param_3[6] = iVar2;
  iVar2 = *param_3;
  param_3[7] = iVar1;
  piVar5 = param_3 + 8;
  for (uVar4 = iVar2 - 0x20U >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  for (uVar4 = iVar2 - 0x20U & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)piVar5 = 0;
    piVar5 = (int *)((int)piVar5 + 1);
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(*(int **)(param_1 + 0x10),param_2,param_3);
  return;
}



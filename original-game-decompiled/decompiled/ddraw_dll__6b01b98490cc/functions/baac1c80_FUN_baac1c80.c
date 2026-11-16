
/* ==== FUN_baac1c80 @ baac1c80 ==== 
 * signature: undefined __cdecl FUN_baac1c80(int param_1)
 * body: baac1c80-baac1d14
 */

void __cdecl FUN_baac1c80(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar2 = param_1;
  do {
    if ((*(uint *)(*(int *)(iVar2 + 4) + 0x1c) & 2) == 0) {
      iVar5 = iVar5 + 1;
    }
    iVar2 = FUN_baaa1070(iVar2);
  } while ((iVar2 != 0) && (*(int *)(param_1 + 4) != *(int *)(iVar2 + 4)));
  piVar3 = (int *)FUN_baac8b60(iVar5 * 4);
  iVar2 = param_1;
  piVar4 = piVar3;
  if (piVar3 != (int *)0x0) {
    do {
      if ((*(uint *)(*(int *)(iVar2 + 4) + 0x1c) & 2) == 0) {
        *piVar4 = iVar2;
        piVar4 = piVar4 + 1;
      }
      iVar2 = FUN_baaa1070(iVar2);
      piVar1 = piVar3;
    } while ((iVar2 != 0) && (*(int *)(param_1 + 4) != *(int *)(iVar2 + 4)));
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      FUN_baabbfe0((undefined4 *)*piVar1);
      piVar1 = piVar1 + 1;
    }
    FUN_baac8b80(piVar3);
  }
  return;
}



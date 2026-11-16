
/* ==== FUN_700039b0 @ 700039b0 ==== 
 * signature: int __stdcall FUN_700039b0(int param_1, undefined4 param_2)
 * body: 700039b0-700039f9
 */

int FUN_700039b0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int unaff_retaddr;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x28))(*(int **)(param_1 + 0x10),param_2);
  if (-1 < iVar2) {
    iVar2 = *(int *)(param_1 + 0x6c);
    if (iVar2 != 0) {
      piVar4 = *(int **)(param_1 + 0x70);
      do {
        piVar5 = (int *)(unaff_retaddr + *piVar4);
        piVar3 = (int *)(*(int *)(param_1 + 0x60) + *piVar4);
        piVar4 = piVar4 + 1;
        iVar1 = *piVar5;
        iVar2 = iVar2 + -1;
        *piVar5 = iVar1 - *piVar3;
        *piVar3 = iVar1;
      } while (iVar2 != 0);
    }
    iVar2 = 0;
  }
  return iVar2;
}



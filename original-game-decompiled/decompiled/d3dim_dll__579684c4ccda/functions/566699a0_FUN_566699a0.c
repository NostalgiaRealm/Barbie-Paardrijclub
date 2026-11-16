
/* ==== FUN_566699a0 @ 566699a0 ==== 
 * signature: undefined4 __cdecl FUN_566699a0(int param_1, int param_2)
 * body: 566699a0-566699d2
 */

undefined4 __cdecl FUN_566699a0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x24);
  piVar1 = (int *)(param_1 + 0x24);
  *(int *)(param_2 + 0x18) = iVar2;
  if (iVar2 != 0) {
    *(int *)(*piVar1 + 0x14) = param_2 + 0x18;
  }
  *piVar1 = param_2;
  *(int **)(param_2 + 0x14) = piVar1;
  *(int *)(param_2 + 8) = param_1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return 0;
}



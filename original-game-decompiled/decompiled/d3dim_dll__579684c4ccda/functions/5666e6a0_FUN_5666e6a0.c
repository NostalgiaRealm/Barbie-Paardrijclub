
/* ==== FUN_5666e6a0 @ 5666e6a0 ==== 
 * signature: undefined __cdecl FUN_5666e6a0(int param_1, int param_2)
 * body: 5666e6a0-5666e6d3
 */

void __cdecl FUN_5666e6a0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (*(int **)(param_1 + 4))[1];
  iVar3 = *(int *)(*(int *)(**(int **)(param_1 + 4) + 8) + 4);
  *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + param_2;
  if ((*(uint *)(iVar2 + 4) & 2) == 0) {
    piVar1 = (int *)(iVar3 + 0x428);
    *piVar1 = *piVar1 + param_2;
  }
  return;
}



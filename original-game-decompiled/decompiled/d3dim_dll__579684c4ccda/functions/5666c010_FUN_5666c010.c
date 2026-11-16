
/* ==== FUN_5666c010 @ 5666c010 ==== 
 * signature: undefined4 __cdecl FUN_5666c010(int param_1, int param_2)
 * body: 5666c010-5666c042
 */

undefined4 __cdecl FUN_5666c010(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  piVar1 = (int *)(param_1 + 0x14);
  *(int *)(param_2 + 0x10) = iVar2;
  if (iVar2 != 0) {
    *(int *)(*piVar1 + 0xc) = param_2 + 0x10;
  }
  *piVar1 = param_2;
  *(int **)(param_2 + 0xc) = piVar1;
  *(int *)(param_2 + 8) = param_1;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return 0;
}



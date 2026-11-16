
/* ==== FUN_5666d8c0 @ 5666d8c0 ==== 
 * signature: undefined4 __cdecl FUN_5666d8c0(int param_1, int param_2)
 * body: 5666d8c0-5666d8eb
 */

undefined4 __cdecl FUN_5666d8c0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  piVar1 = (int *)(param_1 + 0x18);
  *(int *)(param_2 + 0x10) = iVar2;
  if (iVar2 != 0) {
    *(int *)(*piVar1 + 0xc) = param_2 + 0x10;
  }
  *piVar1 = param_2;
  *(int **)(param_2 + 0xc) = piVar1;
  *(int *)(param_2 + 8) = param_1;
  return 0;
}



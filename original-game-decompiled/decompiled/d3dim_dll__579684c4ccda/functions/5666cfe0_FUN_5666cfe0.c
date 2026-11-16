
/* ==== FUN_5666cfe0 @ 5666cfe0 ==== 
 * signature: undefined4 __cdecl FUN_5666cfe0(int param_1, int param_2)
 * body: 5666cfe0-5666d018
 */

undefined4 __cdecl FUN_5666cfe0(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x24);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x24);
  *(int **)(param_2 + 0x1c) = piVar1;
  if (param_1 - *(int *)(param_1 + 0x28) == -0x24) {
    *(int *)(param_1 + 0x28) = param_2;
  }
  else {
    *(int *)(*piVar1 + 0x1c) = param_2;
  }
  *piVar1 = param_2;
  *(int *)(param_2 + 0x14) = param_1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return 0;
}



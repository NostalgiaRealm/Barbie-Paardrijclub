
/* ==== FUN_56664470 @ 56664470 ==== 
 * signature: undefined4 __cdecl FUN_56664470(int param_1, int param_2)
 * body: 56664470-566644a5
 */

undefined4 __cdecl FUN_56664470(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x20);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x20);
  *(int **)(param_2 + 0x1c) = piVar1;
  if (*(int *)(param_1 + 0x24) - param_1 == 0x20) {
    *(int *)(param_1 + 0x24) = param_2;
  }
  else {
    *(int *)(*piVar1 + 0x1c) = param_2;
  }
  *piVar1 = param_2;
  *(int *)(param_2 + 0x14) = param_1;
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  return 0;
}



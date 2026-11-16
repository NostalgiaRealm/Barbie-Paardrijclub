
/* ==== FUN_5a001e90 @ 5a001e90 ==== 
 * signature: undefined4 __stdcall FUN_5a001e90(int param_1)
 * body: 5a001e90-5a001eb6
 */

undefined4 FUN_5a001e90(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return uVar1;
}



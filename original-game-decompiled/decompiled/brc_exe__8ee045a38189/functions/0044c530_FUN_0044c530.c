
/* ==== FUN_0044c530 @ 0044c530 ==== 
 * signature: undefined4 __stdcall FUN_0044c530(int * param_1)
 * body: 0044c530-0044c549
 */

undefined4 FUN_0044c530(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return 0;
  }
  (**(code **)(*param_1 + 0x20))();
  return 1;
}



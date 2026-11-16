
/* ==== FUN_2bf67870 @ 2bf67870 ==== 
 * signature: int __stdcall FUN_2bf67870(undefined4 * param_1)
 * body: 2bf67870-2bf678a4
 */

int FUN_2bf67870(undefined4 *param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 1) + -1;
  *(short *)(param_1 + 1) = sVar1;
  if (0 < sVar1) {
    return (int)sVar1;
  }
  if (param_1 != (undefined4 *)0x0) {
    FUN_2bf677d0(param_1);
    FUN_2bf73036(param_1);
  }
  return 0;
}



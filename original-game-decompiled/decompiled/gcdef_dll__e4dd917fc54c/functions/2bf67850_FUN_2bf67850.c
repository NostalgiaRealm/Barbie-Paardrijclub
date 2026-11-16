
/* ==== FUN_2bf67850 @ 2bf67850 ==== 
 * signature: int __stdcall FUN_2bf67850(int param_1)
 * body: 2bf67850-2bf67863
 */

int FUN_2bf67850(int param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 4) + 1;
  *(short *)(param_1 + 4) = sVar1;
  return (int)sVar1;
}



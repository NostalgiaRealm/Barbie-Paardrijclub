
/* ==== FUN_50002860 @ 50002860 ==== 
 * signature: undefined4 __stdcall FUN_50002860(undefined4 param_1, float param_2)
 * body: 50002860-5000288c
 */

undefined4 FUN_50002860(undefined4 param_1,float param_2)

{
  undefined4 uVar1;
  
  EnterCriticalSection(DAT_50051a70);
  uVar1 = FUN_50023430(param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}



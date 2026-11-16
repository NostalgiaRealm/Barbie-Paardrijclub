
/* ==== FUN_50002610 @ 50002610 ==== 
 * signature: uint __stdcall FUN_50002610(undefined4 param_1, int * param_2, LPSTR param_3)
 * body: 50002610-50002642
 */

uint FUN_50002610(undefined4 param_1,int *param_2,LPSTR param_3)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_50051a70);
  uVar1 = FUN_50013bd0(param_2,param_3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}



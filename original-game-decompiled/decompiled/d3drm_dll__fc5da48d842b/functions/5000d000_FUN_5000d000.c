
/* ==== FUN_5000d000 @ 5000d000 ==== 
 * signature: uint __stdcall FUN_5000d000(int param_1, int param_2, undefined4 param_3)
 * body: 5000d000-5000d037
 */

uint FUN_5000d000(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_50051a70);
  uVar1 = FUN_50003940(param_1,param_2,param_3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}



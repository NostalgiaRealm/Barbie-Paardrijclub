
/* ==== FUN_500025b0 @ 500025b0 ==== 
 * signature: undefined4 __stdcall FUN_500025b0(undefined4 param_1, char * param_2)
 * body: 500025b0-500025dc
 */

undefined4 FUN_500025b0(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  
  EnterCriticalSection(DAT_50051a70);
  uVar1 = FUN_50013b10(param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}



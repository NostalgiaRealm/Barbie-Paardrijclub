
/* ==== FUN_500025e0 @ 500025e0 ==== 
 * signature: uint __stdcall FUN_500025e0(undefined4 param_1, char * param_2)
 * body: 500025e0-5000260c
 */

uint FUN_500025e0(undefined4 param_1,char *param_2)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_50051a70);
  uVar1 = FUN_50013a40(param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}



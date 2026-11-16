
/* ==== FUN_700421f0 @ 700421f0 ==== 
 * signature: int __stdcall FUN_700421f0(undefined4 param_1, void * param_2, FARPROC param_3, undefined4 param_4, uint param_5)
 * body: 700421f0-7004224c
 */

int FUN_700421f0(undefined4 param_1,void *param_2,FARPROC param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  
  EnterCriticalSection(DAT_70067d18);
  EnterCriticalSection(DAT_70067d20);
  iVar1 = FUN_70041fa0(param_1,param_2,param_3,param_4,param_5,0);
  LeaveCriticalSection(DAT_70067d18);
  LeaveCriticalSection(DAT_70067d20);
  return iVar1;
}



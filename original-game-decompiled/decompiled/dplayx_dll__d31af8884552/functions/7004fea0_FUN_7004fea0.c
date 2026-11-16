
/* ==== FUN_7004fea0 @ 7004fea0 ==== 
 * signature: uint __stdcall FUN_7004fea0(int param_1, char * param_2, FARPROC param_3, LPVOID param_4, uint param_5)
 * body: 7004fea0-7004fef9
 */

uint FUN_7004fea0(int param_1,char *param_2,FARPROC param_3,LPVOID param_4,uint param_5)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d20);
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_7004fbe0(param_1,param_2,param_3,param_4,param_5,0);
  LeaveCriticalSection(DAT_70067d20);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}



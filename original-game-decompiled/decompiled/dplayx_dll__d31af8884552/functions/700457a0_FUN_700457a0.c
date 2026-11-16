
/* ==== FUN_700457a0 @ 700457a0 ==== 
 * signature: uint __stdcall FUN_700457a0(int param_1, uint param_2, char * param_3, FARPROC param_4, LPVOID param_5, uint param_6)
 * body: 700457a0-700457fe
 */

uint FUN_700457a0(int param_1,uint param_2,char *param_3,FARPROC param_4,LPVOID param_5,uint param_6
                 )

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d20);
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_7004f450(param_1,param_2,param_3,param_4,param_5,param_6,1);
  LeaveCriticalSection(DAT_70067d20);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}



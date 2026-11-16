
/* ==== FUN_70047260 @ 70047260 ==== 
 * signature: uint __stdcall FUN_70047260(int param_1, uint param_2, FARPROC param_3, LPVOID param_4, uint param_5)
 * body: 70047260-700472bb
 */

uint FUN_70047260(int param_1,uint param_2,FARPROC param_3,LPVOID param_4,uint param_5)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d20);
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_7004f840(param_1,param_2,(char *)0x0,param_3,param_4,param_5,2);
  LeaveCriticalSection(DAT_70067d20);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}



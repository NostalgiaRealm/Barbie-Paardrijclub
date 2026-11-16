
/* ==== FUN_70048b70 @ 70048b70 ==== 
 * signature: uint __stdcall FUN_70048b70(int param_1, uint param_2, uint param_3)
 * body: 70048b70-70048bc7
 */

uint FUN_70048b70(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d20);
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_70048930(param_1,param_2,param_3,0x400,1);
  LeaveCriticalSection(DAT_70067d20);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}



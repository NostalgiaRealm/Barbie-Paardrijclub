
/* ==== FUN_7004a800 @ 7004a800 ==== 
 * signature: uint __stdcall FUN_7004a800(int param_1, uint param_2, uint param_3)
 * body: 7004a800-7004a877
 */

uint FUN_7004a800(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d20);
  EnterCriticalSection(DAT_70067d18);
  if (param_2 == 0) {
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
    return 0x8877009b;
  }
  uVar1 = FUN_7004a5c0(param_1,param_2,param_3,1);
  LeaveCriticalSection(DAT_70067d20);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}



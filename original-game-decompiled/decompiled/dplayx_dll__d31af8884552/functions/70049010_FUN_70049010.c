
/* ==== FUN_70049010 @ 70049010 ==== 
 * signature: uint __stdcall FUN_70049010(int param_1, uint param_2, uint param_3)
 * body: 70049010-70049087
 */

uint FUN_70049010(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d20);
  EnterCriticalSection(DAT_70067d18);
  if (param_2 == 0) {
    LeaveCriticalSection(DAT_70067d18);
    LeaveCriticalSection(DAT_70067d20);
    return 0x8877009b;
  }
  uVar1 = FUN_70048ca0(param_1,param_2,param_3,1);
  LeaveCriticalSection(DAT_70067d20);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}



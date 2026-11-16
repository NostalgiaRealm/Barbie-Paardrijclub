
/* ==== FUN_7005c170 @ 7005c170 ==== 
 * signature: uint __stdcall FUN_7005c170(int param_1, int param_2, uint param_3, int * param_4)
 * body: 7005c170-7005c24e
 */

uint FUN_7005c170(int param_1,int param_2,uint param_3,int *param_4)

{
  uint uVar1;
  int *local_4;
  
  local_4 = (int *)0x0;
  EnterCriticalSection(DAT_70067d18);
  EnterCriticalSection(DAT_70067d24);
  uVar1 = FUN_70060c50(param_4,1);
  if ((int)uVar1 < 0) {
    LeaveCriticalSection(DAT_70067d24);
    LeaveCriticalSection(DAT_70067d18);
    return uVar1;
  }
  uVar1 = FUN_70060ed0(param_4,&local_4);
  if ((int)uVar1 < 0) {
    LeaveCriticalSection(DAT_70067d24);
    LeaveCriticalSection(DAT_70067d18);
    return uVar1;
  }
  uVar1 = FUN_7005d900(param_1,param_2,param_3,local_4);
  FUN_7005bf60(local_4);
  LeaveCriticalSection(DAT_70067d24);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}



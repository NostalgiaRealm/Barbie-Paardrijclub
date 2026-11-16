
/* ==== FUN_700465e0 @ 700465e0 ==== 
 * signature: uint __stdcall FUN_700465e0(int param_1, uint param_2, void * param_3, uint param_4)
 * body: 700465e0-70046672
 */

uint FUN_700465e0(int param_1,uint param_2,void *param_3,uint param_4)

{
  uint uVar1;
  int local_10 [2];
  LPVOID local_8;
  LPVOID local_4;
  
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_70045490(local_10,param_3);
  LeaveCriticalSection(DAT_70067d18);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_7004e1d0(param_1,param_2,local_10,param_4);
  }
  EnterCriticalSection(DAT_70067d18);
  if (local_8 != (LPVOID)0x0) {
    FUN_70057c00(local_8);
  }
  if (local_4 != (LPVOID)0x0) {
    FUN_70057c00(local_4);
  }
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}



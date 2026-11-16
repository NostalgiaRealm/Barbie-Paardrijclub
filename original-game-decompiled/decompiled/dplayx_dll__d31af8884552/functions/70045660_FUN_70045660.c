
/* ==== FUN_70045660 @ 70045660 ==== 
 * signature: uint __stdcall FUN_70045660(int param_1, undefined4 * param_2, void * param_3, undefined4 * param_4, UINT_PTR param_5, uint param_6)
 * body: 70045660-700456f8
 */

uint FUN_70045660(int param_1,undefined4 *param_2,void *param_3,undefined4 *param_4,UINT_PTR param_5
                 ,uint param_6)

{
  uint uVar1;
  undefined4 local_10 [2];
  LPVOID local_8;
  LPVOID local_4;
  
  EnterCriticalSection(DAT_70067d18);
  FUN_70045490(local_10,param_3);
  LeaveCriticalSection(DAT_70067d18);
  uVar1 = FUN_7004a060(param_1,param_2,local_10,param_4,param_5,param_6);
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



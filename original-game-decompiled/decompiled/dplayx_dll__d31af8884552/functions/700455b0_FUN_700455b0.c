
/* ==== FUN_700455b0 @ 700455b0 ==== 
 * signature: uint __stdcall FUN_700455b0(int param_1, undefined4 * param_2, void * param_3, HANDLE param_4, undefined4 * param_5, UINT_PTR param_6, uint param_7)
 * body: 700455b0-70045651
 */

uint FUN_700455b0(int param_1,undefined4 *param_2,void *param_3,HANDLE param_4,undefined4 *param_5,
                 UINT_PTR param_6,uint param_7)

{
  uint uVar1;
  undefined4 local_10 [2];
  LPVOID local_8;
  LPVOID local_4;
  
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_70045490(local_10,param_3);
  LeaveCriticalSection(DAT_70067d18);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_70049ff0(param_1,param_2,local_10,param_4,param_5,param_6,param_7);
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




/* ==== FUN_70045700 @ 70045700 ==== 
 * signature: uint __stdcall FUN_70045700(int param_1, uint param_2, uint * param_3, void * param_4, undefined4 * param_5, UINT_PTR param_6, uint param_7)
 * body: 70045700-7004579d
 */

uint FUN_70045700(int param_1,uint param_2,uint *param_3,void *param_4,undefined4 *param_5,
                 UINT_PTR param_6,uint param_7)

{
  uint uVar1;
  undefined4 local_10 [2];
  LPVOID local_8;
  LPVOID local_4;
  
  EnterCriticalSection(DAT_70067d18);
  FUN_70045490(local_10,param_4);
  LeaveCriticalSection(DAT_70067d18);
  uVar1 = FUN_7004a0d0(param_1,param_2,param_3,local_10,param_5,param_6,param_7);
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



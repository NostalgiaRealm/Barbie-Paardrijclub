
/* ==== FUN_7004a0d0 @ 7004a0d0 ==== 
 * signature: uint __stdcall FUN_7004a0d0(int param_1, uint param_2, uint * param_3, void * param_4, undefined4 * param_5, UINT_PTR param_6, uint param_7)
 * body: 7004a0d0-7004a16b
 */

uint FUN_7004a0d0(int param_1,uint param_2,uint *param_3,void *param_4,undefined4 *param_5,
                 UINT_PTR param_6,uint param_7)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d20);
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_70049c40(param_1,param_3,param_4,(HANDLE)0x0,param_5,param_6,param_7,0,param_2);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_70048930(param_1,param_2,*param_3,param_7,1);
    if ((int)uVar1 < 0) {
      FUN_7004ae90(param_1,*param_3);
      *param_3 = 0;
    }
  }
  LeaveCriticalSection(DAT_70067d20);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}



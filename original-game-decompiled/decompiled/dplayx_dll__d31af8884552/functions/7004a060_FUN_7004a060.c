
/* ==== FUN_7004a060 @ 7004a060 ==== 
 * signature: uint __stdcall FUN_7004a060(int param_1, undefined4 * param_2, void * param_3, undefined4 * param_4, UINT_PTR param_5, uint param_6)
 * body: 7004a060-7004a0c5
 */

uint FUN_7004a060(int param_1,undefined4 *param_2,void *param_3,undefined4 *param_4,UINT_PTR param_5
                 ,uint param_6)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d20);
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_70049c40(param_1,param_2,param_3,(HANDLE)0x0,param_4,param_5,param_6,0,0);
  LeaveCriticalSection(DAT_70067d20);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}



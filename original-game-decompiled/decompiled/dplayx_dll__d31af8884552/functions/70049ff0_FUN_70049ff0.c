
/* ==== FUN_70049ff0 @ 70049ff0 ==== 
 * signature: uint __stdcall FUN_70049ff0(int param_1, undefined4 * param_2, void * param_3, HANDLE param_4, undefined4 * param_5, UINT_PTR param_6, uint param_7)
 * body: 70049ff0-7004a058
 */

uint FUN_70049ff0(int param_1,undefined4 *param_2,void *param_3,HANDLE param_4,undefined4 *param_5,
                 UINT_PTR param_6,uint param_7)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d20);
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_70049c40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,1,0);
  LeaveCriticalSection(DAT_70067d20);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}



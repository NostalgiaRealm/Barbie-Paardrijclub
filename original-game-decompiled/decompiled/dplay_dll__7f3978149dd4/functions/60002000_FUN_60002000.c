
/* ==== FUN_60002000 @ 60002000 ==== 
 * signature: undefined4 __stdcall FUN_60002000(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5)
 * body: 60002000-60002075
 */

undefined4
FUN_60002000(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (int *)0x0) && (param_1[9] != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (param_1[0xb] == 0x4b797261)) {
      uVar2 = (**(code **)(*param_1 + 0x34))(param_1,param_2,param_3,param_4,param_5 | 0x80000020);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return uVar2;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0x88770082;
}




/* ==== FUN_60002270 @ 60002270 ==== 
 * signature: undefined4 __stdcall FUN_60002270(LPVOID param_1, undefined4 param_2, undefined4 param_3, uint param_4, LPVOID param_5, UINT_PTR param_6)
 * body: 60002270-6000233c
 */

undefined4
FUN_60002270(LPVOID param_1,undefined4 param_2,undefined4 param_3,uint param_4,LPVOID param_5,
            UINT_PTR param_6)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      if (((param_4 & 0xfffffff8) == 0) &&
         ((((param_4 & 1) == 0 || ((param_4 & 4) == 0)) && (param_5 != (LPVOID)0x0)))) {
        BVar1 = IsBadWritePtr(param_5,param_6);
        if (BVar1 == 0) {
          uVar2 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x58))
                            (*(int **)((int)param_1 + 0x24),param_2,param_3,param_4,param_5,param_6)
          ;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
          return uVar2;
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return 0x80070057;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0x88770082;
}




/* ==== FUN_600026f0 @ 600026f0 ==== 
 * signature: undefined4 __stdcall FUN_600026f0(LPVOID param_1, undefined4 param_2, LPVOID param_3)
 * body: 600026f0-60002784
 */

undefined4 FUN_600026f0(LPVOID param_1,undefined4 param_2,LPVOID param_3)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      if (param_3 != (LPVOID)0x0) {
        BVar1 = IsBadWritePtr(param_3,4);
        if (BVar1 == 0) {
          uVar2 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x34))
                            (*(int **)((int)param_1 + 0x24),param_2,param_3);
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



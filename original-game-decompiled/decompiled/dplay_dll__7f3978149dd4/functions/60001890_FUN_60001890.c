
/* ==== FUN_60001890 @ 60001890 ==== 
 * signature: undefined4 __stdcall FUN_60001890(LPVOID param_1)
 * body: 60001890-600018f1
 */

undefined4 FUN_60001890(LPVOID param_1)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      uVar2 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x10))
                        (*(int **)((int)param_1 + 0x24),0);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return uVar2;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0x88770082;
}



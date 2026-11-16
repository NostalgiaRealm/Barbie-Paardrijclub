
/* ==== FUN_600013e0 @ 600013e0 ==== 
 * signature: int __stdcall FUN_600013e0(LPVOID param_1)
 * body: 600013e0-60001448
 */

int FUN_600013e0(LPVOID param_1)

{
  int *piVar1;
  BOOL BVar2;
  int iVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    BVar2 = IsBadWritePtr(param_1,0x40);
    if ((BVar2 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      piVar1 = *(int **)((int)param_1 + 0x24);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      iVar3 = *(int *)((int)param_1 + 4) + 1;
      *(int *)((int)param_1 + 4) = iVar3;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return iVar3;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0;
}



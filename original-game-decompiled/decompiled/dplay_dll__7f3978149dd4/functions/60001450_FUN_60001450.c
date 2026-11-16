
/* ==== FUN_60001450 @ 60001450 ==== 
 * signature: int __stdcall FUN_60001450(undefined4 * param_1)
 * body: 60001450-600014e7
 */

int FUN_60001450(undefined4 *param_1)

{
  int *piVar1;
  BOOL BVar2;
  int iVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (undefined4 *)0x0) && (param_1[9] != 0)) {
    BVar2 = IsBadWritePtr(param_1,0x40);
    if ((BVar2 == 0) && (param_1[0xb] == 0x4b797261)) {
      piVar1 = (int *)param_1[9];
      iVar3 = param_1[1] + -1;
      param_1[1] = iVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      if (iVar3 < 1) {
        iVar3 = 0;
        param_1[0xb] = 0;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
        if (param_1 != (undefined4 *)0x0) {
          FUN_60001550(param_1);
          FUN_60001170(param_1);
          return 0;
        }
      }
      else {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      }
      return iVar3;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0;
}




/* ==== FUN_60002180 @ 60002180 ==== 
 * signature: int __stdcall FUN_60002180(LPVOID param_1, int * param_2, undefined4 param_3, int param_4, undefined4 param_5, uint param_6)
 * body: 60002180-6000226c
 */

int FUN_60002180(LPVOID param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,
                uint param_6)

{
  BOOL BVar1;
  int iVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      if (param_2 != (int *)0x0) {
        BVar1 = IsBadWritePtr(param_2,0x7c);
        if (((BVar1 == 0) && (*param_2 == 0x7c)) && (param_4 != 0)) {
          if ((param_6 & 4) != 0) {
            iVar2 = FUN_60001e30(param_1);
            if (iVar2 != 0) {
              LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
              return iVar2;
            }
          }
          iVar2 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x2c))
                            (*(int **)((int)param_1 + 0x24),param_2,param_3,param_4,param_5,param_6)
          ;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
          return iVar2;
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return -0x7ff8ffa9;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return -0x7788ff7e;
}



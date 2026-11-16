
/* ==== FUN_5a004f90 @ 5a004f90 ==== 
 * signature: undefined4 __stdcall FUN_5a004f90(int param_1, HANDLE param_2, uint param_3)
 * body: 5a004f90-5a00524a
 */

undefined4 FUN_5a004f90(int param_1,HANDLE param_2,uint param_3)

{
  undefined4 uVar1;
  HLOCAL pvVar2;
  
  EnterCriticalSection(DAT_5a019618);
  if (param_2 == (HANDLE)0x0) {
    LeaveCriticalSection(DAT_5a019618);
    uVar1 = 0x80070057;
  }
  else if (((param_3 & 1) == 0) || ((param_3 & 2) == 0)) {
    if ((param_3 == 1) || (param_3 == 2)) {
      if ((param_3 & 1) == 0) {
        if ((param_3 & 2) == 0) {
          LeaveCriticalSection(DAT_5a019618);
          uVar1 = 0x80004005;
        }
        else if ((*(byte *)(param_1 + 0x130) & 8) == 0) {
          if (*(int *)(param_1 + 0x138) == 0) {
            pvVar2 = LocalAlloc(0x40,4);
            *(HLOCAL *)(param_1 + 0x140) = pvVar2;
            if (*(int *)(param_1 + 0x140) == 0) {
              LeaveCriticalSection(DAT_5a019618);
              return 0x8007000e;
            }
          }
          else {
            pvVar2 = LocalReAlloc(*(HLOCAL *)(param_1 + 0x140),*(int *)(param_1 + 0x138) * 4 + 4,
                                  0x40);
            *(HLOCAL *)(param_1 + 0x140) = pvVar2;
            if (*(int *)(param_1 + 0x140) == 0) {
              LeaveCriticalSection(DAT_5a019618);
              return 0x8007000e;
            }
          }
          *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
          *(HANDLE *)(*(int *)(param_1 + 0x140) + -4 + *(int *)(param_1 + 0x138) * 4) = param_2;
          LeaveCriticalSection(DAT_5a019618);
          uVar1 = 0;
        }
        else {
          SetEvent(param_2);
          LeaveCriticalSection(DAT_5a019618);
          uVar1 = 0;
        }
      }
      else if ((*(byte *)(param_1 + 0x130) & 4) == 0) {
        if (*(int *)(param_1 + 0x134) == 0) {
          pvVar2 = LocalAlloc(0x40,4);
          *(HLOCAL *)(param_1 + 0x13c) = pvVar2;
          if (*(int *)(param_1 + 0x13c) == 0) {
            LeaveCriticalSection(DAT_5a019618);
            return 0x8007000e;
          }
        }
        else {
          pvVar2 = LocalReAlloc(*(HLOCAL *)(param_1 + 0x13c),*(int *)(param_1 + 0x134) * 4 + 4,0x40)
          ;
          *(HLOCAL *)(param_1 + 0x13c) = pvVar2;
          if (*(int *)(param_1 + 0x13c) == 0) {
            LeaveCriticalSection(DAT_5a019618);
            return 0x8007000e;
          }
        }
        *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + 1;
        *(HANDLE *)(*(int *)(param_1 + 0x13c) + -4 + *(int *)(param_1 + 0x134) * 4) = param_2;
        LeaveCriticalSection(DAT_5a019618);
        uVar1 = 0;
      }
      else {
        SetEvent(param_2);
        LeaveCriticalSection(DAT_5a019618);
        uVar1 = 0;
      }
    }
    else {
      LeaveCriticalSection(DAT_5a019618);
      uVar1 = 0x80070057;
    }
  }
  else {
    LeaveCriticalSection(DAT_5a019618);
    uVar1 = 0x80070057;
  }
  return uVar1;
}



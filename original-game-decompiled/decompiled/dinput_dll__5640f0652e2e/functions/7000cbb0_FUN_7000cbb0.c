
/* ==== FUN_7000cbb0 @ 7000cbb0 ==== 
 * signature: uint __stdcall FUN_7000cbb0(int * param_1, LPCWSTR param_2)
 * body: 7000cbb0-7000cc60
 */

uint FUN_7000cbb0(int *param_1,LPCWSTR param_2)

{
  uint uVar1;
  
  uVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_70008530(param_2,0x100);
    if (-1 < (int)uVar1) {
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
      uVar1 = -(uint)((param_1[1] & 1U) == 0) & 0x8007000c;
      if (-1 < (int)uVar1) {
        if (*param_2 == L'\0') {
          uVar1 = 0x80070057;
        }
        else if (*param_2 == L'#') {
          uVar1 = 0x80070005;
        }
        else {
          uVar1 = FUN_7000e8f0((HKEY)param_1[2],param_2);
          if (uVar1 == 0) {
            uVar1 = 0;
          }
          else {
            if ((uVar1 == 0x3fa) || (uVar1 == 0x3f2)) {
              uVar1 = 2;
            }
            uVar1 = uVar1 & 0xffff | 0x80070000;
          }
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
    }
  }
  return uVar1;
}




/* ==== FUN_7000caf0 @ 7000caf0 ==== 
 * signature: uint __stdcall FUN_7000caf0(int * param_1, LPCWSTR param_2, uint * param_3, uint param_4)
 * body: 7000caf0-7000cba6
 */

uint FUN_7000caf0(int *param_1,LPCWSTR param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_70008530(param_2,0x100);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_70008430(param_3,0x424);
      if (-1 < (int)uVar1) {
        uVar1 = FUN_70008450(param_4,0xf);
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
              uVar1 = FUN_7000db80((HKEY)param_1[2],param_2,(int)param_3,param_4);
            }
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
        }
      }
    }
  }
  return uVar1;
}



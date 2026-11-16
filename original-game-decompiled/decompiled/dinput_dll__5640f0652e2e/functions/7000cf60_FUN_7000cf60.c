
/* ==== FUN_7000cf60 @ 7000cf60 ==== 
 * signature: uint __stdcall FUN_7000cf60(int * param_1, uint param_2)
 * body: 7000cf60-7000d013
 */

uint FUN_7000cf60(int *param_1,uint param_2)

{
  uint uVar1;
  HKEY local_18;
  CHAR local_14 [20];
  
  uVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < (int)uVar1) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
    uVar1 = -(uint)((param_1[1] & 1U) == 0) & 0x8007000c;
    if (-1 < (int)uVar1) {
      uVar1 = FUN_7000e1d0(param_2,(LPCWSTR)(DirectInputData_7000c128 + 0x14),0x7000c128,0xe);
      if (-1 < (int)uVar1) {
        uVar1 = FUN_7000dcc0(param_2,0x2000000,(tagJOYCAPSA *)0x0,&local_18);
        if (-1 < (int)uVar1) {
          wsprintfA(local_14,(LPCSTR)DirectInputData_7000d020,param_2 + 1);
          uVar1 = 0;
          RegDeleteKeyA(local_18,local_14);
          RegCloseKey(local_18);
        }
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  }
  return uVar1;
}



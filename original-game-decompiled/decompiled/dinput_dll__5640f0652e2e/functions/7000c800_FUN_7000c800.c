
/* ==== FUN_7000c800 @ 7000c800 ==== 
 * signature: int __stdcall FUN_7000c800(int * param_1)
 * body: 7000c800-7000c846
 */

int FUN_7000c800(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < iVar1) {
    iVar1 = -0x7ff8fff4;
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
    if ((param_1[1] & 1U) != 0) {
      iVar1 = 0;
      joyConfigChanged(0);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  }
  return iVar1;
}



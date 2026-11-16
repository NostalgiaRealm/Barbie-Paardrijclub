
/* ==== FUN_0042e0c1 @ 0042e0c1 ==== 
 * signature: undefined __stdcall FUN_0042e0c1(void)
 * body: 0042e0c1-0042e0f0
 */

void FUN_0042e0c1(void)

{
  int iVar1;
  
  if (DAT_00440104 != 0) {
    iVar1 = GetSystemMetrics(2);
    DAT_004400a8 = iVar1 + 1;
    iVar1 = GetSystemMetrics(3);
    DAT_00440110 = 1;
    DAT_004400ac = iVar1 + 1;
  }
  return;
}



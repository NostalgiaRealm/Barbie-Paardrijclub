
/* ==== FUN_004652a0 @ 004652a0 ==== 
 * signature: undefined __stdcall FUN_004652a0(void)
 * body: 004652a0-004652c6
 */

void FUN_004652a0(void)

{
  if ((DAT_0080e970 & 1) == 0) {
    DAT_0080e970 = DAT_0080e970 | 1;
    if (DAT_0080e96c != (undefined4 *)0x0) {
      (**(code **)*DAT_0080e96c)(1);
    }
  }
  return;
}




/* ==== FUN_100010d0 @ 100010d0 ==== 
 * signature: undefined __stdcall FUN_100010d0(void)
 * body: 100010d0-100010ee
 */

void FUN_100010d0(void)

{
  if (DAT_10006020 != (int *)0x0) {
    (**(code **)(*DAT_10006020 + 0x10))(DAT_10006020,0x80000000);
  }
  DAT_10006020 = (int *)0x0;
  return;
}



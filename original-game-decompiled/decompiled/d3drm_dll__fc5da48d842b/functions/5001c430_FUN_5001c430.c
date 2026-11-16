
/* ==== FUN_5001c430 @ 5001c430 ==== 
 * signature: undefined4 __stdcall FUN_5001c430(void)
 * body: 5001c430-5001c469
 */

undefined4 FUN_5001c430(void)

{
  if (DAT_5004f368 != (int *)0x0) {
    (**(code **)(*DAT_5004f368 + 8))(DAT_5004f368);
    DAT_5004f368 = (int *)0x0;
  }
  if (DAT_5004f36c != (HMODULE)0x0) {
    FUN_50020d00(DAT_5004f36c);
    DAT_5004f36c = (HMODULE)0x0;
  }
  return 0;
}



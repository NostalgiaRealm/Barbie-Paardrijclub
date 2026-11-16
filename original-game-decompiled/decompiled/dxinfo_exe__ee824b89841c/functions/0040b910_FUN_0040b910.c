
/* ==== FUN_0040b910 @ 0040b910 ==== 
 * signature: undefined __stdcall FUN_0040b910(void)
 * body: 0040b910-0040b945
 */

void FUN_0040b910(void)

{
  DAT_004416d0 = _malloc(0x80);
  if (DAT_004416d0 == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_004416d0 = 0;
  DAT_004416cc = DAT_004416d0;
  return;
}



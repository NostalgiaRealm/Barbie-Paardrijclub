
/* ==== FUN_0040339e @ 0040339e ==== 
 * signature: undefined __register FUN_0040339e(void)
 * body: 0040339e-0040339f
 */

void FUN_0040339e(void)

{
  int *piVar1;
  int *in_FS_OFFSET;
  
  piVar1 = (int *)*in_FS_OFFSET;
  if (DAT_0047e488 == piVar1) {
    *in_FS_OFFSET = *DAT_0047e488;
    return;
  }
  while( true ) {
    if (piVar1 == (int *)0xffffffff) {
      return;
    }
    if ((int *)*piVar1 == DAT_0047e488) break;
    piVar1 = (int *)*piVar1;
  }
  *piVar1 = *DAT_0047e488;
  return;
}



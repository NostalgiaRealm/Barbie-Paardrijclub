
/* ==== FUN_004033a0 @ 004033a0 ==== 
 * signature: undefined __register FUN_004033a0(void)
 * body: 004033a0-004033c4
 */

void FUN_004033a0(void)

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



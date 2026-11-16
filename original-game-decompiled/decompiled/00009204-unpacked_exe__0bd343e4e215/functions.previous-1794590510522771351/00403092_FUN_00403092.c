
/* ==== FUN_00403092 @ 00403092 ==== 
 * signature: undefined __register FUN_00403092(void)
 * body: 00403092-00403093
 */

void FUN_00403092(void)

{
  int *piVar1;
  int *in_FS_OFFSET;
  
  piVar1 = (int *)*in_FS_OFFSET;
  if (DAT_0040e488 == piVar1) {
    *in_FS_OFFSET = *DAT_0040e488;
    return;
  }
  while( true ) {
    if (piVar1 == (int *)0xffffffff) {
      return;
    }
    if ((int *)*piVar1 == DAT_0040e488) break;
    piVar1 = (int *)*piVar1;
  }
  *piVar1 = *DAT_0040e488;
  return;
}



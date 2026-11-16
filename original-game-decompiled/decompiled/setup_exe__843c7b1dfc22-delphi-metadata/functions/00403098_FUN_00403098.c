
/* ==== FUN_00403098 @ 00403098 ==== 
 * signature: undefined __register FUN_00403098(void)
 * body: 00403098-004030bc
 */

void FUN_00403098(void)

{
  int *piVar1;
  int *in_FS_OFFSET;
  
  piVar1 = (int *)*in_FS_OFFSET;
  if (DAT_0040f488 == piVar1) {
    *in_FS_OFFSET = *DAT_0040f488;
    return;
  }
  while( true ) {
    if (piVar1 == (int *)0xffffffff) {
      return;
    }
    if ((int *)*piVar1 == DAT_0040f488) break;
    piVar1 = (int *)*piVar1;
  }
  *piVar1 = *DAT_0040f488;
  return;
}



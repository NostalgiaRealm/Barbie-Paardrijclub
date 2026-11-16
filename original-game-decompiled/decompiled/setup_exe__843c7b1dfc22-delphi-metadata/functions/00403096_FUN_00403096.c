
/* ==== FUN_00403096 @ 00403096 ==== 
 * signature: undefined __register FUN_00403096(void)
 * body: 00403096-00403097
 */

void FUN_00403096(void)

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



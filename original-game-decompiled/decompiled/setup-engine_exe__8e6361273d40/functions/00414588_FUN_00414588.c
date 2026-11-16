
/* ==== FUN_00414588 @ 00414588 ==== 
 * signature: undefined __register FUN_00414588(void)
 * body: 00414588-004145a6
 */

void FUN_00414588(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_004145ae;
  if (DAT_0047e5d0 != '\0') {
    uStack00000004 = 0x4145a6;
    TObject_Free(*(int **)(unaff_EBP + -4));
  }
  return;
}



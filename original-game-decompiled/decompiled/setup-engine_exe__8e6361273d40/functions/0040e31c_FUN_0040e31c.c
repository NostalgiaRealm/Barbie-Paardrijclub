
/* ==== FUN_0040e31c @ 0040e31c ==== 
 * signature: undefined __register FUN_0040e31c(void)
 * body: 0040e31c-0040e338
 */

void FUN_0040e31c(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  uVar1 = FUN_0040e01c();
  if ((char)uVar1 != '\0') {
    TObject_Free(*(int **)(unaff_EBP + -0x10));
  }
  FUN_004031bc();
  FUN_00403210();
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040e35b;
  uStack00000004 = 0x40e353;
  FUN_004034a4((int *)(unaff_EBP + -0x18),2);
  return;
}



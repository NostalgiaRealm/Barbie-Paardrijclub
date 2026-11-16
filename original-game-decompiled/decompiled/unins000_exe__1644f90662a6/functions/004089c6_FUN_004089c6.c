
/* ==== FUN_004089c6 @ 004089c6 ==== 
 * signature: undefined __register FUN_004089c6(void)
 * body: 004089c6-004089dd
 */

void FUN_004089c6(void)

{
  bool bVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  if (*(char *)(unaff_EBP + -0xd) != '\0') {
    FUN_00405590(*(undefined **)(unaff_EBP + -0xc));
  }
  FUN_00402eb0();
  FUN_00402f04();
  if (*(char *)(unaff_EBP + -0xd) != '\0') {
    bVar1 = FUN_00405590(*(undefined **)(unaff_EBP + -8));
    if (!bVar1) {
      FUN_0040849c(0x408af0);
    }
    FUN_004034b0(*(undefined **)(unaff_EBP + -8));
    FUN_004034b0(*(undefined **)(unaff_EBP + -0xc));
    iVar2 = ImportThunk_00404b94();
    if (iVar2 == 0) {
      FUN_0040849c(0x408b04);
    }
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00408a8f;
  uStack00000004 = 0x408a6d;
  FUN_00403198((int *)(unaff_EBP + -0x3bc),2);
  uStack00000004 = 0x408a7a;
  FUN_00403198((int *)(unaff_EBP + -0x18),2);
  uStack00000004 = 0x408a87;
  FUN_00403198((int *)(unaff_EBP + -0xc),3);
  return;
}



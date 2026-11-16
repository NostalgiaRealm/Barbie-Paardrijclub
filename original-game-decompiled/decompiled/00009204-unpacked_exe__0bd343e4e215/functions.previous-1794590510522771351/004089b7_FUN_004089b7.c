
/* ==== FUN_004089b7 @ 004089b7 ==== 
 * signature: undefined FUN_004089b7(void)
 * body: 004089b7-004089c0
 */

void FUN_004089b7(void)

{
  bool bVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined *in_stack_00000004;
  undefined *puStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  if (*(char *)(unaff_EBP + -0xd) != '\0') {
    puStack00000008 = (undefined *)0x4089ec;
    bVar1 = FUN_00405590(*(undefined **)(unaff_EBP + -8));
    if (!bVar1) {
      puStack00000008 = (undefined *)0x4089fa;
      FUN_0040849c("DeleteFile");
    }
    puStack00000008 = (undefined *)0x408a02;
    puStack00000008 = FUN_004034b0(*(undefined **)(unaff_EBP + -8));
    in_stack_00000004 = FUN_004034b0(*(undefined **)(unaff_EBP + -0xc));
    iVar2 = FUN_00404b94();
    if (iVar2 == 0) {
      FUN_0040849c("MoveFile");
    }
  }
  *in_FS_OFFSET = in_stack_00000004;
  puStack00000008 = (undefined *)0x408a6d;
  FUN_00403198((int *)(unaff_EBP + -0x3bc),2);
  puStack00000008 = (undefined *)0x408a7a;
  FUN_00403198((int *)(unaff_EBP + -0x18),2);
  puStack00000008 = (undefined *)0x408a87;
  FUN_00403198((int *)(unaff_EBP + -0xc),3);
  return;
}




/* ==== FUN_0040a088 @ 0040a088 ==== 
 * signature: undefined __register FUN_0040a088(void)
 * body: 0040a088-0040a0de
 */

void FUN_0040a088(void)

{
  undefined *dwItem1;
  int unaff_EBP;
  LPCSTR unaff_ESI;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  LPCVOID dwItem2;
  
  if (*(char *)(unaff_EBP + -1) != '\0') {
    dwItem2 = (LPCVOID)0x0;
    dwItem1 = FUN_004034b0(unaff_ESI);
    ImportThunk_0040721c(4,1,dwItem1,dwItem2);
    FUN_0040709c(unaff_ESI,(int *)(unaff_EBP + -0xc));
    FUN_00407540(*(LPCSTR *)(unaff_EBP + -0xc),(int *)(unaff_EBP + -8));
    FUN_004097c4(*(int *)(*(int *)(unaff_EBP + 0xc) + -0xc),*(uint **)(unaff_EBP + -8));
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040a0e6;
  uStack00000004 = 0x40a0de;
  FUN_00403198((int *)(unaff_EBP + -0xc),2);
  return;
}



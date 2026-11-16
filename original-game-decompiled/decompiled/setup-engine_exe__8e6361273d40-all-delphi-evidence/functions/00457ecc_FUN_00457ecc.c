
/* ==== FUN_00457ecc @ 00457ecc ==== 
 * signature: undefined __register FUN_00457ecc(void)
 * body: 00457ecc-00457f22
 */

void FUN_00457ecc(void)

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
    dwItem1 = FUN_004037bc(unaff_ESI);
    SHChangeNotify(4,1,dwItem1,dwItem2);
    FUN_0042545c(unaff_ESI,(int *)(unaff_EBP + -0xc));
    FUN_0042d5b8(*(LPCSTR *)(unaff_EBP + -0xc),(int *)(unaff_EBP + -8));
    FUN_0045713c(*(int *)(*(int *)(unaff_EBP + 0xc) + -0xc),*(uint **)(unaff_EBP + -8));
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00457f2a;
  uStack00000004 = 0x457f22;
  FUN_004034a4((int *)(unaff_EBP + -0xc),2);
  return;
}



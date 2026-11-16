
/* ==== FUN_0042197d @ 0042197d ==== 
 * signature: undefined __stdcall FUN_0042197d(void)
 * body: 0042197d-004219d1
 */

void FUN_0042197d(void)

{
  int iVar1;
  CWnd *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  CPaintDC::CPaintDC((CPaintDC *)(unaff_EBP + -0x60),extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = *(int *)extraout_ECX;
  (**(code **)(iVar1 + 0xe4))(unaff_EBP + -0x60,0);
  (**(code **)(iVar1 + 0xf8))(unaff_EBP + -0x60);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_004219d2();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



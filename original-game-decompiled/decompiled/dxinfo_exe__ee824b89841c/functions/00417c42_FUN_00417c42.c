
/* ==== FUN_00417c42 @ 00417c42 ==== 
 * signature: undefined4 __stdcall FUN_00417c42(void)
 * body: 00417c42-00417c7d
 */

undefined4 FUN_00417c42(void)

{
  CWinThread *pCVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -0x4c) = *(undefined4 *)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + 0x10);
  *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + 0x14);
  pCVar1 = AfxGetThread();
  uVar2 = (**(code **)(*(int *)pCVar1 + 0x74))(*(undefined4 *)(unaff_EBP + -0x1c),unaff_EBP + -0x50)
  ;
  *(undefined4 *)(unaff_EBP + -0x14) = uVar2;
  FUN_0041cebc(*(int **)(unaff_EBP + -0x1c));
  return 0x417c25;
}




/* ==== FUN_0041783d @ 0041783d ==== 
 * signature: undefined4 __stdcall FUN_0041783d(void)
 * body: 0041783d-0041785f
 */

undefined4 FUN_0041783d(void)

{
  CWinThread *pCVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  pCVar1 = AfxGetThread();
  uVar2 = (**(code **)(*(int *)pCVar1 + 0x74))
                    (*(undefined4 *)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + -0x14));
  *(undefined4 *)(unaff_EBP + -0x18) = uVar2;
  FUN_0041cebc(*(int **)(unaff_EBP + -0x1c));
  return 0x417813;
}



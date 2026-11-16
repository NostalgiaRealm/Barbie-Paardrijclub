
/* ==== FUN_50040dc6 @ 50040dc6 ==== 
 * signature: undefined __stdcall FUN_50040dc6(void)
 * body: 50040dc6-50040df0
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_50040dc6(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(iVar1 + -8) = 0x50040dd2;
  __exit(*(int *)(iVar1 + -4));
}



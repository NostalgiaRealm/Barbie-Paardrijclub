
/* ==== FUN_004066a2 @ 004066a2 ==== 
 * signature: undefined __stdcall FUN_004066a2(void)
 * body: 004066a2-004066ac
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_004066a2(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x68);
                    /* WARNING: Subroutine does not return */
  *(code **)(iVar1 + -8) = __amsg_exit;
  __exit(*(int *)(iVar1 + -4));
}



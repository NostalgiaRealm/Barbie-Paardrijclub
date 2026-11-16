
/* ==== FUN_00409828 @ 00409828 ==== 
 * signature: BOOL __stdcall FUN_00409828(void)
 * body: 00409828-0040982e
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x00409837) */
/* WARNING: Removing unreachable block (ram,0x00409850) */

BOOL FUN_00409828(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



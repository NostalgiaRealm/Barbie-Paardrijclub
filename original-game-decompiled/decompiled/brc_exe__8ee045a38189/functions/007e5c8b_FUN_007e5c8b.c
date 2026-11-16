
/* ==== FUN_007e5c8b @ 007e5c8b ==== 
 * signature: BOOL __stdcall FUN_007e5c8b(void)
 * body: 007e5c8b-007e5cd6
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x007e5c9a) */
/* WARNING: Removing unreachable block (ram,0x007e5cb3) */

BOOL FUN_007e5c8b(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



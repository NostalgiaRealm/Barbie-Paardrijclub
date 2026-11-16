
/* ==== FUN_100035cf @ 100035cf ==== 
 * signature: BOOL __stdcall FUN_100035cf(void)
 * body: 100035cf-1000361a
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x100035de) */
/* WARNING: Removing unreachable block (ram,0x100035f7) */

BOOL FUN_100035cf(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



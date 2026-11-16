
/* ==== FUN_566722f0 @ 566722f0 ==== 
 * signature: undefined4 __stdcall FUN_566722f0(void)
 * body: 566722f0-56672313
 */

undefined4 FUN_566722f0(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  LeaveCriticalSection(DAT_56687464);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



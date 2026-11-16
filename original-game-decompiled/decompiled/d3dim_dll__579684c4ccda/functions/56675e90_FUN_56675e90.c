
/* ==== FUN_56675e90 @ 56675e90 ==== 
 * signature: undefined4 __stdcall FUN_56675e90(void)
 * body: 56675e90-56675eb3
 */

undefined4 FUN_56675e90(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  LeaveCriticalSection(DAT_56687464);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



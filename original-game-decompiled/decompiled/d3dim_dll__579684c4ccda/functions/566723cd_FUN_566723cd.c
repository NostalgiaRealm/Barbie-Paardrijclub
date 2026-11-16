
/* ==== FUN_566723cd @ 566723cd ==== 
 * signature: undefined4 __stdcall FUN_566723cd(void)
 * body: 566723cd-566723f0
 */

undefined4 FUN_566723cd(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  LeaveCriticalSection(DAT_56687464);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



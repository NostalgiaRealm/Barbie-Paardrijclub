
/* ==== FUN_600025e1 @ 600025e1 ==== 
 * signature: undefined4 __stdcall FUN_600025e1(void)
 * body: 600025e1-60002603
 */

undefined4 FUN_600025e1(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x88770082;
}



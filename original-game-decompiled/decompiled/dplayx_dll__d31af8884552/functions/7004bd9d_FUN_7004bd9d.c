
/* ==== FUN_7004bd9d @ 7004bd9d ==== 
 * signature: undefined4 __stdcall FUN_7004bd9d(void)
 * body: 7004bd9d-7004bdbc
 */

undefined4 FUN_7004bd9d(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



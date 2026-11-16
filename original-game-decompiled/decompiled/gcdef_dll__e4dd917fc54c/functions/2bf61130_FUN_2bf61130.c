
/* ==== FUN_2bf61130 @ 2bf61130 ==== 
 * signature: undefined __stdcall FUN_2bf61130(void)
 * body: 2bf61130-2bf61176
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bf61130(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bf61177;
  *unaff_FS_OFFSET = &local_10;
  CWnd::CWnd((CWnd *)&DAT_2bf7ba40);
  _DAT_2bf7ba40 = &PTR_FUN_2bf7682c;
  *unaff_FS_OFFSET = local_10;
  return;
}



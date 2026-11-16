
/* ==== FUN_2bfd3de0 @ 2bfd3de0 ==== 
 * signature: undefined __stdcall FUN_2bfd3de0(void)
 * body: 2bfd3de0-2bfd3e26
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfd3de0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bfd3e27;
  *unaff_FS_OFFSET = &local_10;
  CWnd::CWnd((CWnd *)&DAT_2bfe8060);
  _DAT_2bfe8060 = &PTR_FUN_2bfe2b4c;
  *unaff_FS_OFFSET = local_10;
  return;
}




/* ==== FUN_2bfd1030 @ 2bfd1030 ==== 
 * signature: undefined __stdcall FUN_2bfd1030(void)
 * body: 2bfd1030-2bfd1076
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfd1030(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bfd1077;
  *unaff_FS_OFFSET = &local_10;
  CWnd::CWnd((CWnd *)&DAT_2bfe7f50);
  _DAT_2bfe7f50 = &PTR_FUN_2bfe2b4c;
  *unaff_FS_OFFSET = local_10;
  return;
}



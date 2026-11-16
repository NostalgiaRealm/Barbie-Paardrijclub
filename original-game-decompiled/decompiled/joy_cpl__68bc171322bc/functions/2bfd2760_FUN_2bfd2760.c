
/* ==== FUN_2bfd2760 @ 2bfd2760 ==== 
 * signature: undefined __stdcall FUN_2bfd2760(void)
 * body: 2bfd2760-2bfd27a6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfd2760(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bfd27a7;
  *unaff_FS_OFFSET = &local_10;
  CWnd::CWnd((CWnd *)&DAT_2bfe7fd8);
  _DAT_2bfe7fd8 = &PTR_FUN_2bfe322c;
  *unaff_FS_OFFSET = local_10;
  return;
}



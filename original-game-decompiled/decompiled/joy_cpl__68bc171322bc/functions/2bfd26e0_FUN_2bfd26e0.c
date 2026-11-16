
/* ==== FUN_2bfd26e0 @ 2bfd26e0 ==== 
 * signature: undefined __stdcall FUN_2bfd26e0(void)
 * body: 2bfd26e0-2bfd2726
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfd26e0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bfd2727;
  *unaff_FS_OFFSET = &local_10;
  CWnd::CWnd((CWnd *)&DAT_2bfe8018);
  _DAT_2bfe8018 = &PTR_FUN_2bfe322c;
  *unaff_FS_OFFSET = local_10;
  return;
}



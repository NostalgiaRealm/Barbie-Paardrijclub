
/* ==== FUN_2bfa5040 @ 2bfa5040 ==== 
 * signature: undefined __stdcall FUN_2bfa5040(void)
 * body: 2bfa5040-2bfa5080
 */

void FUN_2bfa5040(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_2bfade18;
  pcStack_10 = FUN_2bfa4cac;
  *unaff_FS_OFFSET = &uStack_14;
  if (PTR_FUN_2bfb1598 != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_FUN_2bfb1598)();
  }
  local_8 = 0xffffffff;
  FUN_2bfa4fc0();
  return;
}



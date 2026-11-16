
/* ==== FUN_2bfd9d00 @ 2bfd9d00 ==== 
 * signature: undefined __stdcall FUN_2bfd9d00(void)
 * body: 2bfd9d00-2bfd9d40
 */

void FUN_2bfd9d00(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_2bfe3640;
  pcStack_10 = FUN_2bfd9aac;
  *unaff_FS_OFFSET = &uStack_14;
  if (PTR_FUN_2bfe7b08 != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_FUN_2bfe7b08)();
    FUN_2bfd9d5a();
    return;
  }
  local_8 = 0xffffffff;
  FUN_2bfd9c80();
  return;
}



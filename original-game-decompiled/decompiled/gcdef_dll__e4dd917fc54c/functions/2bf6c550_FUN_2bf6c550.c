
/* ==== FUN_2bf6c550 @ 2bf6c550 ==== 
 * signature: undefined __stdcall FUN_2bf6c550(void)
 * body: 2bf6c550-2bf6c590
 */

void FUN_2bf6c550(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_2bf77290;
  pcStack_10 = FUN_2bf6c25c;
  *unaff_FS_OFFSET = &uStack_14;
  if (PTR_FUN_2bf7b618 != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_FUN_2bf7b618)();
    FUN_2bf6c5aa();
    return;
  }
  local_8 = 0xffffffff;
  FUN_2bf6c4d0();
  return;
}



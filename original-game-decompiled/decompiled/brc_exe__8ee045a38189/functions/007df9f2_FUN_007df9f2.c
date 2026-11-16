
/* ==== FUN_007df9f2 @ 007df9f2 ==== 
 * signature: undefined __stdcall FUN_007df9f2(void)
 * body: 007df9f2-007dfa2e
 */

void FUN_007df9f2(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_007f6bc8;
  pcStack_10 = FUN_007e2118;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_008088e4 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_008088e4)();
  }
  local_8 = 0xffffffff;
  FUN_007df99c();
  return;
}



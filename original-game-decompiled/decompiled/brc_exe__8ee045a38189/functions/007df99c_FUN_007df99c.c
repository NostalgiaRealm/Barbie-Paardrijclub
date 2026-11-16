
/* ==== FUN_007df99c @ 007df99c ==== 
 * signature: undefined __stdcall FUN_007df99c(void)
 * body: 007df99c-007df9d8
 */

void FUN_007df99c(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_007f6bb0;
  pcStack_10 = FUN_007e2118;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (DAT_0086156c != (code *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_0086156c)();
  }
  local_8 = 0xffffffff;
  FUN_007e45ca();
  return;
}




/* ==== FUN_00407cac @ 00407cac ==== 
 * signature: undefined __stdcall FUN_00407cac(void)
 * body: 00407cac-00407ce8
 */

void FUN_00407cac(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0040d310;
  pcStack_10 = FUN_00409f90;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (DAT_0040fd58 != (code *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_0040fd58)();
  }
  local_8 = 0xffffffff;
  FUN_0040aa95();
  return;
}



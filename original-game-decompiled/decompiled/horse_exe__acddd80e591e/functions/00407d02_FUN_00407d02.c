
/* ==== FUN_00407d02 @ 00407d02 ==== 
 * signature: undefined __stdcall FUN_00407d02(void)
 * body: 00407d02-00407d3e
 */

void FUN_00407d02(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0040d328;
  pcStack_10 = FUN_00409f90;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_0040f7c4 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_0040f7c4)();
  }
  local_8 = 0xffffffff;
  FUN_00407cac();
  return;
}



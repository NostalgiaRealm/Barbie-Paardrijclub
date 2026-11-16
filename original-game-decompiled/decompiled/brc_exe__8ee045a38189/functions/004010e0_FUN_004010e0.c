
/* ==== FUN_004010e0 @ 004010e0 ==== 
 * signature: undefined __fastcall FUN_004010e0(undefined4 * param_1)
 * body: 004010e0-00401140
 */

void __fastcall FUN_004010e0(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007e9668;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f0420;
  param_1[4] = &PTR_FUN_007f0410;
  local_4 = 0;
  if ((undefined4 *)param_1[0x32] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x32])(1);
  }
  local_4 = 0xffffffff;
  FUN_0040ec90(param_1);
  ExceptionList = pvStack_c;
  return;
}



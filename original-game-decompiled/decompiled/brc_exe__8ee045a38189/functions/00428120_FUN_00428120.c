
/* ==== FUN_00428120 @ 00428120 ==== 
 * signature: undefined __fastcall FUN_00428120(undefined4 * param_1)
 * body: 00428120-0042816d
 */

void __fastcall FUN_00428120(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007eaef8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f378c;
  local_4 = 0;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
  }
  *param_1 = &PTR_FUN_007f1124;
  ExceptionList = local_c;
  return;
}



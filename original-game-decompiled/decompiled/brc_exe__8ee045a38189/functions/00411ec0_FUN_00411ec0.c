
/* ==== FUN_00411ec0 @ 00411ec0 ==== 
 * signature: undefined __fastcall FUN_00411ec0(undefined4 * param_1)
 * body: 00411ec0-00411f0d
 */

void __fastcall FUN_00411ec0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ea078;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f1a3c;
  local_4 = 0;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
  }
  *param_1 = &PTR_FUN_007f1124;
  ExceptionList = local_c;
  return;
}



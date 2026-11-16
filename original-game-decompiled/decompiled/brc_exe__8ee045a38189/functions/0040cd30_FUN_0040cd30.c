
/* ==== FUN_0040cd30 @ 0040cd30 ==== 
 * signature: undefined __fastcall FUN_0040cd30(undefined4 * param_1)
 * body: 0040cd30-0040cd7d
 */

void __fastcall FUN_0040cd30(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007e9c68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f10fc;
  local_4 = 0;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
  }
  *param_1 = &PTR_FUN_007f1124;
  ExceptionList = local_c;
  return;
}



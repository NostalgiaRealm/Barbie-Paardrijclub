
/* ==== FUN_00406fc0 @ 00406fc0 ==== 
 * signature: undefined __fastcall FUN_00406fc0(undefined4 * param_1)
 * body: 00406fc0-00407014
 */

void __fastcall FUN_00406fc0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007e9998;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f064c;
  param_1[1] = &PTR_FUN_007f0644;
  local_4 = 0;
  FUN_0045c290((undefined4 *)(-(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 1)));
  *param_1 = &PTR_FUN_007f060c;
  ExceptionList = local_c;
  return;
}



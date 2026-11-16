
/* ==== FUN_0045df50 @ 0045df50 ==== 
 * signature: undefined __fastcall FUN_0045df50(undefined4 * param_1)
 * body: 0045df50-0045dfc1
 */

void __fastcall FUN_0045df50(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_007ec5c3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f4c40;
  local_4 = 1;
  if (DAT_0080a500 == param_1) {
    DAT_0080a500 = (undefined4 *)0x0;
  }
  FUN_0045c5f0(param_1 + 6);
  local_4 = local_4 & 0xffffff00;
  FUN_0045c5f0(param_1 + 3);
  local_4 = 0xffffffff;
  FUN_0045c290(param_1);
  ExceptionList = local_c;
  return;
}



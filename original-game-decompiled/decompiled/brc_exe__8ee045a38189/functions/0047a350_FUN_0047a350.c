
/* ==== FUN_0047a350 @ 0047a350 ==== 
 * signature: undefined __fastcall FUN_0047a350(undefined4 * param_1)
 * body: 0047a350-0047a3ae
 */

void __fastcall FUN_0047a350(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_007ed9f3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f58e0;
  local_4 = 1;
  FUN_0045c5f0(param_1 + 7);
  local_4 = local_4 & 0xffffff00;
  FUN_0045c5f0(param_1 + 4);
  local_4 = 0xffffffff;
  FUN_0045bf00(param_1);
  ExceptionList = local_c;
  return;
}




/* ==== FUN_0040ec90 @ 0040ec90 ==== 
 * signature: undefined __fastcall FUN_0040ec90(undefined4 * param_1)
 * body: 0040ec90-0040ed07
 */

void __fastcall FUN_0040ec90(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_007e9e1f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f1268;
  param_1[4] = &PTR_FUN_007f1258;
  local_4 = 1;
  FUN_00446d50(param_1[0x2b]);
  local_4 = local_4 & 0xffffff00;
  FUN_00426ba0((undefined4 *)(-(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 4)));
  local_4 = 0xffffffff;
  FUN_0045bf00(param_1);
  ExceptionList = pvStack_c;
  return;
}




/* ==== FUN_0047a050 @ 0047a050 ==== 
 * signature: undefined __fastcall FUN_0047a050(undefined4 * param_1)
 * body: 0047a050-0047a0a9
 */

void __fastcall FUN_0047a050(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ed978;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f58d0;
  local_4 = 0;
  if (param_1[7] != 0) {
    (*(code *)**(undefined4 **)(param_1[7] + 0x24))(1);
  }
  local_4 = 0xffffffff;
  FUN_00477cb0(param_1);
  ExceptionList = pvStack_c;
  return;
}




/* ==== FUN_0047ba40 @ 0047ba40 ==== 
 * signature: undefined __fastcall FUN_0047ba40(undefined4 * param_1)
 * body: 0047ba40-0047baa3
 */

void __fastcall FUN_0047ba40(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007edb58;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f5ae8;
  local_4 = 0;
  if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[7])(1);
  }
  if ((undefined4 *)param_1[6] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[6])(1);
  }
  local_4 = 0xffffffff;
  FUN_0046f970(param_1);
  ExceptionList = pvStack_c;
  return;
}



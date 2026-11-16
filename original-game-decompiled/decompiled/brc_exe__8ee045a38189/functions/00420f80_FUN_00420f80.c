
/* ==== FUN_00420f80 @ 00420f80 ==== 
 * signature: undefined __fastcall FUN_00420f80(undefined4 * param_1)
 * body: 00420f80-00421009
 */

void __fastcall FUN_00420f80(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_007eaa96;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f2288;
  param_1[3] = &PTR_FUN_007f2280;
  param_1[6] = &PTR_FUN_007f2274;
  param_1[0x1b] = &PTR_FUN_007f226c;
  param_1[0x1f] = &PTR_FUN_007f225c;
  local_4 = 1;
  if ((undefined4 *)param_1[0x33] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x33])(1);
  }
  local_4 = local_4 & 0xffffff00;
  FUN_007dd9e0((LPVOID)param_1[0x31]);
  local_4 = 0xffffffff;
  FUN_00446510(param_1);
  ExceptionList = pvStack_c;
  return;
}



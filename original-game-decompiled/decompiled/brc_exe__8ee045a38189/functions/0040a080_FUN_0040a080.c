
/* ==== FUN_0040a080 @ 0040a080 ==== 
 * signature: undefined __fastcall FUN_0040a080(undefined4 * param_1)
 * body: 0040a080-0040a109
 */

void __fastcall FUN_0040a080(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_007e9ad6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f068c;
  param_1[3] = &PTR_FUN_007f0684;
  param_1[6] = &PTR_FUN_007f0678;
  param_1[0x1b] = &PTR_FUN_007f0670;
  param_1[0x1f] = &PTR_FUN_007f0660;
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



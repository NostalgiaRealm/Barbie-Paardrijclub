
/* ==== FUN_0042c4b0 @ 0042c4b0 ==== 
 * signature: undefined __fastcall FUN_0042c4b0(undefined4 * param_1)
 * body: 0042c4b0-0042c60d
 */

void __fastcall FUN_0042c4b0(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007eb198;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f39d4;
  param_1[3] = &PTR_FUN_007f39cc;
  param_1[6] = &PTR_FUN_007f39c0;
  param_1[0x1b] = &PTR_FUN_007f39b8;
  param_1[0x1f] = &PTR_FUN_007f39a8;
  local_4 = 0;
  FUN_0041d760((int)param_1);
  if ((undefined4 *)param_1[0x99] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x99])(1);
  }
  if ((undefined4 *)param_1[0x8d] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x8d])(1);
  }
  if ((undefined4 *)param_1[0x94] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x94])(1);
  }
  if ((undefined4 *)param_1[0x96] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x96])(1);
  }
  if ((undefined4 *)param_1[0x90] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x90])(1);
  }
  if ((undefined4 *)param_1[0x95] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x95])(1);
  }
  if ((undefined4 *)param_1[0x97] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x97])(1);
  }
  if ((undefined4 *)param_1[0x92] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x92])(1);
  }
  if ((undefined4 *)param_1[0x93] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x93])(1);
  }
  if ((undefined4 *)param_1[0x91] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x91])(1);
  }
  if ((undefined4 *)param_1[0x8e] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x8e])(1);
  }
  if ((undefined4 *)param_1[0x8f] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x8f])(1);
  }
  if ((undefined4 *)param_1[0x98] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x98])(1);
  }
  *(undefined2 *)(param_1[0x6e] + 0x3cc) = 0;
  FUN_0044c060((void *)param_1[0x6e],s_toolbar_00803fdc,0,0);
  local_4 = 0xffffffff;
  FUN_0041bc00(param_1);
  ExceptionList = pvStack_c;
  return;
}




/* ==== FUN_0040cef0 @ 0040cef0 ==== 
 * signature: undefined __fastcall FUN_0040cef0(undefined4 * param_1)
 * body: 0040cef0-0040cf8b
 */

void __fastcall FUN_0040cef0(undefined4 *param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007e9ca8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f1108;
  local_4 = 0;
  if ((undefined4 *)param_1[6] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[6])(1);
  }
  if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[7])(1);
  }
  piVar1 = *(int **)(param_1[3] + 0x100);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)&DAT_008098d4;
  }
  FUN_00446c80(piVar1);
  *param_1 = &PTR_FUN_007f0fbc;
  local_4 = 0xffffffff;
  piVar1 = *(int **)(param_1[2] + 0x100);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)&DAT_008098d4;
  }
  FUN_00446c80(piVar1);
  ExceptionList = pvStack_c;
  return;
}



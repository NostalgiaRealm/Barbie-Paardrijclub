
/* ==== FUN_0040c830 @ 0040c830 ==== 
 * signature: undefined __fastcall FUN_0040c830(undefined4 * param_1)
 * body: 0040c830-0040c8a2
 */

void __fastcall FUN_0040c830(undefined4 *param_1)

{
  int *piVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007e9c08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f0fd8;
  local_4 = 0;
  FUN_00446c80((int *)s_teamphoto_008011ec);
  *param_1 = &PTR_FUN_007f0fbc;
  local_4 = 0xffffffff;
  piVar1 = *(int **)(param_1[2] + 0x100);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)&DAT_008098d4;
  }
  FUN_00446c80(piVar1);
  ExceptionList = local_c;
  return;
}



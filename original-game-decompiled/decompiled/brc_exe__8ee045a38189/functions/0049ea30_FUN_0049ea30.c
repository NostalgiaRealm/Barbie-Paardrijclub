
/* ==== FUN_0049ea30 @ 0049ea30 ==== 
 * signature: undefined __fastcall FUN_0049ea30(undefined4 * param_1)
 * body: 0049ea30-0049eaa4
 */

void __fastcall FUN_0049ea30(undefined4 *param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ee63b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f62f0;
  piVar1 = (int *)param_1[1];
  local_4 = 0;
  if (piVar1 != (int *)param_1[2]) {
    do {
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != (int *)param_1[2]);
  }
  local_4 = 0xffffffff;
  FUN_007dd9e0((LPVOID)param_1[1]);
  ExceptionList = pvStack_c;
  return;
}



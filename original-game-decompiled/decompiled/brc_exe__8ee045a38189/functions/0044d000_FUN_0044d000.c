
/* ==== FUN_0044d000 @ 0044d000 ==== 
 * signature: undefined __fastcall FUN_0044d000(int param_1)
 * body: 0044d000-0044d070
 */

void __fastcall FUN_0044d000(int param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ebc3b;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(**(int **)(param_1 + 0xc) + 4))(1);
  }
  if (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 8))(1);
  }
  if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 4))(1);
  }
  local_4 = 0xffffffff;
  FUN_007dd9e0(*(LPVOID *)(param_1 + 0x10));
  ExceptionList = pvStack_c;
  return;
}




/* ==== FUN_0047c6c0 @ 0047c6c0 ==== 
 * signature: undefined __fastcall FUN_0047c6c0(int param_1)
 * body: 0047c6c0-0047c734
 */

void __fastcall FUN_0047c6c0(int param_1)

{
  int iVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007edc7b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined ***)(param_1 + -0x40) = &PTR_FUN_007f5bf0;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x3c) + 4) + -0x3c + param_1) = &PTR_FUN_007f5be0;
  iVar1 = *(int *)(*(int *)(param_1 + -0x3c) + 4);
  *(int *)(param_1 + -0x40 + iVar1) = iVar1 + -0x3c;
  local_4 = 0;
  if (*(int **)(param_1 + -0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + -0x14) + 4))(1);
  }
  local_4 = 0xffffffff;
  FUN_0045f9c0(param_1 + -0x10);
  ExceptionList = pvStack_c;
  return;
}



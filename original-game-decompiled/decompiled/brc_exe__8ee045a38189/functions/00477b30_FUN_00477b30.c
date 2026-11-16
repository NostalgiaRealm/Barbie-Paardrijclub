
/* ==== FUN_00477b30 @ 00477b30 ==== 
 * signature: undefined __stdcall FUN_00477b30(void)
 * body: 00477b30-00477c38
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00477b30(void)

{
  void *this;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ed89b;
  pvStack_c = ExceptionList;
  DAT_0081d35c = 1;
  ExceptionList = &pvStack_c;
  this = operator_new(0x946c);
  local_4 = 0;
  if (this == (void *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_004764a0(this,(int *)0x1);
  }
  local_4 = 0xffffffff;
  piVar2 = FUN_0046c780();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x10))();
  (**(code **)(*piVar2 + 8))(puVar1);
  if (puVar1 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = puVar1 + 0xc;
  }
  DAT_00818f56 = *(short *)((int)puVar3 + 0x9406);
  _DAT_00818f54 = *(undefined2 *)(puVar3 + 0x2501);
  FUN_0045ddf0(puVar3 + 0x2401,(undefined4 *)&DAT_00818b54,0x400);
  if (DAT_00818f56 == 0) {
    FUN_0045ddf0(puVar3 + 1,(undefined4 *)&DAT_0080fb54,0x1000);
    FUN_0045ddf0(puVar3 + 0x401,(undefined4 *)&DAT_00810b54,0x8000);
  }
  DAT_0081d35c = 1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)puVar1[9])(1);
  }
  ExceptionList = this;
  return;
}



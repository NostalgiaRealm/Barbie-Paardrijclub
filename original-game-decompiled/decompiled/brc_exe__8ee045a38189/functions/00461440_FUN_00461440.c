
/* ==== FUN_00461440 @ 00461440 ==== 
 * signature: int __thiscall FUN_00461440(void * this, undefined4 param_1)
 * body: 00461440-004614c5
 */

int __thiscall FUN_00461440(void *this,undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ec948;
  local_c = ExceptionList;
  iVar1 = *(int *)((int)this + 0x14);
  local_4 = 0;
  ExceptionList = &local_c;
  piVar2 = FUN_004633c0();
  if (piVar2 + 2 != (int *)0x0) {
    piVar2[2] = local_14;
    piVar2[3] = 0;
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 1;
  iVar1 = *(int *)(*(int *)((int)this + 0x14) + 4);
  *(undefined4 *)(iVar1 + 8) = param_1;
  *(undefined2 *)((int)this + 0x10) = 1;
  ExceptionList = local_c;
  return iVar1 + 8;
}



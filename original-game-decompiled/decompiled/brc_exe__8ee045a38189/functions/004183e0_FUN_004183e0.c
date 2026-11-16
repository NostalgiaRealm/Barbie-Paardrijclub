
/* ==== FUN_004183e0 @ 004183e0 ==== 
 * signature: undefined __thiscall FUN_004183e0(void * this, short param_1)
 * body: 004183e0-00418476
 */

void __thiscall FUN_004183e0(void *this,short param_1)

{
  void *this_00;
  undefined4 *puVar1;
  void *unaff_ESI;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea5db;
  local_c = ExceptionList;
  if (param_1 != 0) {
    ExceptionList = &local_c;
    if (*(int *)((int)this + 0x4c) == 0) {
      ExceptionList = &local_c;
      this_00 = operator_new(0x3c);
      local_4 = 0;
      if (this_00 == (void *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1 = FUN_004175d0(this_00,*(void **)((int)this + 0x10));
      }
      *(undefined4 **)((int)this + 0x4c) = puVar1;
    }
    local_4 = 0xffffffff;
    (**(code **)(**(int **)((int)this + 0x4c) + 4))(0);
    ExceptionList = unaff_ESI;
    return;
  }
  if (*(int **)((int)this + 0x4c) != (int *)0x0) {
    ExceptionList = &local_c;
    (**(code **)(**(int **)((int)this + 0x4c) + 4))(1);
  }
  ExceptionList = local_c;
  return;
}



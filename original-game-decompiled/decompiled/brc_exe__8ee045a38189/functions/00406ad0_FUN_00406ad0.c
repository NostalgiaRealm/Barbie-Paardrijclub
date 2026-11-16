
/* ==== FUN_00406ad0 @ 00406ad0 ==== 
 * signature: undefined4 * __thiscall FUN_00406ad0(void * this, int param_1)
 * body: 00406ad0-00406b50
 */

undefined4 * __thiscall FUN_00406ad0(void *this,int param_1)

{
  undefined4 uVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007e9958;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_007f060c;
  local_4 = 0;
  FUN_0045c060((undefined4 *)((int)this + 4));
  *(undefined ***)this = &PTR_FUN_007f064c;
  *(undefined4 *)((int)this + 4) = &PTR_FUN_007f0644;
  *(undefined2 *)((int)this + 0x20) = 1;
  *(int *)((int)this + 0x14) = param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x10) = uVar1;
  *(undefined2 *)((int)this + 0x24) = 0;
  *(undefined2 *)((int)this + 0xc) = 1;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  ExceptionList = local_c;
  return this;
}




/* ==== FUN_0042fef0 @ 0042fef0 ==== 
 * signature: undefined4 * __thiscall FUN_0042fef0(void * this, undefined4 param_1)
 * body: 0042fef0-0042ff5d
 */

undefined4 * __thiscall FUN_0042fef0(void *this,undefined4 param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb278;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined2 *)((int)this + 0x24) = 1;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined2 *)((int)this + 0x26) = 0;
  FUN_0045c060(this);
  local_4 = 0;
  FUN_0045c530((undefined4 *)((int)this + 0xc));
  *(undefined4 *)((int)this + 0xc) = &PTR_FUN_007f3aec;
  *(undefined4 *)((int)this + 0x28) = param_1;
  *(undefined4 *)((int)this + 0x2c) = param_1;
  *(undefined ***)this = &PTR_FUN_007f3ac4;
  ExceptionList = local_c;
  return this;
}



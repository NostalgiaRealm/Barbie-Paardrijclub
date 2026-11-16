
/* ==== FUN_00494f70 @ 00494f70 ==== 
 * signature: undefined4 * __thiscall FUN_00494f70(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00494f70-00494fe8
 */

undefined4 * __thiscall FUN_00494f70(void *this,undefined4 param_1,undefined4 param_2)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ee1e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004ad6f0(this,param_1,param_2);
  local_4 = 0;
  FUN_007de842((int)this + 0x20,0xc,2,FUN_00496f30);
  *(undefined4 *)((int)this + 0x1c) = 1;
  *(undefined2 *)((int)this + 0x1a) = 1;
  *(undefined ***)this = &PTR_FUN_007f5f50;
  *(undefined2 *)((int)this + 0x18) = 0;
  ExceptionList = local_c;
  return this;
}



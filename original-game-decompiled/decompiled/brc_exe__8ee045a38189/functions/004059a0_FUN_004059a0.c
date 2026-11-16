
/* ==== FUN_004059a0 @ 004059a0 ==== 
 * signature: undefined4 * __thiscall FUN_004059a0(void * this, int param_1)
 * body: 004059a0-00405a58
 */

undefined4 * __thiscall FUN_004059a0(void *this,int param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e98ae;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0045c060(this);
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f060c;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined2 *)((int)this + 0x3c) = 0;
  *(undefined ***)this = &PTR_FUN_007f063c;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f0628;
  *(int *)((int)this + 0x14) = param_1;
  local_4 = 2;
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 3;
  *(undefined2 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined2 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  FUN_00405a90((int)this);
  FUN_00406120((int)this);
  *(undefined2 *)((int)this + 8) = 1;
  ExceptionList = local_c;
  return this;
}



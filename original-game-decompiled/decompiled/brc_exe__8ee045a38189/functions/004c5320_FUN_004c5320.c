
/* ==== FUN_004c5320 @ 004c5320 ==== 
 * signature: undefined4 * __thiscall FUN_004c5320(void * this, int param_1)
 * body: 004c5320-004c5390
 */

undefined4 * __thiscall FUN_004c5320(void *this,int param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ef298;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00477c80(this);
  local_4 = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined2 *)((int)this + 0x1a) = 0;
  *(undefined2 *)((int)this + 0x18) = 0;
  *(undefined2 *)((int)this + 0x1e) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined2 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined ***)this = &PTR_FUN_007f6928;
  *(undefined4 *)((int)this + 0x34) = 1;
  FUN_004c56e0(this,param_1);
  ExceptionList = local_c;
  return this;
}



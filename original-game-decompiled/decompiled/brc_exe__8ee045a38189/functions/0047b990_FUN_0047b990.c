
/* ==== FUN_0047b990 @ 0047b990 ==== 
 * signature: undefined4 * __thiscall FUN_0047b990(void * this, undefined4 param_1, short param_2)
 * body: 0047b990-0047ba1e
 */

undefined4 * __thiscall FUN_0047b990(void *this,undefined4 param_1,short param_2)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007edb43;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0046f7b0(this);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_007f5ae8;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined2 *)((int)this + 0x14) = 0;
  puVar1 = operator_new(0x28);
  local_4._0_1_ = 1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_0045dec0(puVar1);
  }
  local_4 = (uint)local_4._1_3_ << 8;
  *(undefined4 **)((int)this + 0x1c) = puVar1;
  if (param_2 != 0) {
    FUN_004ae000();
  }
  DAT_0080e9c8 = this;
  ExceptionList = local_c;
  return this;
}



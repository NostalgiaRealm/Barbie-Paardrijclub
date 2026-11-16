
/* ==== FUN_0040ebd0 @ 0040ebd0 ==== 
 * signature: undefined4 * __thiscall FUN_0040ebd0(void * this, int param_1, undefined2 param_2)
 * body: 0040ebd0-0040ec67
 */

undefined4 * __thiscall FUN_0040ebd0(void *this,int param_1,undefined2 param_2)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e9de3;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0045be30(this);
  local_4 = 0;
  FUN_00426b20((undefined4 *)((int)this + 0x10),param_1);
  *(undefined ***)this = &PTR_FUN_007f1268;
  *(undefined4 *)((int)this + 0x10) = &PTR_FUN_007f1258;
  *(int *)((int)this + 0xb0) = param_1;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined2 *)((int)this + 0xc4) = param_2;
  local_4 = CONCAT31(local_4._1_3_,1);
  (**(code **)(*(int *)(*(int *)(param_1 + 0xa0) + 0x1c) + 8))(this);
  ExceptionList = this;
  return this;
}




/* ==== FUN_0041ab90 @ 0041ab90 ==== 
 * signature: undefined4 * __thiscall FUN_0041ab90(void * this, undefined4 param_1, short param_2)
 * body: 0041ab90-0041ac5c
 */

undefined4 * __thiscall FUN_0041ab90(void *this,undefined4 param_1,short param_2)

{
  undefined4 uVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea7e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0041aa70(this);
  local_4 = 0;
  FUN_0041a310((undefined4 *)((int)this + 0x14),param_1,1);
  *(undefined ***)this = &PTR_FUN_007f1edc;
  *(undefined4 *)((int)this + 0x14) = &PTR_FUN_007f1e34;
  *(undefined ***)((int)this + 0x24) = &PTR_FUN_007f1e2c;
  *(undefined ***)((int)this + 0x30) = &PTR_FUN_007f1e1c;
  *(undefined ***)((int)this + 0x80) = &PTR_FUN_007f1e14;
  *(undefined ***)((int)this + 0xe4) = &PTR_FUN_007f1e0c;
  uVar1 = 1;
  *(short *)((int)this + 0x128) = param_2;
  if (param_2 != 0) {
    uVar1 = 3;
  }
  *(undefined2 *)((int)this + 0x12a) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  if (DAT_00809ef8 == 0) {
    DAT_00809ef4 = _SmackBlitOpen_4(uVar1);
  }
  DAT_00809ef8 = DAT_00809ef8 + 1;
  ExceptionList = local_c;
  return this;
}



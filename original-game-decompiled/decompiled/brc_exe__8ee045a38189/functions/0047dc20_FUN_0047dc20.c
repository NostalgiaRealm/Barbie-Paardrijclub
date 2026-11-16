
/* ==== FUN_0047dc20 @ 0047dc20 ==== 
 * signature: undefined4 * __thiscall FUN_0047dc20(void * this, int param_1)
 * body: 0047dc20-0047dcaf
 */

undefined4 * __thiscall FUN_0047dc20(void *this,int param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007edd4e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0045be30(this);
  local_4 = 0;
  FUN_00460380((undefined4 *)((int)this + 0x10),param_1);
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  *(undefined ***)this = &PTR_FUN_007f5d58;
  *(undefined4 *)((int)this + 0x10) = &PTR_FUN_007f5cc0;
  piVar1 = FUN_0047ed90();
  (**(code **)(*piVar1 + 8))(this);
  *(undefined2 *)((int)this + 0x4c) = 1;
  if (DAT_00808150 == -1) {
    DAT_00808150 = 500000;
  }
  ExceptionList = this;
  return this;
}



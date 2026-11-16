
/* ==== FUN_004119a0 @ 004119a0 ==== 
 * signature: int * __thiscall FUN_004119a0(void * this, int * param_1, char * param_2)
 * body: 004119a0-00411abc
 */

int * __thiscall FUN_004119a0(void *this,int *param_1,char *param_2)

{
  undefined4 *this_00;
  int *piVar1;
  void *unaff_EBX;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea003;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0041b700(this,param_1,param_2);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_007f1550;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f1548;
  *(undefined4 *)((int)this + 0x18U) = &PTR_FUN_007f153c;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f1534;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f1524;
  this_00 = operator_new(0x14);
  local_4._0_1_ = 1;
  if (this_00 != (undefined4 *)0x0) {
    FUN_0046bcd0(this_00,this);
    *this_00 = &PTR_FUN_007f150c;
  }
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0045cb10(this,2);
  piVar1 = FUN_0046c780();
  (**(code **)(*piVar1 + 0x14))(0);
  FUN_0045d030(this,100);
  FUN_0045cff0(this,0);
  DAT_00809aa4 = 1;
  *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x364) = 1;
  *(undefined4 *)((int)this + 0x1c0) = 0;
  FUN_00401d50((char *)(*(int *)((int)this + 0x1b8) + 0x270),DAT_00809a60);
  (**(code **)(*(int *)(DAT_0080a500 + 0xc) + 8))(-(uint)(this != (void *)0x0) & (int)this + 0x18U);
  *(undefined2 *)((int)this + 0xc4) = 0;
  ExceptionList = unaff_EBX;
  return this;
}



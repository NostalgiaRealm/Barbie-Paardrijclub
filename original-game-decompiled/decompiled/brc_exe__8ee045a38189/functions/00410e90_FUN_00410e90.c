
/* ==== FUN_00410e90 @ 00410e90 ==== 
 * signature: undefined4 * __thiscall FUN_00410e90(void * this, int * param_1, char * param_2)
 * body: 00410e90-00410f87
 */

undefined4 * __thiscall FUN_00410e90(void *this,int *param_1,char *param_2)

{
  void *this_00;
  int *piVar1;
  void *unaff_ESI;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e9f63;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0041b700(this,param_1,param_2);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_007f13d0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f13c8;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_007f13bc;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f13b4;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f13a4;
  FUN_0041be80(this,s_cursorIn_008014e0);
  this_00 = operator_new(200);
  local_4._0_1_ = 1;
  if (this_00 == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_0040ebd0(this_00,(int)this,0);
  }
  *(int **)((int)this + 0x1c4) = piVar1;
  local_4 = (uint)local_4._1_3_ << 8;
  (**(code **)(*piVar1 + 0xc))(&DAT_0080176c,0);
  *(undefined2 *)(*(int *)(*(int *)((int)this + 0x1c4) + 0xac) + 0x84) = 0;
  FUN_0044c2a0(param_1,s_credits_00801764,-1,0,0,1,0,0xffff,0xffff,0,1);
  FUN_00447270(this,s_credits_00801764);
  ExceptionList = unaff_ESI;
  return this;
}



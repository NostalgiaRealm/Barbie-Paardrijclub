
/* ==== FUN_00417e90 @ 00417e90 ==== 
 * signature: undefined4 * __thiscall FUN_00417e90(void * this, void * param_1)
 * body: 00417e90-0041821e
 */

undefined4 * __thiscall FUN_00417e90(void *this,void *param_1)

{
  int *piVar1;
  void *pvVar2;
  char *pcVar3;
  void *pvStack_c;
  code *pcStack_8;
  void *local_4;
  
  local_4 = (void *)0xffffffff;
  pcStack_8 = FUN_007ea59b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(void **)((int)this + 4) = param_1;
  *(undefined ***)this = &PTR_FUN_007f0fbc;
  piVar1 = FUN_0041d020(param_1,s_handbook_00802864,(char *)0x0);
  *(int **)((int)this + 8) = piVar1;
  local_4 = (void *)0x0;
  *(undefined ***)this = &PTR_FUN_007f1c00;
  *(void **)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x58) = 0;
  pvVar2 = operator_new(0xd4);
  local_4._0_1_ = 1;
  if (pvVar2 == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(pvVar2,(int)param_1);
  }
  *(int **)((int)this + 0x14) = piVar1;
  local_4 = (void *)((uint)local_4._1_3_ << 8);
  (**(code **)(*piVar1 + 0xc))(s_leftarrow_00802858,0);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x14) + 0xac) + 0x11c) = 0x3475;
  local_4 = operator_new(0xd4);
  pvStack_c._0_1_ = 2;
  if (local_4 == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(local_4,(int)param_1);
  }
  *(int **)((int)this + 0x18) = piVar1;
  pvStack_c = (void *)((uint)pvStack_c._1_3_ << 8);
  (**(code **)(*piVar1 + 0xc))(s_rightarrow_0080284c,0);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x18) + 0xac) + 0x11c) = 0x3474;
  pvStack_c = operator_new(0xd4);
  if (pvStack_c == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(pvStack_c,(int)param_1);
  }
  *(int **)((int)this + 0x40) = piVar1;
  (**(code **)(*piVar1 + 0xc))(s_printbtn_00802840,0);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x40) + 0xac) + 0x11c) = 0x347b;
  *(undefined2 *)(*(int *)(*(int *)((int)this + 0x40) + 0xac) + 0x84) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  pvVar2 = operator_new(0xd4);
  if (pvVar2 == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(pvVar2,(int)param_1);
  }
  *(int **)((int)this + 0x1c) = piVar1;
  (**(code **)(*piVar1 + 0xc))(s_leftcamerabtn_00802830,0);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x1c) + 0xac) + 0x11c) = 0x3478;
  pvVar2 = operator_new(0xd4);
  if (pvVar2 == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(pvVar2,(int)param_1);
  }
  *(int **)((int)this + 0x20) = piVar1;
  (**(code **)(*piVar1 + 0xc))(s_rightcamerabtn_00802820,0);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x20) + 0xac) + 0x11c) = 0x3478;
  pvVar2 = operator_new(0xd4);
  if (pvVar2 == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(pvVar2,(int)param_1);
  }
  *(int **)((int)this + 0x24) = piVar1;
  (**(code **)(*piVar1 + 0xc))(s_lefthorsebtn_00802810,0);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x24) + 0xac) + 0x11c) = 0x3479;
  pvVar2 = operator_new(0xd4);
  if (pvVar2 == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(pvVar2,(int)param_1);
  }
  *(int **)((int)this + 0x28) = piVar1;
  (**(code **)(*piVar1 + 0xc))(s_righthorsebtn_00802800,0);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x28) + 0xac) + 0x11c) = 0x3479;
  pvVar2 = operator_new(0xd4);
  if (pvVar2 == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(pvVar2,(int)param_1);
  }
  *(int **)((int)this + 0x2c) = piVar1;
  pcVar3 = s_leftribbonbtn_008027f0;
  (**(code **)(*piVar1 + 0xc))(s_leftribbonbtn_008027f0,0);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x2c) + 0xac) + 0x11c) = 0x347a;
  pvVar2 = operator_new(0xd4);
  if (pvVar2 == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(pvVar2,(int)param_1);
  }
  *(int **)((int)this + 0x30) = piVar1;
  (**(code **)(*piVar1 + 0xc))(s_rightribbonbtn_008027e0,0);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x30) + 0xac) + 0x11c) = 0x347a;
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x20);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x28);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x30);
  (**(code **)(**(int **)(*(int *)((int)this + 0x1c) + 0xac) + 0x30))(1);
  (**(code **)(**(int **)(*(int *)((int)this + 0x24) + 0xac) + 0x30))(1);
  (**(code **)(**(int **)(*(int *)((int)this + 0x2c) + 0xac) + 0x30))(1);
  piVar1 = FUN_0041d020(*(void **)((int)this + 0x10),s_creed_008027d8,(char *)0x0);
  *(int **)((int)this + 0xc) = piVar1;
  piVar1[0x47] = 0x347c;
  *(undefined4 *)((int)this + 0x68) = 3;
  ExceptionList = pcVar3;
  return this;
}



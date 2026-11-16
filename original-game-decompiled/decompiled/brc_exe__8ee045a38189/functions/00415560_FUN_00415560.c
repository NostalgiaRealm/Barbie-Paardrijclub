
/* ==== FUN_00415560 @ 00415560 ==== 
 * signature: undefined4 * __thiscall FUN_00415560(void * this, void * param_1)
 * body: 00415560-00415775
 */

undefined4 * __thiscall FUN_00415560(void *this,void *param_1)

{
  int *piVar1;
  void *pvVar2;
  void *pvStack_c;
  code *pcStack_8;
  void *local_4;
  
  local_4 = (void *)0xffffffff;
  pcStack_8 = FUN_007ea39f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(void **)((int)this + 4) = param_1;
  *(undefined ***)this = &PTR_FUN_007f0fbc;
  piVar1 = FUN_0041d020(param_1,s_printing_bg_00802690,(char *)0x0);
  *(int **)((int)this + 8) = piVar1;
  local_4 = (void *)0x0;
  *(undefined ***)this = &PTR_FUN_007f1bd0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  pvVar2 = operator_new(0xd4);
  local_4._0_1_ = 1;
  if (pvVar2 == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(pvVar2,(int)param_1);
  }
  *(int **)((int)this + 0xc) = piVar1;
  local_4 = (void *)((uint)local_4._1_3_ << 8);
  (**(code **)(*piVar1 + 0xc))(s_printer_00802688,0);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0xac) + 0x11c) = 0x7534;
  local_4 = operator_new(0xd4);
  pvStack_c._0_1_ = 2;
  if (local_4 == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(local_4,(int)param_1);
  }
  *(int **)((int)this + 0x10) = piVar1;
  pvStack_c = (void *)((uint)pvStack_c._1_3_ << 8);
  (**(code **)(*piVar1 + 0xc))(s_frame1btn_0080267c,0);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x10) + 0xac) + 0x11c) = 30000;
  pvStack_c = operator_new(0xd4);
  if (pvStack_c == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(pvStack_c,(int)param_1);
  }
  *(int **)((int)this + 0x14) = piVar1;
  (**(code **)(*piVar1 + 0xc))(s_frame2btn_00802670,0);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x14) + 0xac) + 0x11c) = 0x7531;
  pvVar2 = operator_new(0xd4);
  if (pvVar2 == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(pvVar2,(int)param_1);
  }
  *(int **)((int)this + 0x18) = piVar1;
  (**(code **)(*piVar1 + 0xc))(s_frame3btn_00802664,0);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x18) + 0xac) + 0x11c) = 0x7532;
  pvVar2 = operator_new(0xd4);
  if (pvVar2 == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(pvVar2,(int)param_1);
  }
  *(int **)((int)this + 0x1c) = piVar1;
  pvVar2 = (void *)0x0;
  (**(code **)(*piVar1 + 0xc))(s_frame4btn_00802658);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x1c) + 0xac) + 0x11c) = 0x7533;
  piVar1 = FUN_0041d020(*(void **)((int)this + 4),s_smallframe_0080264c,(char *)0x0);
  *(int **)((int)this + 0x20) = piVar1;
  (**(code **)(*piVar1 + 4))(piVar1[1],piVar1[2],0x43cd8000);
  *(undefined4 *)((int)this + 0x34) = 0;
  ExceptionList = pvVar2;
  return this;
}



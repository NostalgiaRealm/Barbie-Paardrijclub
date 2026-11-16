
/* ==== FUN_0040bb40 @ 0040bb40 ==== 
 * signature: undefined4 * __thiscall FUN_0040bb40(void * this, void * param_1)
 * body: 0040bb40-0040bd0f
 */

undefined4 * __thiscall FUN_0040bb40(void *this,void *param_1)

{
  int *piVar1;
  void *pvVar2;
  void *pvStack_c;
  code *pcStack_8;
  void *local_4;
  
  local_4 = (void *)0xffffffff;
  pcStack_8 = FUN_007e9ba9;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(void **)((int)this + 4) = param_1;
  *(undefined ***)this = &PTR_FUN_007f0fbc;
  piVar1 = FUN_0041d020(param_1,s_bb_clue_008010dc,(char *)0x0);
  *(int **)((int)this + 8) = piVar1;
  local_4 = (void *)0x0;
  *(undefined ***)this = &PTR_FUN_007f0f9c;
  piVar1 = FUN_0041d020(*(void **)((int)this + 4),s_clues_008010d4,(char *)0x0);
  *(int **)((int)this + 0xc) = piVar1;
  piVar1[0x47] = 0x3479;
  pvVar2 = operator_new(0xd4);
  local_4._0_1_ = 1;
  if (pvVar2 == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(pvVar2,*(int *)((int)this + 4));
  }
  *(int **)((int)this + 0x24) = piVar1;
  local_4 = (void *)((uint)local_4._1_3_ << 8);
  (**(code **)(*piVar1 + 0xc))(s_gobtn_clues_008010c8,0);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x24) + 0xac) + 0x11c) = 0x3478;
  *(undefined2 *)(*(int *)(*(int *)((int)this + 0x24) + 0xac) + 0x84) = 0;
  piVar1 = FUN_0041d020(*(void **)((int)this + 4),s_clueleftpage_008010b8,(char *)0x0);
  *(int **)((int)this + 0x10) = piVar1;
  piVar1[0x47] = 0x3475;
  *(undefined2 *)(*(int *)((int)this + 0x10) + 0x84) = 0;
  piVar1 = FUN_0041d020(*(void **)((int)this + 4),s_cluerightpage_008010a8,(char *)0x0);
  *(int **)((int)this + 0x14) = piVar1;
  piVar1[0x47] = 0x3474;
  *(undefined2 *)(*(int *)((int)this + 0x14) + 0x84) = 0;
  local_4 = operator_new(0xd4);
  pvStack_c._0_1_ = 2;
  if (local_4 == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(local_4,*(int *)((int)this + 4));
  }
  *(int **)((int)this + 0x18) = piVar1;
  pvVar2 = (void *)0x0;
  pvStack_c = (void *)((uint)pvStack_c._1_3_ << 8);
  (**(code **)(*piVar1 + 0xc))(s_clue_leftarrow_00801098);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x18) + 0xac) + 0x11c) = 0x3475;
  pvStack_c = operator_new(0xd4);
  if (pvStack_c == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(pvStack_c,*(int *)((int)this + 4));
  }
  *(int **)((int)this + 0x1c) = piVar1;
  (**(code **)(*piVar1 + 0xc))(s_clue_rightarrow_00801088,0);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x1c) + 0xac) + 0x11c) = 0x3474;
  piVar1 = FUN_0041d020(*(void **)((int)this + 4),s_thanks_00801080,(char *)0x0);
  *(int **)((int)this + 0x20) = piVar1;
  ExceptionList = pvVar2;
  return this;
}



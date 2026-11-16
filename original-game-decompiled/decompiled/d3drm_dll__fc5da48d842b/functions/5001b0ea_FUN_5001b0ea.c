
/* ==== FUN_5001b0ea @ 5001b0ea ==== 
 * signature: undefined4 __thiscall FUN_5001b0ea(void * this)
 * body: 5001b0ea-5001b1b2
 */

undefined4 __thiscall FUN_5001b0ea(void *this)

{
  int *piVar1;
  bool in_ZF;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  int *in_stack_00000044;
  
  if (in_ZF) {
    uStack0000000c = 0;
    uStack00000010 = 0;
    uStack00000014 = 0;
  }
  else {
    uStack0000000c = *(undefined4 *)this;
    uStack00000010 = *(undefined4 *)((int)this + 4);
    uStack00000014 = *(undefined4 *)((int)this + 8);
  }
  uStack00000004 = *(undefined4 *)(in_stack_00000030 + 4);
  uStack00000008 = *(undefined4 *)(in_stack_00000030 + 8);
  if (this == (void *)0x0) {
    piVar1 = FUN_5001b2e0(in_stack_00000028,(float *)&stack0x00000000);
  }
  else {
    piVar1 = FUN_5001b290(in_stack_00000028,(float *)&stack0x00000000);
  }
  if (piVar1 == (int *)0x0) {
    piVar1 = FUN_5001b1c0(in_stack_00000028,(undefined4 *)&stack0x00000000,
                          (in_stack_00000030 - in_stack_0000002c) / 0x24);
    if (piVar1 == (int *)0x0) {
      return DAT_50051afc;
    }
    FUN_5001b470(in_stack_00000028,(int)piVar1);
  }
  *in_stack_00000044 = piVar1[3];
  return 0;
}



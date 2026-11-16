
/* ==== FUN_0047a7f0 @ 0047a7f0 ==== 
 * signature: undefined __thiscall FUN_0047a7f0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0047a7f0-0047a80f
 */

void __thiscall FUN_0047a7f0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 0xc) = param_3;
  (**(code **)(**(int **)((int)this + 0x6c) + 8))();
  return;
}



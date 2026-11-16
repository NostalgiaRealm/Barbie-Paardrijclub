
/* ==== FUN_00414370 @ 00414370 ==== 
 * signature: undefined __thiscall FUN_00414370(void * this, int param_1, undefined4 param_2)
 * body: 00414370-004143d1
 */

void __thiscall FUN_00414370(void *this,int param_1,undefined4 param_2)

{
  undefined4 unaff_retaddr;
  
  if (param_1 == *(int *)((int)this + 0x214)) {
    (**(code **)(*(int *)(*(int *)((int)this + 0x214) + 0xc4) + 4))(0,1);
    FUN_0041c1b0(param_1,unaff_retaddr);
    return;
  }
  if (param_1 == *(int *)((int)this + 0x218)) {
    (**(code **)(*(int *)(*(int *)((int)this + 0x218) + 0xc4) + 4))(0,1);
  }
  FUN_0041c1b0(param_1,param_2);
  return;
}




/* ==== FUN_0047d190 @ 0047d190 ==== 
 * signature: undefined __thiscall FUN_0047d190(void * this, int param_1, short param_2)
 * body: 0047d190-0047d1e6
 */

void __thiscall FUN_0047d190(void *this,int param_1,short param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x14))();
  if (param_2 == 0) {
    *(int *)((int)this + 0x18) = param_1;
  }
  else if (param_2 == 1) {
    *(int *)((int)this + 0x18) = iVar1 - param_1;
  }
  else if (param_2 == 2) {
    *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + param_1;
  }
  if (*(int *)((int)this + 0x18) < 0) {
    *(undefined4 *)((int)this + 0x18) = 0;
    return;
  }
  if (iVar1 < *(int *)((int)this + 0x18)) {
    *(int *)((int)this + 0x18) = iVar1;
  }
  return;
}



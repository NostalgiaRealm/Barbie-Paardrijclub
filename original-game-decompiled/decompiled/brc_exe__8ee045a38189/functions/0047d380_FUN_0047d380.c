
/* ==== FUN_0047d380 @ 0047d380 ==== 
 * signature: undefined __thiscall FUN_0047d380(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0047d380-0047d3aa
 */

void __thiscall FUN_0047d380(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0x10) = param_3;
  piVar1 = *(int **)((int)this + 4);
  *(undefined4 *)((int)this + 0xc) = param_2;
  if ((piVar1 != (int *)0x0) && ((void *)piVar1[4] == this)) {
    (**(code **)(*piVar1 + 0x24))();
  }
  return;
}




/* ==== FUN_00469130 @ 00469130 ==== 
 * signature: undefined __thiscall FUN_00469130(void * this, undefined4 param_1)
 * body: 00469130-0046915c
 */

void __thiscall FUN_00469130(void *this,undefined4 param_1)

{
  int *piVar1;
  
  *(undefined4 *)((int)this + 0x3c) = param_1;
  piVar1 = (int *)**(int **)((int)this + 0x14);
  if (piVar1 != *(int **)((int)this + 0x14)) {
    do {
      (**(code **)(*(int *)piVar1[2] + 0x48))(param_1);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)((int)this + 0x14));
  }
  return;
}



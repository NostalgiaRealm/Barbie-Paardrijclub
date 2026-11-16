
/* ==== FUN_004c3880 @ 004c3880 ==== 
 * signature: undefined __thiscall FUN_004c3880(void * this, undefined4 param_1)
 * body: 004c3880-004c38d2
 */

void __thiscall FUN_004c3880(void *this,undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x4c);
  *(undefined4 *)((int)this + 0x28) = param_1;
  if (piVar1 != (int *)0x0) {
    switch(param_1) {
    case 0:
    case 1:
      (**(code **)(*piVar1 + 0x5c))(piVar1,0x11,1);
      (**(code **)(**(int **)((int)this + 0x4c) + 0x5c))(*(int **)((int)this + 0x4c),0x12,1);
      return;
    case 2:
    case 3:
      (**(code **)(*piVar1 + 0x5c))(piVar1,0x11,2);
      (**(code **)(**(int **)((int)this + 0x4c) + 0x5c))(*(int **)((int)this + 0x4c),0x12,2);
    }
  }
  return;
}



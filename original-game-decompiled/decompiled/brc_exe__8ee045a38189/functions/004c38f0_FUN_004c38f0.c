
/* ==== FUN_004c38f0 @ 004c38f0 ==== 
 * signature: undefined __thiscall FUN_004c38f0(void * this, undefined4 param_1)
 * body: 004c38f0-004c3923
 */

void __thiscall FUN_004c38f0(void *this,undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x4c);
  *(undefined4 *)((int)this + 0x24) = param_1;
  if (piVar1 != (int *)0x0) {
    switch(param_1) {
    case 0:
    case 1:
      (**(code **)(*piVar1 + 0x5c))(piVar1,0x1a,0);
      return;
    case 2:
    case 3:
      (**(code **)(*piVar1 + 0x5c))(piVar1,0x1a,1);
    }
  }
  return;
}




/* ==== FUN_004c3940 @ 004c3940 ==== 
 * signature: undefined __thiscall FUN_004c3940(void * this, int param_1)
 * body: 004c3940-004c3980
 */

void __thiscall FUN_004c3940(void *this,int param_1)

{
  int *piVar1;
  
  *(int *)((int)this + 4) = param_1;
  if (param_1 == 0) {
    *(byte *)((int)this + 8) = *(byte *)((int)this + 8) | 0x40;
    piVar1 = *(int **)((int)this + 0x4c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x5c))(piVar1,8,2);
    }
  }
  else if (param_1 == 1) {
    *(ushort *)((int)this + 8) = *(ushort *)((int)this + 8) & 0xffbf;
    piVar1 = *(int **)((int)this + 0x4c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x5c))(piVar1,8,3);
      return;
    }
  }
  return;
}



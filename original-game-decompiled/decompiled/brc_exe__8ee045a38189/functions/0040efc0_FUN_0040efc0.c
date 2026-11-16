
/* ==== FUN_0040efc0 @ 0040efc0 ==== 
 * signature: undefined __thiscall FUN_0040efc0(void * this, ushort param_1)
 * body: 0040efc0-0040f02d
 */

void __thiscall FUN_0040efc0(void *this,ushort param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xac);
  if ((piVar1[0x12] == 0) != param_1) {
    do {
      (**(code **)(*piVar1 + 0x30))(param_1 == 0);
      piVar1 = *(int **)((int)this + 0xac);
    } while ((piVar1[0x12] == 0) != param_1);
  }
  FUN_00426c10((void *)((int)this + 0x10),param_1);
  if (param_1 != 0) {
    (**(code **)(*(int *)(*(int *)((int)this + 0xac) + 0xc4) + 4))(0,1);
  }
  return;
}




/* ==== FUN_0041c100 @ 0041c100 ==== 
 * signature: undefined __thiscall FUN_0041c100(void * this, ushort param_1, short param_2)
 * body: 0041c100-0041c158
 */

void __thiscall FUN_0041c100(void *this,ushort param_1,short param_2)

{
  int *piVar1;
  
  piVar1 = (int *)**(int **)((int)this + 0xdc);
  if (piVar1 != *(int **)((int)this + 0xdc)) {
    do {
      FUN_0040efc0((void *)piVar1[2],param_1);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)((int)this + 0xdc));
  }
  if (*(int **)((int)this + 0xec) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xec) + 0x30))(param_1 == 0);
  }
  if (param_2 != 0) {
    (**(code **)(*(int *)this + 0x10))(1);
  }
  return;
}



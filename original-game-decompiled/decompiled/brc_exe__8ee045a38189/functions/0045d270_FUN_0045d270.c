
/* ==== FUN_0045d270 @ 0045d270 ==== 
 * signature: undefined __thiscall FUN_0045d270(void * this, short param_1)
 * body: 0045d270-0045d2f1
 */

void __thiscall FUN_0045d270(void *this,short param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    *(undefined2 *)((int)this + 0x4c) = 1;
  }
  piVar2 = (int *)**(int **)((int)this + 0x28);
  if (piVar2 != *(int **)((int)this + 0x28)) {
    do {
      (**(code **)(*(int *)piVar2[2] + 0x14))();
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)((int)this + 0x28));
  }
  if (*(int *)((int)this + 0x48) == 0) {
    iVar1 = *(int *)this;
    (**(code **)(iVar1 + 0x38))(**(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
    (**(code **)(iVar1 + 0x20))();
    if (*(int *)((int)this + 0x48) != 0) goto LAB_0045d2c0;
  }
  else {
LAB_0045d2c0:
    if (param_1 == 0) goto LAB_0045d2e6;
  }
  piVar2 = (int *)**(int **)((int)this + 0x28);
  if (piVar2 != *(int **)((int)this + 0x28)) {
    do {
      (**(code **)(*(int *)piVar2[2] + 0x18))();
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)((int)this + 0x28));
  }
  (**(code **)(*(int *)this + 0x40))();
LAB_0045d2e6:
  *(undefined2 *)((int)this + 0x4c) = 0;
  return;
}



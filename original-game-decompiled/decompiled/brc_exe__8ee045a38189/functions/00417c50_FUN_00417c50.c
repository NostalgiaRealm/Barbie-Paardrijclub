
/* ==== FUN_00417c50 @ 00417c50 ==== 
 * signature: undefined __thiscall FUN_00417c50(void * this, undefined4 param_1)
 * body: 00417c50-00417cda
 */

void __thiscall FUN_00417c50(void *this,undefined4 param_1)

{
  int *piVar1;
  
  if ((short)param_1 == 0) {
    if (*(int *)((int)this + 0x10) != 0) {
      (**(code **)(*(int *)(*(int *)((int)this + 0x28) + 0xc4) + 4))
                (*(undefined4 *)(*(int *)((int)this + 0x14) + 8),1);
      if (*(int *)(*(int *)((int)this + 0x14) + 8) < 4) {
        piVar1 = *(int **)((int)this + 0x38);
        if (piVar1[0x12] != 0) {
          piVar1[0x12] = 1;
          (**(code **)(*piVar1 + 0x30))(0);
        }
        FUN_0041d190(*(void **)((int)this + 0x24),s_db03061_008027b0);
      }
    }
  }
  else {
    FUN_00417b90((int)this);
    (**(code **)(**(int **)((int)this + 0x28) + 0x30))(param_1);
    (**(code **)(**(int **)((int)this + 0x38) + 0x30))(param_1);
    if (*(int **)((int)this + 0x2c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x2c) + 0x30))(param_1);
      return;
    }
  }
  return;
}



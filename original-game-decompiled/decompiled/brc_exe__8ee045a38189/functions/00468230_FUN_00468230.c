
/* ==== FUN_00468230 @ 00468230 ==== 
 * signature: undefined __thiscall FUN_00468230(void * this, undefined4 param_1)
 * body: 00468230-00468286
 */

void __thiscall FUN_00468230(void *this,undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)**(int **)((int)this + 0x14);
  if (piVar2 != *(int **)((int)this + 0x14)) {
    do {
      piVar1 = (int *)piVar2[2];
      if (piVar1[0x12] == 0) {
        if ((short)param_1 == 0) {
          *(undefined2 *)(piVar1 + 0x1f) = 1;
        }
        else {
          (**(code **)(*piVar1 + 0x80))();
        }
        (**(code **)(*piVar1 + 0x90))(param_1);
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)((int)this + 0x14));
  }
  return;
}



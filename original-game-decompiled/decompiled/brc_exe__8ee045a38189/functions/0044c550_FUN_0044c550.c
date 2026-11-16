
/* ==== FUN_0044c550 @ 0044c550 ==== 
 * signature: undefined __thiscall FUN_0044c550(void * this, short param_1)
 * body: 0044c550-0044c58a
 */

void __thiscall FUN_0044c550(void *this,short param_1)

{
  int *piVar1;
  int *piVar2;
  
  if ((-1 < param_1) && (param_1 < 0x10)) {
    piVar1 = *(int **)((int)this + param_1 * 8 + 0x50);
    piVar2 = (int *)*piVar1;
    if (piVar2 != piVar1) {
      do {
        (**(code **)(**(int **)(piVar2[2] + 8) + 0x20))();
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)*(int *)((int)this + param_1 * 8 + 0x50));
    }
  }
  return;
}



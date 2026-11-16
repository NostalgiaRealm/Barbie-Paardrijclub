
/* ==== FUN_0045c800 @ 0045c800 ==== 
 * signature: undefined __thiscall FUN_0045c800(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0045c800-0045c846
 */

void __thiscall FUN_0045c800(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = (int *)**(int **)((int)this + 4);
  if (piVar2 != *(int **)((int)this + 4)) {
    do {
      puVar1 = (undefined4 *)piVar2[2];
      piVar2 = (int *)*piVar2;
      *(undefined2 *)(puVar1 + 3) = 0;
      (**(code **)*puVar1)(param_1,param_2);
      if (*(short *)(puVar1 + 3) != 0) {
        return;
      }
    } while (piVar2 != (int *)*(int *)((int)this + 4));
  }
  return;
}



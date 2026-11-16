
/* ==== FUN_0045d930 @ 0045d930 ==== 
 * signature: undefined __thiscall FUN_0045d930(void * this, int param_1, int * param_2)
 * body: 0045d930-0045d97b
 */

void __thiscall FUN_0045d930(void *this,int param_1,int *param_2)

{
  int *piVar1;
  
  if ((param_1 == -0x25a) &&
     (piVar1 = (int *)**(int **)((int)this + 0x10), piVar1 != *(int **)((int)this + 0x10))) {
    while ((**(code **)(**(int **)(piVar1[2] + 0xa8) + 0x18))(param_2), *param_2 == 0) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)*(int *)((int)this + 0x10)) {
        return;
      }
    }
    *(undefined2 *)((int)this + 0xc) = 1;
  }
  return;
}



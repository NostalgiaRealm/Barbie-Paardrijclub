
/* ==== FUN_0043d050 @ 0043d050 ==== 
 * signature: undefined __thiscall FUN_0043d050(void * this, int param_1, int * param_2)
 * body: 0043d050-0043d08c
 */

void __thiscall FUN_0043d050(void *this,int param_1,int *param_2)

{
  if (param_1 != 13000) {
    FUN_0041c860(this,param_1,param_2);
    return;
  }
  *(undefined2 *)(*(int *)((int)this + 0x1a0) + 0x3fc) = 1;
  (**(code **)(**(int **)((int)this + 0x1a0) + 0x44))("rainbowS",1);
  return;
}



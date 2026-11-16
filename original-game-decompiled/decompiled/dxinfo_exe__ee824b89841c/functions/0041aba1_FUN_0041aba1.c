
/* ==== FUN_0041aba1 @ 0041aba1 ==== 
 * signature: undefined __thiscall FUN_0041aba1(void * this, LONG param_1)
 * body: 0041aba1-0041abc5
 */

void __thiscall FUN_0041aba1(void *this,LONG param_1)

{
  if (*(int **)((int)this + 0x38) == (int *)0x0) {
    SetWindowLongA(*(HWND *)((int)this + 0x1c),-0xc,param_1);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x38) + 0x9c))();
  }
  return;
}



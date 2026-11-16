
/* ==== FUN_5a00d1a0 @ 5a00d1a0 ==== 
 * signature: undefined __thiscall FUN_5a00d1a0(void * this, int param_1)
 * body: 5a00d1a0-5a00d22e
 */

void __thiscall FUN_5a00d1a0(void *this,int param_1)

{
  LPVOID pvVar1;
  
  if (*(int *)this < param_1) {
    if (*(int *)this != 10) {
      FUN_5a001180(*(LPVOID *)((int)this + 4));
    }
    *(int *)this = param_1;
    pvVar1 = FUN_5a001150(param_1 << 2);
    *(LPVOID *)((int)this + 4) = pvVar1;
    if (*(int *)((int)this + 4) == 0) {
      *(undefined4 *)((int)this + 0x34) = 0x8007000e;
      return;
    }
  }
  *(int *)((int)this + 8) = param_1;
  return;
}



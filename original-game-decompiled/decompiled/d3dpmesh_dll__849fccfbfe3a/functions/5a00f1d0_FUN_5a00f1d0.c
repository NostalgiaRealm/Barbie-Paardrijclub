
/* ==== FUN_5a00f1d0 @ 5a00f1d0 ==== 
 * signature: int * __thiscall FUN_5a00f1d0(void * this, int param_1)
 * body: 5a00f1d0-5a00f259
 */

int * __thiscall FUN_5a00f1d0(void *this,int param_1)

{
  LPVOID pvVar1;
  
  *(undefined4 *)((int)this + 0x20) = 0;
  if (param_1 < 0xb) {
    *(undefined4 *)this = 10;
    *(int *)((int)this + 4) = (int)this + 0xc;
  }
  else {
    *(int *)this = param_1;
    pvVar1 = FUN_5a001150(param_1 * 2);
    *(LPVOID *)((int)this + 4) = pvVar1;
    if (*(int *)((int)this + 4) == 0) {
      *(undefined4 *)((int)this + 0x20) = 0x8007000e;
      return this;
    }
  }
  *(int *)((int)this + 8) = param_1;
  return this;
}




/* ==== FUN_5a0011a0 @ 5a0011a0 ==== 
 * signature: undefined4 * __thiscall FUN_5a0011a0(void * this, int param_1)
 * body: 5a0011a0-5a001208
 */

undefined4 * __thiscall FUN_5a0011a0(void *this,int param_1)

{
  LPVOID pvVar1;
  
  *(undefined4 *)((int)this + 8) = 0;
  pvVar1 = FUN_5a001150(param_1 * 0x9c);
  *(LPVOID *)((int)this + 4) = pvVar1;
  if (*(int *)((int)this + 4) == 0) {
    *(undefined4 *)((int)this + 8) = 0x8007000e;
  }
  else {
    *(undefined4 *)this = 1;
  }
  return this;
}



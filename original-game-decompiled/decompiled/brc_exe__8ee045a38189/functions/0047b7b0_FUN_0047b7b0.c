
/* ==== FUN_0047b7b0 @ 0047b7b0 ==== 
 * signature: undefined __thiscall FUN_0047b7b0(void * this, int * param_1, int * param_2)
 * body: 0047b7b0-0047b7eb
 */

void __thiscall FUN_0047b7b0(void *this,int *param_1,int *param_2)

{
  int iVar1;
  
  if (*(short *)((int)this + 200) < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(short *)((int)this + 200);
  }
  *param_1 = iVar1;
  if (-1 < *(short *)((int)this + 0xca)) {
    *param_2 = (int)*(short *)((int)this + 0xca);
    return;
  }
  *param_2 = 0;
  return;
}



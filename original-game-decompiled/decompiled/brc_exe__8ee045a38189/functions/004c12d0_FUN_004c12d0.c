
/* ==== FUN_004c12d0 @ 004c12d0 ==== 
 * signature: undefined __thiscall FUN_004c12d0(void * this, float * param_1, float * param_2)
 * body: 004c12d0-004c1323
 */

void __thiscall FUN_004c12d0(void *this,float *param_1,float *param_2)

{
  longlong lVar1;
  
  lVar1 = __ftol();
  *(short *)this = (short)lVar1;
  lVar1 = __ftol();
  *(short *)((int)this + 2) = (short)lVar1;
  *(float *)((int)this + 4) = *param_1;
  if (*(short *)((int)this + 2) != *(short *)this) {
    *(float *)((int)this + 8) =
         (*param_2 - *param_1) / (float)((int)*(short *)((int)this + 2) - (int)*(short *)this);
  }
  return;
}



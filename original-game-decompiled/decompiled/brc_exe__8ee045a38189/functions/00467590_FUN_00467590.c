
/* ==== FUN_00467590 @ 00467590 ==== 
 * signature: uint __thiscall FUN_00467590(void * this, float * param_1, float * param_2, float * param_3, int param_4)
 * body: 00467590-00467647
 */

uint __thiscall FUN_00467590(void *this,float *param_1,float *param_2,float *param_3,int param_4)

{
  float fVar1;
  uint in_EAX;
  
  if (*(short *)((int)this + 0x1c) == 0) {
    return in_EAX & 0xffff0000;
  }
  if (*(short *)((int)this + 0x1e) == 0) {
    *param_1 = *(float *)((int)this + 4);
    *param_2 = *(float *)((int)this + 8);
    *param_3 = *(float *)((int)this + 0xc);
  }
  else {
    fVar1 = (float)*(uint *)(param_4 + 4);
    *param_1 = *(float *)((int)this + 0x10) * fVar1;
    *param_2 = *(float *)((int)this + 0x14) * fVar1;
    *param_3 = *(float *)((int)this + 0x18) * fVar1;
  }
  if (((*param_1 == 0.0) && (*param_2 == 0.0)) && (*param_3 == 0.0)) {
    return 0;
  }
  return 1;
}



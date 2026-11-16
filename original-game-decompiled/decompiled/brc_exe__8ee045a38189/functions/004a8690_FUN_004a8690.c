
/* ==== FUN_004a8690 @ 004a8690 ==== 
 * signature: undefined __thiscall FUN_004a8690(void * this, float * param_1, float * param_2, float * param_3, float * param_4, float * param_5, float * param_6)
 * body: 004a8690-004a87b0
 */

void __thiscall
FUN_004a8690(void *this,float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  
  *param_6 = 0.0;
  *param_5 = 0.0;
  *param_4 = 0.0;
  *param_3 = 0.0;
  *param_2 = 0.0;
  *param_1 = 0.0;
  if ((*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) & 0xfffffff0U) != 0) {
    pfVar2 = *(float **)((int)this + 0x24);
    fVar1 = *pfVar2;
    pfVar5 = pfVar2 + 4;
    *param_1 = fVar1;
    *param_4 = fVar1;
    fVar1 = pfVar2[1];
    *param_2 = fVar1;
    *param_5 = fVar1;
    fVar1 = pfVar2[2];
    *param_3 = fVar1;
    *param_6 = fVar1;
    if (pfVar5 != *(float **)((int)this + 0x28)) {
      do {
        fVar1 = *pfVar5;
        fVar3 = pfVar5[1];
        fVar4 = pfVar5[2];
        if (fVar1 < *param_1) {
          *param_1 = fVar1;
        }
        if (fVar3 < *param_2) {
          *param_2 = fVar3;
        }
        if (fVar4 < *param_3) {
          *param_3 = fVar4;
        }
        if (*param_4 < fVar1) {
          *param_4 = fVar1;
        }
        if (*param_5 < fVar3) {
          *param_5 = fVar3;
        }
        if (*param_6 < fVar4) {
          *param_6 = fVar4;
        }
        pfVar5 = pfVar5 + 4;
      } while (pfVar5 != *(float **)((int)this + 0x28));
    }
  }
  return;
}



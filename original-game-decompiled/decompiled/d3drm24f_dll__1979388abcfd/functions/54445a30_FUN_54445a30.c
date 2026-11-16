
/* ==== FUN_54445a30 @ 54445a30 ==== 
 * signature: undefined __cdecl FUN_54445a30(int param_1, int param_2, int param_3, float * param_4, int param_5)
 * body: 54445a30-54445b2d
 */

void __cdecl FUN_54445a30(int param_1,int param_2,int param_3,float *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)(param_5 + 0x18);
  if ((*(int *)(param_5 + 8) != 0) && ((*(uint *)(param_5 + 0x90) & 1) != 0)) {
    fVar2 = *(float *)(param_5 + 0x40);
    fVar3 = *(float *)(param_5 + 0x44);
    fVar4 = *(float *)(param_5 + 0x48);
    if (*(int *)(param_5 + 4) == 1) {
      do {
        fVar5 = *(float *)(param_2 + 0x10) * fVar3 +
                *(float *)(param_2 + 0x14) * fVar4 + *(float *)(param_2 + 0xc) * fVar2;
        if (0.0 < fVar5) {
          *param_4 = fVar1 * fVar5 + *param_4;
        }
        param_4 = param_4 + 2;
        param_2 = param_2 + param_3;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    else if (param_1 != 0) {
      do {
        fVar5 = *(float *)(param_2 + 0x10) * fVar3 +
                *(float *)(param_2 + 0x14) * fVar4 + *(float *)(param_2 + 0xc) * fVar2;
        if (0.0 < fVar5) {
          *param_4 = fVar1 * fVar5 + *param_4;
        }
        param_1 = param_1 + -1;
        param_2 = param_2 + param_3;
        param_4 = param_4 + 2;
      } while (param_1 != 0);
      return;
    }
  }
  return;
}



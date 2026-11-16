
/* ==== FUN_500301f0 @ 500301f0 ==== 
 * signature: float10 __cdecl FUN_500301f0(int * param_1)
 * body: 500301f0-50030339
 */

float10 __cdecl FUN_500301f0(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float10 fVar17;
  float10 extraout_ST0;
  
  iVar13 = FUN_50030150(param_1,DAT_5005172c);
  iVar14 = FUN_50030150(param_1,DAT_50051728);
  iVar15 = FUN_50030150(param_1,DAT_50051724);
  iVar12 = (param_1[1] * 0x21 + param_1[3]) * 0x21;
  iVar9 = (param_1[1] * 0x21 + param_1[2]) * 0x21;
  iVar10 = (param_1[2] + *param_1 * 0x21) * 0x21;
  iVar11 = (*param_1 * 0x21 + param_1[3]) * 0x21;
  fVar1 = *(float *)(DAT_5005171c + (param_1[5] + iVar12) * 4);
  fVar2 = *(float *)(DAT_5005171c + (param_1[5] + iVar9) * 4);
  iVar16 = param_1[4];
  fVar3 = *(float *)(DAT_5005171c + (iVar12 + iVar16) * 4);
  fVar4 = *(float *)(DAT_5005171c + (iVar10 + iVar16) * 4);
  fVar5 = *(float *)(DAT_5005171c + (param_1[5] + iVar11) * 4);
  fVar6 = *(float *)(DAT_5005171c + (iVar9 + iVar16) * 4);
  fVar7 = *(float *)(DAT_5005171c + (iVar10 + param_1[5]) * 4);
  fVar8 = *(float *)(DAT_5005171c + (iVar11 + param_1[4]) * 4);
  iVar16 = FUN_50030150(param_1,DAT_50051730);
  if (DAT_5004fce4 == 0) {
    fVar17 = ((float10)iVar13 * (float10)iVar13 +
             (float10)iVar15 * (float10)iVar15 + (float10)iVar14 * (float10)iVar14) /
             (float10)iVar16;
  }
  else {
    __adj_fdiv_m32i();
    fVar17 = extraout_ST0;
  }
  return (float10)(((((fVar1 - fVar2) - fVar3) - fVar4) - fVar5) + fVar6 + fVar7 + fVar8) - fVar17;
}



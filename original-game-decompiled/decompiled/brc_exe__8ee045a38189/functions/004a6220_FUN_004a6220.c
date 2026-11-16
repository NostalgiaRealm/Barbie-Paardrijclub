
/* ==== FUN_004a6220 @ 004a6220 ==== 
 * signature: undefined __thiscall FUN_004a6220(void * this, uint param_1, float param_2, float param_3, short param_4)
 * body: 004a6220-004a63b6
 */

void __thiscall FUN_004a6220(void *this,uint param_1,float param_2,float param_3,short param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  float local_8;
  
  iVar5 = *(int *)((int)this + 0x3c);
  if (iVar5 != *(int *)((int)this + 0x40)) {
    do {
      if (((*(short *)(iVar5 + 0x1c) != 0) || (param_4 == 0)) &&
         (sVar7 = 0, 0 < *(short *)(iVar5 + 0x18))) {
        do {
          iVar6 = (int)sVar7;
          fVar2 = *(float *)(iVar5 + 0x40 + iVar6 * 8) - param_2;
          fVar1 = *(float *)(iVar5 + 0x44 + iVar6 * 8) - param_3;
          fVar3 = (&DAT_008394c4)[param_1 & 0x3fff] * fVar1 -
                  (&DAT_008294c0)[param_1 & 0x3fff] * fVar2;
          fVar1 = (&DAT_008394c4)[param_1 & 0x3fff] * fVar2 +
                  (&DAT_008294c0)[param_1 & 0x3fff] * fVar1;
          fVar2 = DAT_008394c4 * local_8 - DAT_008294c0 * fVar3;
          fVar4 = DAT_008294c0 * local_8;
          fVar3 = DAT_008394c4 * fVar3;
          local_8 = DAT_008394c4 * fVar2 + DAT_008294c0 * fVar1;
          *(float *)(iVar5 + 0x40 + iVar6 * 8) =
               (DAT_008394c4 * fVar1 - DAT_008294c0 * fVar2) + param_2;
          *(float *)(iVar5 + 0x44 + iVar6 * 8) = fVar3 + fVar4 + param_3;
          sVar7 = sVar7 + 1;
        } while (sVar7 < *(short *)(iVar5 + 0x18));
      }
      iVar5 = iVar5 + 0x60;
    } while (iVar5 != *(int *)((int)this + 0x40));
  }
  return;
}



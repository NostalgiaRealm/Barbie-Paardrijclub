
/* ==== FUN_004a29b0 @ 004a29b0 ==== 
 * signature: undefined __thiscall FUN_004a29b0(void * this, float * param_1, float param_2)
 * body: 004a29b0-004a2b2b
 */

void __thiscall FUN_004a29b0(void *this,float *param_1,float param_2)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  bVar2 = true;
  fVar1 = param_2;
  for (iVar5 = *(int *)((int)this + 0x3c); iVar5 != *(int *)((int)this + 0x40); iVar5 = iVar5 + 0x60
      ) {
    if (((*(short *)(iVar5 + 0x1c) != 0) || (param_2._0_2_ == 0)) && (0 < *(short *)(iVar5 + 0x18)))
    {
      piVar6 = (int *)(iVar5 + 8);
      iVar3 = (int)*(short *)(iVar5 + 0x18);
      do {
        pfVar4 = (float *)(*piVar6 * 0x10 + *(int *)((int)this + 0x24));
        if (bVar2) {
          local_1c = pfVar4[1];
          bVar2 = false;
          fVar1 = *pfVar4;
          local_18 = pfVar4[2];
          local_14 = local_1c;
          local_10 = local_18;
          local_c = fVar1;
        }
        else {
          if (fVar1 <= *pfVar4) {
            if (local_c < *pfVar4) {
              local_c = *pfVar4;
            }
          }
          else {
            fVar1 = *pfVar4;
          }
          if (local_14 <= pfVar4[1]) {
            if (local_1c < pfVar4[1]) {
              local_1c = pfVar4[1];
            }
          }
          else {
            local_14 = pfVar4[1];
          }
          if (local_10 <= pfVar4[2]) {
            if (local_18 < pfVar4[2]) {
              local_18 = pfVar4[2];
            }
          }
          else {
            local_10 = pfVar4[2];
          }
        }
        piVar6 = piVar6 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  *param_1 = (local_c - fVar1) * 0.5 + fVar1;
  param_1[1] = (local_1c - local_14) * 0.5 + local_14;
  param_1[2] = (local_18 - local_10) * 0.5 + local_10;
  return;
}



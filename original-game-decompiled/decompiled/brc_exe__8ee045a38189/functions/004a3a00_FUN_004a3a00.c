
/* ==== FUN_004a3a00 @ 004a3a00 ==== 
 * signature: undefined __thiscall FUN_004a3a00(void * this, uint param_1)
 * body: 004a3a00-004a3b2f
 */

void __thiscall FUN_004a3a00(void *this,uint param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float10 fVar5;
  
  if ((param_1 & 0x20) != 0) {
    (**(code **)(*(int *)this + 0x70))(0);
  }
  if ((param_1 & 2) != 0) {
    (**(code **)(*(int *)this + 0x78))(0);
  }
  if ((param_1 & 1) != 0) {
    (**(code **)(*(int *)this + 0xa4))
              ((int)this + 0x54,(int)this + 0x58,(float *)((int)this + 0x5c));
    pfVar3 = *(float **)((int)this + 0x24);
    *(undefined4 *)((int)this + 100) = 0;
    if (pfVar3 != *(float **)((int)this + 0x28)) {
      do {
        fVar4 = (float10)pfVar3[2] - (float10)*(float *)((int)this + 0x5c);
        fVar5 = (float10)pfVar3[1] - (float10)*(float *)((int)this + 0x58);
        fVar1 = *pfVar3 - *(float *)((int)this + 0x54);
        if ((param_1 & 8) == 0) {
          fVar4 = SQRT((float10)fVar1 * (float10)fVar1 + fVar4 * fVar4 + fVar5 * fVar5);
        }
        else {
          fVar4 = FUN_004c5780();
        }
        if ((float10)*(float *)((int)this + 100) < fVar4) {
          *(float *)((int)this + 100) = (float)fVar4;
        }
        pfVar3 = pfVar3 + 4;
      } while (pfVar3 != *(float **)((int)this + 0x28));
    }
  }
  if ((param_1 & 0x10) != 0) {
    (**(code **)(*(int *)this + 0xa8))();
  }
  if (((param_1 & 4) != 0) &&
     (iVar2 = *(int *)((int)this + 0x3c), iVar2 != *(int *)((int)this + 0x40))) {
    do {
      *(undefined4 *)(iVar2 + 0x40) = 0;
      *(undefined4 *)(iVar2 + 0x44) = 0;
      *(undefined4 *)(iVar2 + 0x48) = 0;
      *(undefined4 *)(iVar2 + 0x4c) = 0x3f800000;
      *(undefined4 *)(iVar2 + 0x50) = 0x3f800000;
      *(undefined4 *)(iVar2 + 0x54) = 0x3f800000;
      *(undefined4 *)(iVar2 + 0x58) = 0x3f800000;
      *(undefined4 *)(iVar2 + 0x5c) = 0;
      iVar2 = iVar2 + 0x60;
    } while (iVar2 != *(int *)((int)this + 0x40));
  }
  return;
}



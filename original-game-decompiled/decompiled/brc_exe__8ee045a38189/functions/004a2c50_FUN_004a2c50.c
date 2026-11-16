
/* ==== FUN_004a2c50 @ 004a2c50 ==== 
 * signature: undefined __thiscall FUN_004a2c50(void * this, float param_1, float param_2, float param_3)
 * body: 004a2c50-004a2d0e
 */

void __thiscall FUN_004a2c50(void *this,float param_1,float param_2,float param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  
  pfVar5 = *(float **)((int)this + 0x24);
  if (pfVar5 != *(float **)((int)this + 0x28)) {
    do {
      pfVar1 = pfVar5 + 1;
      pfVar2 = pfVar5 + 2;
      *pfVar5 = param_1 + *pfVar5;
      pfVar3 = pfVar5 + 1;
      pfVar4 = pfVar5 + 2;
      pfVar5 = pfVar5 + 4;
      *pfVar3 = param_2 + *pfVar1;
      *pfVar4 = param_3 + *pfVar2;
    } while (pfVar5 != *(float **)((int)this + 0x28));
  }
  pfVar5 = *(float **)((int)this + 0x48);
  if (pfVar5 != *(float **)((int)this + 0x4c)) {
    do {
      pfVar1 = pfVar5 + 1;
      pfVar2 = pfVar5 + 2;
      *pfVar5 = param_1 + *pfVar5;
      pfVar3 = pfVar5 + 1;
      pfVar4 = pfVar5 + 2;
      pfVar5 = pfVar5 + 5;
      *pfVar3 = param_2 + *pfVar1;
      *pfVar4 = param_3 + *pfVar2;
    } while (pfVar5 != *(float **)((int)this + 0x4c));
  }
  *(float *)((int)this + 0x54) = param_1 + *(float *)((int)this + 0x54);
  *(float *)((int)this + 0x58) = param_2 + *(float *)((int)this + 0x58);
  *(float *)((int)this + 0x5c) = param_3 + *(float *)((int)this + 0x5c);
  *(float *)((int)this + 0x70) = param_1 + *(float *)((int)this + 0x70);
  *(float *)((int)this + 0x74) = param_2 + *(float *)((int)this + 0x74);
  *(float *)((int)this + 0x78) = param_3 + *(float *)((int)this + 0x78);
  return;
}



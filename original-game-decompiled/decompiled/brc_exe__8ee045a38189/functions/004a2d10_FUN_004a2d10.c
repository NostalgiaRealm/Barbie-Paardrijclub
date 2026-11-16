
/* ==== FUN_004a2d10 @ 004a2d10 ==== 
 * signature: undefined __thiscall FUN_004a2d10(void * this, float param_1, float param_2, float param_3)
 * body: 004a2d10-004a2e4d
 */

void __thiscall FUN_004a2d10(void *this,float param_1,float param_2,float param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float local_4;
  
  if (param_1 <= param_2) {
    if (param_3 < param_2) {
      local_4 = param_2;
      goto LAB_004a2d5c;
    }
  }
  else if (param_3 < param_1) {
    local_4 = param_1;
    goto LAB_004a2d5c;
  }
  local_4 = param_3;
LAB_004a2d5c:
  pfVar6 = *(float **)((int)this + 0x24);
  if (pfVar6 != *(float **)((int)this + 0x28)) {
    do {
      pfVar1 = pfVar6 + 1;
      *pfVar6 = param_1 * *pfVar6;
      pfVar2 = pfVar6 + 1;
      pfVar3 = pfVar6 + 2;
      pfVar6 = pfVar6 + 4;
      *pfVar2 = param_2 * *pfVar1;
      *pfVar3 = param_3 * *pfVar3;
    } while (pfVar6 != *(float **)((int)this + 0x28));
  }
  pfVar6 = *(float **)((int)this + 0x48);
  if (pfVar6 != *(float **)((int)this + 0x4c)) {
    do {
      pfVar1 = pfVar6 + 1;
      pfVar2 = pfVar6 + 2;
      *pfVar6 = param_1 * *pfVar6;
      pfVar3 = pfVar6 + 1;
      pfVar4 = pfVar6 + 2;
      pfVar5 = pfVar6 + 4;
      pfVar6 = pfVar6 + 5;
      *pfVar3 = param_2 * *pfVar1;
      *pfVar4 = param_3 * *pfVar2;
      *pfVar5 = local_4 * *pfVar5;
    } while (pfVar6 != *(float **)((int)this + 0x4c));
  }
  *(float *)((int)this + 0x54) = param_1 * *(float *)((int)this + 0x54);
  *(float *)((int)this + 0x58) = param_2 * *(float *)((int)this + 0x58);
  *(float *)((int)this + 0x5c) = param_3 * *(float *)((int)this + 0x5c);
  *(float *)((int)this + 100) = local_4 * *(float *)((int)this + 100);
  *(float *)((int)this + 0x70) = param_1 * *(float *)((int)this + 0x70);
  *(float *)((int)this + 0x74) = param_2 * *(float *)((int)this + 0x74);
  *(float *)((int)this + 0x78) = param_3 * *(float *)((int)this + 0x78);
  *(float *)((int)this + 0x80) = local_4 * *(float *)((int)this + 0x80);
  return;
}



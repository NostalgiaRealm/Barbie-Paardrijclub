
/* ==== FUN_004c14d0 @ 004c14d0 ==== 
 * signature: undefined __thiscall FUN_004c14d0(void * this, float * param_1, float * param_2)
 * body: 004c14d0-004c1732
 */

void __thiscall FUN_004c14d0(void *this,float *param_1,float *param_2)

{
  float fVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  longlong lVar10;
  uint local_10;
  uint local_c;
  
  pfVar5 = param_2;
  pfVar9 = param_1;
  lVar10 = __ftol();
  *(short *)this = (short)lVar10;
  lVar10 = __ftol();
  sVar2 = *(short *)this;
  *(short *)((int)this + 2) = (short)lVar10;
  *(float *)((int)this + 4) = *param_1;
  sVar3 = *(short *)((int)this + 2);
  if (sVar3 != sVar2) {
    fVar1 = *param_1;
    param_1 = (float *)((int)sVar3 - (int)sVar2);
    *(float *)((int)this + 8) = (*param_2 - fVar1) / (float)(int)param_1;
  }
  uVar8 = (uint)*(ushort *)(pfVar9 + 4) + (uint)*(ushort *)((int)pfVar9 + 0x16);
  if (0xffff < uVar8) {
    uVar8 = 0xffff;
  }
  uVar6 = (uint)*(ushort *)(pfVar9 + 6) + (uint)*(ushort *)((int)pfVar9 + 0x12);
  if (0xffff < uVar6) {
    uVar6 = 0xffff;
  }
  uVar4 = (uint)*(ushort *)((int)pfVar9 + 0x1a) + (uint)*(ushort *)(pfVar9 + 5);
  if (0xffff < uVar4) {
    uVar4 = 0xffff;
  }
  if (DAT_008614e4 == 0) {
    param_1 = (float *)(uVar8 >> 0xc);
    param_2 = (float *)(uVar6 >> 0xc);
    pfVar9 = (float *)(uVar4 >> 0xc);
  }
  else if (DAT_008614e4 == 1) {
    if (DAT_00808004 == 0) {
      param_2 = (float *)(uVar6 >> 0xb);
      param_1 = (float *)(uVar4 >> 0xb);
      pfVar9 = (float *)(uVar8 >> 0xb);
    }
    else {
      param_2 = (float *)(uVar6 >> 10);
      param_1 = (float *)(uVar4 >> 0xb);
      pfVar9 = (float *)(uVar8 >> 0xb);
    }
  }
  else {
    pfVar9 = param_1;
    if (DAT_008614e4 == 2) {
      param_2 = (float *)(uVar6 >> 8);
      param_1 = (float *)(uVar4 >> 8);
      pfVar9 = (float *)(uVar8 >> 8);
    }
  }
  uVar8 = (uint)*(ushort *)(pfVar5 + 4) + (uint)*(ushort *)((int)pfVar5 + 0x16);
  if (0xffff < uVar8) {
    uVar8 = 0xffff;
  }
  uVar6 = (uint)*(ushort *)(pfVar5 + 6) + (uint)*(ushort *)((int)pfVar5 + 0x12);
  if (0xffff < uVar6) {
    uVar6 = 0xffff;
  }
  uVar4 = (uint)*(ushort *)((int)pfVar5 + 0x1a) + (uint)*(ushort *)(pfVar5 + 5);
  if (0xffff < uVar4) {
    uVar4 = 0xffff;
  }
  if (DAT_008614e4 == 0) {
    local_10 = uVar6 >> 0xc;
    local_c = uVar4 >> 0xc;
    pfVar5 = (float *)(uVar8 >> 0xc);
  }
  else if (DAT_008614e4 == 1) {
    if (DAT_00808004 == 0) {
      local_c = uVar8 >> 0xb;
      local_10 = uVar6 >> 0xb;
      pfVar5 = (float *)(uVar4 >> 0xb);
    }
    else {
      local_c = uVar8 >> 0xb;
      local_10 = uVar6 >> 10;
      pfVar5 = (float *)(uVar4 >> 0xb);
    }
  }
  else {
    pfVar5 = param_1;
    if (DAT_008614e4 == 2) {
      local_c = uVar8 >> 8;
      local_10 = uVar6 >> 8;
      pfVar5 = (float *)(uVar4 >> 8);
    }
  }
  *(int *)((int)this + 0xc) = (int)param_1 << 0x10;
  *(int *)((int)this + 0x10) = (int)param_2 << 0x10;
  *(int *)((int)this + 0x14) = (int)pfVar9 << 0x10;
  iVar7 = (int)sVar3 - (int)sVar2;
  if (iVar7 != 0) {
    *(int *)((int)this + 0x18) =
         (int)((((uint)pfVar5 & 0xffff) - ((uint)param_1 & 0xffff)) * 0x10000) / iVar7;
    *(int *)((int)this + 0x1c) =
         (int)(((local_10 & 0xffff) - ((uint)param_2 & 0xffff)) * 0x10000) / iVar7;
    *(int *)((int)this + 0x20) =
         (int)(((local_c & 0xffff) - ((uint)pfVar9 & 0xffff)) * 0x10000) / iVar7;
  }
  return;
}



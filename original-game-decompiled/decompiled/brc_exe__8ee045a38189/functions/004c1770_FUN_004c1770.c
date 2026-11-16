
/* ==== FUN_004c1770 @ 004c1770 ==== 
 * signature: undefined __thiscall FUN_004c1770(void * this, float * param_1, float * param_2)
 * body: 004c1770-004c1a0d
 */

void __thiscall FUN_004c1770(void *this,float *param_1,float *param_2)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  lVar8 = __ftol();
  *(short *)this = (short)lVar8;
  lVar8 = __ftol();
  *(short *)((int)this + 2) = (short)lVar8;
  sVar1 = *(short *)((int)this + 2);
  *(float *)((int)this + 4) = *param_1;
  sVar2 = *(short *)this;
  if (sVar1 != sVar2) {
    local_c = (int)sVar1 - (int)sVar2;
    *(float *)((int)this + 8) = (*param_2 - *param_1) / (float)(int)local_c;
  }
  uVar5 = (uint)*(ushort *)(param_1 + 4) + (uint)*(ushort *)((int)param_1 + 0x16);
  if (0xffff < uVar5) {
    uVar5 = 0xffff;
  }
  uVar4 = (uint)*(ushort *)((int)param_1 + 0x12) + (uint)*(ushort *)(param_1 + 6);
  if (0xffff < uVar4) {
    uVar4 = 0xffff;
  }
  uVar3 = (uint)*(ushort *)((int)param_1 + 0x1a) + (uint)*(ushort *)(param_1 + 5);
  if (0xffff < uVar3) {
    uVar3 = 0xffff;
  }
  if (DAT_008614e4 == 0) {
    local_18 = uVar5 >> 0xc;
    local_14 = uVar4 >> 0xc;
    pfVar6 = (float *)(uVar3 >> 0xc);
  }
  else if (DAT_008614e4 == 1) {
    if (DAT_00808004 == 0) {
      local_14 = uVar4 >> 0xb;
      local_18 = uVar3 >> 0xb;
      pfVar6 = (float *)(uVar5 >> 0xb);
    }
    else {
      local_14 = uVar4 >> 10;
      local_18 = uVar3 >> 0xb;
      pfVar6 = (float *)(uVar5 >> 0xb);
    }
  }
  else {
    pfVar6 = param_1;
    if (DAT_008614e4 == 2) {
      local_14 = uVar4 >> 8;
      local_18 = uVar3 >> 8;
      pfVar6 = (float *)(uVar5 >> 8);
    }
  }
  uVar5 = (uint)*(ushort *)((int)param_2 + 0x16) + (uint)*(ushort *)(param_2 + 4);
  if (0xffff < uVar5) {
    uVar5 = 0xffff;
  }
  uVar4 = (uint)*(ushort *)(param_2 + 6) + (uint)*(ushort *)((int)param_2 + 0x12);
  if (0xffff < uVar4) {
    uVar4 = 0xffff;
  }
  uVar3 = (uint)*(ushort *)((int)param_2 + 0x1a) + (uint)*(ushort *)(param_2 + 5);
  if (0xffff < uVar3) {
    uVar3 = 0xffff;
  }
  if (DAT_008614e4 == 0) {
    param_1 = (float *)(uVar5 >> 0xc);
    local_10 = uVar4 >> 0xc;
    local_c = uVar3 >> 0xc;
  }
  else if (DAT_008614e4 == 1) {
    if (DAT_00808004 == 0) {
      local_c = uVar5 >> 0xb;
      local_10 = uVar4 >> 0xb;
      param_1 = (float *)(uVar3 >> 0xb);
    }
    else {
      local_c = uVar5 >> 0xb;
      local_10 = uVar4 >> 10;
      param_1 = (float *)(uVar3 >> 0xb);
    }
  }
  else if (DAT_008614e4 == 2) {
    local_c = uVar5 >> 8;
    local_10 = uVar4 >> 8;
    param_1 = (float *)(uVar3 >> 8);
  }
  *(uint *)((int)this + 0xc) = local_18 << 0x10;
  *(uint *)((int)this + 0x10) = local_14 << 0x10;
  *(int *)((int)this + 0x14) = (int)pfVar6 << 0x10;
  iVar7 = (int)sVar1 - (int)sVar2;
  if (iVar7 != 0) {
    *(int *)((int)this + 0x18) =
         (int)((((uint)param_1 & 0xffff) - (local_18 & 0xffff)) * 0x10000) / iVar7;
    *(int *)((int)this + 0x1c) =
         (int)(((local_10 & 0xffff) - (local_14 & 0xffff)) * 0x10000) / iVar7;
    *(int *)((int)this + 0x20) =
         (int)(((local_c & 0xffff) - ((uint)pfVar6 & 0xffff)) * 0x10000) / iVar7;
  }
  lVar8 = __ftol();
  *(int *)((int)this + 0x24) = (int)lVar8;
  if (sVar1 != sVar2) {
    uVar9 = __ftol();
    *(int *)((int)this + 0x28) =
         (int)((longlong)((ulonglong)(uint)((int)uVar9 >> 0x1f) << 0x20 | uVar9 & 0xffffffff) /
              (longlong)iVar7);
  }
  return;
}



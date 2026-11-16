
/* ==== FUN_004cb850 @ 004cb850 ==== 
 * signature: undefined __thiscall FUN_004cb850(void * this, float * param_1, float * param_2)
 * body: 004cb850-004cbb49
 */

void __thiscall FUN_004cb850(void *this,float *param_1,float *param_2)

{
  float fVar1;
  short sVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  pfVar3 = param_2;
  pfVar4 = param_1;
  lVar7 = __ftol();
  *(short *)this = (short)lVar7;
  lVar7 = __ftol();
  *(short *)((int)this + 2) = (short)lVar7;
  sVar2 = *(short *)((int)this + 2);
  *(float *)((int)this + 4) = *param_1;
  if (sVar2 != *(short *)this) {
    fVar1 = *param_1;
    param_1 = (float *)((int)sVar2 - (int)*(short *)this);
    *(float *)((int)this + 8) = (*param_2 - fVar1) / (float)(int)param_1;
  }
  lVar7 = __ftol();
  *(int *)((int)this + 0x20) = (int)lVar7;
  lVar7 = __ftol();
  *(int *)((int)this + 0x18) = (int)lVar7;
  lVar7 = __ftol();
  *(int *)((int)this + 0x1c) = (int)lVar7;
  iVar6 = (int)sVar2 - (int)*(short *)this;
  if (iVar6 != 0) {
    uVar8 = __ftol();
    *(int *)((int)this + 0xc) =
         (int)((longlong)((ulonglong)(uint)((int)uVar8 >> 0x1f) << 0x20 | uVar8 & 0xffffffff) /
              (longlong)iVar6);
    uVar8 = __ftol();
    *(int *)((int)this + 0x10) =
         (int)((longlong)((ulonglong)(uint)((int)uVar8 >> 0x1f) << 0x20 | uVar8 & 0xffffffff) /
              (longlong)iVar6);
    uVar8 = __ftol();
    *(int *)((int)this + 0x14) =
         (int)((longlong)((ulonglong)(uint)((int)uVar8 >> 0x1f) << 0x20 | uVar8 & 0xffffffff) /
              (longlong)iVar6);
  }
  if ((DAT_008614e4 == 0) || (DAT_008614e4 == 1)) {
    param_2 = (float *)(uint)(*(ushort *)((int)pfVar4 + 0x12) >> 0xb);
    local_20 = (uint)(*(ushort *)((int)pfVar4 + 0x16) >> 0xb);
    param_1 = (float *)(uint)(*(ushort *)(pfVar4 + 5) >> 0xb);
    local_1c = (uint)(*(ushort *)(pfVar4 + 6) >> 0xb);
    local_18 = (uint)(*(ushort *)((int)pfVar4 + 0x1a) >> 0xb);
    pfVar5 = (float *)(uint)(*(ushort *)(pfVar4 + 4) >> 0xb);
  }
  else {
    pfVar5 = param_1;
    if (DAT_008614e4 == 2) {
      local_20 = (uint)*(byte *)((int)pfVar4 + 0x17);
      param_2 = (float *)(uint)*(byte *)((int)pfVar4 + 0x13);
      local_1c = (uint)*(byte *)((int)pfVar4 + 0x19);
      param_1 = (float *)(uint)*(byte *)((int)pfVar4 + 0x15);
      local_18 = (uint)*(byte *)((int)pfVar4 + 0x1b);
      pfVar5 = (float *)(uint)*(byte *)((int)pfVar4 + 0x11);
    }
  }
  if ((DAT_008614e4 == 0) || (DAT_008614e4 == 1)) {
    local_14 = (uint)(*(ushort *)((int)pfVar3 + 0x12) >> 0xb);
    local_10 = (uint)(*(ushort *)(pfVar3 + 5) >> 0xb);
    local_c = (uint)(*(ushort *)((int)pfVar3 + 0x16) >> 0xb);
    local_8 = (uint)(*(ushort *)(pfVar3 + 6) >> 0xb);
    local_4 = (uint)(*(ushort *)((int)pfVar3 + 0x1a) >> 0xb);
    pfVar4 = (float *)(uint)(*(ushort *)(pfVar3 + 4) >> 0xb);
  }
  else {
    pfVar4 = param_1;
    if (DAT_008614e4 == 2) {
      local_14 = (uint)*(byte *)((int)pfVar3 + 0x13);
      local_10 = (uint)*(byte *)((int)pfVar3 + 0x15);
      local_c = (uint)*(byte *)((int)pfVar3 + 0x17);
      local_8 = (uint)*(byte *)((int)pfVar3 + 0x19);
      local_4 = (uint)*(byte *)((int)pfVar3 + 0x1b);
      pfVar4 = (float *)(uint)*(byte *)((int)pfVar3 + 0x11);
    }
  }
  *(int *)((int)this + 0x24) = (int)pfVar5 << 0x10;
  *(int *)((int)this + 0x28) = (int)param_2 << 0x10;
  *(int *)((int)this + 0x2c) = (int)param_1 << 0x10;
  *(uint *)((int)this + 0x30) = local_20 << 0x10;
  *(uint *)((int)this + 0x34) = local_1c << 0x10;
  *(uint *)((int)this + 0x38) = local_18 << 0x10;
  if (iVar6 != 0) {
    *(int *)((int)this + 0x3c) =
         (int)((((uint)pfVar4 & 0xffff) - ((uint)pfVar5 & 0xffff)) * 0x10000) / iVar6;
    *(int *)((int)this + 0x40) =
         (int)(((local_14 & 0xffff) - ((uint)param_2 & 0xffff)) * 0x10000) / iVar6;
    *(int *)((int)this + 0x44) =
         (int)(((local_10 & 0xffff) - ((uint)param_1 & 0xffff)) * 0x10000) / iVar6;
    *(int *)((int)this + 0x48) = (int)(((local_c & 0xffff) - (local_20 & 0xffff)) * 0x10000) / iVar6
    ;
    *(int *)((int)this + 0x4c) = (int)(((local_8 & 0xffff) - (local_1c & 0xffff)) * 0x10000) / iVar6
    ;
    *(int *)((int)this + 0x50) = (int)(((local_4 & 0xffff) - (local_18 & 0xffff)) * 0x10000) / iVar6
    ;
  }
  return;
}



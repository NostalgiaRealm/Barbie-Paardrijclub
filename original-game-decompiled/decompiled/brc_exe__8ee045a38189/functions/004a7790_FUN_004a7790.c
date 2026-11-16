
/* ==== FUN_004a7790 @ 004a7790 ==== 
 * signature: undefined __thiscall FUN_004a7790(void * this, float param_1, short param_2, short param_3)
 * body: 004a7790-004a868b
 */

void __thiscall FUN_004a7790(void *this,float param_1,short param_2,short param_3)

{
  int iVar1;
  code *pcVar2;
  void *pvVar3;
  void *this_00;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float10 extraout_ST0;
  longlong lVar12;
  int iStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  double dStack_198;
  float fStack_18c;
  double dStack_188;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_158;
  float fStack_154;
  double dStack_150;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  undefined8 uStack_138;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  double dStack_108;
  double dStack_100;
  int iStack_f4;
  float fStack_f0;
  float fStack_ec;
  int iStack_e8;
  float fStack_e4;
  double dStack_e0;
  float fStack_d8;
  float fStack_d4;
  void *pvStack_d0;
  float fStack_cc;
  float fStack_c8;
  uint uStack_c4;
  double dStack_c0;
  double dStack_b8;
  int local_ac;
  double dStack_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  double dStack_80;
  undefined4 uStack_78;
  undefined4 auStack_74 [2];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  float fStack_34;
  void *pvStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  void *pvStack_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  pcStack_10 = FUN_007eecc8;
  pvStack_14 = ExceptionList;
  iVar1 = *(int *)this;
  ExceptionList = &pvStack_14;
  local_ac = iVar1;
  (**(code **)(iVar1 + 0x10))();
  if (param_2 < 1) {
    param_2 = 1;
  }
  if (param_3 < 3) {
    param_3 = 3;
  }
  if (param_1 <= 0.0) {
    param_1 = 1.0;
  }
  FUN_004c53c0(auStack_74);
  iStack_f4 = (int)param_2;
  fStack_18c = (float)(iStack_f4 + 1);
  uStack_c = 0;
  iStack_1b0 = 0;
  iStack_e8 = (int)param_3;
  dStack_c0 = 8192.0 / (double)(int)fStack_18c;
  dStack_a8 = (double)iStack_e8;
  dStack_80 = 16384.0 / dStack_a8;
  lVar12 = __ftol();
  pcVar2 = *(code **)(iVar1 + 0x14);
  uStack_c4 = CONCAT22(uStack_c4._2_2_,(short)lVar12);
  fStack_18c = (float)(((uint)lVar12 & 0x3fff) << 2);
  dStack_108 = (double)(extraout_ST0 * (float10)6.103515625e-05);
  dStack_b8 = (double)(extraout_ST0 * (float10)6.103515625e-05);
  do {
    fVar6 = fStack_18c;
    if (iStack_1b0 == 0) {
      fStack_118 = 0.0;
      fStack_114 = param_1;
      fStack_110 = 0.0;
      lVar12 = __ftol();
      uVar9 = (uint)lVar12 & 0x3fff;
      dStack_100 = (double)CONCAT44(dStack_100._4_4_,DAT_008394c4);
      fStack_f0 = (&DAT_008294c0)[uVar9];
      fStack_c8 = DAT_008294c0;
      fVar5 = DAT_008294c0 * param_1;
      fVar4 = -(fStack_f0 * DAT_008394c4 * param_1);
      fStack_158 = DAT_008294c0;
      fStack_130 = DAT_008394c4;
      fStack_cc = (&DAT_008394c4)[uVar9];
      dStack_198 = (double)CONCAT44(dStack_198._4_4_,fVar5);
      fStack_1a4 = fStack_cc * DAT_008394c4 * param_1;
      fStack_1a8 = DAT_008394c4 * fVar5 - DAT_008294c0 * fVar4;
      fStack_1a0 = DAT_008394c4 * fVar4 + DAT_008294c0 * fVar5;
      pvStack_d0 = (void *)0x0;
      uStack_138 = dStack_c0;
    }
    else {
      fStack_118 = 0.0;
      fStack_110 = 0.0;
      uStack_138 = (double)iStack_f4 * dStack_c0;
      fStack_114 = -param_1;
      lVar12 = __ftol();
      uVar9 = (uint)lVar12 & 0x3fff;
      fStack_d4 = DAT_008394c4;
      fStack_e4 = (&DAT_008294c0)[uVar9];
      fStack_d8 = DAT_008294c0;
      fVar4 = DAT_008394c4 * param_1;
      dStack_198 = (double)CONCAT44(dStack_198._4_4_,fVar4);
      fStack_154 = DAT_008294c0;
      fStack_178 = DAT_008394c4;
      fStack_ec = (&DAT_008394c4)[uVar9];
      fStack_1a4 = fStack_ec * fVar4;
      pvStack_d0 = (void *)0x3f800000;
      fStack_1a8 = DAT_008394c4 * DAT_008294c0 * param_1 - DAT_008294c0 * -(fStack_e4 * fVar4);
      fStack_1a0 = DAT_008294c0 * DAT_008294c0 * param_1 + DAT_008394c4 * -(fStack_e4 * fVar4);
    }
    uStack_138 = uStack_138 * 0.0001220703125;
    dStack_e0 = 0.0;
    fStack_170 = DAT_008294c0;
    fStack_140 = DAT_008394c4;
    fVar4 = DAT_008394c4 * fStack_1a4 - DAT_008294c0 * fStack_1a8;
    fStack_12c = DAT_008294c0;
    fStack_144 = DAT_008394c4;
    fVar5 = DAT_008394c4 * fStack_1a8 + DAT_008294c0 * fStack_1a4;
    fStack_174 = *(float *)((int)&DAT_008294c0 + (int)fVar6);
    fStack_16c = *(float *)((int)&DAT_008394c4 + (int)fVar6);
    fVar6 = DAT_008394c4 * fStack_1a0 - DAT_008294c0 * fVar4;
    fStack_168 = fStack_16c * fVar5 - fStack_174 * fVar6;
    fStack_160 = fStack_174 * fVar5 + fStack_16c * fVar6;
    fStack_164 = DAT_008394c4 * fVar4 + DAT_008294c0 * fStack_1a0;
    fStack_128 = fStack_1a8;
    fStack_124 = fStack_1a4;
    fStack_120 = fStack_1a0;
    dStack_188 = dStack_b8;
    dStack_150 = 0.0;
    while( true ) {
      uVar10 = (*pcVar2)(&fStack_118);
      fStack_1a0 = (float)(*pcVar2)(&fStack_1ac);
      uVar11 = (*pcVar2)(&fStack_170);
      uStack_5c = 3;
      pvStack_30 = pvStack_d0;
      fStack_34 = 0.0;
      if (iStack_1b0 == 0) {
        uStack_68 = dStack_198._0_4_;
        uStack_64 = uVar11;
        dVar7 = dStack_e0;
        dVar8 = dStack_188;
      }
      else {
        uStack_64 = dStack_198._0_4_;
        uStack_68 = uVar11;
        dVar7 = dStack_188;
        dVar8 = dStack_e0;
      }
      fStack_20 = (float)uStack_138;
      fStack_24 = (float)dVar8;
      fStack_28 = (float)uStack_138;
      fStack_2c = (float)dVar7;
      pvVar3 = *(void **)((int)this + 0x40);
      uStack_6c = uVar10;
      if (pvVar3 == *(void **)((int)this + 0x44)) {
        FUN_004aa650((void *)((int)this + 0x3c),pvVar3,(int)auStack_74);
      }
      else {
        if (pvVar3 != (void *)0x0) {
          FUN_004c5320(pvVar3,(int)auStack_74);
        }
        *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + 0x60;
      }
      dStack_150 = dStack_150 - -1.0;
      if (dStack_a8 <= dStack_150) break;
      fStack_1a4 = fStack_164;
      fStack_1a8 = fStack_168;
      dStack_198 = (dStack_150 - -1.0) * dStack_80;
      fStack_1a0 = fStack_160;
      dStack_e0 = dStack_188;
      fStack_164 = fStack_124;
      fStack_168 = fStack_128;
      fStack_160 = fStack_120;
      dStack_188 = dStack_198 * 6.103515625e-05;
      if (dStack_150 != (double)(iStack_e8 + -1)) {
        lVar12 = __ftol();
        fStack_1ac = DAT_008294c0;
        fStack_180 = DAT_008394c4;
        uVar9 = (uint)lVar12 & 0x3fff;
        fVar6 = DAT_008394c4 * fStack_124 - DAT_008294c0 * fStack_128;
        fVar4 = DAT_008294c0 * fStack_124 + DAT_008394c4 * fStack_128;
        fStack_13c = (&DAT_008294c0)[uVar9];
        fStack_17c = (&DAT_008394c4)[uVar9];
        fVar5 = DAT_008394c4 * fStack_120 - DAT_008294c0 * fVar6;
        fStack_164 = DAT_008394c4 * fVar6 + DAT_008294c0 * fStack_120;
        fStack_168 = fStack_17c * fVar4 - fStack_13c * fVar5;
        fStack_160 = fStack_17c * fVar5 + fStack_13c * fVar4;
      }
    }
    iStack_1b0 = iStack_1b0 + 1;
  } while (iStack_1b0 < 2);
  iStack_1b0 = 1;
  if (1 < iStack_f4) {
    pvStack_d0 = (void *)((uStack_c4 & 0x3fff) << 2);
    dStack_b8 = dStack_108;
    do {
      pvVar3 = pvStack_d0;
      dStack_108 = (double)iStack_1b0 * dStack_c0;
      lVar12 = __ftol();
      uVar9 = (uint)lVar12 & 0x3fff;
      fStack_ec = DAT_008394c4;
      fStack_1ac = DAT_008394c4 * param_1;
      iStack_1b0 = iStack_1b0 + 1;
      fStack_d8 = (&DAT_008294c0)[uVar9];
      fStack_e4 = DAT_008294c0;
      fStack_17c = DAT_008294c0;
      fStack_13c = DAT_008394c4;
      fStack_d4 = (&DAT_008394c4)[uVar9];
      fStack_118 = DAT_008394c4 * DAT_008294c0 * param_1 - DAT_008294c0 * -(fStack_d8 * fStack_1ac);
      uStack_138 = (double)iStack_1b0 * dStack_c0;
      fStack_110 = DAT_008394c4 * -(fStack_d8 * fStack_1ac) + DAT_008294c0 * DAT_008294c0 * param_1;
      fStack_114 = fStack_d4 * fStack_1ac;
      lVar12 = __ftol();
      uVar9 = (uint)lVar12 & 0x3fff;
      fStack_cc = DAT_008394c4;
      fStack_16c = DAT_008394c4;
      fStack_180 = DAT_008294c0;
      fStack_c8 = (&DAT_008294c0)[uVar9];
      fStack_f0 = (&DAT_008394c4)[uVar9];
      fStack_1ac = -(fStack_c8 * DAT_008394c4 * param_1);
      fStack_1a4 = fStack_f0 * DAT_008394c4 * param_1;
      fStack_1a8 = DAT_008394c4 * DAT_008294c0 * param_1 - DAT_008294c0 * fStack_1ac;
      fStack_144 = DAT_008294c0;
      fStack_174 = DAT_008394c4;
      fStack_12c = DAT_008294c0;
      fVar6 = DAT_008394c4 * fStack_1a4 - DAT_008294c0 * fStack_1a8;
      fStack_1a0 = DAT_008394c4 * fStack_1ac + DAT_008294c0 * DAT_008294c0 * param_1;
      fStack_140 = DAT_008394c4;
      fStack_170 = (&DAT_008294c0)[uStack_c4 & 0x3fff];
      fVar4 = DAT_008294c0 * fStack_1a4 + DAT_008394c4 * fStack_1a8;
      fStack_178 = (&DAT_008394c4)[uStack_c4 & 0x3fff];
      fVar5 = DAT_008394c4 * fStack_1a0 - DAT_008294c0 * fVar6;
      fStack_164 = DAT_008394c4 * fVar6 + DAT_008294c0 * fStack_1a0;
      fStack_168 = fStack_178 * fVar4 - fStack_170 * fVar5;
      fStack_154 = DAT_008394c4;
      fStack_160 = fStack_170 * fVar4 + fStack_178 * fVar5;
      fStack_130 = DAT_008394c4;
      fStack_158 = *(float *)((int)pvVar3 + 0x8294c0);
      fVar6 = DAT_008394c4 * fStack_114 - DAT_008294c0 * fStack_118;
      fVar4 = DAT_008294c0 * fStack_114 + DAT_008394c4 * fStack_118;
      fStack_18c = *(float *)((int)pvVar3 + 0x8394c4);
      fVar5 = DAT_008394c4 * fStack_110 - DAT_008294c0 * fVar6;
      fStack_128 = fStack_18c * fVar4 - fStack_158 * fVar5;
      dStack_100 = dStack_108 * 0.0001220703125;
      uStack_138 = uStack_138 * 0.0001220703125;
      fStack_120 = fStack_158 * fVar4 + fStack_18c * fVar5;
      fStack_124 = DAT_008394c4 * fVar6 + DAT_008294c0 * fStack_110;
      dStack_e0 = 0.0;
      dStack_108 = 0.0;
      fStack_a0 = fStack_118;
      dStack_188 = dStack_b8;
      fStack_9c = fStack_114;
      dStack_150 = 0.0;
      fVar6 = (float)uStack_138;
      fStack_98 = fStack_110;
      pvVar3 = (void *)(float)dStack_100;
      fStack_90 = fStack_1a8;
      fStack_8c = fStack_1a4;
      fStack_88 = fStack_1a0;
      while( true ) {
        uVar10 = (*pcVar2)(&fStack_118);
        fStack_1a0 = (float)(*pcVar2)(&fStack_1ac);
        uStack_10c = (*pcVar2)(&fStack_170);
        uStack_60 = (*pcVar2)((int)&uStack_138 + 4);
        fStack_34 = (float)dStack_108;
        fStack_2c = (float)dStack_e0;
        fStack_24 = (float)dStack_188;
        uStack_64 = dStack_100._0_4_;
        this_00 = *(void **)((int)this + 0x40);
        uStack_68 = dStack_198._0_4_;
        uStack_5c = 4;
        uStack_6c = uVar10;
        pvStack_30 = pvVar3;
        fStack_28 = fVar6;
        fStack_20 = fVar6;
        fStack_1c = fStack_24;
        pvStack_18 = pvVar3;
        if (this_00 == *(void **)((int)this + 0x44)) {
          FUN_004aa650((void *)((int)this + 0x3c),this_00,(int)auStack_74);
        }
        else {
          if (this_00 != (void *)0x0) {
            FUN_004c5320(this_00,(int)auStack_74);
          }
          *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + 0x60;
        }
        dStack_150 = dStack_150 - -1.0;
        if (dStack_a8 <= dStack_150) break;
        fStack_118 = fStack_128;
        fStack_114 = fStack_124;
        dStack_198 = (dStack_150 - -1.0) * dStack_80;
        dStack_100 = (double)CONCAT44(dStack_100._4_4_,iStack_e8 + -1);
        fStack_110 = fStack_120;
        dStack_e0 = dStack_188;
        dStack_108 = dStack_188;
        fStack_1a0 = fStack_160;
        fStack_1a8 = fStack_168;
        fStack_1a4 = fStack_164;
        fStack_128 = fStack_a0;
        fStack_124 = fStack_9c;
        fStack_168 = fStack_90;
        fStack_164 = fStack_8c;
        fStack_120 = fStack_98;
        fStack_160 = fStack_88;
        dStack_188 = dStack_198 * 6.103515625e-05;
        if (dStack_150 != (double)(iStack_e8 + -1)) {
          lVar12 = __ftol();
          uVar9 = CONCAT22((short)((uint)((int)this + 0x3c) >> 0x10),(short)lVar12);
          FUN_004a3260(&fStack_168,0,uVar9,0);
          FUN_004a3260(&fStack_128,0,uVar9,0);
        }
      }
    } while (iStack_1b0 < iStack_f4);
  }
  (**(code **)(local_ac + 0x18))(0x33);
  pcStack_10 = (code *)0xffffffff;
  FUN_004c5400(&uStack_78);
  ExceptionList = pvStack_18;
  return;
}



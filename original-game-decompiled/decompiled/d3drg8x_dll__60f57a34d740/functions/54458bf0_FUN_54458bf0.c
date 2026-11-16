
/* ==== FUN_54458bf0 @ 54458bf0 ==== 
 * signature: uint __cdecl FUN_54458bf0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458bf0-54458fdc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_54458bf0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  undefined8 local_2c;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  fVar1 = (float)(int)(DAT_544758f8 - 1U & param_1) * _DAT_544759d0;
  fVar2 = (float)(int)(DAT_544758fc - 1U & param_2) * _DAT_544759dc;
  fVar3 = fVar2 * fVar1;
  uVar4 = param_4 & param_2 | param_3 & param_1;
  if (DAT_54475988 != uVar4) {
    uVar5 = (*DAT_54475984)(param_1,param_2,param_3,param_4);
    uVar6 = (*DAT_54475984)(param_1,DAT_544758fc + param_2,param_3,param_4);
    DAT_544759bc = (*DAT_54475984)(DAT_544758f8 + param_1,param_2,param_3,param_4);
    _DAT_544759b8 = (*DAT_54475984)(DAT_544758f8 + param_1,DAT_544758fc + param_2,param_3,param_4);
    uVar7 = (uVar5 & 0xff0000) >> 0x10;
    fVar8 = (float10)uVar7;
    local_2c = (ulonglong)((DAT_544759bc & 0xff0000) >> 0x10);
    fVar9 = (float10)local_2c;
    _DAT_544759cc = (float)uVar7;
    local_2c = (ulonglong)((uVar6 & 0xff0000) >> 0x10);
    fVar10 = (float10)local_2c;
    _DAT_5447598c = (float)(fVar9 - fVar8);
    local_2c = (ulonglong)((_DAT_544759b8 & 0xff0000) >> 0x10);
    _DAT_54475900 = (float)(fVar10 - fVar8);
    uVar7 = uVar5 >> 8 & 0xff;
    fVar11 = (float10)uVar7;
    _DAT_544758f4 = (float)uVar7;
    _DAT_54475994 = (float)((((float10)local_2c - fVar9) - fVar10) + fVar8);
    local_2c = (ulonglong)(DAT_544759bc >> 8 & 0xff);
    fVar8 = (float10)local_2c;
    local_2c = (ulonglong)(uVar6 >> 8 & 0xff);
    fVar9 = (float10)local_2c;
    local_2c = (ulonglong)(_DAT_544759b8 >> 8 & 0xff);
    _DAT_544759c4 = (float)(fVar8 - fVar11);
    _DAT_54475964 = (float)(fVar9 - fVar11);
    fVar10 = (float10)(uVar5 & 0xff);
    _DAT_54475998 = (float)((((float10)local_2c - fVar8) - fVar9) + fVar11);
    _DAT_544759a4 = (float)(uVar5 & 0xff);
    local_2c = (ulonglong)(DAT_544759bc & 0xff);
    fVar8 = (float10)local_2c;
    _DAT_544759c0 = (float)(fVar8 - fVar10);
    local_2c = (ulonglong)(_DAT_544759b8 & 0xff);
    _DAT_544758e4 = (float)((float10)(uVar6 & 0xff) - fVar10);
    fVar9 = (float10)(uVar5 >> 0x18);
    _DAT_5447595c = (float)(uVar5 >> 0x18);
    _DAT_5447596c = (float)((((float10)local_2c - fVar8) - (float10)(uVar6 & 0xff)) + fVar10);
    local_2c = (ulonglong)(DAT_544759bc >> 0x18);
    fVar8 = (float10)local_2c;
    _DAT_544759c8 = (float)(fVar8 - fVar9);
    local_2c = (ulonglong)(_DAT_544759b8 >> 0x18);
    _DAT_544759d4 = (float)((float10)(uVar6 >> 0x18) - fVar9);
    _DAT_54475954 = (float)((((float10)local_2c - fVar8) - (float10)(uVar6 >> 0x18)) + fVar9);
    DAT_54475988 = uVar4;
  }
  local_2c._0_4_ =
       SUB84((double)(fVar2 * _DAT_544759d4 + _DAT_54475954 * fVar3 + fVar1 * _DAT_544759c8 +
                      _DAT_5447595c + (float)_DAT_5446f458),0);
  uStack_8 = SUB84((double)(_DAT_54475998 * fVar3 + _DAT_544759c4 * fVar1 + fVar2 * _DAT_54475964 +
                            _DAT_544758f4 + (float)_DAT_5446f458),0);
  uStack_18 = SUB84((double)(_DAT_54475994 * fVar3 + fVar2 * _DAT_54475900 + fVar1 * _DAT_5447598c +
                             _DAT_544759cc + (float)_DAT_5446f458),0);
  uStack_10 = SUB84((double)(fVar1 * _DAT_544759c0 + fVar2 * _DAT_544758e4 + _DAT_5447596c * fVar3 +
                             _DAT_544759a4 + (float)_DAT_5446f458),0);
  return ((int)local_2c << 0x10 | uStack_8) << 8 | uStack_18 << 0x10 | uStack_10;
}



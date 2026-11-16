
/* ==== FUN_5444ea30 @ 5444ea30 ==== 
 * signature: uint __cdecl FUN_5444ea30(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 5444ea30-5444eed0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_5444ea30(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  ulonglong local_2c;
  uint local_24;
  int local_18;
  uint local_10;
  uint uStack_8;
  
  DAT_5448582c = (&DAT_544857c8)[param_5];
  fVar2 = (float)(int)(DAT_544857a8 - 1U & param_1) * _DAT_54485880;
  fVar3 = (float)(int)(DAT_544857ac - 1U & param_2) * _DAT_5448588c;
  uVar6 = param_4 & param_2;
  fVar4 = fVar3 * fVar2;
  uVar8 = param_3 & param_1 | uVar6;
  if (DAT_54485838 != uVar8) {
    bVar1 = (byte)param_5;
    if (DAT_54485838 + DAT_544857a8 == uVar8) {
      local_24 = DAT_5448584c;
      uVar5 = DAT_5448585c;
    }
    else {
      uVar7 = (int)(param_3 & param_1) >> (bVar1 & 0x1f) & param_3;
      uVar5 = (*DAT_54485834)((int)((int)(uVar6 << (DAT_544857b4 & 0x1f)) >> (bVar1 & 0x1f) &
                                   param_4) >> (bVar1 & 0x1f) | uVar7,0,0xffffffff,0xffffffff);
      local_24 = (*DAT_54485834)((int)((int)(param_2 + DAT_544857ac & param_4) >> (bVar1 & 0x1f) &
                                      param_4) >> (bVar1 & 0x1f) | uVar7,0,0xffffffff,0xffffffff);
    }
    DAT_5448585c = (*DAT_54485834)((int)((int)(uVar6 << (DAT_544857b4 & 0x1f)) >> (bVar1 & 0x1f) &
                                        param_4) >> (bVar1 & 0x1f) |
                                   (int)(param_1 + DAT_544857a8 & param_3) >> (bVar1 & 0x1f) &
                                   param_3,0,0xffffffff,0xffffffff);
    DAT_5448584c = (*DAT_54485834)((int)((int)(param_2 + DAT_544857ac & param_4) >> (bVar1 & 0x1f) &
                                        param_4) >> (bVar1 & 0x1f) |
                                   (int)(param_1 + DAT_544857a8 & param_3) >> (bVar1 & 0x1f) &
                                   param_3,0,0xffffffff,0xffffffff);
    uVar6 = (uVar5 & 0xff0000) >> 0x10;
    fVar9 = (float10)uVar6;
    _DAT_54485840 = (float)uVar6;
    local_2c = (ulonglong)((DAT_5448585c & 0xff0000) >> 0x10);
    fVar10 = (float10)local_2c;
    local_2c = (ulonglong)((local_24 & 0xff0000) >> 0x10);
    fVar11 = (float10)local_2c;
    _DAT_54485820 = (float)(fVar10 - fVar9);
    _DAT_5448578c = (float)(fVar11 - fVar9);
    local_2c = (ulonglong)((DAT_5448584c & 0xff0000) >> 0x10);
    uVar6 = uVar5 >> 8 & 0xff;
    fVar12 = (float10)uVar6;
    _DAT_54485850 = (float)uVar6;
    _DAT_54485818 = (float)((((float10)local_2c - fVar10) - fVar11) + fVar9);
    local_2c = (ulonglong)(DAT_5448585c >> 8 & 0xff);
    fVar9 = (float10)local_2c;
    local_2c = (ulonglong)(local_24 >> 8 & 0xff);
    fVar10 = (float10)local_2c;
    local_2c = (ulonglong)(DAT_5448584c >> 8 & 0xff);
    _DAT_544857f4 = (float)(fVar9 - fVar12);
    _DAT_54485810 = (float)(fVar10 - fVar12);
    fVar11 = (float10)(uVar5 & 0xff);
    _DAT_54485830 = (float)((((float10)local_2c - fVar9) - fVar10) + fVar12);
    _DAT_544857fc = (float)(uVar5 & 0xff);
    local_2c = (ulonglong)(DAT_5448585c & 0xff);
    fVar9 = (float10)local_2c;
    _DAT_54485858 = (float)(fVar9 - fVar11);
    local_2c = (ulonglong)(DAT_5448584c & 0xff);
    _DAT_544857bc = (float)((float10)(local_24 & 0xff) - fVar11);
    fVar10 = (float10)(uVar5 >> 0x18);
    _DAT_5448579c = (float)(uVar5 >> 0x18);
    _DAT_54485808 = (float)((((float10)local_2c - fVar9) - (float10)(local_24 & 0xff)) + fVar11);
    local_2c = (ulonglong)(DAT_5448585c >> 0x18);
    fVar9 = (float10)local_2c;
    _DAT_544857c0 = (float)(fVar9 - fVar10);
    local_2c = (ulonglong)(DAT_5448584c >> 0x18);
    _DAT_544857c4 = (float)((float10)(local_24 >> 0x18) - fVar10);
    _DAT_54485790 = (float)((((float10)local_2c - fVar9) - (float10)(local_24 >> 0x18)) + fVar10);
    DAT_54485838 = uVar8;
  }
  local_2c._0_4_ =
       SUB84((double)(_DAT_54485790 * fVar4 + fVar2 * _DAT_544857c0 + _DAT_544857c4 * fVar3 +
                      _DAT_5448579c + (float)_DAT_5447f458),0);
  uStack_8 = SUB84((double)(_DAT_54485810 * fVar3 + _DAT_54485830 * fVar4 + _DAT_544857f4 * fVar2 +
                            _DAT_54485850 + (float)_DAT_5447f458),0);
  local_18 = SUB84((double)(_DAT_54485820 * fVar2 + _DAT_5448578c * fVar3 + _DAT_54485818 * fVar4 +
                            _DAT_54485840 + (float)_DAT_5447f458),0);
  local_10 = SUB84((double)(_DAT_54485808 * fVar4 + _DAT_544857bc * fVar3 + _DAT_54485858 * fVar2 +
                            _DAT_544857fc + (float)_DAT_5447f458),0);
  return ((int)local_2c << 0x10 | uStack_8) << 8 | local_18 << 0x10 | local_10;
}



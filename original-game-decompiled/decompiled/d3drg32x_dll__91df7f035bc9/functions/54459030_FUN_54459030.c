
/* ==== FUN_54459030 @ 54459030 ==== 
 * signature: uint __cdecl FUN_54459030(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 54459030-544594d0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_54459030(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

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
  
  DAT_5446a93c = (&DAT_5446a8d8)[param_5];
  fVar2 = (float)(int)(DAT_5446a8b8 - 1U & param_1) * _DAT_5446a990;
  fVar3 = (float)(int)(DAT_5446a8bc - 1U & param_2) * _DAT_5446a99c;
  uVar6 = param_4 & param_2;
  fVar4 = fVar3 * fVar2;
  uVar8 = param_3 & param_1 | uVar6;
  if (DAT_5446a948 != uVar8) {
    bVar1 = (byte)param_5;
    if (DAT_5446a948 + DAT_5446a8b8 == uVar8) {
      local_24 = DAT_5446a95c;
      uVar5 = DAT_5446a96c;
    }
    else {
      uVar7 = (int)(param_3 & param_1) >> (bVar1 & 0x1f) & param_3;
      uVar5 = (*DAT_5446a944)((int)((int)(uVar6 << (DAT_5446a8c4 & 0x1f)) >> (bVar1 & 0x1f) &
                                   param_4) >> (bVar1 & 0x1f) | uVar7,0,0xffffffff,0xffffffff);
      local_24 = (*DAT_5446a944)((int)((int)(param_2 + DAT_5446a8bc & param_4) >> (bVar1 & 0x1f) &
                                      param_4) >> (bVar1 & 0x1f) | uVar7,0,0xffffffff,0xffffffff);
    }
    DAT_5446a96c = (*DAT_5446a944)((int)((int)(uVar6 << (DAT_5446a8c4 & 0x1f)) >> (bVar1 & 0x1f) &
                                        param_4) >> (bVar1 & 0x1f) |
                                   (int)(param_1 + DAT_5446a8b8 & param_3) >> (bVar1 & 0x1f) &
                                   param_3,0,0xffffffff,0xffffffff);
    DAT_5446a95c = (*DAT_5446a944)((int)((int)(param_2 + DAT_5446a8bc & param_4) >> (bVar1 & 0x1f) &
                                        param_4) >> (bVar1 & 0x1f) |
                                   (int)(param_1 + DAT_5446a8b8 & param_3) >> (bVar1 & 0x1f) &
                                   param_3,0,0xffffffff,0xffffffff);
    uVar6 = (uVar5 & 0xff0000) >> 0x10;
    fVar9 = (float10)uVar6;
    _DAT_5446a950 = (float)uVar6;
    local_2c = (ulonglong)((DAT_5446a96c & 0xff0000) >> 0x10);
    fVar10 = (float10)local_2c;
    local_2c = (ulonglong)((local_24 & 0xff0000) >> 0x10);
    fVar11 = (float10)local_2c;
    _DAT_5446a930 = (float)(fVar10 - fVar9);
    _DAT_5446a89c = (float)(fVar11 - fVar9);
    local_2c = (ulonglong)((DAT_5446a95c & 0xff0000) >> 0x10);
    uVar6 = uVar5 >> 8 & 0xff;
    fVar12 = (float10)uVar6;
    _DAT_5446a960 = (float)uVar6;
    _DAT_5446a928 = (float)((((float10)local_2c - fVar10) - fVar11) + fVar9);
    local_2c = (ulonglong)(DAT_5446a96c >> 8 & 0xff);
    fVar9 = (float10)local_2c;
    local_2c = (ulonglong)(local_24 >> 8 & 0xff);
    fVar10 = (float10)local_2c;
    local_2c = (ulonglong)(DAT_5446a95c >> 8 & 0xff);
    _DAT_5446a904 = (float)(fVar9 - fVar12);
    _DAT_5446a920 = (float)(fVar10 - fVar12);
    fVar11 = (float10)(uVar5 & 0xff);
    _DAT_5446a940 = (float)((((float10)local_2c - fVar9) - fVar10) + fVar12);
    _DAT_5446a90c = (float)(uVar5 & 0xff);
    local_2c = (ulonglong)(DAT_5446a96c & 0xff);
    fVar9 = (float10)local_2c;
    _DAT_5446a968 = (float)(fVar9 - fVar11);
    local_2c = (ulonglong)(DAT_5446a95c & 0xff);
    _DAT_5446a8cc = (float)((float10)(local_24 & 0xff) - fVar11);
    fVar10 = (float10)(uVar5 >> 0x18);
    _DAT_5446a8ac = (float)(uVar5 >> 0x18);
    _DAT_5446a918 = (float)((((float10)local_2c - fVar9) - (float10)(local_24 & 0xff)) + fVar11);
    local_2c = (ulonglong)(DAT_5446a96c >> 0x18);
    fVar9 = (float10)local_2c;
    _DAT_5446a8d0 = (float)(fVar9 - fVar10);
    local_2c = (ulonglong)(DAT_5446a95c >> 0x18);
    _DAT_5446a8d4 = (float)((float10)(local_24 >> 0x18) - fVar10);
    _DAT_5446a8a0 = (float)((((float10)local_2c - fVar9) - (float10)(local_24 >> 0x18)) + fVar10);
    DAT_5446a948 = uVar8;
  }
  local_2c._0_4_ =
       SUB84((double)(_DAT_5446a8a0 * fVar4 + fVar2 * _DAT_5446a8d0 + _DAT_5446a8d4 * fVar3 +
                      _DAT_5446a8ac + (float)_DAT_54464458),0);
  uStack_8 = SUB84((double)(_DAT_5446a920 * fVar3 + _DAT_5446a940 * fVar4 + _DAT_5446a904 * fVar2 +
                            _DAT_5446a960 + (float)_DAT_54464458),0);
  local_18 = SUB84((double)(_DAT_5446a930 * fVar2 + _DAT_5446a89c * fVar3 + _DAT_5446a928 * fVar4 +
                            _DAT_5446a950 + (float)_DAT_54464458),0);
  local_10 = SUB84((double)(_DAT_5446a918 * fVar4 + _DAT_5446a8cc * fVar3 + _DAT_5446a968 * fVar2 +
                            _DAT_5446a90c + (float)_DAT_54464458),0);
  return ((int)local_2c << 0x10 | uStack_8) << 8 | local_18 << 0x10 | local_10;
}




/* ==== FUN_54459200 @ 54459200 ==== 
 * signature: uint __cdecl FUN_54459200(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 54459200-544596a0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_54459200(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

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
  
  DAT_5447597c = (&DAT_54475918)[param_5];
  fVar2 = (float)(int)(DAT_544758f8 - 1U & param_1) * _DAT_544759d0;
  fVar3 = (float)(int)(DAT_544758fc - 1U & param_2) * _DAT_544759dc;
  uVar6 = param_4 & param_2;
  fVar4 = fVar3 * fVar2;
  uVar8 = param_3 & param_1 | uVar6;
  if (DAT_54475988 != uVar8) {
    bVar1 = (byte)param_5;
    if (DAT_54475988 + DAT_544758f8 == uVar8) {
      local_24 = DAT_5447599c;
      uVar5 = DAT_544759ac;
    }
    else {
      uVar7 = (int)(param_3 & param_1) >> (bVar1 & 0x1f) & param_3;
      uVar5 = (*DAT_54475984)((int)((int)(uVar6 << (DAT_54475904 & 0x1f)) >> (bVar1 & 0x1f) &
                                   param_4) >> (bVar1 & 0x1f) | uVar7,0,0xffffffff,0xffffffff);
      local_24 = (*DAT_54475984)((int)((int)(param_2 + DAT_544758fc & param_4) >> (bVar1 & 0x1f) &
                                      param_4) >> (bVar1 & 0x1f) | uVar7,0,0xffffffff,0xffffffff);
    }
    DAT_544759ac = (*DAT_54475984)((int)((int)(uVar6 << (DAT_54475904 & 0x1f)) >> (bVar1 & 0x1f) &
                                        param_4) >> (bVar1 & 0x1f) |
                                   (int)(param_1 + DAT_544758f8 & param_3) >> (bVar1 & 0x1f) &
                                   param_3,0,0xffffffff,0xffffffff);
    DAT_5447599c = (*DAT_54475984)((int)((int)(param_2 + DAT_544758fc & param_4) >> (bVar1 & 0x1f) &
                                        param_4) >> (bVar1 & 0x1f) |
                                   (int)(param_1 + DAT_544758f8 & param_3) >> (bVar1 & 0x1f) &
                                   param_3,0,0xffffffff,0xffffffff);
    uVar6 = (uVar5 & 0xff0000) >> 0x10;
    fVar9 = (float10)uVar6;
    _DAT_54475990 = (float)uVar6;
    local_2c = (ulonglong)((DAT_544759ac & 0xff0000) >> 0x10);
    fVar10 = (float10)local_2c;
    local_2c = (ulonglong)((local_24 & 0xff0000) >> 0x10);
    fVar11 = (float10)local_2c;
    _DAT_54475970 = (float)(fVar10 - fVar9);
    _DAT_544758dc = (float)(fVar11 - fVar9);
    local_2c = (ulonglong)((DAT_5447599c & 0xff0000) >> 0x10);
    uVar6 = uVar5 >> 8 & 0xff;
    fVar12 = (float10)uVar6;
    _DAT_544759a0 = (float)uVar6;
    _DAT_54475968 = (float)((((float10)local_2c - fVar10) - fVar11) + fVar9);
    local_2c = (ulonglong)(DAT_544759ac >> 8 & 0xff);
    fVar9 = (float10)local_2c;
    local_2c = (ulonglong)(local_24 >> 8 & 0xff);
    fVar10 = (float10)local_2c;
    local_2c = (ulonglong)(DAT_5447599c >> 8 & 0xff);
    _DAT_54475944 = (float)(fVar9 - fVar12);
    _DAT_54475960 = (float)(fVar10 - fVar12);
    fVar11 = (float10)(uVar5 & 0xff);
    _DAT_54475980 = (float)((((float10)local_2c - fVar9) - fVar10) + fVar12);
    _DAT_5447594c = (float)(uVar5 & 0xff);
    local_2c = (ulonglong)(DAT_544759ac & 0xff);
    fVar9 = (float10)local_2c;
    _DAT_544759a8 = (float)(fVar9 - fVar11);
    local_2c = (ulonglong)(DAT_5447599c & 0xff);
    _DAT_5447590c = (float)((float10)(local_24 & 0xff) - fVar11);
    fVar10 = (float10)(uVar5 >> 0x18);
    _DAT_544758ec = (float)(uVar5 >> 0x18);
    _DAT_54475958 = (float)((((float10)local_2c - fVar9) - (float10)(local_24 & 0xff)) + fVar11);
    local_2c = (ulonglong)(DAT_544759ac >> 0x18);
    fVar9 = (float10)local_2c;
    _DAT_54475910 = (float)(fVar9 - fVar10);
    local_2c = (ulonglong)(DAT_5447599c >> 0x18);
    _DAT_54475914 = (float)((float10)(local_24 >> 0x18) - fVar10);
    _DAT_544758e0 = (float)((((float10)local_2c - fVar9) - (float10)(local_24 >> 0x18)) + fVar10);
    DAT_54475988 = uVar8;
  }
  local_2c._0_4_ =
       SUB84((double)(_DAT_544758e0 * fVar4 + fVar2 * _DAT_54475910 + _DAT_54475914 * fVar3 +
                      _DAT_544758ec + (float)_DAT_54470458),0);
  uStack_8 = SUB84((double)(_DAT_54475960 * fVar3 + _DAT_54475980 * fVar4 + _DAT_54475944 * fVar2 +
                            _DAT_544759a0 + (float)_DAT_54470458),0);
  local_18 = SUB84((double)(_DAT_54475970 * fVar2 + _DAT_544758dc * fVar3 + _DAT_54475968 * fVar4 +
                            _DAT_54475990 + (float)_DAT_54470458),0);
  local_10 = SUB84((double)(_DAT_54475958 * fVar4 + _DAT_5447590c * fVar3 + _DAT_544759a8 * fVar2 +
                            _DAT_5447594c + (float)_DAT_54470458),0);
  return ((int)local_2c << 0x10 | uStack_8) << 8 | local_18 << 0x10 | local_10;
}



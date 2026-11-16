
/* ==== FUN_5444e800 @ 5444e800 ==== 
 * signature: uint __cdecl FUN_5444e800(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e800-5444eaad
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_5444e800(uint param_1,uint param_2,uint param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint local_20;
  int local_18;
  uint local_10;
  int local_8;
  
  iVar6 = (int)DAT_54469828 >> 0x19;
  if ((DAT_54469788 & 0x400) != 0) {
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    if (DAT_54469888 < iVar6) {
      iVar6 = DAT_54469888;
    }
    DAT_5446982c = (&DAT_544697c8)[iVar6];
    if ((DAT_54469788 & 0x40) == 0) {
      bVar5 = (byte)iVar6;
      uVar3 = (*DAT_54469834)((int)((int)((param_4 & param_2) << (DAT_544697b4 & 0x1f)) >>
                                    (bVar5 & 0x1f) & param_4) >> (bVar5 & 0x1f) |
                              (int)(param_3 & param_1) >> (bVar5 & 0x1f) & param_3,0,0xffffffff,
                              0xffffffff);
    }
    else {
      uVar3 = FUN_5444eab0(param_1,param_2,param_3,param_4,iVar6);
    }
    iVar7 = iVar6 + 1;
    if (DAT_54469888 < iVar6 + 1) {
      iVar7 = DAT_54469888;
    }
    DAT_5446982c = (&DAT_544697c8)[iVar7];
    if ((DAT_54469788 & 0x40) == 0) {
      bVar5 = (byte)iVar7;
      uVar4 = (*DAT_54469834)((int)((int)((param_4 & param_2) << (DAT_544697b4 & 0x1f)) >>
                                    (bVar5 & 0x1f) & param_4) >> (bVar5 & 0x1f) |
                              (int)(param_3 & param_1) >> (bVar5 & 0x1f) & param_3,0,0xffffffff,
                              0xffffffff);
    }
    else {
      uVar4 = FUN_5444eab0(param_1,param_2,param_3,param_4,iVar7);
    }
    fVar2 = (float)(int)(DAT_544697a0 - 1U & DAT_54469828) * _DAT_54469864;
    fVar1 = 1.0 - fVar2;
    local_18 = SUB84((double)((float)((int)uVar4 >> 0x18) * fVar2 +
                              (float)((int)uVar3 >> 0x18) * fVar1 + (float)_DAT_54464458),0);
    local_20 = SUB84((double)((float)(uVar3 >> 8 & 0xff) * fVar1 +
                              (float)(uVar4 >> 8 & 0xff) * fVar2 + (float)_DAT_54464458),0);
    local_8 = SUB84((double)((float)((uVar3 & 0xff0000) >> 0x10) * fVar1 +
                             (float)((uVar4 & 0xff0000) >> 0x10) * fVar2 + (float)_DAT_54464458),0);
    local_10 = SUB84((double)(fVar2 * (float)(uVar4 & 0xff) + (float)(uVar3 & 0xff) * fVar1 +
                             (float)_DAT_54464458),0);
    return (local_18 << 0x10 | local_20) << 8 | local_8 << 0x10 | local_10;
  }
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  if (DAT_54469888 < iVar6) {
    iVar6 = DAT_54469888;
  }
  DAT_5446982c = (&DAT_544697c8)[iVar6];
  if ((DAT_54469788 & 0x40) != 0) {
    uVar3 = FUN_5444eab0(param_1,param_2,param_3,param_4,iVar6);
    return uVar3;
  }
  bVar5 = (byte)iVar6;
  uVar3 = (*DAT_54469834)((int)((int)(param_2 & param_4) >> (bVar5 & 0x1f) & param_4) >>
                          (bVar5 & 0x1f) | (int)(param_1 & param_3) >> (bVar5 & 0x1f) & param_3,0,
                          0xffffffff,0xffffffff);
  return uVar3;
}



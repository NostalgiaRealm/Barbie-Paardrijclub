
/* ==== FUN_50047780 @ 50047780 ==== 
 * signature: undefined __stdcall FUN_50047780(void)
 * body: 50047780-500479f1
 */

void FUN_50047780(void)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  DWORD DVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  bool bVar11;
  _TIME_ZONE_INFORMATION local_ac;
  
  __lock(0xc);
  pbVar3 = (byte *)__getenv_lk(&DAT_50051140);
  if (pbVar3 == (byte *)0x0) {
    DVar4 = GetTimeZoneInformation(&local_ac);
    if (DVar4 != 0xffffffff) {
      DAT_50051148 = local_ac.Bias * 0x3c;
      if (local_ac.StandardDate.wMonth != 0) {
        DAT_50051148 = DAT_50051148 + local_ac.StandardBias * 0x3c;
      }
      if ((local_ac.DaylightDate.wMonth == 0) || (local_ac.DaylightBias == 0)) {
        DAT_5005114c = 0;
      }
      else {
        DAT_5005114c = 1;
      }
      *PTR_DAT_50051170 = 0;
      *PTR_DAT_50051174 = 0;
    }
    FUN_500434e0(0xc);
    return;
  }
  if (*pbVar3 != 0) {
    pbVar10 = pbVar3;
    pbVar9 = DAT_50051138;
    if (DAT_50051138 != (byte *)0x0) {
      do {
        bVar1 = *pbVar10;
        bVar11 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_50047875:
          iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_5004787a;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar10[1];
        bVar11 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_50047875;
        pbVar10 = pbVar10 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_5004787a:
      if (iVar5 == 0) goto LAB_500479dd;
    }
    FUN_5003f9f0(DAT_50051138);
    uVar7 = 0xffffffff;
    pbVar10 = pbVar3;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      bVar1 = *pbVar10;
      pbVar10 = pbVar10 + 1;
    } while (bVar1 != 0);
    DAT_50051138 = (byte *)FUN_5003fa80(~uVar7);
    if (DAT_50051138 == (byte *)0x0) {
      FUN_500434e0(0xc);
      return;
    }
    uVar7 = 0xffffffff;
    pbVar10 = pbVar3;
    do {
      pbVar9 = pbVar10;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pbVar9 = pbVar10 + 1;
      bVar1 = *pbVar10;
      pbVar10 = pbVar9;
    } while (bVar1 != 0);
    uVar7 = ~uVar7;
    pbVar10 = pbVar9 + -uVar7;
    pbVar9 = DAT_50051138;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pbVar9 = *(undefined4 *)pbVar10;
      pbVar10 = pbVar10 + 4;
      pbVar9 = pbVar9 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pbVar9 = *pbVar10;
      pbVar10 = pbVar10 + 1;
      pbVar9 = pbVar9 + 1;
    }
    FUN_500434e0(0xc);
    pbVar10 = pbVar3 + 3;
    FUN_500456e0(PTR_DAT_50051170,(char *)pbVar3,3);
    bVar1 = *pbVar10;
    if (bVar1 == 0x2d) {
      pbVar10 = pbVar3 + 4;
    }
    lVar6 = _atol((char *)pbVar10);
    DAT_50051148 = lVar6 * 0xe10;
    for (; (bVar2 = *pbVar10, bVar2 == 0x2b || (('/' < (char)bVar2 && ((char)bVar2 < ':'))));
        pbVar10 = pbVar10 + 1) {
    }
    if (*pbVar10 == 0x3a) {
      pbVar10 = pbVar10 + 1;
      lVar6 = _atol((char *)pbVar10);
      DAT_50051148 = DAT_50051148 + lVar6 * 0x3c;
      bVar2 = *pbVar10;
      while (('/' < (char)bVar2 && ((char)*pbVar10 < ':'))) {
        pbVar10 = pbVar10 + 1;
        bVar2 = *pbVar10;
      }
      if (*pbVar10 == 0x3a) {
        pbVar10 = pbVar10 + 1;
        lVar6 = _atol((char *)pbVar10);
        DAT_50051148 = DAT_50051148 + lVar6;
        bVar2 = *pbVar10;
        while (('/' < (char)bVar2 && ((char)*pbVar10 < ':'))) {
          pbVar10 = pbVar10 + 1;
          bVar2 = *pbVar10;
        }
      }
    }
    if (bVar1 == 0x2d) {
      DAT_50051148 = -DAT_50051148;
    }
    DAT_5005114c = (int)(char)*pbVar10;
    if (DAT_5005114c != 0) {
      FUN_500456e0(PTR_DAT_50051174,(char *)pbVar10,3);
      return;
    }
    *PTR_DAT_50051174 = 0;
    return;
  }
LAB_500479dd:
  FUN_500434e0(0xc);
  return;
}



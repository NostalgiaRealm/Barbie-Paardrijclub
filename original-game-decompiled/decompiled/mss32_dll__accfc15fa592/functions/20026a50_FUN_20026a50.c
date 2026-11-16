
/* ==== FUN_20026a50 @ 20026a50 ==== 
 * signature: undefined __stdcall FUN_20026a50(void)
 * body: 20026a50-20026cf4
 */

void FUN_20026a50(void)

{
  byte bVar1;
  byte bVar2;
  byte *_Source;
  DWORD DVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  
  DAT_2003e718 = 0;
  DAT_2003c428 = 0xffffffff;
  DAT_2003c418 = 0xffffffff;
  _Source = (byte *)FID_conflict___getenv_lk("TZ");
  if (_Source == (byte *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_2003e720);
    if (DVar3 != 0) {
      DAT_2003c378 = DAT_2003e720 * 0x3c;
      DAT_2003e718 = 1;
      if (DAT_2003e766 != 0) {
        DAT_2003c378 = DAT_2003c378 + DAT_2003e774 * 0x3c;
      }
      if ((DAT_2003e7ba == 0) || (DAT_2003e7c8 == 0)) {
        DAT_2003c37c = 0;
      }
      else {
        DAT_2003c37c = 1;
        DAT_2003c380 = (DAT_2003e7c8 - DAT_2003e774) * 0x3c;
      }
      FUN_20029b10(PTR_DAT_2003c408,(LPCWSTR)&DAT_2003e724,0x40);
      FUN_20029b10(PTR_DAT_2003c40c,(LPCWSTR)&DAT_2003e778,0x40);
      PTR_DAT_2003c40c[0x3f] = 0;
      PTR_DAT_2003c408[0x3f] = PTR_DAT_2003c40c[0x3f];
      return;
    }
  }
  else if (*_Source != 0) {
    pbVar9 = _Source;
    pbVar8 = DAT_2003c410;
    if (DAT_2003c410 != (byte *)0x0) {
      do {
        bVar1 = *pbVar9;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_20026b97:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_20026b9c;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_20026b97;
        pbVar9 = pbVar9 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_20026b9c:
      if (iVar4 == 0) {
        return;
      }
    }
    FUN_200275c0(DAT_2003c410);
    uVar6 = 0xffffffff;
    pbVar9 = _Source;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      bVar1 = *pbVar9;
      pbVar9 = pbVar9 + 1;
    } while (bVar1 != 0);
    DAT_2003c410 = (byte *)FUN_200296e0(~uVar6);
    if (DAT_2003c410 != (byte *)0x0) {
      uVar6 = 0xffffffff;
      pbVar9 = _Source;
      do {
        pbVar8 = pbVar9;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pbVar8 = pbVar9 + 1;
        bVar1 = *pbVar9;
        pbVar9 = pbVar8;
      } while (bVar1 != 0);
      uVar6 = ~uVar6;
      pbVar9 = pbVar8 + -uVar6;
      pbVar8 = DAT_2003c410;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pbVar8 = *(undefined4 *)pbVar9;
        pbVar9 = pbVar9 + 4;
        pbVar8 = pbVar8 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pbVar8 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar8 = pbVar8 + 1;
      }
      pbVar9 = _Source + 3;
      _strncpy(PTR_DAT_2003c408,(char *)_Source,3);
      PTR_DAT_2003c408[3] = 0;
      bVar1 = *pbVar9;
      if (bVar1 == 0x2d) {
        pbVar9 = _Source + 4;
      }
      lVar5 = _atol((char *)pbVar9);
      DAT_2003c378 = lVar5 * 0xe10;
      for (; (bVar2 = *pbVar9, bVar2 == 0x2b || (('/' < (char)bVar2 && ((char)bVar2 < ':'))));
          pbVar9 = pbVar9 + 1) {
      }
      if (*pbVar9 == 0x3a) {
        pbVar9 = pbVar9 + 1;
        lVar5 = _atol((char *)pbVar9);
        DAT_2003c378 = DAT_2003c378 + lVar5 * 0x3c;
        bVar2 = *pbVar9;
        while (('/' < (char)bVar2 && ((char)*pbVar9 < ':'))) {
          pbVar9 = pbVar9 + 1;
          bVar2 = *pbVar9;
        }
        if (*pbVar9 == 0x3a) {
          pbVar9 = pbVar9 + 1;
          lVar5 = _atol((char *)pbVar9);
          DAT_2003c378 = DAT_2003c378 + lVar5;
          bVar2 = *pbVar9;
          while (('/' < (char)bVar2 && ((char)*pbVar9 < ':'))) {
            pbVar9 = pbVar9 + 1;
            bVar2 = *pbVar9;
          }
        }
      }
      if (bVar1 == 0x2d) {
        DAT_2003c378 = -DAT_2003c378;
      }
      DAT_2003c37c = (int)(char)*pbVar9;
      if (DAT_2003c37c != 0) {
        _strncpy(PTR_DAT_2003c40c,(char *)pbVar9,3);
        PTR_DAT_2003c40c[3] = 0;
        return;
      }
      *PTR_DAT_2003c40c = 0;
    }
  }
  return;
}



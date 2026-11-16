
/* ==== __tzset_lk @ 0040de60 ==== 
 * signature: undefined __stdcall __tzset_lk(void)
 * body: 0040de60-0040e13e
 * note: Library Function - Single Match  __tzset_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __tzset_lk
   
   Library: Visual Studio 1998 Release */

void __tzset_lk(void)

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
  
  __lock(0xc);
  DAT_004403d0 = 0;
  DAT_0043cc38 = 0xffffffff;
  DAT_0043cc28 = 0xffffffff;
  _Source = (byte *)__getenv_lk("TZ");
  if (_Source == (byte *)0x0) {
    FUN_0040dd20(0xc);
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_004403d8);
    if (DVar3 != 0) {
      DAT_0043cb88 = DAT_004403d8 * 0x3c;
      DAT_004403d0 = 1;
      if (DAT_0044041e != 0) {
        DAT_0043cb88 = DAT_0043cb88 + DAT_0044042c * 0x3c;
      }
      if ((DAT_00440472 == 0) || (DAT_00440480 == 0)) {
        DAT_0043cb8c = 0;
        DAT_0043cb90 = 0;
      }
      else {
        DAT_0043cb8c = 1;
        DAT_0043cb90 = (DAT_00440480 - DAT_0044042c) * 0x3c;
      }
      _wcstombs(PTR_DAT_0043cc18,(wchar_t *)&DAT_004403dc,0x40);
      _wcstombs(PTR_DAT_0043cc1c,(wchar_t *)&DAT_00440430,0x40);
      PTR_DAT_0043cc1c[0x3f] = 0;
      PTR_DAT_0043cc18[0x3f] = PTR_DAT_0043cc1c[0x3f];
      return;
    }
  }
  else {
    if (*_Source != 0) {
      pbVar9 = _Source;
      pbVar8 = DAT_0043cc20;
      if (DAT_0043cc20 == (byte *)0x0) {
LAB_0040dfca:
        _free(DAT_0043cc20);
        uVar6 = 0xffffffff;
        pbVar9 = _Source;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          bVar1 = *pbVar9;
          pbVar9 = pbVar9 + 1;
        } while (bVar1 != 0);
        DAT_0043cc20 = _malloc(~uVar6);
        if (DAT_0043cc20 == (byte *)0x0) {
          FUN_0040dd20(0xc);
          return;
        }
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
        pbVar8 = DAT_0043cc20;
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
        FUN_0040dd20(0xc);
        pbVar9 = _Source + 3;
        _strncpy(PTR_DAT_0043cc18,(char *)_Source,3);
        PTR_DAT_0043cc18[3] = 0;
        bVar1 = *pbVar9;
        if (bVar1 == 0x2d) {
          pbVar9 = _Source + 4;
        }
        lVar5 = _atol((char *)pbVar9);
        DAT_0043cb88 = lVar5 * 0xe10;
        for (; (bVar2 = *pbVar9, bVar2 == 0x2b || (('/' < (char)bVar2 && ((char)bVar2 < ':'))));
            pbVar9 = pbVar9 + 1) {
        }
        if (*pbVar9 == 0x3a) {
          pbVar9 = pbVar9 + 1;
          lVar5 = _atol((char *)pbVar9);
          DAT_0043cb88 = DAT_0043cb88 + lVar5 * 0x3c;
          bVar2 = *pbVar9;
          while (('/' < (char)bVar2 && ((char)*pbVar9 < ':'))) {
            pbVar9 = pbVar9 + 1;
            bVar2 = *pbVar9;
          }
          if (*pbVar9 == 0x3a) {
            pbVar9 = pbVar9 + 1;
            lVar5 = _atol((char *)pbVar9);
            DAT_0043cb88 = DAT_0043cb88 + lVar5;
            bVar2 = *pbVar9;
            while (('/' < (char)bVar2 && ((char)*pbVar9 < ':'))) {
              pbVar9 = pbVar9 + 1;
              bVar2 = *pbVar9;
            }
          }
        }
        if (bVar1 == 0x2d) {
          DAT_0043cb88 = -DAT_0043cb88;
        }
        DAT_0043cb8c = (int)(char)*pbVar9;
        if (DAT_0043cb8c != 0) {
          _strncpy(PTR_DAT_0043cc1c,(char *)pbVar9,3);
          PTR_DAT_0043cc1c[3] = 0;
          return;
        }
        *PTR_DAT_0043cc1c = 0;
        return;
      }
      do {
        bVar1 = *pbVar9;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0040dfbd:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0040dfc2;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0040dfbd;
        pbVar9 = pbVar9 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0040dfc2:
      if (iVar4 != 0) goto LAB_0040dfca;
    }
    FUN_0040dd20(0xc);
  }
  return;
}




/* ==== FUN_5445dcc0 @ 5445dcc0 ==== 
 * signature: undefined4 __cdecl FUN_5445dcc0(int param_1)
 * body: 5445dcc0-5445dee2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_5445dcc0(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  __lock(0x19);
  CodePage = getSystemCP(param_1);
  if (CodePage == DAT_54467934) {
    FUN_5445fb40(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_5445fb40(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_54467958;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_54467830;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_54467968 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_54467950)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_54467830 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_54467934 = CodePage;
      _DAT_54467938 = _CPtoLCID(CodePage);
      DAT_54467944 = *(undefined4 *)(&DAT_54467960 + local_18 * 0x30);
      DAT_54467940 = *(undefined4 *)(&DAT_5446795c + local_18 * 0x30);
      DAT_54467948 = *(undefined4 *)(local_18 * 0x30 + 0x54467964);
      FUN_5445fb40(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_54467a48);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_54467830;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_54467938 = 0;
      DAT_54467934 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_54467830 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_54467830 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_54467934 = CodePage;
      _DAT_54467938 = _CPtoLCID(CodePage);
    }
    DAT_54467940 = 0;
    DAT_54467944 = 0;
    DAT_54467948 = 0;
    FUN_5445fb40(0x19);
    return 0;
  }
  if (DAT_5446794c == 0) {
    FUN_5445fb40(0x19);
    return 0xffffffff;
  }
  setSBCS();
  FUN_5445fb40(0x19);
  return 0;
}




/* ==== FUN_00404460 @ 00404460 ==== 
 * signature: int __stdcall FUN_00404460(void)
 * body: 00404460-00404903;00404910-004049b5;004049c0-00404a5c
 */

int FUN_00404460(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint local_534 [257];
  int aiStack_130 [59];
  uint local_44;
  int local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  uVar10 = DAT_0040f49c;
  for (sVar8 = DAT_0040f4a0; sVar8 < 5; sVar8 = sVar8 + 0x10) {
    uVar2 = FUN_004037e0();
    uVar10 = uVar10 | (uVar2 & 0xffff) << ((byte)sVar8 & 0x1f);
  }
  local_1c = uVar10 & 0x1f;
  local_20 = local_1c + 0x101;
  uVar10 = uVar10 >> 5;
  for (sVar8 = sVar8 + -5; sVar8 < 5; sVar8 = sVar8 + 0x10) {
    uVar2 = FUN_004037e0();
    uVar10 = uVar10 | (uVar2 & 0xffff) << ((byte)sVar8 & 0x1f);
  }
  local_18 = uVar10 & 0x1f;
  local_24 = local_18 + 1;
  uVar10 = uVar10 >> 5;
  for (sVar8 = sVar8 + -5; sVar8 < 4; sVar8 = sVar8 + 0x10) {
    uVar2 = FUN_004037e0();
    uVar10 = uVar10 | (uVar2 & 0xffff) << ((byte)sVar8 & 0x1f);
  }
  iVar9 = (int)(short)(sVar8 + -4);
  uVar2 = uVar10 >> 4;
  if ((0x11e < local_20) || (0x1e < local_24)) {
    return -7;
  }
  uVar11 = 0;
  if ((uVar10 & 0xf) != 0xfffffffc) {
    uVar11 = 0;
    do {
      sVar8 = (short)iVar9;
      while (sVar8 < 3) {
        uVar3 = FUN_004037e0();
        sVar8 = (short)iVar9 + 0x10;
        bVar7 = (byte)iVar9;
        iVar9 = (int)sVar8;
        uVar2 = uVar2 | (uVar3 & 0xffff) << (bVar7 & 0x1f);
      }
      uVar3 = uVar2 & 7;
      iVar9 = (int)(short)(sVar8 + -3);
      uVar2 = uVar2 >> 3;
      piVar1 = &DAT_0040e3f8 + uVar11;
      uVar11 = uVar11 + 1;
      local_534[*piVar1] = uVar3;
    } while (uVar11 < (uVar10 & 0xf) + 4);
  }
  for (; uVar11 < 0x13; uVar11 = uVar11 + 1) {
    local_28 = uVar2;
    local_534[(&DAT_0040e3f8)[uVar11]] = 0;
    uVar2 = local_28;
  }
  local_44 = 7;
  uVar4 = FUN_00403880((int *)local_534,0x13,0x13,0,0,&local_40,&local_44);
  local_30 = (uint)(short)uVar4;
  if (local_30 != 0) {
    if (local_30 == -4) {
      FUN_00403fd0(local_40);
    }
    return (int)(short)local_30;
  }
  local_34 = (uint)*(ushort *)(&DAT_0040e444 + local_44 * 2);
  uVar10 = 0;
  local_30 = local_18 + 0x102 + local_1c;
  if (local_30 != 0) {
    uVar11 = 0;
    do {
      sVar8 = (short)iVar9;
      if ((uint)(int)sVar8 < local_44) {
        do {
          uVar3 = FUN_004037e0();
          sVar8 = (short)iVar9 + 0x10;
          bVar7 = (byte)iVar9;
          iVar9 = (int)sVar8;
          uVar2 = uVar2 | (uVar3 & 0xffff) << (bVar7 & 0x1f);
        } while ((uint)(int)sVar8 < local_44);
      }
      local_3c = local_40 + (local_34 & uVar2) * 8;
      uVar5 = (uint)*(ushort *)(local_3c + 4);
      sVar8 = sVar8 - (ushort)*(byte *)(local_3c + 1);
      uVar3 = uVar2 >> (*(byte *)(local_3c + 1) & 0x1f);
      iVar9 = (int)sVar8;
      if (uVar5 < 0x10) {
        local_534[uVar11] = uVar5;
        uVar11 = uVar11 + 1;
        uVar2 = uVar3;
        uVar10 = uVar5;
      }
      else if (uVar5 == 0x10) {
        while (sVar8 < 2) {
          uVar2 = FUN_004037e0();
          sVar8 = (short)iVar9 + 0x10;
          bVar7 = (byte)iVar9;
          iVar9 = (int)sVar8;
          uVar3 = uVar3 | (uVar2 & 0xffff) << (bVar7 & 0x1f);
        }
        uVar5 = uVar3 & 3;
        if (local_30 < uVar11 + 3 + uVar5) {
          return -7;
        }
        iVar6 = uVar5 + 2;
        iVar9 = (int)(short)(sVar8 + -2);
        uVar2 = uVar3 >> 2;
        local_14 = uVar10;
        if (uVar5 != 0xfffffffd) {
          do {
            local_28 = uVar2;
            local_2c = iVar9;
            iVar6 = iVar6 + -1;
            local_534[uVar11] = uVar10;
            uVar11 = uVar11 + 1;
            iVar9 = local_2c;
            uVar2 = local_28;
          } while (iVar6 != -1);
        }
      }
      else if (uVar5 == 0x11) {
        while (sVar8 < 3) {
          uVar10 = FUN_004037e0();
          sVar8 = (short)iVar9 + 0x10;
          bVar7 = (byte)iVar9;
          iVar9 = (int)sVar8;
          uVar3 = uVar3 | (uVar10 & 0xffff) << (bVar7 & 0x1f);
        }
        uVar10 = uVar3 & 7;
        if (local_30 < uVar11 + 3 + uVar10) {
          return -7;
        }
        iVar6 = uVar10 + 2;
        iVar9 = (int)(short)(sVar8 + -3);
        if (uVar10 != 0xfffffffd) {
          do {
            local_2c = iVar9;
            iVar6 = iVar6 + -1;
            local_534[uVar11] = 0;
            uVar11 = uVar11 + 1;
            iVar9 = local_2c;
          } while (iVar6 != -1);
        }
        uVar10 = 0;
        uVar2 = uVar3 >> 3;
      }
      else {
        while (sVar8 < 7) {
          uVar10 = FUN_004037e0();
          sVar8 = (short)iVar9 + 0x10;
          bVar7 = (byte)iVar9;
          iVar9 = (int)sVar8;
          uVar3 = uVar3 | (uVar10 & 0xffff) << (bVar7 & 0x1f);
        }
        uVar10 = uVar3 & 0x7f;
        if (local_30 < uVar11 + 0xb + uVar10) {
          return -7;
        }
        iVar6 = uVar10 + 10;
        iVar9 = (int)(short)(sVar8 + -7);
        if (uVar10 != 0xfffffff5) {
          do {
            local_2c = iVar9;
            iVar6 = iVar6 + -1;
            local_534[uVar11] = 0;
            uVar11 = uVar11 + 1;
            iVar9 = local_2c;
          } while (iVar6 != -1);
        }
        uVar10 = 0;
        uVar2 = uVar3 >> 7;
      }
      if (local_30 <= uVar11) {
        iVar9 = FUN_00404b20();
        return iVar9;
      }
    } while( true );
  }
  FUN_00403fd0(local_40);
  local_44 = DAT_0040e468;
  DAT_0040f4a0 = (short)iVar9;
  DAT_0040f49c = uVar2;
  uVar4 = FUN_00403880((int *)local_534,local_20,0x101,0x40e3b8,0x40e378,&local_40,&local_44);
  sVar8 = (short)uVar4;
  if (sVar8 != 0) {
    if (sVar8 == -4) {
      FUN_00403fd0(local_40);
    }
    return (int)sVar8;
  }
  local_38 = DAT_0040e46c;
  uVar4 = FUN_00403880(aiStack_130 + local_1c,local_24,0,0x40e33c,0x40e300,&local_3c,&local_38);
  sVar8 = (short)uVar4;
  if (sVar8 == 0) {
    uVar4 = FUN_00404000(local_40,local_3c,local_44,local_38);
    if ((short)uVar4 == 0) {
      FUN_00403fd0(local_40);
      FUN_00403fd0(local_3c);
      return 0;
    }
    return (int)(short)uVar4;
  }
  if (sVar8 == -4) {
    FUN_00403fd0(local_3c);
  }
  FUN_00403fd0(local_40);
  return (int)sVar8;
}



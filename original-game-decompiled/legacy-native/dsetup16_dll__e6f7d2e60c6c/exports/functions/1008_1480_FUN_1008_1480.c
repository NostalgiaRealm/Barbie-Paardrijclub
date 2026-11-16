
/* ==== FUN_1008_1480 @ 1008:1480 ==== 
 * signature: undefined __cdecl16far FUN_1008_1480(void)
 * body: 1008:1480-1008:14bc;1008:14be-1008:1524;1008:1526-1008:1686;1008:1688-1008:16ce;1008:16d0-1008:17c6;1008:17c8-1008:183c;1008:183e-1008:18dd
 */

undefined2 __cdecl16far
FUN_1008_1480(undefined4 *param_1,undefined2 param_2,undefined2 param_3,uint param_4)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined4 uVar14;
  undefined4 local_c;
  uint local_4;
  
  uVar9 = *param_1;
  iVar3 = FUN_1008_10ee(param_1 + 0xc4,param_2,param_1 + 0x105,param_2,param_1 + 0x187,param_2,
                        param_1 + 0x209,param_2);
  if (iVar3 == 0) {
    return 0;
  }
  if ((param_1[0x209] == 0) && (param_1[0x20a] == 0)) {
    return 0;
  }
  FUN_1008_134c(param_1,param_2);
  uVar14 = 0x13a6;
  uVar13 = 0x1020;
  uVar12 = 0x5e66;
  uVar11 = 1000;
  FUN_1010_0034();
  iVar3 = (int)uVar9;
  uVar6 = (undefined2)((ulong)uVar9 >> 0x10);
  uVar10 = uVar6;
  iVar4 = LSTRCMPI(0x1010,0x132,0x1018,iVar3 + 0x20e);
  if (iVar4 == 0) {
    FUN_1010_0034(0x1030,600,0,0x624e,0x1020,0x1393,0);
    *(byte *)((int)param_1 + 0x1835) = *(byte *)((int)param_1 + 0x1835) | 0x10;
  }
  else {
    uVar8 = uVar6;
    iVar4 = LSTRCMPI(0x1030,0x13a,0x1018,iVar3 + 0x20e);
    if (iVar4 == 0) {
      FUN_1010_0034(0x1030,600,0,0x624e,0x1020,0x1394,0,uVar8,uVar10,uVar11,uVar12,uVar13,uVar14);
      *(byte *)((int)param_1 + 0x1835) = *(byte *)((int)param_1 + 0x1835) | 0x20;
    }
    else {
      FUN_1010_0034(0x1030,600,0,0x624e,0x1020,0x1395,0,uVar8,uVar10,uVar11,uVar12,uVar13,uVar14);
    }
  }
  iVar4 = FUN_1008_144c(iVar3,uVar6);
  if (iVar4 == 0) {
    uVar13 = 0x13a2;
    uVar8 = 0;
    uVar12 = 0x1020;
    uVar10 = 0x64a6;
    uVar9 = 600;
    FUN_1010_0034();
  }
  else {
    uVar13 = 0x13a1;
    uVar8 = 0;
    uVar12 = 0x1020;
    uVar10 = 0x64a6;
    uVar9 = 600;
    FUN_1010_0034();
    *(byte *)((int)param_1 + 0x1835) = *(byte *)((int)param_1 + 0x1835) | 8;
  }
  if ((*(byte *)((int)param_1 + 0x1835) & 2) == 0) {
    uVar11 = 0x13ac;
  }
  else {
    uVar11 = 0x13ad;
  }
  FUN_1010_0034(0x1010,600,0x66fe,0x1020,uVar11,uVar9,uVar10,uVar12,uVar13,uVar8);
  _WSPRINTF(0x1010,0x3fa,0x1020,0x5e66,0x1020,0x624e,0x1020,iVar3 + 6,uVar6,0x64a6,0x1020);
  if (((*(uint *)((int)param_1 + 0x1836) & 0x10) == 0) ||
     ((*(uint *)((int)param_1 + 0x1836) & 6) == 0)) {
    if ((*(byte *)(param_1 + 0x60d) & 1) == 0) {
      if ((*(byte *)(param_1 + 0x60d) & 4) == 0) {
        if ((*(byte *)(param_1 + 0x60d) & 2) == 0) {
          pcVar5 = (char *)&DAT_1020_03fa;
          uVar7 = 0xffff;
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            pcVar1 = pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (*pcVar1 != '\0');
          uVar12 = 0;
          FUN_1010_0034(0x1030,0x1000,0,~uVar7 + 0x3f9,0x1020,0x1398,0);
          local_4 = 0x134;
          *(byte *)(param_1 + 0x60d) = *(byte *)(param_1 + 0x60d) & 0xf0;
          *(byte *)(param_1 + 0x60d) = *(byte *)(param_1 + 0x60d) | 8;
        }
        else {
          pcVar5 = (char *)&DAT_1020_03fa;
          uVar7 = 0xffff;
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            pcVar1 = pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (*pcVar1 != '\0');
          uVar12 = 0;
          FUN_1010_0034(0x1030,0x1000,0,~uVar7 + 0x3f9,0x1020,0x1396,0);
          if ((*(byte *)((int)param_1 + 0x1835) & 1) == 0) {
            local_4 = 0x24;
          }
          else {
            local_4 = 0x124;
          }
          *(byte *)(param_1 + 0x60d) = *(byte *)(param_1 + 0x60d) & 0xf0;
          *(byte *)(param_1 + 0x60d) = *(byte *)(param_1 + 0x60d) | 2;
        }
      }
      else {
        pcVar5 = (char *)&DAT_1020_03fa;
        uVar7 = 0xffff;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar1 = pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (*pcVar1 != '\0');
        uVar12 = 0;
        FUN_1010_0034(0x1030,0x1000,0,~uVar7 + 0x3f9,0x1020,0x139a,0);
        local_4 = 0x30;
        *(byte *)(param_1 + 0x60d) = *(byte *)(param_1 + 0x60d) & 0xf0;
        *(byte *)(param_1 + 0x60d) = *(byte *)(param_1 + 0x60d) | 4;
      }
      uVar13 = 0x1010;
      if ((*(byte *)((int)param_1 + 0x1835) & 1) != 0) {
        pcVar5 = (char *)&DAT_1020_03fa;
        uVar7 = 0xffff;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar1 = pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (*pcVar1 != '\0');
        FUN_1010_0034(0x1010,0x1000,0,~uVar7 + 0x3f9,0x1020,0x13ae,0);
        uVar12 = 0x1020;
        uVar13 = 0x1030;
        LSTRCAT(0x1010,param_1 + 0x60e,param_2,0x3fa);
      }
      uVar10 = 0x1020;
      uVar8 = 0x1030;
      LSTRCAT(uVar13,0x66fe,0x1020,0x3fa);
      goto LAB_1008_17b0;
    }
    pcVar5 = (char *)&DAT_1020_03fa;
    uVar7 = 0xffff;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar1 = pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar1 != '\0');
    uVar12 = 0;
    uVar10 = 0x1000;
    FUN_1010_0034(0x1030,0x1000,0,~uVar7 + 0x3f9,0x1020,0x1397,0);
    local_4 = 0x30;
  }
  else {
    pcVar5 = (char *)&DAT_1020_03fa;
    uVar7 = 0xffff;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar1 = pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar1 != '\0');
    uVar12 = 0;
    uVar10 = 0x1000;
    FUN_1010_0034(0x1030,0x1000,0,~uVar7 + 0x3f9,0x1020,0x1399,0);
    local_4 = 0x40;
  }
  uVar8 = 0x1010;
  *(byte *)(param_1 + 0x60d) = *(byte *)(param_1 + 0x60d) & 0xf0;
  *(byte *)(param_1 + 0x60d) = *(byte *)(param_1 + 0x60d) | 1;
LAB_1008_17b0:
  if (((byte)local_4 & 0xf) == 4) {
    if ((local_4 & 0xf00) == 0) {
      uVar13 = 0x13a3;
    }
    else {
      uVar13 = 0x13a4;
    }
  }
  else {
    uVar13 = 0x13a5;
  }
  FUN_1010_0034(uVar8,600,0x6956,0x1020,uVar13,0,uVar10,uVar12);
  uVar10 = 0x1020;
  LSTRCAT(0x1010,0x6956,0x1020,0x3fa);
  local_c = (byte *)CONCAT22(param_2,param_1 + 0x60d);
  iVar4 = FUN_1010_0039(0x1030,param_1 + 0x60d,param_2,CONCAT22(uVar6,iVar3 + 6),0x3fa,0x1020,
                        local_4,0,0xb,uVar10);
  bVar2 = *local_c & 0xf;
  if (bVar2 != 1) {
    if (bVar2 != 2) {
      if (bVar2 == 4) {
        iVar4 = 6;
      }
      else if (bVar2 != 8) {
        return 0;
      }
    }
    if ((((param_4 & 2) == 0) && (iVar4 == 6)) && ((*(byte *)((int)param_1 + 0x1835) & 1) != 0)) {
      FUN_1010_0034(0x1010,1000,0,0x5e66,0x1020,0x13a8,0);
      _WSPRINTF(0x1010,0x3fa,0x1020,0x5e66,0x1020,iVar3 + 6,uVar6,param_1 + 0x60e,param_2);
      uVar12 = 0x1020;
      LSTRCAT(0x1030,0x66fe,0x1020,0x3fa);
      uVar10 = 0x1020;
      LSTRCAT(0x1030,0x6956,0x1020,0x3fa);
      iVar4 = FUN_1010_0039(0x1030,0,iVar3 + 6,uVar6,0x3fa,0x1020,local_4,0,0x3e9,uVar10,uVar12);
    }
    if ((iVar4 == 6) || (iVar4 == 1)) {
      return 1;
    }
  }
  return 0;
}



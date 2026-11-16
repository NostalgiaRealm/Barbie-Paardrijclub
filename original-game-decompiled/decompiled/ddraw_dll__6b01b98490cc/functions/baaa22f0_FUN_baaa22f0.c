
/* ==== FUN_baaa22f0 @ baaa22f0 ==== 
 * signature: undefined4 * __cdecl FUN_baaa22f0(uint * param_1, int param_2, undefined4 * param_3, HANDLE param_4, LPCSTR param_5, undefined4 param_6)
 * body: baaa22f0-baaa356e
 */

undefined4 * __cdecl
FUN_baaa22f0(uint *param_1,int param_2,undefined4 *param_3,HANDLE param_4,LPCSTR param_5,
            undefined4 param_6)

{
  byte *pbVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 uVar4;
  code *pcVar5;
  bool bVar6;
  int iVar7;
  undefined3 extraout_var;
  undefined4 *puVar8;
  LCID LVar9;
  int iVar10;
  short *psVar11;
  HDC pHVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  int *piVar17;
  uint *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int iStack_b0;
  uint uStack_ac;
  int iStack_a8;
  int local_a0;
  int iStack_9c;
  int iStack_98;
  uint local_94;
  int local_90;
  undefined4 *local_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  puVar19 = (undefined4 *)0x0;
  EnterCriticalSection(DAT_baadab68);
  iVar7 = DAT_baad9028;
  if (param_3 != (undefined4 *)0x0) {
    while ((iVar7 != 0 && (*(undefined4 **)(*(int *)(iVar7 + 4) + 4) != param_3))) {
      iVar7 = *(int *)(iVar7 + 8);
    }
    if (iVar7 == 0) {
      LeaveCriticalSection(DAT_baadab68);
      return (undefined4 *)0x0;
    }
  }
  if (param_5 == (LPCSTR)0x0) {
    if (param_3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    param_5 = (LPCSTR)(param_3 + 0x10e);
  }
  if ((((param_3 != (undefined4 *)0x0) && (puVar18 = (uint *)param_3[0x179], puVar18 != (uint *)0x0)
       ) && (1 < *puVar18)) && (iVar7 = FUN_baaa1a50(param_4,(int)puVar18), iVar7 < 0)) {
    LeaveCriticalSection(DAT_baadab68);
    return (undefined4 *)0x0;
  }
  bVar6 = FUN_baac5bd0();
  local_a0 = CONCAT31(extraout_var,bVar6);
  if ((local_a0 == 0) && ((DAT_baadab3c & 0x10) != 0)) {
    local_a0 = 1;
  }
  if ((param_3 == (undefined4 *)0x0) || (param_2 != 0)) {
    local_94 = 0x8d0;
    puVar19 = FUN_baac8a70((int *)0x8d0,&local_90);
    if (puVar19 == (undefined4 *)0x0) {
      LeaveCriticalSection(DAT_baadab68);
      return (undefined4 *)0x0;
    }
    if (param_3 != (undefined4 *)0x0) {
      param_6 = param_3[0x10c];
    }
    puVar19[0x10c] = param_6;
    puVar19[0x5c] = puVar19 + 0x181;
  }
  iVar7 = FUN_baaa37b0(param_1);
  if (iVar7 == 0) {
    FUN_baac8b80(puVar19);
    LeaveCriticalSection(DAT_baadab68);
    return (undefined4 *)0x0;
  }
  if (((param_3 == (undefined4 *)0x0) && (puVar19 != (undefined4 *)0x0)) &&
     (iVar7 = FUN_baaa3bb0((int)puVar19,(int)param_1), iVar7 == 0)) {
    FUN_baac8b80(puVar19);
    LeaveCriticalSection(DAT_baadab68);
    return (undefined4 *)0x0;
  }
  if (param_2 == 0) {
LAB_baaa250a:
    if (param_3 != (undefined4 *)0x0) goto LAB_baaa2515;
LAB_baaa2524:
    if ((param_1[0x19] & 0x40) != 0) {
      if (*(int *)(param_1[2] + 0x1c) == 0) {
        FUN_baac8b80(puVar19);
        LeaveCriticalSection(DAT_baadab68);
        return (undefined4 *)0x0;
      }
      if ((param_1[0x37] & 0x1000) == 0) {
        FUN_baac8b80(puVar19);
        LeaveCriticalSection(DAT_baadab68);
        return (undefined4 *)0x0;
      }
    }
    uVar13 = param_1[0x39];
    if (((uVar13 & 0x40) != 0) && ((param_1[0x11] == 0 || ((param_1[0x11] & 1) != 0)))) {
      FUN_baac8b80(puVar19);
      LeaveCriticalSection(DAT_baadab68);
      return (undefined4 *)0x0;
    }
    if (((uVar13 & 0x80) != 0) && ((param_1[0x12] == 0 || ((param_1[0x12] & 1) != 0)))) {
      FUN_baac8b80(puVar19);
      LeaveCriticalSection(DAT_baadab68);
      return (undefined4 *)0x0;
    }
    if (((uVar13 & 0x20000) != 0) && ((param_1[0x14] == 0 || ((param_1[0x14] & 1) != 0)))) {
      FUN_baac8b80(puVar19);
      LeaveCriticalSection(DAT_baadab68);
      return (undefined4 *)0x0;
    }
    if (((uVar13 & 0x1000) != 0) && ((param_1[0x13] == 0 || ((param_1[0x13] & 1) != 0)))) {
      FUN_baac8b80(puVar19);
      LeaveCriticalSection(DAT_baadab68);
      return (undefined4 *)0x0;
    }
    if (((param_2 != 0) && (param_1[0x6b] != 0)) && (param_3[0x11d] != param_1[0x6b])) {
      FUN_baac8b80(puVar19);
      LeaveCriticalSection(DAT_baadab68);
      return (undefined4 *)0x0;
    }
    if (param_2 == 0) {
      puVar19[0x60] = local_90;
      puVar8 = puVar19 + 0x113;
      puVar19[0xfd] = puVar19;
      puVar19[0x11b] = param_1[0x6f];
      *puVar8 = puVar8;
      puVar19[0x114] = puVar8;
      puVar19[0x115] = 0;
      puVar19[0x116] = 0;
      puVar19[0x103] = param_1[0x6b];
      puVar19[0x11d] = param_1[0x6b];
      if (puVar19[0x103] == 0) {
        puVar19[0x104] = 0;
      }
      else {
        local_8c = (undefined4 *)(puVar19[0x103] * 0x24);
        puVar8 = (undefined4 *)FUN_baac8b60((SIZE_T)local_8c);
        puVar19[0x104] = puVar8;
        if (puVar8 == (undefined4 *)0x0) {
          FUN_baac8b80(puVar19);
          LeaveCriticalSection(DAT_baadab68);
          return (undefined4 *)0x0;
        }
        puVar20 = (undefined4 *)param_1[0x6c];
        for (uVar13 = (uint)local_8c >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar8 = *puVar20;
          puVar20 = puVar20 + 1;
          puVar8 = puVar8 + 1;
        }
        for (uVar13 = (uint)local_8c & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
          *(undefined1 *)puVar8 = *(undefined1 *)puVar20;
          puVar20 = (undefined4 *)((int)puVar20 + 1);
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        }
        if ((((param_1[0x6d] & 2) == 0) &&
            ((LVar9 = GetSystemDefaultLCID(), LVar9 != 0x411 ||
             (iVar7 = GetKeyboardType(1), (char)((uint)iVar7 >> 8) != '\r')))) &&
           (uVar13 = FUN_baaa1ec0(param_5), uVar13 != 0)) {
          FUN_baab12d0((int)puVar19);
          param_1[0x39] = param_1[0x39] | 0x40200000;
          puVar19[0x85] = puVar19[0x85] | 0x40200000;
        }
      }
      if ((((param_1[0x6d] & 1) != 0) || (iVar7 = lstrcmpiA(param_5,s_display_baad9230), iVar7 == 0)
          ) || ((*param_5 == '\\' && ((param_5[1] == '\\' && (param_5[2] == '.')))))) {
        uVar13 = puVar19[1];
        puVar19[1] = uVar13 | 0x20;
        puVar19[1] = uVar13 | 0x800020;
        lstrcpyA((LPSTR)(puVar19 + 0x10e),param_5);
      }
      if ((param_1[0x6d] & 2) != 0) {
        puVar19[1] = puVar19[1] | 0x10000;
      }
    }
    else {
      uVar4 = puVar19[0x5c];
      puVar8 = param_3;
      puVar20 = puVar19;
      for (uVar13 = local_94 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
        *puVar20 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar20 = puVar20 + 1;
      }
      for (uVar13 = local_94 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
        *(undefined1 *)puVar20 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar20 = (undefined4 *)((int)puVar20 + 1);
      }
      puVar19[0x5c] = uVar4;
      FUN_baab6750((int)param_3,param_4,0);
      if ((int *)param_3[0x179] != (int *)0x0) {
        FUN_baaa18f0(param_4,(int *)param_3[0x179]);
        param_3[0x179] = 0;
        puVar19[0x179] = 0;
      }
      iVar7 = 0;
      if (0 < (int)param_3[0xfb]) {
        iVar10 = 0;
        do {
          if (((uint *)(param_3[0xfc] + iVar10))[5] != 0) {
            FUN_baac0810((uint *)(param_3[0xfc] + iVar10),param_4);
          }
          iVar10 = iVar10 + 0x18;
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)param_3[0xfb]);
      }
    }
    puVar18 = param_1 + 0x18;
    puVar15 = puVar19 + 3;
    for (iVar7 = 0x4f; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar15 = *puVar18;
      puVar18 = puVar18 + 1;
      puVar15 = puVar15 + 1;
    }
    puVar19[0xe9] = param_1[4];
    puVar19[0xea] = param_1[5];
    puVar19[0xeb] = param_1[6];
    puVar19[0xec] = param_1[7];
    puVar19[0xed] = param_1[8];
    puVar18 = param_1 + 9;
    puVar15 = puVar19 + 0xee;
    for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar15 = *puVar18;
      puVar18 = puVar18 + 1;
      puVar15 = puVar15 + 1;
    }
    puVar19[0xf6] = param_1[0x11];
    puVar19[0xf7] = param_1[0x12];
    puVar19[0xf8] = param_1[0x13];
    puVar19[0xf9] = param_1[0x14];
    puVar19[0xfa] = param_1[0x15];
    puVar19[0xfb] = param_1[0x16];
    iVar7 = 0;
    if (0 < (int)param_1[0x16]) {
      iVar10 = 0;
      do {
        if (((*(uint *)(param_1[0x17] + iVar10) & 8) != 0) && (local_a0 == 0)) {
          puVar19[0xfb] = puVar19[0xfb] + -1;
        }
        iVar10 = iVar10 + 0x18;
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)param_1[0x16]);
    }
    puVar19[2] = param_1[4];
    uVar13 = param_1[0x67];
    puVar19[99] = uVar13;
    if ((((uVar13 == 0) && (param_1[0x69] != 0xffffffff)) && (param_1[0x6c] != 0)) &&
       (uVar2 = *(ushort *)(param_1[0x69] * 0x24 + 0x12 + param_1[0x6c]), uVar2 != 0)) {
      puVar19[99] = (uint)uVar2;
    }
    puVar19[0x100] = param_1[0x69];
    puVar19[0xff] = param_1[0x69];
    if (param_1[0x6e] == 0) {
      if (param_2 == 0) {
        puVar19[0x118] = 0;
        puVar19[0x117] = &DAT_baad90f0;
      }
    }
    else {
      psVar11 = (short *)MapSLFix(param_1[0x6e]);
      if ((*psVar11 != 0x5250) || (pbVar1 = (byte *)(psVar11 + 0xe), (*pbVar1 & 1) == 0)) {
        FUN_baac8b80(puVar19);
        LeaveCriticalSection(DAT_baadab68);
        return (undefined4 *)0x0;
      }
      puVar19[0x118] = param_1[0x6e];
      puVar19[0x117] = pbVar1;
      if (*(char *)((int)psVar11 + 9) == '\x10') {
        puVar8 = puVar19 + 0xf2;
        if ((*pbVar1 & 0x40) == 0) {
          *puVar8 = 0x7c00;
          puVar19[0xf3] = 0x3e0;
        }
        else {
          *puVar8 = 0xf800;
          puVar19[0xf3] = 0x7e0;
        }
        puVar19[0xf4] = 0x1f;
        if (puVar19[0xff] != -1) {
          *(undefined4 *)(puVar19[0xff] * 0x24 + 0x14 + puVar19[0x104]) = *puVar8;
          *(undefined4 *)(puVar19[0xff] * 0x24 + 0x18 + puVar19[0x104]) = puVar19[0xf3];
          *(undefined4 *)(puVar19[0xff] * 0x24 + 0x1c + puVar19[0x104]) = puVar19[0xf4];
        }
      }
    }
    FUN_baac8b80((LPVOID)puVar19[0x102]);
    uVar13 = param_1[0x2b];
    puVar19[0x16] = uVar13;
    puVar19[0x101] = uVar13;
    if (puVar19[0x16] == 0) {
      puVar19[0x102] = 0;
    }
    else {
      local_8c = (undefined4 *)(puVar19[0x16] << 2);
      puVar8 = (undefined4 *)FUN_baac8b60((SIZE_T)local_8c);
      puVar19[0x102] = puVar8;
      if (puVar8 == (undefined4 *)0x0) {
        FUN_baac8b80(puVar19);
        LeaveCriticalSection(DAT_baadab68);
        return (undefined4 *)0x0;
      }
      puVar20 = (undefined4 *)param_1[0x6a];
      for (uVar13 = (uint)local_8c >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
        *puVar8 = *puVar20;
        puVar20 = puVar20 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar13 = (uint)local_8c & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar20;
        puVar20 = (undefined4 *)((int)puVar20 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
    }
    if ((param_1[0x6d] & 4) == 0) {
LAB_baaa2d57:
      if ((param_1[0x6d] & 4) != 0) {
        FUN_baac8b80((LPVOID)puVar19[0x17c]);
        puVar19[0x17c] = 0;
        puVar8 = (undefined4 *)FUN_baac8b60(0xc);
        puVar19[0x17c] = puVar8;
        if (puVar8 == (undefined4 *)0x0) {
          FUN_baac8b80((LPVOID)puVar19[0x16f]);
          FUN_baac8b80((LPVOID)puVar19[0x102]);
          FUN_baac8b80(puVar19);
          LeaveCriticalSection(DAT_baadab68);
          return (undefined4 *)0x0;
        }
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        iVar7 = FUN_baaa2220((undefined *)param_1[0x68],&local_8c,puVar19[0x17c],0xc,
                             (undefined4 *)&DAT_baad81c0,(int)puVar19);
        if (iVar7 != 0) {
          FUN_baac8b80((LPVOID)puVar19[0x17c]);
          puVar19[0x17c] = 0;
        }
      }
    }
    else {
      FUN_baac8b80((LPVOID)puVar19[0x180]);
      puVar19[0x180] = 0;
      puVar8 = (undefined4 *)FUN_baac8b60(0x24);
      puVar19[0x180] = puVar8;
      if (puVar8 != (undefined4 *)0x0) {
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        iVar7 = FUN_baaa2220((undefined *)param_1[0x68],&local_8c,puVar19[0x180],0x24,
                             (undefined4 *)&DAT_baad81d0,(int)puVar19);
        if (iVar7 != 0) {
          FUN_baac8b80((LPVOID)puVar19[0x180]);
          puVar19[0x180] = 0;
        }
      }
      if ((param_1[0x6d] & 4) != 0) {
        FUN_baac8b80((LPVOID)puVar19[0x16f]);
        puVar19[0x16f] = 0;
        uVar13 = param_1[100];
        puVar19[0x4f] = uVar13;
        if (uVar13 != 0) {
          uVar13 = uVar13 * 0x48;
          puVar8 = (undefined4 *)FUN_baac8b60(uVar13);
          puVar19[0x16f] = puVar8;
          if (puVar8 == (undefined4 *)0x0) {
            FUN_baac8b80((LPVOID)puVar19[0x102]);
            FUN_baac8b80(puVar19);
            LeaveCriticalSection(DAT_baadab68);
            return (undefined4 *)0x0;
          }
          for (uVar14 = uVar13 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
          }
          for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
            *(undefined1 *)puVar8 = 0;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          }
          iVar7 = FUN_baaa2220((undefined *)param_1[0x68],&local_8c,puVar19[0x16f],uVar13,
                               (undefined4 *)&DAT_baad8180,(int)puVar19);
          if (iVar7 != 0) {
            FUN_baac8b80((LPVOID)puVar19[0x16f]);
            puVar19[0x16f] = 0;
          }
          uVar13 = 0;
          if ((puVar19[0x16f] != 0) && (puVar19[0x4f] != 0)) {
            iVar7 = 0;
            do {
              iVar7 = iVar7 + 0x48;
              *(undefined4 *)(puVar19[0x16f] + -8 + iVar7) = 0;
              uVar13 = uVar13 + 1;
              *(undefined4 *)(puVar19[0x16f] + -4 + iVar7) = 0;
            } while (uVar13 < (uint)puVar19[0x4f]);
          }
        }
        goto LAB_baaa2d57;
      }
    }
    if ((param_1[0x19] & 0x40) != 0) {
      puVar15 = param_1 + 0x31;
      puVar18 = puVar19 + 0x1c;
      iVar7 = 8;
      do {
        uVar13 = *puVar15;
        puVar15 = puVar15 + 1;
        *puVar18 = uVar13;
        puVar18 = puVar18 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    iVar7 = FUN_baaa2000((int)param_1,(int)puVar19);
    if (iVar7 == 0) {
      if ((LPVOID)puVar19[0x16f] != (LPVOID)0x0) {
        FUN_baac8b80((LPVOID)puVar19[0x16f]);
      }
      FUN_baac8b80(puVar19);
      LeaveCriticalSection(DAT_baadab68);
      return (undefined4 *)0x0;
    }
    if (*param_1 < 0x1cc) {
      puVar19[0x11e] = 0;
      puVar19[0x11f] = 0;
    }
    else {
      puVar19[0x11e] = param_1[0x70];
      puVar19[0x11f] = param_1[0x71];
    }
    FUN_baac8b80((LPVOID)puVar19[0xfc]);
    if (puVar19[0xfb] == 0) {
      puVar19[0xfc] = 0;
    }
    else {
      iVar7 = FUN_baac8b60(puVar19[0xfb] * 0x18);
      puVar19[0xfc] = iVar7;
      if (iVar7 == 0) {
        FUN_baac8b80((LPVOID)puVar19[0x16f]);
        FUN_baac8b80((LPVOID)puVar19[0x102]);
        FUN_baac8b80((LPVOID)puVar19[0x17c]);
        FUN_baac8b80(puVar19);
        LeaveCriticalSection(DAT_baadab68);
        return (undefined4 *)0x0;
      }
    }
    iStack_b0 = 0;
    iStack_98 = 0;
    iStack_9c = 0;
    if (0 < (int)param_1[0x16]) {
      iStack_a8 = 0;
      uStack_ac = 0;
      do {
        puVar8 = FUN_baaa1f70((int)puVar19,&local_8c);
        if (((*(uint *)(param_1[0x17] + uStack_ac) & 8) == 0) || (local_a0 != 0)) {
          puVar16 = (uint *)(iStack_a8 + puVar19[0xfc]);
          puVar18 = (uint *)(param_1[0x17] + uStack_ac);
          puVar15 = puVar16;
          for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar15 = *puVar18;
            puVar18 = puVar18 + 1;
            puVar15 = puVar15 + 1;
          }
          if (((*puVar16 & 4) == 0) &&
             (uVar13 = FUN_baac06d0(puVar16,puVar19[0xed],param_4,puVar8), uVar13 == 0)) {
            puVar16[5] = 0;
          }
          if ((uint *)puVar16[5] == (uint *)0x0) {
            if (0 < iStack_98) {
              iVar7 = 0;
              do {
                puVar18 = (uint *)(puVar19[0xfc] + iVar7);
                iVar7 = iVar7 + 0x18;
                FUN_baac0810(puVar18,param_4);
                iStack_98 = iStack_98 + -1;
              } while (iStack_98 != 0);
            }
            if ((LPVOID)puVar19[0x16f] != (LPVOID)0x0) {
              FUN_baac8b80((LPVOID)puVar19[0x16f]);
            }
            if ((LPVOID)puVar19[0x17d] != (LPVOID)0x0) {
              FUN_baac8b80((LPVOID)puVar19[0x17d]);
            }
            if ((LPVOID)puVar19[0x17e] != (LPVOID)0x0) {
              FUN_baac8b80((LPVOID)puVar19[0x17e]);
            }
            if ((LPVOID)puVar19[0x17f] != (LPVOID)0x0) {
              FUN_baac8b80((LPVOID)puVar19[0x17f]);
            }
            FUN_baac8b80(puVar19);
            LeaveCriticalSection(DAT_baadab68);
            return (undefined4 *)0x0;
          }
          iVar7 = VidMemAmountFree((uint *)puVar16[5]);
          iStack_b0 = iStack_b0 + iVar7;
          iStack_98 = iStack_98 + 1;
          iStack_a8 = iStack_a8 + 0x18;
        }
        uStack_ac = uStack_ac + 0x18;
        iStack_9c = iStack_9c + 1;
      } while (iStack_9c < (int)param_1[0x16]);
    }
    puVar19[0x12] = iStack_b0;
    puVar8 = &DAT_baad90f8;
    puVar20 = (undefined4 *)(puVar19[0x5c] + 0x80);
    for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar20 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar20 = puVar20 + 1;
    }
    piVar3 = (int *)param_1[1];
    if (piVar3 != (int *)0x0) {
      uVar13 = 1;
      uStack_ac = *piVar3 - 8U >> 2;
      if (uStack_ac != 0) {
        piVar17 = piVar3 + 2;
        iVar7 = 0;
        do {
          if ((piVar3[1] & uVar13) != 0) {
            *(int *)(puVar19[0x5c] + 0x88 + iVar7) = *piVar17;
          }
          uVar13 = uVar13 * 2;
          piVar17 = piVar17 + 1;
          iVar7 = iVar7 + 4;
          uStack_ac = uStack_ac - 1;
        } while (uStack_ac != 0);
      }
    }
    puVar8 = &DAT_baad9128;
    puVar20 = (undefined4 *)(puVar19[0x5c] + 0xb0);
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar20 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar20 = puVar20 + 1;
    }
    piVar3 = (int *)param_1[2];
    if (piVar3 != (int *)0x0) {
      uVar13 = 1;
      uStack_ac = *piVar3 - 8U >> 2;
      if (uStack_ac != 0) {
        piVar17 = piVar3 + 2;
        iVar7 = 0;
        do {
          if ((piVar3[1] & uVar13) != 0) {
            *(int *)(puVar19[0x5c] + 0xb8 + iVar7) = *piVar17;
          }
          uVar13 = uVar13 * 2;
          piVar17 = piVar17 + 1;
          iVar7 = iVar7 + 4;
          uStack_ac = uStack_ac - 1;
        } while (uStack_ac != 0);
      }
    }
    iVar7 = puVar19[0x5c];
    *(undefined4 *)(iVar7 + 0xf0) = DAT_baad9168;
    *(undefined4 *)(iVar7 + 0xf4) = DAT_baad916c;
    *(undefined **)(iVar7 + 0xf8) = PTR_FUN_baad9170;
    *(undefined **)(iVar7 + 0xfc) = PTR_FUN_baad9174;
    piVar3 = (int *)param_1[3];
    if (piVar3 != (int *)0x0) {
      uVar13 = 1;
      uStack_ac = *piVar3 - 8U >> 2;
      if (uStack_ac != 0) {
        piVar17 = piVar3 + 2;
        iVar7 = 0;
        do {
          if ((piVar3[1] & uVar13) != 0) {
            *(int *)(puVar19[0x5c] + 0xf8 + iVar7) = *piVar17;
          }
          uVar13 = uVar13 * 2;
          piVar17 = piVar17 + 1;
          iVar7 = iVar7 + 4;
          uStack_ac = uStack_ac - 1;
        } while (uStack_ac != 0);
      }
    }
    puVar8 = &DAT_baad9178;
    puVar20 = (undefined4 *)(puVar19[0x5c] + 0x19c);
    for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar20 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar20 = puVar20 + 1;
    }
    if ((0x1cb < *param_1) && (piVar3 = (int *)param_1[0x72], piVar3 != (int *)0x0)) {
      uVar13 = 1;
      uStack_ac = *piVar3 - 8U >> 2;
      if (uStack_ac != 0) {
        piVar17 = piVar3 + 2;
        iVar7 = 0;
        do {
          if ((piVar3[1] & uVar13) != 0) {
            *(int *)(puVar19[0x5c] + 0x1a4 + iVar7) = *piVar17;
          }
          uVar13 = uVar13 * 2;
          piVar17 = piVar17 + 1;
          iVar7 = iVar7 + 4;
          uStack_ac = uStack_ac - 1;
        } while (uStack_ac != 0);
      }
    }
    puVar8 = (undefined4 *)puVar19[0x5c];
    for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    puVar8 = (undefined4 *)(puVar19[0x5c] + 0x30);
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    iVar7 = puVar19[0x5c];
    *(undefined4 *)(iVar7 + 0x70) = 0;
    *(undefined4 *)(iVar7 + 0x74) = 0;
    *(undefined4 *)(iVar7 + 0x78) = 0;
    *(undefined4 *)(iVar7 + 0x7c) = 0;
    puVar8 = (undefined4 *)(puVar19[0x5c] + 0x180);
    for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    puVar18 = (uint *)param_1[1];
    if (puVar18 != (uint *)0x0) {
      uVar13 = *puVar18;
      puVar15 = (uint *)puVar19[0x5c];
      for (uVar14 = uVar13 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
        *puVar15 = *puVar18;
        puVar18 = puVar18 + 1;
        puVar15 = puVar15 + 1;
      }
      for (uVar13 = uVar13 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
        *(char *)puVar15 = (char)*puVar18;
        puVar18 = (uint *)((int)puVar18 + 1);
        puVar15 = (uint *)((int)puVar15 + 1);
      }
    }
    puVar18 = (uint *)param_1[2];
    if (puVar18 != (uint *)0x0) {
      uVar13 = *puVar18;
      puVar15 = (uint *)(puVar19[0x5c] + 0x30);
      for (uVar14 = uVar13 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
        *puVar15 = *puVar18;
        puVar18 = puVar18 + 1;
        puVar15 = puVar15 + 1;
      }
      for (uVar13 = uVar13 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
        *(char *)puVar15 = (char)*puVar18;
        puVar18 = (uint *)((int)puVar18 + 1);
        puVar15 = (uint *)((int)puVar15 + 1);
      }
    }
    puVar18 = (uint *)param_1[3];
    if (puVar18 != (uint *)0x0) {
      uVar13 = *puVar18;
      puVar15 = (uint *)(puVar19[0x5c] + 0x70);
      for (uVar14 = uVar13 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
        *puVar15 = *puVar18;
        puVar18 = puVar18 + 1;
        puVar15 = puVar15 + 1;
      }
      for (uVar13 = uVar13 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
        *(char *)puVar15 = (char)*puVar18;
        puVar18 = (uint *)((int)puVar18 + 1);
        puVar15 = (uint *)((int)puVar15 + 1);
      }
    }
    if ((0x1cb < *param_1) && (puVar18 = (uint *)param_1[0x72], puVar18 != (uint *)0x0)) {
      uVar13 = *puVar18;
      puVar15 = (uint *)(puVar19[0x5c] + 0x180);
      for (uVar14 = uVar13 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
        *puVar15 = *puVar18;
        puVar18 = puVar18 + 1;
        puVar15 = puVar15 + 1;
      }
      for (uVar13 = uVar13 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
        *(char *)puVar15 = (char)*puVar18;
        puVar18 = (uint *)((int)puVar18 + 1);
        puVar15 = (uint *)((int)puVar15 + 1);
      }
    }
    FUN_baaa3780((int)puVar19);
    FUN_baaa3570((int)puVar19);
    if (param_2 == 0) goto LAB_baaa3339;
    uVar4 = param_3[0x5c];
    puVar8 = puVar19;
    puVar20 = param_3;
    for (uVar13 = local_94 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
      *puVar20 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar20 = puVar20 + 1;
    }
    for (uVar13 = local_94 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
      *(undefined1 *)puVar20 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar20 = (undefined4 *)((int)puVar20 + 1);
    }
    param_3[0x5c] = uVar4;
  }
  else {
    if (param_3 == (undefined4 *)0x0) {
      param_2 = 0;
      goto LAB_baaa250a;
    }
LAB_baaa2515:
    if (param_2 != 0) goto LAB_baaa2524;
  }
  FUN_baac8b80(puVar19);
  puVar19 = param_3;
LAB_baaa3339:
  if ((puVar19[1] & 0x20) != 0) {
    pHVar12 = FUN_baaa44a0(param_5);
    iVar7 = FUN_baac88a5();
    if (iVar7 == 0) {
      uVar13 = puVar19[4] & 0xf7ffffff;
    }
    else {
      uVar13 = puVar19[4] | 0x8000000;
    }
    puVar19[4] = uVar13;
    FUN_baaa4440(pHVar12);
  }
  if (((puVar19[5] & 0x200) != 0) && (local_a0 == 0)) {
    puVar19[5] = puVar19[5] & 0xfffffdff;
  }
  if ((((param_1[0x19] & 0x2000000) == 0) && ((puVar19[1] & 0x20) != 0)) &&
     (((puVar19[4] & 0x8000000) != 0 || (iVar7 = FUN_baac85fd(), iVar7 == 0)))) {
    uVar13 = puVar19[1] | 0x40000;
  }
  else {
    uVar13 = puVar19[1] & 0xfffbffff;
  }
  puVar19[1] = uVar13;
  if ((((puVar19[0xfb] != 0) && ((puVar19[1] & 0x20) != 0)) && ((puVar19[1] & 0x40000) == 0)) &&
     (iVar7 = FUN_baaa1580(param_4,(int)puVar19), iVar7 < 0)) {
    LeaveCriticalSection(DAT_baadab68);
    return (undefined4 *)0x0;
  }
  iVar7 = 0;
  if (((puVar19 != (undefined4 *)0x0) && ((puVar19[5] & 0x200) != 0)) &&
     (pcVar5 = *(code **)(puVar19[0x5c] + 0x2a0), pcVar5 != (code *)0x0)) {
    iVar10 = 0;
    uStack_7c = 0;
    uStack_78 = 0x80004005;
    uStack_74 = 0;
    local_8c = puVar19;
    if (0 < (int)puVar19[0xfb]) {
      do {
        puVar18 = (uint *)(puVar19[0xfc] + iVar7);
        if ((*puVar18 & 8) != 0) {
          uStack_84 = *(undefined4 *)(puVar18[5] + 0x14);
          uStack_80 = *(undefined4 *)(puVar18[5] + 0x18);
          iStack_88 = iVar10;
          if (pcVar5 == FUN_baac7390) {
            FUN_baac7390((int *)&local_8c);
          }
          else {
            Ordinal_97(DAT_baadab40);
            (*pcVar5)(&local_90);
            Ordinal_98(DAT_baadab40);
          }
        }
        iVar7 = iVar7 + 0x18;
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)puVar19[0xfb]);
    }
  }
  LeaveCriticalSection(DAT_baadab68);
  return puVar19;
}



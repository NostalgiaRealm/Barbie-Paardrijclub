
/* ==== RLDDIPixmapFill @ 52221480 ==== 
 * signature: undefined __cdecl RLDDIPixmapFill(int param_1, uint param_2, uint param_3, int param_4, uint param_5, int param_6)
 * body: 52221480-522216cd
 */

void __cdecl
RLDDIPixmapFill(int param_1,uint param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint local_c;
  
                    /* 0x1480  18  RLDDIPixmapFill */
  iVar1 = *(int *)(param_1 + 8);
  iVar4 = (int)(0x20 / (longlong)iVar1);
  iVar5 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  if (((int)param_3 < (int)param_5) && (param_4 < param_6)) {
    local_c = (uint)((int)((iVar4 - param_3) + param_5 + -1) < iVar4);
    uVar6 = iVar4 - 1;
    if ((local_c & param_3) == 0) {
      uVar2 = *(uint *)(&DAT_52234438 + (param_3 & uVar6) * iVar5 * 4);
      uVar6 = *(uint *)(&DAT_52234448 + (uVar6 & param_5) * iVar5 * 4);
      uVar10 = param_3 & -iVar4;
      iVar9 = param_6 - param_4;
      iVar3 = *(int *)(param_1 + 0xc);
      iVar4 = iVar5 * (((iVar4 + param_5) - 1 & -iVar4) - uVar10);
      puVar11 = (uint *)(uVar10 * iVar5 + param_4 * iVar3 + *(int *)(param_1 + 0x2c));
      uVar10 = (int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2;
      for (; iVar1 < 0x20; iVar1 = iVar1 * 2) {
        param_2 = param_2 | param_2 << ((byte)iVar1 & 0x1f);
      }
      if (uVar2 != 0) {
        uVar10 = uVar10 - 1;
      }
      if (uVar6 != 0) {
        uVar10 = uVar10 - 1;
      }
      while (iVar9 != 0) {
        puVar12 = puVar11;
        if (uVar2 != 0) {
          puVar12 = puVar11 + 1;
          *puVar11 = ~uVar2 & *puVar11 | param_2 & uVar2;
        }
        uVar8 = uVar10;
        if (0xf < (int)uVar10) {
          uVar7 = uVar10 >> 4;
          uVar8 = uVar10 + uVar7 * -0x10;
          puVar11 = puVar12;
          do {
            *puVar11 = param_2;
            puVar12 = puVar11 + 0x10;
            uVar7 = uVar7 - 1;
            puVar11[1] = param_2;
            puVar11[2] = param_2;
            puVar11[3] = param_2;
            puVar11[4] = param_2;
            puVar11[5] = param_2;
            puVar11[6] = param_2;
            puVar11[7] = param_2;
            puVar11[8] = param_2;
            puVar11[9] = param_2;
            puVar11[10] = param_2;
            puVar11[0xb] = param_2;
            puVar11[0xc] = param_2;
            puVar11[0xd] = param_2;
            puVar11[0xe] = param_2;
            puVar11[0xf] = param_2;
            puVar11 = puVar12;
          } while (uVar7 != 0);
        }
        switch(uVar8) {
        case 0xf:
          puVar12[0xe] = param_2;
        case 0xe:
          puVar12[0xd] = param_2;
        case 0xd:
          puVar12[0xc] = param_2;
        case 0xc:
          puVar12[0xb] = param_2;
        case 0xb:
          puVar12[10] = param_2;
        case 10:
          puVar12[9] = param_2;
        case 9:
          puVar12[8] = param_2;
        case 8:
          puVar12[7] = param_2;
        case 7:
          puVar12[6] = param_2;
        case 6:
          puVar12[5] = param_2;
        case 5:
          puVar12[4] = param_2;
        case 4:
          puVar12[3] = param_2;
        case 3:
          puVar12[2] = param_2;
        case 2:
          puVar12[1] = param_2;
        case 1:
          *puVar12 = param_2;
        default:
          puVar12 = puVar12 + uVar8;
          puVar11 = puVar12;
          if (uVar6 != 0) {
            puVar11 = puVar12 + 1;
            *puVar12 = ~uVar6 & *puVar12 | param_2 & uVar6;
          }
          puVar11 = (uint *)((int)puVar11 + (iVar3 - iVar4));
          iVar9 = iVar9 + -1;
        }
      }
    }
    else {
      uVar6 = *(uint *)(&DAT_52234438 + (param_3 & uVar6) * iVar5 * 4) &
              *(uint *)(&DAT_52234448 + (uVar6 & param_5) * iVar5 * 4);
      if (uVar6 != 0) {
        iVar1 = *(int *)(param_1 + 0xc);
        puVar11 = (uint *)(param_4 * iVar1 + *(int *)(param_1 + 0x2c) + (param_3 - iVar4) * iVar5);
        iVar4 = param_6 - param_4;
        if (iVar4 != 0) {
          do {
            *puVar11 = *puVar11 & ~uVar6 | param_2 & uVar6;
            puVar11 = puVar11 + iVar1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          return;
        }
      }
    }
  }
  return;
}



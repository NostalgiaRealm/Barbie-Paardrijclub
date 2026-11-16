
/* ==== RLDDIZTestTriangle @ 522281a0 ==== 
 * signature: undefined __cdecl RLDDIZTestTriangle(int param_1, int param_2, int param_3, int param_4, ushort * param_5)
 * body: 522281a0-52228c7a
 */

void __cdecl RLDDIZTestTriangle(int param_1,int param_2,int param_3,int param_4,ushort *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint *puVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  ushort *puVar22;
  uint extraout_ECX_02;
  int iVar23;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  longlong lVar28;
  longlong lVar29;
  uint *puVar30;
  int local_3c;
  float *local_24;
  uint local_4;
  
                    /* 0x81a0  29  RLDDIZTestTriangle */
  puVar4 = (uint *)(param_1 + 0x134);
  local_4 = (uint)*(ushort *)(param_3 + 2);
  if (((*puVar4 & 0x1000000) == 0) || (local_4 == 0)) {
    return;
  }
  do {
    pfVar26 = (float *)(param_4 + (uint)*param_5 * 0x20);
    pfVar24 = (float *)(param_4 + (uint)param_5[1] * 0x20);
    pfVar5 = (float *)((uint)param_5[2] * 0x20 + param_4);
    param_5 = (ushort *)((int)param_5 + (uint)*(byte *)(param_3 + 1));
    lVar28 = __ftol();
    iVar6 = (int)lVar28;
    lVar28 = __ftol();
    iVar20 = (int)lVar28;
    lVar28 = __ftol();
    iVar7 = (int)lVar28;
    if ((iVar20 != iVar6) || (iVar20 != iVar7)) {
      if ((((iVar6 < iVar20) ||
           (iVar23 = iVar6, pfVar25 = pfVar5, pfVar27 = pfVar24, iVar8 = iVar20, local_3c = iVar7,
           local_24 = pfVar26, iVar7 < iVar20)) &&
          (iVar23 = iVar7, pfVar25 = pfVar24, pfVar27 = pfVar26, iVar8 = iVar6, local_3c = iVar20,
          local_24 = pfVar5, iVar7 <= iVar6)) && (iVar7 <= iVar20)) {
        iVar23 = iVar20;
        pfVar25 = pfVar26;
        pfVar27 = pfVar5;
        iVar8 = iVar7;
        local_3c = iVar6;
        local_24 = pfVar24;
      }
      iVar20 = local_3c - iVar8;
      iVar6 = iVar23 - iVar8;
      iVar23 = iVar23 - local_3c;
      if (iVar20 == 0) {
        if (0.0 < *pfVar25 - *pfVar27) {
          iVar6 = *(int *)(param_2 + 0x2c);
          uVar21 = *(uint *)(param_2 + 0xc) >> 1;
          if (DAT_5223697c != 0) {
            __adj_fdiv_m32((uint)(*pfVar25 - *pfVar27));
            uVar21 = extraout_ECX;
          }
          iVar6 = iVar6 + iVar8 * uVar21 * 2;
          if (iVar23 == 1) {
            lVar28 = __ftol();
            iVar20 = (int)lVar28 >> 0x10;
            lVar28 = __ftol();
            iVar7 = ((int)lVar28 >> 0x10) - iVar20;
            if (0 < iVar7) {
              lVar28 = __ftol();
              iVar23 = (int)lVar28;
              lVar28 = __ftol();
              puVar22 = (ushort *)(iVar6 + iVar20 * 2);
              while( true ) {
                iVar7 = iVar7 + -1;
                if ((ushort)((uint)iVar23 >> 8) <= *puVar22) {
                  *puVar4 = *puVar4 & 0xfeffffff;
                  return;
                }
                if (iVar7 == 0) break;
                puVar22 = puVar22 + 1;
                iVar23 = iVar23 + (int)lVar28;
              }
            }
          }
          else {
            if (DAT_5223697c != 0) {
              FUN_5222d2e7();
              uVar21 = extraout_ECX_00;
            }
            puVar30 = puVar4;
            if (DAT_5223697c != 0) {
              FUN_5222d2e7();
            }
            if (DAT_5223697c != 0) {
              FUN_5222d2e7();
            }
            lVar28 = __ftol();
            iVar20 = (int)lVar28;
            lVar28 = __ftol();
            iVar7 = (int)lVar28;
            lVar28 = __ftol();
            iVar8 = (int)lVar28;
            lVar28 = __ftol();
            iVar9 = (int)lVar28;
            lVar28 = __ftol();
            iVar10 = (int)lVar28;
            lVar28 = __ftol();
            iVar11 = (int)lVar28;
            lVar28 = __ftol();
            FUN_52228c80((int)lVar28,iVar11,iVar10,iVar9,iVar8,iVar7,iVar20,iVar23,iVar6,uVar21,
                         puVar30);
          }
LAB_52228c30:
          if ((*puVar4 & 0x1000000) == 0) {
            return;
          }
        }
      }
      else if (iVar23 == 0) {
        if (0.0 < *pfVar25 - *local_24) {
          iVar6 = *(int *)(param_2 + 0x2c);
          uVar21 = *(uint *)(param_2 + 0xc) >> 1;
          iVar7 = iVar20;
          if (DAT_5223697c != 0) {
            iVar7 = __adj_fdiv_m32((uint)(*pfVar25 - *local_24));
          }
          iVar6 = iVar6 + iVar8 * uVar21 * 2;
          if (iVar7 != 1) {
            if (DAT_5223697c != 0) {
              FUN_5222d2e7();
            }
            if (DAT_5223697c != 0) {
              FUN_5222d2e7();
            }
            if (DAT_5223697c != 0) {
              FUN_5222d2e7();
            }
            lVar28 = __ftol();
            puVar30 = puVar4;
            lVar29 = __ftol();
            iVar23 = (int)lVar29;
            lVar29 = __ftol();
            iVar8 = (int)lVar29;
            lVar29 = __ftol();
            iVar9 = (int)lVar29;
            lVar29 = __ftol();
            iVar10 = (int)lVar29;
            iVar7 = (int)lVar28;
            lVar29 = __ftol();
            FUN_52228c80((int)lVar28,(int)lVar29,iVar7,iVar10,iVar9,iVar8,iVar23,iVar20,iVar6,uVar21
                         ,puVar30);
          }
          goto LAB_52228c30;
        }
      }
      else if (iVar6 == 0) {
        if (0.0 < *pfVar27 - *local_24) {
          uVar21 = *(uint *)(param_2 + 0xc) >> 1;
          iVar6 = *(int *)(param_2 + 0x2c);
          if (DAT_5223697c != 0) {
            __adj_fdiv_m32((uint)(*pfVar27 - *local_24));
            uVar21 = extraout_ECX_01;
          }
          iVar6 = iVar6 + iVar8 * uVar21 * 2;
          if (iVar20 == 1) {
            lVar28 = __ftol();
            lVar29 = __ftol();
            iVar7 = (int)lVar28 >> 0x10;
            iVar20 = ((int)lVar29 >> 0x10) - iVar7;
            if (0 < iVar20) {
              lVar28 = __ftol();
              iVar23 = (int)lVar28;
              lVar28 = __ftol();
              puVar22 = (ushort *)(iVar6 + iVar7 * 2);
              while( true ) {
                iVar20 = iVar20 + -1;
                if ((ushort)((uint)iVar23 >> 8) <= *puVar22) {
                  *puVar4 = *puVar4 & 0xfeffffff;
                  return;
                }
                if (iVar20 == 0) break;
                puVar22 = puVar22 + 1;
                iVar23 = iVar23 + (int)lVar28;
              }
            }
          }
          else {
            if (DAT_5223697c != 0) {
              FUN_5222d2e7();
              uVar21 = extraout_ECX_02;
            }
            puVar30 = puVar4;
            if (DAT_5223697c != 0) {
              FUN_5222d2e7();
            }
            if (DAT_5223697c != 0) {
              FUN_5222d2e7();
            }
            lVar28 = __ftol();
            iVar7 = (int)lVar28;
            lVar28 = __ftol();
            iVar23 = (int)lVar28;
            lVar28 = __ftol();
            iVar8 = (int)lVar28;
            lVar28 = __ftol();
            iVar9 = (int)lVar28;
            lVar28 = __ftol();
            iVar10 = (int)lVar28;
            lVar28 = __ftol();
            iVar11 = (int)lVar28;
            lVar28 = __ftol();
            FUN_52228c80((int)lVar28,iVar11,iVar10,iVar9,iVar8,iVar23,iVar7,iVar20,iVar6,uVar21,
                         puVar30);
          }
          goto LAB_52228c30;
        }
      }
      else {
        fVar1 = *pfVar27;
        fVar2 = *pfVar25 - fVar1;
        puVar30 = puVar4;
        if (iVar20 < iVar6) {
          fVar1 = *local_24 - fVar1;
          if (((uint)fVar2 < 0x80000001) || ((int)fVar1 < 1)) {
            fVar3 = (float)iVar6;
            fVar1 = fVar3 * fVar2 - (float)iVar20 * fVar1;
            if (0.0 < fVar1) {
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)fVar1);
              }
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)fVar1);
              }
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)fVar3);
              }
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)fVar3);
              }
              uVar21 = *(uint *)(param_2 + 0xc) >> 1;
              iVar7 = *(int *)(param_2 + 0x2c) + iVar8 * uVar21 * 2;
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)(float)iVar20);
              }
              if (DAT_5223697c != 0) {
                FUN_5222d2e7();
              }
              lVar28 = __ftol();
              iVar12 = (int)lVar28;
              lVar28 = __ftol();
              iVar13 = (int)lVar28;
              lVar28 = __ftol();
              iVar14 = (int)lVar28;
              lVar28 = __ftol();
              iVar15 = (int)lVar28;
              iVar11 = iVar12;
              lVar28 = __ftol();
              iVar16 = (int)lVar28;
              lVar28 = __ftol();
              iVar10 = (int)lVar28;
              lVar28 = __ftol();
              iVar17 = (int)lVar28;
              lVar28 = __ftol();
              iVar18 = (int)lVar28;
              iVar8 = iVar14;
              iVar9 = iVar13;
              lVar28 = __ftol();
              iVar19 = (int)lVar28;
              iVar6 = iVar20;
LAB_52228c28:
              FUN_52228d10(iVar13,iVar14,iVar19,iVar8,iVar9,iVar18,iVar17,iVar10,iVar16,iVar12,
                           iVar11,iVar15,iVar6,iVar23,iVar7,uVar21,puVar30);
              goto LAB_52228c30;
            }
          }
        }
        else {
          fVar1 = *local_24 - fVar1;
          if (((uint)fVar2 < 0x80000001) || ((int)fVar1 < 1)) {
            fVar3 = (float)iVar6;
            fVar1 = fVar3 * fVar2 - (float)iVar20 * fVar1;
            if (0.0 < fVar1) {
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)fVar1);
              }
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)fVar1);
              }
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)fVar3);
              }
              iVar23 = -iVar23;
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)fVar3);
              }
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)(float)iVar20);
              }
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)(float)iVar23);
              }
              uVar21 = *(uint *)(param_2 + 0xc) >> 1;
              iVar7 = *(int *)(param_2 + 0x2c) + iVar8 * uVar21 * 2;
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)(float)iVar23);
              }
              lVar28 = __ftol();
              iVar18 = (int)lVar28;
              lVar28 = __ftol();
              iVar13 = (int)lVar28;
              lVar28 = __ftol();
              iVar15 = (int)lVar28;
              lVar28 = __ftol();
              iVar11 = (int)lVar28;
              lVar28 = __ftol();
              iVar12 = (int)lVar28;
              lVar28 = __ftol();
              iVar16 = (int)lVar28;
              iVar10 = iVar18;
              lVar28 = __ftol();
              iVar17 = (int)lVar28;
              iVar9 = iVar13;
              lVar28 = __ftol();
              iVar8 = (int)lVar28;
              lVar28 = __ftol();
              iVar19 = (int)lVar28;
              lVar28 = __ftol();
              iVar14 = (int)lVar28;
              goto LAB_52228c28;
            }
          }
        }
      }
    }
    local_4 = local_4 - 1;
    if (local_4 == 0) {
      return;
    }
  } while( true );
}



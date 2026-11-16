
/* ==== FUN_52228f90 @ 52228f90 ==== 
 * signature: undefined4 __cdecl FUN_52228f90(undefined4 param_1, int param_2, ushort * param_3, int * param_4, float * param_5)
 * body: 52228f90-52229a0d
 */

undefined4 __cdecl
FUN_52228f90(undefined4 param_1,int param_2,ushort *param_3,int *param_4,float *param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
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
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  int iVar26;
  uint uVar27;
  int local_3c;
  int local_34;
  
  iVar12 = *param_4;
  iVar26 = param_4[1];
  pfVar1 = (float *)((uint)*param_3 * 0x20 + param_2);
  pfVar2 = (float *)((uint)param_3[1] * 0x20 + param_2);
  pfVar3 = (float *)((uint)param_3[2] * 0x20 + param_2);
  lVar23 = __ftol();
  iVar8 = (int)lVar23;
  lVar23 = __ftol();
  iVar18 = (int)lVar23;
  lVar23 = __ftol();
  iVar7 = (int)lVar23;
  if ((iVar18 == iVar8) && (iVar7 == iVar18)) {
    return 0;
  }
  if ((((iVar8 < iVar18) ||
       (iVar19 = iVar8, pfVar20 = pfVar1, pfVar21 = pfVar2, pfVar22 = pfVar3, local_3c = iVar7,
       local_34 = iVar18, iVar7 < iVar18)) &&
      (iVar19 = iVar7, pfVar20 = pfVar3, pfVar21 = pfVar1, pfVar22 = pfVar2, local_3c = iVar18,
      local_34 = iVar8, iVar7 <= iVar8)) && (iVar7 <= iVar18)) {
    iVar19 = iVar18;
    pfVar20 = pfVar2;
    pfVar21 = pfVar3;
    pfVar22 = pfVar1;
    local_3c = iVar8;
    local_34 = iVar7;
  }
  if (iVar26 < local_34) {
    return 0;
  }
  if ((local_3c <= iVar26) && (iVar19 <= iVar26)) {
    return 0;
  }
  iVar18 = local_3c - local_34;
  iVar8 = iVar19 - local_34;
  iVar19 = iVar19 - local_3c;
  if (iVar18 == 0) {
    fVar4 = (*pfVar22 - 2048.0) - (*pfVar21 - 2048.0);
    if (fVar4 <= 0.0) {
      return 0;
    }
    if (DAT_5223799c != 0) {
      __adj_fdiv_m32((uint)fVar4);
    }
    if (DAT_5223799c != 0) {
      FUN_5222d4f7();
    }
    if (DAT_5223799c != 0) {
      FUN_5222d4f7();
    }
    if (DAT_5223799c != 0) {
      FUN_5222d4f7();
    }
    lVar23 = __ftol();
    iVar8 = (int)lVar23;
    lVar23 = __ftol();
    iVar18 = (int)lVar23;
    lVar23 = __ftol();
    iVar7 = (int)lVar23;
    lVar23 = __ftol();
    iVar9 = (int)lVar23;
    lVar23 = __ftol();
    iVar10 = (int)lVar23;
    lVar23 = __ftol();
    iVar11 = (int)lVar23;
    lVar23 = __ftol();
    iVar12 = FUN_52229a10((int)lVar23,iVar11,iVar10,iVar9,iVar7,iVar18,iVar8,iVar19,local_34,iVar12,
                          iVar26,param_5);
    if (iVar12 != 0) {
      return 1;
    }
  }
  else if (iVar19 == 0) {
    fVar4 = (*pfVar22 - 2048.0) - (*pfVar20 - 2048.0);
    if (fVar4 <= 0.0) {
      return 0;
    }
    uVar27 = (uint)(iVar18 == 1) * 0x40;
    if (DAT_5223799c != 0) {
      __adj_fdiv_m32((uint)fVar4);
    }
    if ((uVar27 & 0x40) == 0) {
      if (DAT_5223799c != 0) {
        FUN_5222d4f7();
      }
      if (DAT_5223799c != 0) {
        FUN_5222d4f7();
      }
      if (DAT_5223799c != 0) {
        FUN_5222d4f7();
      }
      lVar23 = __ftol();
      lVar24 = __ftol();
      iVar7 = (int)lVar24;
      lVar24 = __ftol();
      iVar19 = (int)lVar24;
      lVar24 = __ftol();
      iVar9 = (int)lVar24;
      lVar24 = __ftol();
      iVar10 = (int)lVar24;
      iVar8 = (int)lVar23;
      lVar24 = __ftol();
      iVar12 = FUN_52229a10((int)lVar23,(int)lVar24,iVar8,iVar10,iVar9,iVar19,iVar7,iVar18,local_34,
                            iVar12,iVar26,param_5);
      if (iVar12 != 0) {
        return 1;
      }
    }
  }
  else if (iVar8 == 0) {
    fVar4 = (*pfVar21 - 2048.0) - (*pfVar20 - 2048.0);
    if (fVar4 <= 0.0) {
      return 0;
    }
    if (DAT_5223799c != 0) {
      __adj_fdiv_m32((uint)fVar4);
    }
    if (DAT_5223799c != 0) {
      FUN_5222d4f7();
    }
    if (DAT_5223799c != 0) {
      FUN_5222d4f7();
    }
    if (DAT_5223799c != 0) {
      FUN_5222d4f7();
    }
    lVar23 = __ftol();
    iVar8 = (int)lVar23;
    lVar23 = __ftol();
    iVar7 = (int)lVar23;
    lVar23 = __ftol();
    iVar19 = (int)lVar23;
    lVar23 = __ftol();
    iVar9 = (int)lVar23;
    lVar23 = __ftol();
    iVar10 = (int)lVar23;
    lVar23 = __ftol();
    iVar11 = (int)lVar23;
    lVar23 = __ftol();
    iVar12 = FUN_52229a10((int)lVar23,iVar11,iVar10,iVar9,iVar19,iVar7,iVar8,iVar18,local_34,iVar12,
                          iVar26,param_5);
    if (iVar12 != 0) {
      return 1;
    }
  }
  else {
    fVar4 = *pfVar21 - 2048.0;
    fVar5 = (*pfVar22 - 2048.0) - fVar4;
    if (iVar18 < iVar8) {
      fVar4 = (*pfVar20 - 2048.0) - fVar4;
      if ((0x80000000 < (uint)fVar5) && (0 < (int)fVar4)) {
        return 0;
      }
      fVar6 = (float)iVar8;
      fVar4 = fVar6 * fVar5 - (float)iVar18 * fVar4;
      if (fVar4 <= 0.0) {
        return 0;
      }
      if (DAT_5223799c != 0) {
        __adj_fdiv_m32((uint)fVar4);
      }
      if (DAT_5223799c != 0) {
        __adj_fdiv_m32((uint)fVar4);
      }
      if (DAT_5223799c != 0) {
        __adj_fdiv_m32((uint)fVar6);
      }
      if (DAT_5223799c != 0) {
        __adj_fdiv_m32((uint)fVar6);
      }
      if (DAT_5223799c != 0) {
        __adj_fdiv_m32((uint)(float)iVar18);
      }
      if (DAT_5223799c != 0) {
        FUN_5222d4f7();
      }
      lVar23 = __ftol();
      iVar10 = (int)lVar23;
      lVar23 = __ftol();
      lVar24 = __ftol();
      lVar25 = __ftol();
      iVar11 = (int)lVar25;
      iVar9 = iVar10;
      lVar25 = __ftol();
      iVar13 = (int)lVar25;
      lVar25 = __ftol();
      iVar14 = (int)lVar25;
      lVar25 = __ftol();
      iVar15 = (int)lVar25;
      lVar25 = __ftol();
      iVar16 = (int)lVar25;
      iVar8 = (int)lVar24;
      iVar7 = (int)lVar23;
      lVar25 = __ftol();
      iVar12 = FUN_52229ab0((int)lVar23,(int)lVar24,(int)lVar25,iVar8,iVar7,iVar16,iVar15,iVar14,
                            iVar13,iVar10,iVar9,iVar11,iVar18,iVar19,local_34,iVar12,iVar26,param_5)
      ;
      if (iVar12 != 0) {
        return 1;
      }
    }
    else {
      fVar4 = (*pfVar20 - 2048.0) - fVar4;
      if ((0x80000000 < (uint)fVar5) && (0 < (int)fVar4)) {
        return 0;
      }
      fVar6 = (float)iVar8;
      fVar4 = fVar6 * fVar5 - (float)iVar18 * fVar4;
      if (fVar4 <= 0.0) {
        return 0;
      }
      if (DAT_5223799c != 0) {
        __adj_fdiv_m32((uint)fVar4);
      }
      if (DAT_5223799c != 0) {
        __adj_fdiv_m32((uint)fVar4);
      }
      if (DAT_5223799c != 0) {
        __adj_fdiv_m32((uint)fVar6);
      }
      iVar19 = -iVar19;
      if (DAT_5223799c != 0) {
        __adj_fdiv_m32((uint)fVar6);
      }
      if (DAT_5223799c != 0) {
        __adj_fdiv_m32((uint)(float)iVar18);
      }
      if (DAT_5223799c != 0) {
        __adj_fdiv_m32((uint)(float)iVar19);
      }
      if (DAT_5223799c != 0) {
        __adj_fdiv_m32((uint)(float)iVar19);
      }
      lVar23 = __ftol();
      iVar9 = (int)lVar23;
      lVar23 = __ftol();
      lVar24 = __ftol();
      iVar10 = (int)lVar24;
      lVar24 = __ftol();
      iVar11 = (int)lVar24;
      lVar24 = __ftol();
      iVar13 = (int)lVar24;
      lVar24 = __ftol();
      iVar14 = (int)lVar24;
      iVar7 = iVar9;
      lVar24 = __ftol();
      iVar15 = (int)lVar24;
      iVar18 = (int)lVar23;
      lVar24 = __ftol();
      iVar16 = (int)lVar24;
      lVar24 = __ftol();
      iVar17 = (int)lVar24;
      lVar24 = __ftol();
      iVar12 = FUN_52229ab0((int)lVar23,(int)lVar24,iVar17,iVar16,iVar18,iVar9,iVar15,iVar7,iVar14,
                            iVar13,iVar11,iVar10,iVar8,iVar19,local_34,iVar12,iVar26,param_5);
      if (iVar12 != 0) {
        return 1;
      }
    }
  }
  return 0;
}



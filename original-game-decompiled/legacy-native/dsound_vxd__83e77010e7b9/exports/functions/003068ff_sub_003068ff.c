
/* ==== sub_003068ff @ 003068ff ==== 
 * signature: undefined sub_003068ff(void)
 * body: 003068ff-00306b8f
 */

void sub_003068ff(int param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  double *pdVar9;
  longdouble lVar10;
  undefined8 local_44;
  double local_3c;
  undefined8 uStack_34;
  double local_2c;
  float local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pdVar9 = (double *)&stack0xffffffdc;
  pfVar1 = (float *)(param_1 + 0x30);
  pfVar2 = (float *)(param_1 + 0x34);
  pfVar3 = (float *)(param_1 + 0x38);
  pfVar4 = (float *)(param_1 + 0x3c);
  fVar7 = *pfVar1 - *pfVar2;
  fVar8 = *pfVar3 - *pfVar4;
  if (((ABS(fVar7) != 0.0) && ((uint)fVar7 < 0xb8d1b717)) && ((int)fVar7 < 0x38d1b717)) {
    *pfVar2 = *pfVar1;
  }
  if (((ABS(fVar8) != 0.0) && ((uint)fVar8 < 0xb8d1b717)) && ((int)fVar8 < 0x38d1b717)) {
    *pfVar4 = *pfVar3;
  }
  if (*pfVar1 <= *pfVar2) {
    if (*pfVar2 <= *pfVar1) {
      *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
    }
    else {
      if (ABS(*pfVar1) == 0.0) {
        local_8 = 999999.0;
      }
      else {
        local_8 = *pfVar2 / *pfVar1;
      }
      pdVar9 = &local_2c;
      local_2c = ((double)param_2 / (double)*(int *)(param_1 + 0x50)) *
                 (double)BYTE_ARRAY_00100000._176_8_;
      uStack_34._4_4_ = 0x306a30;
      lVar10 = (longdouble)relocation_candidate_00100208();
      if (lVar10 <= (longdouble)local_8) {
        *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x44);
      }
      else {
        local_3c = (double)*(int *)(param_1 + 0x50) / (double)param_2;
        local_44 = (double)CONCAT44(0x306a4f,(undefined4)local_44);
        uStack_34 = (double)local_8;
        lVar10 = (longdouble)relocation_candidate_00100224();
        pdVar9 = (double *)&local_44;
        local_44 = (double)(lVar10 / (longdouble)*(int *)(param_1 + 0x50));
        lVar10 = (longdouble)relocation_candidate_00100208();
        *(float *)(param_1 + 0x48) =
             (float)((longdouble)(float)BYTE_ARRAY_00100000._188_4_ / lVar10);
      }
    }
  }
  else {
    if (ABS(*pfVar2) == 0.0) {
      *pfVar2 = 0.0001;
    }
    fVar7 = *pfVar1;
    fVar8 = *pfVar2;
    pdVar9 = &local_2c;
    local_2c = ((double)param_2 / (double)*(int *)(param_1 + 0x50)) *
               (double)BYTE_ARRAY_00100000._176_8_;
    uStack_34._4_4_ = 0x3069a2;
    lVar10 = (longdouble)relocation_candidate_00100208();
    if (lVar10 <= (longdouble)(fVar7 / fVar8)) {
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x40);
    }
    else {
      local_3c = (double)*(int *)(param_1 + 0x50) / (double)param_2;
      local_44 = (double)CONCAT44(0x3069c1,(undefined4)local_44);
      uStack_34 = (double)(fVar7 / fVar8);
      lVar10 = (longdouble)relocation_candidate_00100224();
      pdVar9 = (double *)&local_44;
      local_44 = (double)(lVar10 / (longdouble)*(int *)(param_1 + 0x50));
      lVar10 = (longdouble)relocation_candidate_00100208();
      *(float *)(param_1 + 0x48) = (float)lVar10;
    }
  }
  if (*pfVar3 <= *pfVar4) {
    if (*pfVar4 <= *pfVar3) {
      *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
    }
    else {
      if (ABS(*pfVar3) == 0.0) {
        local_8 = 999999.0;
      }
      else {
        local_8 = *pfVar4 / *pfVar3;
      }
      piVar5 = (int *)(param_1 + 0x50);
      *(double *)((int)pdVar9 + -8) =
           ((double)param_2 / (double)*piVar5) * (double)BYTE_ARRAY_00100000._176_8_;
      *(undefined4 *)((int)pdVar9 + -0xc) = 0x306b42;
      lVar10 = (longdouble)relocation_candidate_00100208();
      if (lVar10 <= (longdouble)local_8) {
        *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x44);
      }
      else {
        iVar6 = *piVar5;
        *(double *)((int)pdVar9 + -0x10) = (double)local_8;
        *(double *)((int)pdVar9 + -0x18) = (double)iVar6 / (double)param_2;
        *(undefined4 *)((int)pdVar9 + -0x1c) = 0x306b60;
        lVar10 = (longdouble)relocation_candidate_00100224();
        *(double *)((int)pdVar9 + -0x20) = (double)(lVar10 / (longdouble)*piVar5);
        *(undefined4 *)((int)pdVar9 + -0x24) = 0x306b6f;
        lVar10 = (longdouble)relocation_candidate_00100208();
        *(float *)(param_1 + 0x4c) =
             (float)((longdouble)(float)BYTE_ARRAY_00100000._188_4_ / lVar10);
      }
    }
  }
  else {
    if (ABS(*pfVar4) == 0.0) {
      *pfVar4 = 0.0001;
    }
    fVar7 = *pfVar3;
    fVar8 = *pfVar4;
    piVar5 = (int *)(param_1 + 0x50);
    *(double *)((int)pdVar9 + -8) =
         ((double)param_2 / (double)*piVar5) * (double)BYTE_ARRAY_00100000._176_8_;
    *(undefined4 *)((int)pdVar9 + -0xc) = 0x306aba;
    lVar10 = (longdouble)relocation_candidate_00100208();
    if (lVar10 <= (longdouble)(fVar7 / fVar8)) {
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x40);
    }
    else {
      iVar6 = *piVar5;
      *(double *)((int)pdVar9 + -0x10) = (double)(fVar7 / fVar8);
      *(double *)((int)pdVar9 + -0x18) = (double)iVar6 / (double)param_2;
      *(undefined4 *)((int)pdVar9 + -0x1c) = 0x306ad8;
      lVar10 = (longdouble)relocation_candidate_00100224();
      *(double *)((int)pdVar9 + -0x20) = (double)(lVar10 / (longdouble)*piVar5);
      *(undefined4 *)((int)pdVar9 + -0x24) = 0x306ae7;
      lVar10 = (longdouble)relocation_candidate_00100208();
      *(float *)(param_1 + 0x4c) = (float)lVar10;
    }
  }
  return;
}



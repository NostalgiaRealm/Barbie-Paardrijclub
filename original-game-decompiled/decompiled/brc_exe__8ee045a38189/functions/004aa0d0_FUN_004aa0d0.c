
/* ==== FUN_004aa0d0 @ 004aa0d0 ==== 
 * signature: undefined __thiscall FUN_004aa0d0(void * this, float param_1, short param_2)
 * body: 004aa0d0-004aa4a4
 */

void __thiscall FUN_004aa0d0(void *this,float param_1,short param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float *pfVar5;
  int *piVar6;
  ushort uVar7;
  ushort *puVar8;
  void *this_00;
  short sVar9;
  float *pfVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  uint uVar17;
  undefined4 *puVar18;
  ushort auStackY_10040 [32738];
  ushort local_4c;
  ushort local_48;
  int local_44;
  ushort local_40 [4];
  int *local_38;
  int *local_34;
  int *local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007eed38;
  local_c = ExceptionList;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_4 = 0;
  if ((uint)((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c)) / 0x60) < 2) {
    local_4 = 0xffffffff;
    ExceptionList = &local_c;
    FUN_007dd9e0((LPVOID)0x0);
    ExceptionList = local_c;
    return;
  }
  pfVar1 = *(float **)((int)this + 0x40);
  pfVar15 = *(float **)((int)this + 0x3c);
  ExceptionList = &local_c;
  if (pfVar15 == pfVar1 + -0x18) {
LAB_004aa3b9:
    uVar17 = (int)local_34 - (int)local_38;
    while ((uVar17 & 0xfffffffc) != 0) {
      iVar2 = *(int *)((int)this + 0x40);
      iVar3 = *local_38;
      this_00 = (void *)(iVar3 * 0x60 + *(int *)((int)this + 0x3c));
      iVar12 = (int)this_00 + 0x60;
      if (iVar12 != iVar2) {
        for (; iVar12 != iVar2; iVar12 = iVar12 + 0x60) {
          FUN_004c56e0(this_00,iVar12);
          this_00 = (void *)((int)this_00 + 0x60);
        }
      }
      puVar18 = (undefined4 *)(*(int *)((int)this + 0x40) + -0x60);
      *(undefined4 **)((int)this + 0x40) = puVar18;
      (**(code **)*puVar18)(0);
      piVar11 = local_38 + 1;
      piVar6 = local_38;
      if (piVar11 != local_34) {
        for (; piVar11 != local_34; piVar11 = piVar11 + 1) {
          *piVar6 = *piVar11;
          piVar6 = piVar6 + 1;
        }
      }
      local_34 = local_34 + -1;
      for (piVar11 = local_38; piVar11 != local_34; piVar11 = piVar11 + 1) {
        if (iVar3 < *piVar11) {
          *piVar11 = *piVar11 + -1;
        }
      }
      uVar17 = (int)local_34 - (int)local_38;
    }
    local_4 = 0xffffffff;
    FUN_007dd9e0(local_38);
    ExceptionList = local_c;
    return;
  }
  pfVar13 = pfVar15 + 10;
  ExceptionList = &local_c;
LAB_004aa166:
  if (((param_2 == 0) || (*(short *)(pfVar13 + -3) != 0)) && (*(short *)(pfVar13 + -4) == 3)) {
    local_2c = pfVar13[-2];
    local_28 = pfVar13[-1];
    local_24 = *pfVar13;
    pfVar5 = pfVar13;
    for (pfVar16 = pfVar13 + 0xe; pfVar16 != pfVar1; pfVar16 = pfVar16 + 0x18) {
      if (((param_2 == 0) || (*(short *)(pfVar5 + 0x15) != 0)) && (*(short *)(pfVar5 + 0x14) == 3))
      {
        local_14 = pfVar5[0x18];
        fVar4 = local_14 * local_24 + pfVar5[0x17] * local_28 + pfVar5[0x16] * local_2c;
        if ((ABS(1.0 - fVar4) <= param_1) && (0.0 < fVar4)) {
          uVar7 = 0;
          sVar9 = 0;
          local_40[2] = 0xffff;
          local_40[1] = 0xffff;
          local_40[0] = 0xffff;
          pfVar14 = pfVar13 + -8;
          do {
            puVar8 = local_40;
            pfVar10 = pfVar5 + 0x10;
            iVar12 = 3;
            do {
              if (*pfVar14 == *pfVar10) {
                *puVar8 = uVar7;
                sVar9 = sVar9 + 1;
              }
              pfVar10 = pfVar10 + 1;
              puVar8 = puVar8 + 1;
              iVar12 = iVar12 + -1;
            } while (iVar12 != 0);
            uVar7 = uVar7 + 1;
            pfVar14 = pfVar14 + 1;
          } while ((short)uVar7 < 3);
          if (sVar9 == 2) {
            uVar7 = 0;
            goto LAB_004aa2a6;
          }
        }
      }
      pfVar5 = pfVar5 + 0x18;
    }
  }
  goto LAB_004aa39c;
  while (uVar7 = uVar7 + 1, (short)uVar7 < 3) {
LAB_004aa2a6:
    if (local_40[(short)uVar7] == 0xffff) {
      sVar9 = uVar7 + 1;
      if (2 < sVar9) {
        sVar9 = 0;
      }
      local_4c = local_40[sVar9];
      local_48 = uVar7;
      break;
    }
  }
  *(undefined2 *)(pfVar13 + -4) = 4;
  for (uVar7 = 2; pfVar15[(ushort)(uVar7 + 1) + 2] = pfVar15[uVar7 + 2], local_4c != uVar7;
      uVar7 = uVar7 - 1) {
  }
  pfVar15[uVar7 + 2] = pfVar16[local_48 + 2];
  pfVar15[(short)uVar7 * 2 + 0x10] = pfVar16[(short)local_48 * 2 + 0x10];
  pfVar15[(short)uVar7 * 2 + 0x11] = pfVar16[(short)local_48 * 2 + 0x11];
  *(undefined2 *)(pfVar16 + 6) = 4;
  local_44 = ((int)pfVar16 - *(int *)((int)this + 0x3c)) / 0x60;
  if (local_34 == local_30) {
    FUN_004aaa50(&local_38,local_34,&local_44);
  }
  else {
    if (local_34 != (int *)0x0) {
      *local_34 = local_44;
    }
    local_34 = local_34 + 1;
  }
LAB_004aa39c:
  pfVar15 = pfVar15 + 0x18;
  pfVar13 = pfVar13 + 0x18;
  if (pfVar15 == pfVar1 + -0x18) goto LAB_004aa3b9;
  goto LAB_004aa166;
}



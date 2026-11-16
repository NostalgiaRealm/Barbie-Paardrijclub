/* Supplemental reconstructed pseudocode for FUN_004a3f00 at 004a3f00.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[004a3f00, 004a471a]]
 */

void __thiscall FUN_004a3f00(void *this,float param_1,short param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int **ppiVar7;
  int iVar8;
  ushort uVar9;
  int *piVar10;
  int *piVar11;
  void *pvVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  float fVar19;
  float *pfVar20;
  int *local_74;
  int *local_70;
  void *local_6c;
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  LPVOID local_54 [3];
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_24;
  undefined2 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_007eebb0;
  local_c = ExceptionList;
  local_60 = (int *)0x0;
  local_5c = (int *)0x0;
  local_58 = (int *)0x0;
  local_4 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0x3f800000;
  ExceptionList = &local_c;
  local_6c = this;
  FUN_004a4720(local_54);
  piVar15 = (int *)((int)this + 0x30);
  piVar1 = (int *)((int)this + 0x24);
  local_4 = CONCAT31(local_4._1_3_,1);
  local_68 = piVar15;
  if (((*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) ^
       *(int *)((int)this + 0x28) - *(int *)((int)this + 0x24)) & 0xfffffff0U) != 0) {
    puVar4 = (undefined4 *)*piVar15;
    puVar3 = *(undefined4 **)((int)this + 0x34);
    local_64 = FUN_004aa9f0(puVar3,*(undefined4 **)((int)this + 0x34),puVar4);
    puVar4 = (undefined4 *)(*(int *)((int)this + 0x34) + ((int)puVar3 - (int)puVar4 >> 4) * -0x10);
    *(undefined4 **)((int)this + 0x34) = puVar4;
    piVar5 = (int *)*piVar15;
    piVar16 = (int *)(*(int *)((int)this + 0x28) - *piVar1 >> 4);
    local_70 = piVar16;
    if (piVar16 != (int *)0x0) {
      if ((int *)(*(int *)((int)this + 0x38) - (int)puVar4 >> 4) < piVar16) {
        local_74 = (int *)((int)puVar4 - *piVar15 >> 4);
        ppiVar7 = &local_70;
        if (piVar16 <= local_74) {
          ppiVar7 = &local_74;
        }
        local_64 = (int *)((((int)puVar4 - *piVar15 >> 4) + (int)*ppiVar7) * 0x10);
        local_70 = operator_new((uint)local_64);
        FUN_004aa9b0((undefined4 *)*piVar15,piVar5,local_70);
        piVar17 = local_70 + ((int)piVar5 - *piVar15 >> 4) * 4;
        local_74 = piVar16;
        do {
          FUN_004aa990(piVar17,&local_1c);
          piVar10 = local_70;
          local_74 = (int *)((int)local_74 - 1);
          piVar17 = piVar17 + 4;
        } while (local_74 != (int *)0x0);
        FUN_004aa9b0(piVar5,*(undefined4 **)((int)this + 0x34),
                     local_70 + (((int)piVar5 - *piVar15 >> 4) + (int)piVar16) * 4);
        local_70 = (int *)*piVar15;
        FUN_007dd9e0(local_70);
        *(int *)((int)this + 0x38) = (int)piVar10 + (int)local_64;
        iVar18 = *piVar15;
        *piVar15 = (int)piVar10;
        *(int **)((int)this + 0x34) =
             piVar10 + ((*(int *)((int)this + 0x34) - iVar18 >> 4) + (int)piVar16) * 4;
      }
      else {
        if (piVar16 < (int *)((int)puVar4 - (int)piVar5 >> 4)) {
          piVar17 = (int *)((int)piVar16 * 0x10);
          FUN_004aa9b0(puVar4 + (int)piVar16 * -4,puVar4,puVar4);
          FUN_004ac1c0((int)piVar5,(int)(*(undefined4 **)((int)this + 0x34) + (int)piVar16 * -4),
                       *(undefined4 **)((int)this + 0x34));
          piVar10 = piVar5;
          if (piVar5 != piVar5 + (int)piVar16 * 4) {
            do {
              piVar11 = piVar10 + 4;
              FUN_004a38b0(piVar10,&local_1c);
              piVar10 = piVar11;
            } while (piVar11 != piVar5 + (int)piVar16 * 4);
            *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + (int)piVar17;
            goto LAB_004a416f;
          }
        }
        else {
          local_74 = (int *)((int)piVar16 * 0x10);
          FUN_004aa9b0(piVar5,puVar4,(int *)((int)local_74 + (int)piVar5));
          local_70 = *(int **)((int)this + 0x34);
          piVar17 = piVar5;
          if (piVar5 != local_70) {
            do {
              piVar10 = piVar17 + 4;
              FUN_004a38b0(piVar17,&local_1c);
              piVar17 = piVar10;
            } while (piVar10 != local_70);
          }
          puVar4 = *(undefined4 **)((int)this + 0x34);
          piVar17 = local_74;
          for (iVar18 = (int)piVar16 - ((int)*(undefined4 **)((int)this + 0x34) - (int)piVar5 >> 4);
              local_74 = piVar17, iVar18 != 0; iVar18 = iVar18 + -1) {
            FUN_004aa990(puVar4,&local_1c);
            puVar4 = puVar4 + 4;
            piVar17 = local_74;
          }
        }
        *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + (int)piVar17;
      }
    }
  }
LAB_004a416f:
  iVar18 = *(int *)((int)this + 0x28) - *piVar1 >> 4;
  if (iVar18 != 0) {
    if (iVar18 == 0) {
      FUN_004aafe0((int *)0x0,(int *)0x0,(void *)0x0);
      if (false) {
        iVar18 = 0;
        pvVar12 = (void *)0x0;
        do {
          FUN_004ab020(pvVar12,(int *)local_54);
          iVar18 = iVar18 + -1;
          pvVar12 = (void *)((int)pvVar12 + 0xc);
        } while (iVar18 != 0);
      }
      local_5c = (int *)0x0;
    }
    else {
      piVar5 = operator_new(iVar18 * 0xc);
      local_64 = piVar5;
      FUN_004aafe0((int *)0x0,(int *)0x0,piVar5);
      iVar14 = iVar18;
      do {
        FUN_004ab020(piVar5,(int *)local_54);
        piVar16 = local_64;
        iVar14 = iVar14 + -1;
        piVar5 = piVar5 + 3;
      } while (iVar14 != 0);
      piVar5 = local_64 + iVar18 * 3;
      FUN_004aafe0((int *)0x0,(int *)0x0,piVar5);
      FUN_007dd9e0((LPVOID)0x0);
      local_5c = piVar16 + iVar18 * 3;
      local_60 = piVar16;
      local_58 = piVar5;
    }
  }
  fVar19 = *(float *)((int)local_6c + 0x3c);
  piVar5 = local_60;
  if (fVar19 != *(float *)((int)local_6c + 0x40)) {
    do {
      if (((param_2 == 0) || (*(short *)((int)fVar19 + 0x1c) != 0)) &&
         (uVar9 = 0, 0 < *(short *)((int)fVar19 + 0x18))) {
        do {
          local_38 = 0.0;
          iVar18 = *(int *)((int)fVar19 + 8 + (uint)uVar9 * 4);
          FUN_004aa4b0(&local_34,0,0,0);
          local_24 = 0;
          local_20 = 0;
          piVar5 = local_60 + iVar18 * 3;
          puVar4 = (undefined4 *)local_60[iVar18 * 3 + 1];
          local_38 = fVar19;
          if (puVar4 == (undefined4 *)local_60[iVar18 * 3 + 2]) {
            FUN_004aade0(piVar5,puVar4,&local_38);
          }
          else {
            FUN_004aafa0(puVar4,&local_38);
            piVar5[1] = piVar5[1] + 0x1c;
          }
          uVar9 = uVar9 + 1;
        } while ((short)uVar9 < *(short *)((int)fVar19 + 0x18));
      }
      fVar19 = (float)((int)fVar19 + 0x60);
      piVar5 = local_60;
    } while (fVar19 != *(float *)((int)local_6c + 0x40));
  }
  do {
    if (piVar5 == local_5c) {
      piVar5 = local_60;
      if (local_60 != local_5c) {
        do {
          piVar16 = (int *)*piVar5;
          if (piVar16 != (int *)piVar5[1]) {
            do {
              if ((short)piVar16[6] != 0) {
                uVar13 = 0;
                iVar18 = ((int)piVar5 - (int)local_60) / 0xc;
                iVar14 = (int)*(short *)(*piVar16 + 0x18);
                if (0 < iVar14) {
                  uVar6 = 0;
                  do {
                    if (iVar18 == *(int *)(*piVar16 + 8 + uVar6 * 4)) {
                      fVar19 = (float)piVar16[5];
                      pfVar20 = (float *)(piVar16 + 1);
                      *pfVar20 = (float)piVar16[1] / fVar19;
                      piVar16[2] = (int)((float)piVar16[2] / fVar19);
                      piVar16[3] = (int)((float)piVar16[3] / fVar19);
                      puVar4 = (undefined4 *)piVar15[1];
                      if (puVar4 == (undefined4 *)piVar15[2]) {
                        FUN_004aa4f0(piVar15,puVar4,pfVar20);
                      }
                      else {
                        if (puVar4 != (undefined4 *)0x0) {
                          FUN_004a38b0(puVar4,pfVar20);
                        }
                        piVar15[1] = piVar15[1] + 0x10;
                      }
                      pfVar20 = (float *)(iVar18 * 0x10 + *piVar1);
                      local_38 = *pfVar20;
                      local_34 = pfVar20[1];
                      local_30 = pfVar20[2];
                      puVar4 = *(undefined4 **)((int)this + 0x28);
                      if (puVar4 == *(undefined4 **)((int)this + 0x2c)) {
                        FUN_004aa4f0(piVar1,puVar4,&local_38);
                      }
                      else {
                        if (puVar4 != (undefined4 *)0x0) {
                          FUN_004a38b0(puVar4,&local_38);
                        }
                        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + 0x10;
                      }
                      *(int *)(*piVar16 + 8 + (uVar13 & 0xffff) * 4) =
                           (*(int *)((int)this + 0x28) - *piVar1 >> 4) + -1;
                      break;
                    }
                    uVar13 = uVar13 + 1;
                    uVar6 = uVar13 & 0xffff;
                  } while ((int)uVar6 < iVar14);
                }
              }
              piVar16 = piVar16 + 7;
            } while (piVar16 != (int *)piVar5[1]);
          }
          piVar5 = piVar5 + 3;
        } while (piVar5 != local_5c);
      }
      local_4 = local_4 & 0xffffff00;
      FUN_007dd9e0(local_54[0]);
      piVar5 = local_5c;
      piVar1 = local_60;
      local_4 = 0xffffffff;
      for (piVar15 = local_60; piVar15 != piVar5; piVar15 = piVar15 + 3) {
        FUN_007dd9e0((LPVOID)*piVar15);
      }
      FUN_007dd9e0(piVar1);
      ExceptionList = local_c;
      return;
    }
    iVar18 = *piVar5;
    iVar14 = piVar5[1] - iVar18 >> 0x1f;
    iVar8 = (piVar5[1] - iVar18) / 0x1c + iVar14;
    if (iVar8 != iVar14) {
      uVar13 = 0;
      if (iVar8 != iVar14) {
        iVar14 = 0;
        do {
          iVar8 = *(int *)(iVar14 + iVar18);
          uVar13 = uVar13 + 1;
          uVar2 = *(undefined4 *)(iVar8 + 0x20);
          local_44 = *(float *)(iVar8 + 0x24);
          local_40 = *(float *)(iVar8 + 0x28);
          *(undefined4 *)(iVar14 + 0x14 + iVar18) = 1;
          iVar18 = *piVar5;
          *(undefined4 *)(iVar18 + 4 + iVar14) = uVar2;
          iVar18 = iVar18 + 4 + iVar14;
          iVar14 = iVar14 + 0x1c;
          *(float *)(iVar18 + 4) = local_44;
          *(float *)(iVar18 + 8) = local_40;
          iVar18 = *piVar5;
          piVar15 = local_68;
        } while (uVar13 < (uint)((piVar5[1] - iVar18) / 0x1c));
      }
      iVar18 = *piVar5;
      local_74 = (int *)0x0;
      piVar16 = (int *)((piVar5[1] - iVar18) / 0x1c);
      if (piVar16 != (int *)0x1) {
        _param_2 = 0;
        do {
          iVar14 = *(int *)(_param_2 + iVar18);
          local_48 = *(float *)(iVar14 + 0x20);
          local_44 = *(float *)(iVar14 + 0x24);
          local_40 = *(float *)(iVar14 + 0x28);
          local_64 = (int *)((int)local_74 + 1);
          piVar15 = local_64;
          iVar14 = _param_2;
          if (local_64 < piVar16) {
            do {
              iVar8 = *(int *)(iVar14 + 0x1c + iVar18);
              local_38 = *(float *)(iVar8 + 0x20);
              local_34 = *(float *)(iVar8 + 0x24);
              local_30 = *(float *)(iVar8 + 0x28);
              if (local_74 == piVar15) {
LAB_004a4456:
                *(int *)(_param_2 + 0x14 + iVar18) = *(int *)(_param_2 + 0x14 + iVar18) + 1;
                iVar8 = *piVar5;
                fVar19 = *(float *)(iVar8 + 0xc + _param_2);
                *(float *)(iVar8 + 4 + _param_2) = *(float *)(iVar8 + 4 + _param_2) + local_38;
                iVar18 = iVar8 + 4 + _param_2;
                *(float *)(iVar18 + 4) = local_34 + *(float *)(iVar8 + 8 + _param_2);
                *(float *)(iVar18 + 8) = local_30 + fVar19;
              }
              else {
                fVar19 = local_38 * local_48 + local_30 * local_40 + local_34 * local_44;
                if (param_1 <= 1.0 - fVar19) {
                  *(undefined2 *)(iVar14 + 0x34 + iVar18) = 1;
                }
                else {
                  if (0.0 <= fVar19) goto LAB_004a4456;
                  *(undefined2 *)(iVar14 + 0x34 + iVar18) = 1;
                }
              }
              iVar18 = *piVar5;
              piVar15 = (int *)((int)piVar15 + 1);
              iVar14 = iVar14 + 0x1c;
            } while (piVar15 < (int *)((piVar5[1] - iVar18) / 0x1c));
          }
          iVar18 = *piVar5;
          _param_2 = _param_2 + 0x1c;
          piVar16 = (int *)((piVar5[1] - iVar18) / 0x1c);
          piVar15 = local_68;
          local_74 = local_64;
        } while (local_64 < (int *)((int)piVar16 - 1U));
      }
      iVar18 = *piVar5;
      fVar19 = (float)*(int *)(iVar18 + 0x14);
      iVar14 = (((int)piVar5 - (int)local_60) / 0xc) * 0x10;
      puVar4 = (undefined4 *)(iVar14 + *piVar15);
      *puVar4 = *(undefined4 *)(iVar18 + 4);
      puVar4[1] = *(undefined4 *)(iVar18 + 8);
      puVar4[2] = *(undefined4 *)(iVar18 + 0xc);
      *(float *)(*piVar15 + iVar14) = *(float *)(*piVar15 + iVar14) / fVar19;
      *(float *)(iVar14 + 4 + *piVar15) = *(float *)(iVar14 + 4 + *piVar15) / fVar19;
      *(float *)(iVar14 + 8 + *piVar15) = *(float *)(iVar14 + 8 + *piVar15) / fVar19;
    }
    piVar5 = piVar5 + 3;
  } while( true );
}



/* ==== FUN_004a3f00 @ 004a3f00 ==== 
 * signature: undefined __thiscall FUN_004a3f00(void * this, float param_1, short param_2)
 * body: 004a3f00-004a471a
 */

/* WARNING: Removing unreachable block (ram,0x004a419f) */
/* WARNING: Removing unreachable block (ram,0x004a41a0) */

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
  uint uVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  float fVar18;
  float *pfVar19;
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
  piVar14 = (int *)((int)this + 0x30);
  piVar1 = (int *)((int)this + 0x24);
  local_4 = CONCAT31(local_4._1_3_,1);
  local_68 = piVar14;
  if (((*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) ^
       *(int *)((int)this + 0x28) - *(int *)((int)this + 0x24)) & 0xfffffff0U) != 0) {
    puVar4 = (undefined4 *)*piVar14;
    puVar3 = *(undefined4 **)((int)this + 0x34);
    local_64 = FUN_004aa9f0(puVar3,*(undefined4 **)((int)this + 0x34),puVar4);
    puVar4 = (undefined4 *)(*(int *)((int)this + 0x34) + ((int)puVar3 - (int)puVar4 >> 4) * -0x10);
    *(undefined4 **)((int)this + 0x34) = puVar4;
    piVar5 = (int *)*piVar14;
    piVar15 = (int *)(*(int *)((int)this + 0x28) - *piVar1 >> 4);
    local_70 = piVar15;
    if (piVar15 != (int *)0x0) {
      if ((int *)(*(int *)((int)this + 0x38) - (int)puVar4 >> 4) < piVar15) {
        local_74 = (int *)((int)puVar4 - *piVar14 >> 4);
        ppiVar7 = &local_70;
        if (piVar15 <= local_74) {
          ppiVar7 = &local_74;
        }
        local_64 = (int *)((((int)puVar4 - *piVar14 >> 4) + (int)*ppiVar7) * 0x10);
        local_70 = operator_new((uint)local_64);
        FUN_004aa9b0((undefined4 *)*piVar14,piVar5,local_70);
        piVar16 = local_70 + ((int)piVar5 - *piVar14 >> 4) * 4;
        local_74 = piVar15;
        do {
          FUN_004aa990(piVar16,&local_1c);
          piVar10 = local_70;
          local_74 = (int *)((int)local_74 - 1);
          piVar16 = piVar16 + 4;
        } while (local_74 != (int *)0x0);
        FUN_004aa9b0(piVar5,*(undefined4 **)((int)this + 0x34),
                     local_70 + (((int)piVar5 - *piVar14 >> 4) + (int)piVar15) * 4);
        local_70 = (int *)*piVar14;
        FUN_007dd9e0(local_70);
        *(int *)((int)this + 0x38) = (int)piVar10 + (int)local_64;
        iVar17 = *piVar14;
        *piVar14 = (int)piVar10;
        *(int **)((int)this + 0x34) =
             piVar10 + ((*(int *)((int)this + 0x34) - iVar17 >> 4) + (int)piVar15) * 4;
      }
      else {
        if (piVar15 < (int *)((int)puVar4 - (int)piVar5 >> 4)) {
          piVar16 = (int *)((int)piVar15 * 0x10);
          FUN_004aa9b0(puVar4 + (int)piVar15 * -4,puVar4,puVar4);
          FUN_004ac1c0((int)piVar5,(int)(*(undefined4 **)((int)this + 0x34) + (int)piVar15 * -4),
                       *(undefined4 **)((int)this + 0x34));
          piVar10 = piVar5;
          if (piVar5 != piVar5 + (int)piVar15 * 4) {
            do {
              piVar11 = piVar10 + 4;
              FUN_004a38b0(piVar10,&local_1c);
              piVar10 = piVar11;
            } while (piVar11 != piVar5 + (int)piVar15 * 4);
            *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + (int)piVar16;
            goto LAB_004a416f;
          }
        }
        else {
          local_74 = (int *)((int)piVar15 * 0x10);
          FUN_004aa9b0(piVar5,puVar4,(int *)((int)local_74 + (int)piVar5));
          local_70 = *(int **)((int)this + 0x34);
          piVar16 = piVar5;
          if (piVar5 != local_70) {
            do {
              piVar10 = piVar16 + 4;
              FUN_004a38b0(piVar16,&local_1c);
              piVar16 = piVar10;
            } while (piVar10 != local_70);
          }
          puVar4 = *(undefined4 **)((int)this + 0x34);
          piVar16 = local_74;
          for (iVar17 = (int)piVar15 - ((int)*(undefined4 **)((int)this + 0x34) - (int)piVar5 >> 4);
              local_74 = piVar16, iVar17 != 0; iVar17 = iVar17 + -1) {
            FUN_004aa990(puVar4,&local_1c);
            puVar4 = puVar4 + 4;
            piVar16 = local_74;
          }
        }
        *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + (int)piVar16;
      }
    }
  }
LAB_004a416f:
  iVar17 = *(int *)((int)this + 0x28) - *piVar1 >> 4;
  if (iVar17 != 0) {
    if (iVar17 == 0) {
      FUN_004aafe0((int *)0x0,(int *)0x0,(void *)0x0);
      local_5c = (int *)0x0;
    }
    else {
      piVar5 = operator_new(iVar17 * 0xc);
      local_64 = piVar5;
      FUN_004aafe0((int *)0x0,(int *)0x0,piVar5);
      iVar13 = iVar17;
      do {
        FUN_004ab020(piVar5,(int *)local_54);
        piVar15 = local_64;
        iVar13 = iVar13 + -1;
        piVar5 = piVar5 + 3;
      } while (iVar13 != 0);
      piVar5 = local_64 + iVar17 * 3;
      FUN_004aafe0((int *)0x0,(int *)0x0,piVar5);
      FUN_007dd9e0((LPVOID)0x0);
      local_5c = piVar15 + iVar17 * 3;
      local_60 = piVar15;
      local_58 = piVar5;
    }
  }
  fVar18 = *(float *)((int)local_6c + 0x3c);
  piVar5 = local_60;
  if (fVar18 != *(float *)((int)local_6c + 0x40)) {
    do {
      if (((param_2 == 0) || (*(short *)((int)fVar18 + 0x1c) != 0)) &&
         (uVar9 = 0, 0 < *(short *)((int)fVar18 + 0x18))) {
        do {
          local_38 = 0.0;
          iVar17 = *(int *)((int)fVar18 + 8 + (uint)uVar9 * 4);
          FUN_004aa4b0(&local_34,0,0,0);
          local_24 = 0;
          local_20 = 0;
          piVar5 = local_60 + iVar17 * 3;
          puVar4 = (undefined4 *)local_60[iVar17 * 3 + 1];
          local_38 = fVar18;
          if (puVar4 == (undefined4 *)local_60[iVar17 * 3 + 2]) {
            FUN_004aade0(piVar5,puVar4,&local_38);
          }
          else {
            FUN_004aafa0(puVar4,&local_38);
            piVar5[1] = piVar5[1] + 0x1c;
          }
          uVar9 = uVar9 + 1;
        } while ((short)uVar9 < *(short *)((int)fVar18 + 0x18));
      }
      fVar18 = (float)((int)fVar18 + 0x60);
      piVar5 = local_60;
    } while (fVar18 != *(float *)((int)local_6c + 0x40));
  }
  do {
    if (piVar5 == local_5c) {
      piVar5 = local_60;
      if (local_60 != local_5c) {
        do {
          piVar15 = (int *)*piVar5;
          if (piVar15 != (int *)piVar5[1]) {
            do {
              if ((short)piVar15[6] != 0) {
                uVar12 = 0;
                iVar17 = ((int)piVar5 - (int)local_60) / 0xc;
                iVar13 = (int)*(short *)(*piVar15 + 0x18);
                if (0 < iVar13) {
                  uVar6 = 0;
                  do {
                    if (iVar17 == *(int *)(*piVar15 + 8 + uVar6 * 4)) {
                      fVar18 = (float)piVar15[5];
                      pfVar19 = (float *)(piVar15 + 1);
                      *pfVar19 = (float)piVar15[1] / fVar18;
                      piVar15[2] = (int)((float)piVar15[2] / fVar18);
                      piVar15[3] = (int)((float)piVar15[3] / fVar18);
                      puVar4 = (undefined4 *)piVar14[1];
                      if (puVar4 == (undefined4 *)piVar14[2]) {
                        FUN_004aa4f0(piVar14,puVar4,pfVar19);
                      }
                      else {
                        if (puVar4 != (undefined4 *)0x0) {
                          FUN_004a38b0(puVar4,pfVar19);
                        }
                        piVar14[1] = piVar14[1] + 0x10;
                      }
                      pfVar19 = (float *)(iVar17 * 0x10 + *piVar1);
                      local_38 = *pfVar19;
                      local_34 = pfVar19[1];
                      local_30 = pfVar19[2];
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
                      *(int *)(*piVar15 + 8 + (uVar12 & 0xffff) * 4) =
                           (*(int *)((int)this + 0x28) - *piVar1 >> 4) + -1;
                      break;
                    }
                    uVar12 = uVar12 + 1;
                    uVar6 = uVar12 & 0xffff;
                  } while ((int)uVar6 < iVar13);
                }
              }
              piVar15 = piVar15 + 7;
            } while (piVar15 != (int *)piVar5[1]);
          }
          piVar5 = piVar5 + 3;
        } while (piVar5 != local_5c);
      }
      local_4 = local_4 & 0xffffff00;
      FUN_007dd9e0(local_54[0]);
      piVar5 = local_5c;
      piVar1 = local_60;
      local_4 = 0xffffffff;
      for (piVar14 = local_60; piVar14 != piVar5; piVar14 = piVar14 + 3) {
        FUN_007dd9e0((LPVOID)*piVar14);
      }
      FUN_007dd9e0(piVar1);
      ExceptionList = local_c;
      return;
    }
    iVar17 = *piVar5;
    iVar13 = piVar5[1] - iVar17 >> 0x1f;
    iVar8 = (piVar5[1] - iVar17) / 0x1c + iVar13;
    if (iVar8 != iVar13) {
      uVar12 = 0;
      if (iVar8 != iVar13) {
        iVar13 = 0;
        do {
          iVar8 = *(int *)(iVar13 + iVar17);
          uVar12 = uVar12 + 1;
          uVar2 = *(undefined4 *)(iVar8 + 0x20);
          local_44 = *(float *)(iVar8 + 0x24);
          local_40 = *(float *)(iVar8 + 0x28);
          *(undefined4 *)(iVar13 + 0x14 + iVar17) = 1;
          iVar17 = *piVar5;
          *(undefined4 *)(iVar17 + 4 + iVar13) = uVar2;
          iVar17 = iVar17 + 4 + iVar13;
          iVar13 = iVar13 + 0x1c;
          *(float *)(iVar17 + 4) = local_44;
          *(float *)(iVar17 + 8) = local_40;
          iVar17 = *piVar5;
          piVar14 = local_68;
        } while (uVar12 < (uint)((piVar5[1] - iVar17) / 0x1c));
      }
      iVar17 = *piVar5;
      local_74 = (int *)0x0;
      piVar15 = (int *)((piVar5[1] - iVar17) / 0x1c);
      if (piVar15 != (int *)0x1) {
        _param_2 = 0;
        do {
          iVar13 = *(int *)(_param_2 + iVar17);
          local_48 = *(float *)(iVar13 + 0x20);
          local_44 = *(float *)(iVar13 + 0x24);
          local_40 = *(float *)(iVar13 + 0x28);
          local_64 = (int *)((int)local_74 + 1);
          piVar14 = local_64;
          iVar13 = _param_2;
          if (local_64 < piVar15) {
            do {
              iVar8 = *(int *)(iVar13 + 0x1c + iVar17);
              local_38 = *(float *)(iVar8 + 0x20);
              local_34 = *(float *)(iVar8 + 0x24);
              local_30 = *(float *)(iVar8 + 0x28);
              if (local_74 == piVar14) {
LAB_004a4456:
                *(int *)(_param_2 + 0x14 + iVar17) = *(int *)(_param_2 + 0x14 + iVar17) + 1;
                iVar8 = *piVar5;
                fVar18 = *(float *)(iVar8 + 0xc + _param_2);
                *(float *)(iVar8 + 4 + _param_2) = *(float *)(iVar8 + 4 + _param_2) + local_38;
                iVar17 = iVar8 + 4 + _param_2;
                *(float *)(iVar17 + 4) = local_34 + *(float *)(iVar8 + 8 + _param_2);
                *(float *)(iVar17 + 8) = local_30 + fVar18;
              }
              else {
                fVar18 = local_38 * local_48 + local_30 * local_40 + local_34 * local_44;
                if (param_1 <= 1.0 - fVar18) {
                  *(undefined2 *)(iVar13 + 0x34 + iVar17) = 1;
                }
                else {
                  if (0.0 <= fVar18) goto LAB_004a4456;
                  *(undefined2 *)(iVar13 + 0x34 + iVar17) = 1;
                }
              }
              iVar17 = *piVar5;
              piVar14 = (int *)((int)piVar14 + 1);
              iVar13 = iVar13 + 0x1c;
            } while (piVar14 < (int *)((piVar5[1] - iVar17) / 0x1c));
          }
          iVar17 = *piVar5;
          _param_2 = _param_2 + 0x1c;
          piVar15 = (int *)((piVar5[1] - iVar17) / 0x1c);
          piVar14 = local_68;
          local_74 = local_64;
        } while (local_64 < (int *)((int)piVar15 - 1U));
      }
      iVar17 = *piVar5;
      fVar18 = (float)*(int *)(iVar17 + 0x14);
      iVar13 = (((int)piVar5 - (int)local_60) / 0xc) * 0x10;
      puVar4 = (undefined4 *)(iVar13 + *piVar14);
      *puVar4 = *(undefined4 *)(iVar17 + 4);
      puVar4[1] = *(undefined4 *)(iVar17 + 8);
      puVar4[2] = *(undefined4 *)(iVar17 + 0xc);
      *(float *)(*piVar14 + iVar13) = *(float *)(*piVar14 + iVar13) / fVar18;
      *(float *)(iVar13 + 4 + *piVar14) = *(float *)(iVar13 + 4 + *piVar14) / fVar18;
      *(float *)(iVar13 + 8 + *piVar14) = *(float *)(iVar13 + 8 + *piVar14) / fVar18;
    }
    piVar5 = piVar5 + 3;
  } while( true );
}



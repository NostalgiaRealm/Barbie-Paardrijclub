
/* ==== FUN_004c31d0 @ 004c31d0 ==== 
 * signature: undefined __thiscall FUN_004c31d0(void * this, int param_1)
 * body: 004c31d0-004c385b
 */

void __thiscall FUN_004c31d0(void *this,int param_1)

{
  float *pfVar1;
  short sVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  undefined4 unaff_EBP;
  float unaff_ESI;
  ushort *puVar8;
  undefined4 *puVar9;
  short unaff_DI;
  float *pfVar10;
  undefined4 *puVar11;
  longlong lVar12;
  float afStack_204 [2];
  int *piStack_1fc;
  float fStack_1f8;
  int *piStack_1f4;
  float fVar13;
  float local_1e0;
  int iStack_20;
  int iStack_14;
  
  iVar6 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  if (*(short *)((int)this + 0x5a) != 0) {
    return;
  }
  if ((*(byte *)(*(int *)((int)this + 0x2c) + 0x10) & 0x10) == 0) {
    local_1e0 = 0.0;
  }
  else {
    local_1e0 = *(float *)(param_1 + 0x14);
    if ((*(byte *)((int)this + 0x5c) & 1) == 0) {
      piStack_1f4 = (int *)(uint)(local_1e0 == 0.0);
      piStack_1fc = *(int **)((int)this + 0x4c);
      fStack_1f8 = 1.96182e-44;
      afStack_204[1] = 6.997504e-39;
      (**(code **)(*piStack_1fc + 0x5c))();
    }
  }
  if (*(short *)(*(int *)(param_1 + 8) + 8) == 0) {
    piStack_1fc = *(int **)((int)this + 0x4c);
    if (local_1e0 == 0.0) {
      piStack_1f4 = (int *)0x0;
      fStack_1f8 = 3.78351e-44;
      afStack_204[1] = 6.997633e-39;
      (**(code **)(*piStack_1fc + 0x5c))();
      afStack_204[1] = (float)(int)*(short *)((int)this + 0x3a);
      afStack_204[0] = 3.92364e-44;
      (**(code **)(**(int **)((int)this + 0x4c) + 0x5c))(*(int **)((int)this + 0x4c));
      if (*(short *)((int)this + 0x3a) == 0) goto LAB_004c32ae;
      *(undefined4 *)((int)this + 0x68) = 1;
    }
    else {
      piStack_1f4 = (int *)0x1;
      fStack_1f8 = 3.78351e-44;
      afStack_204[1] = 6.997581e-39;
      (**(code **)(*piStack_1fc + 0x5c))();
      afStack_204[1] = 0.0;
      afStack_204[0] = 3.92364e-44;
      (**(code **)(**(int **)((int)this + 0x4c) + 0x5c))(*(int **)((int)this + 0x4c));
      if (*(short *)((int)this + 0x3a) == 0) goto LAB_004c32ae;
      *(undefined4 *)((int)this + 0x68) = 0;
    }
  }
  else {
LAB_004c32ae:
    *(undefined4 *)((int)this + 0x68) = 2;
  }
  if (iVar6 == 1) {
    piStack_1fc = *(int **)((int)this + 0x4c);
    piStack_1f4 = (int *)0x0;
    fStack_1f8 = 1.4013e-45;
    afStack_204[1] = 6.998073e-39;
    (**(code **)(*piStack_1fc + 0x5c))();
    goto LAB_004c33c8;
  }
  if (iVar6 != 2) {
    piStack_1fc = *(int **)((int)this + 0x4c);
    piStack_1f4 = (int *)0x0;
    fStack_1f8 = 1.4013e-45;
    afStack_204[1] = 6.997729e-39;
    (**(code **)(*piStack_1fc + 0x5c))();
    afStack_204[1] = 0.0;
    afStack_204[0] = 3.92364e-44;
    iVar6 = **(int **)((int)this + 0x4c);
    *(undefined4 *)((int)this + 0x68) = 2;
    (**(code **)(iVar6 + 0x5c))(*(int **)((int)this + 0x4c));
    goto LAB_004c33c8;
  }
  sVar2 = (short)(*(int **)(param_1 + 8))[0xc];
  piStack_1f4 = (int *)0x4c32f7;
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0x14))();
  if (piVar3 == (int *)0x0) {
    return;
  }
  if (piVar3[0xc] != 3) {
    return;
  }
  piStack_1f4 = (int *)piVar3[0x26];
  if (piStack_1f4 != (int *)0x0) {
    if ((short)piVar3[0x24] == 0) {
      fStack_1f8 = 6.997845e-39;
      iVar6 = (**(code **)(*piStack_1f4 + 0x60))();
      if (iVar6 != -0x7789fe3e) goto LAB_004c3336;
    }
    piStack_1f4 = (int *)0x4c3336;
    (**(code **)(*piVar3 + 0x90))();
  }
LAB_004c3336:
  piStack_1fc = *(int **)((int)this + 0x4c);
  piStack_1f4 = (int *)piVar3[0x25];
  fStack_1f8 = 1.4013e-45;
  afStack_204[1] = 6.997894e-39;
  (**(code **)(*piStack_1fc + 0x5c))();
  if (sVar2 == 0) {
    afStack_204[1] = 0.0;
    afStack_204[0] = 3.92364e-44;
    iVar6 = **(int **)((int)this + 0x4c);
    *(undefined4 *)((int)this + 0x68) = 2;
    (**(code **)(iVar6 + 0x5c))(*(int **)((int)this + 0x4c));
  }
  param_1 = iStack_14;
  if (((*(int *)((int)this + 0x68) == 2) && (unaff_ESI == 0.0)) && (sVar2 == 0)) {
    afStack_204[1] = 1.4013e-45;
    afStack_204[0] = 2.94273e-44;
    (**(code **)(**(int **)((int)this + 0x4c) + 0x5c))(*(int **)((int)this + 0x4c));
  }
  else {
    afStack_204[1] = 2.8026e-45;
    afStack_204[0] = 2.94273e-44;
    (**(code **)(**(int **)((int)this + 0x4c) + 0x5c))(*(int **)((int)this + 0x4c));
  }
LAB_004c33c8:
  if (unaff_DI == 0) {
    fVar13 = 0.0;
  }
  else {
    fVar13 = (float)CONCAT22((short)((uint)unaff_EBP >> 0x10),*(undefined2 *)(param_1 + 0x18));
  }
  piVar3 = *(int **)((int)this + 0x4c);
  pfVar7 = *(float **)(param_1 + 0xc);
  if (SUB42(fVar13,0) == 0) {
    (**(code **)(*piVar3 + 0x5c))(piVar3,9,1);
    afStack_204[1] = pfVar7[2];
    if ((*(byte *)(*(int *)((int)this + 0x2c) + 0x10) & 0x10) == 0) {
      lVar12 = CONCAT44(afStack_204[1],0xff);
    }
    else if (afStack_204[0] == 0.0) {
      lVar12 = 0;
    }
    else if (((*(int *)((int)this + 0x68) != 0) || (afStack_204[1] < *(float *)((int)this + 0x40)))
            || (afStack_204[1] <= *(float *)((int)this + 0x44))) {
      lVar12 = __ftol();
    }
    else {
      lVar12 = CONCAT44(afStack_204[1],0xff);
    }
    fVar13 = (float)(((int)lVar12 << 0x10 | (uint)(*(ushort *)(pfVar7 + 4) >> 8) << 8) << 8 |
                     (uint)(*(ushort *)(pfVar7 + 5) >> 8) |
                    (uint)(*(ushort *)((int)pfVar7 + 0x12) >> 8) << 8);
    if (unaff_DI == 0) {
      unaff_ESI = 0.0;
    }
    else {
      afStack_204[1] = pfVar7[2];
      if (*(int *)((int)this + 0x68) == 1) {
        if (*(float *)((int)this + 0x40) <= afStack_204[1]) {
          if (afStack_204[1] <= *(float *)((int)this + 0x44)) {
            lVar12 = __ftol();
            uVar4 = 0xff - (int)lVar12;
            uVar5 = uVar4 & 0xffff;
            unaff_ESI = (float)((uint)(uint3)((uint3)((*(ushort *)(pfVar7 + 6) >> 8) * uVar5 >> 8) |
                                             (uint3)((uint)(*(ushort *)((int)pfVar7 + 0x16) >> 8) *
                                                     0x100 * uVar5 >> 8) & 0xffff00) << 8 |
                                (int)((*(ushort *)((int)pfVar7 + 0x1a) >> 8) * uVar5) >> 8 |
                               uVar4 * 0x1000000);
          }
          else {
            unaff_ESI = 0.0;
          }
        }
        else {
          unaff_ESI = (float)((uint)(*(ushort *)(pfVar7 + 6) >> 8) << 8 |
                              (uint)(*(ushort *)((int)pfVar7 + 0x1a) >> 8) |
                             ((uint)(*(ushort *)((int)pfVar7 + 0x16) >> 8) << 8 | 0xffff0000) << 8);
        }
      }
      else {
        unaff_ESI = (float)(((uint)(*(ushort *)((int)pfVar7 + 0x16) >> 8) << 8 |
                            (uint)(*(ushort *)(pfVar7 + 6) >> 8)) << 8 |
                           (uint)(*(ushort *)((int)pfVar7 + 0x1a) >> 8));
      }
    }
  }
  else {
    (**(code **)(*piVar3 + 0x5c))(piVar3,9,2);
  }
  pfVar1 = pfVar7 + *(short *)(iStack_20 + 0x1a) * 0xb;
  pfVar10 = afStack_204 + *(short *)(iStack_20 + 0x1a) * 8;
  if (pfVar7 != pfVar1) {
    puVar8 = (ushort *)((int)pfVar7 + 0x1a);
    do {
      if ((short)piStack_1f4 != 0) {
        afStack_204[1] = *(float *)(puVar8 + -9);
        if ((*(byte *)(*(int *)((int)this + 0x2c) + 0x10) & 0x10) == 0) {
          lVar12 = CONCAT44(afStack_204[1],0xff);
        }
        else if (afStack_204[0] == 0.0) {
          lVar12 = 0;
        }
        else if (((*(int *)((int)this + 0x68) != 0) ||
                 (afStack_204[1] < *(float *)((int)this + 0x40))) ||
                (afStack_204[1] <= *(float *)((int)this + 0x44))) {
          lVar12 = __ftol();
        }
        else {
          lVar12 = CONCAT44(afStack_204[1],0xff);
        }
        fVar13 = (float)(((int)lVar12 << 0x10 | (uint)(puVar8[-5] >> 8) << 8 |
                         (uint)(puVar8[-4] >> 8)) << 8 | (uint)(puVar8[-3] >> 8));
        if ((short)piStack_1fc == 0) {
LAB_004c37a0:
          unaff_ESI = 0.0;
        }
        else {
          fStack_1f8 = *(float *)(puVar8 + -9);
          if (*(int *)((int)this + 0x68) == 1) {
            if (*(float *)((int)this + 0x40) <= fStack_1f8) {
              if (*(float *)((int)this + 0x44) < fStack_1f8) goto LAB_004c37a0;
              lVar12 = __ftol();
              uVar4 = 0xff - (int)lVar12;
              uVar5 = uVar4 & 0xffff;
              unaff_ESI = (float)((uint)(uint3)((uint3)((uint)(puVar8[-2] >> 8) * 0x100 * uVar5 >> 8
                                                       ) & 0xffff00 |
                                               (uint3)((puVar8[-1] >> 8) * uVar5 >> 8)) << 8 |
                                  (int)((*puVar8 >> 8) * uVar5) >> 8 | uVar4 * 0x1000000);
            }
            else {
              unaff_ESI = (float)(((uint)(puVar8[-2] >> 8) << 8 | 0xffff0000 |
                                  (uint)(puVar8[-1] >> 8)) << 8 | (uint)(*puVar8 >> 8));
            }
          }
          else {
            unaff_ESI = (float)((uint)(puVar8[-1] >> 8) << 8 | (uint)(*puVar8 >> 8) |
                               (uint)(puVar8[-2] >> 8) << 0x10);
          }
        }
      }
      pfVar10[5] = unaff_ESI;
      pfVar10[4] = fVar13;
      *pfVar10 = *pfVar7;
      pfVar10[1] = *(float *)(puVar8 + -0xb);
      pfVar10[2] = *(float *)(puVar8 + -9);
      pfVar10[3] = *(float *)(puVar8 + 5);
      if (unaff_DI != 0) {
        pfVar10[6] = *(float *)(puVar8 + 1);
        pfVar10[7] = *(float *)(puVar8 + 3);
      }
      pfVar7 = pfVar7 + 0xb;
      pfVar10 = pfVar10 + -8;
      puVar8 = puVar8 + 0x16;
    } while (pfVar7 != pfVar1);
  }
  if (*(int *)((int)this + 4) != 0) {
    (**(code **)(**(int **)((int)this + 0x4c) + 0x74))
              (*(int **)((int)this + 0x4c),6,3,&stack0xfffffe1c,(int)*(short *)(iStack_20 + 0x1a),9)
    ;
    return;
  }
  sVar2 = *(short *)(iStack_20 + 0x1a);
  piVar3 = *(int **)((int)this + 0x4c);
  puVar9 = (undefined4 *)&stack0xfffffe1c;
  puVar11 = (undefined4 *)(&stack0xfffffe1c + sVar2 * 0x20);
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar11 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 1;
  }
  (**(code **)(*piVar3 + 0x74))(piVar3,3,3,&stack0xfffffe1c,sVar2 + 1,0xd);
  return;
}



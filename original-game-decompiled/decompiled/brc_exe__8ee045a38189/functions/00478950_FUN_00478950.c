
/* ==== FUN_00478950 @ 00478950 ==== 
 * signature: uint __thiscall FUN_00478950(void * this, int param_1, uint * param_2, uint param_3, uint param_4, int param_5)
 * body: 00478950-00479f86
 */

uint __thiscall
FUN_00478950(void *this,int param_1,uint *param_2,uint param_3,uint param_4,int param_5)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  short sVar14;
  uint uVar15;
  int iVar16;
  short sVar17;
  undefined4 unaff_EBP;
  undefined2 uVar19;
  int iVar18;
  short sVar20;
  undefined4 unaff_EDI;
  int iVar21;
  int iVar22;
  int local_5c;
  int local_58;
  int iStack_54;
  int local_4c;
  uint local_48;
  int iStack_44;
  short local_40;
  short local_3c;
  uint local_38;
  int local_34;
  int local_24;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  sVar1 = *(short *)(param_5 + 0x28);
  iVar10 = CONCAT22((short)((uint)unaff_EDI >> 0x10),sVar1);
  sVar14 = *(short *)(param_5 + 0x2a);
  local_34 = CONCAT22(local_34._2_2_,sVar14);
  sVar2 = (short)param_2[1];
  local_24 = CONCAT22(local_24._2_2_,sVar2);
  uVar5 = *(uint *)((int)this + 0x30);
  sVar17 = (short)*param_2;
  uVar19 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_18 = CONCAT22(uVar19,sVar17);
  local_38 = *param_2 % uVar5;
  uVar15 = param_2[1] % *(uint *)((int)this + 0x34);
  uVar4 = param_3;
  if ((int)param_3 < 0) {
    uVar4 = -param_3;
  }
  iVar21 = (int)sVar1;
  if (iVar21 < (int)uVar4) {
LAB_00479f12:
    uVar5 = param_2[2] + param_3;
    param_2[2] = uVar5;
    param_2[3] = param_2[3] + param_4;
    iVar10 = *(int *)((int)this + 0x28) * *(int *)((int)this + 0x30);
    if ((int)uVar5 < 0) {
      param_2[2] = iVar10 - (int)-uVar5 % iVar10;
    }
    else if (iVar10 <= (int)uVar5) {
      param_2[2] = (int)uVar5 % iVar10;
    }
    uVar5 = param_2[3];
    iVar10 = *(int *)((int)this + 0x2c) * *(int *)((int)this + 0x34);
    if ((int)uVar5 < 0) {
      param_2[3] = iVar10 - (int)-uVar5 % iVar10;
    }
    else if (iVar10 <= (int)uVar5) {
      param_2[3] = (int)uVar5 % iVar10;
    }
    uVar5 = (**(code **)(*(int *)this + 0x2c))(param_1,*(undefined4 *)(param_1 + 0xa8),param_2);
    return uVar5;
  }
  uVar4 = param_4;
  if ((int)param_4 < 0) {
    uVar4 = -param_4;
  }
  iVar22 = (int)sVar14;
  if (iVar22 < (int)uVar4) goto LAB_00479f12;
  uVar4 = param_2[2];
  local_3c = (short)uVar15;
  if (param_3 + uVar4 != uVar4) {
    iVar16 = ((-1 < (int)param_3) - 1 & 0xfffffffe) + 1;
    local_48 = param_3;
    if ((int)param_3 < 0) {
      local_48 = -param_3;
    }
    local_8 = 0;
    local_10 = 0;
    local_40 = (short)iVar16;
    if (local_40 < 0) {
      param_1 = (int)uVar4 / (int)uVar5;
    }
    else {
      param_1 = (int)uVar4 / (int)uVar5 + iVar21 / (int)uVar5;
      if (*(int *)((int)this + 0x28) <= param_1) {
        param_1 = param_1 - *(int *)((int)this + 0x28);
      }
    }
    local_58 = local_18;
    if ((int)sVar17 % (int)uVar5 == 0) {
      if (local_40 < 0) {
        param_1 = param_1 + -1;
      }
LAB_00478d4b:
      if (local_40 < 0) {
        if (param_1 < 0) {
          param_1 = param_1 + *(int *)((int)this + 0x28);
        }
        uVar5 = param_3;
        if ((int)param_3 < 0) {
          uVar5 = -param_3;
        }
        iVar18 = *(int *)((int)this + 0x30);
        iVar6 = (int)(short)(local_8 - local_10);
        if ((int)(uVar5 - iVar6) < iVar18) {
          uVar5 = param_3;
          if ((int)param_3 < 0) {
            uVar5 = -param_3;
          }
          iVar18 = uVar5 - iVar6;
        }
        local_58 = local_58 - iVar18;
        if ((short)local_58 < 0) {
          local_58 = local_58 + iVar10;
        }
      }
      else {
        if (*(int *)((int)this + 0x28) <= param_1) {
          param_1 = param_1 - *(int *)((int)this + 0x28);
        }
        local_58 = local_58 + (local_8 - local_10);
        if (sVar1 <= (short)local_58) {
          local_58 = local_58 - iVar10;
        }
      }
      local_8 = *(int *)((int)this + 0x30);
      iStack_44 = (int)(short)local_48 / (int)local_8;
      local_10 = 0;
      iVar18 = local_48 -
               CONCAT22((short)((uint)((int)(short)local_48 % (int)local_8) >> 0x10),
                        (short)iStack_44 * *(short *)((int)this + 0x30));
      if (iStack_44 != 0) {
        iVar6 = (int)local_3c;
        do {
          local_4 = (int)*(short *)((int)this + 0x34);
          local_5c = (int)param_2[3] / local_4;
          iVar7 = iVar22 / local_4;
          local_c = iVar6;
          iStack_54 = local_24;
          if (local_3c != 0) {
            iVar7 = iVar7 + 1;
          }
          while (iVar7 != 0) {
            iVar9 = *(int *)(*(int *)((int)this + 0x24) +
                            (local_5c * *(int *)((int)this + 0x28) + param_1) * 4);
            if (iVar9 == 0) {
LAB_00478f21:
              iVar9 = (**(code **)(*(int *)this + 0x24))(param_1,local_5c);
              if (iVar9 != 0) {
                piVar13 = *(int **)(iVar9 + 0xc);
                if (piVar13 == (int *)0x0) {
                  iVar8 = *(int *)(iVar9 + 8);
                }
                else {
                  if (((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) &&
                     ((**(code **)(*(int *)*piVar13 + 0xc))(0x43616e76,piVar13[2]), piVar13[1] == 0)
                     ) {
                    iVar8 = FUN_00479fa0((void *)(*piVar13 + 0x10),0x43616e76,piVar13[2]);
                    piVar13[1] = iVar8;
                  }
                  iVar8 = *(int *)(piVar13[1] + 0xc);
                }
                if (iVar8 != 0) {
                  piVar13 = *(int **)(iVar9 + 0xc);
                  uVar12 = *(undefined4 *)(param_5 + 0x24);
                  if (piVar13 == (int *)0x0) {
                    piVar13 = *(int **)(iVar9 + 8);
                  }
                  else {
                    if (((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) &&
                       ((**(code **)(*(int *)*piVar13 + 0xc))(0x43616e76,piVar13[2]),
                       piVar13[1] == 0)) {
                      iVar9 = FUN_00479fa0((void *)(*piVar13 + 0x10),0x43616e76,piVar13[2]);
                      piVar13[1] = iVar9;
                    }
                    piVar13 = *(int **)(piVar13[1] + 0xc);
                  }
                  (**(code **)(*piVar13 + 0x20))(uVar12,&local_10,local_58,iStack_54,0);
                }
              }
            }
            else {
              piVar13 = *(int **)(iVar9 + 0xc);
              if (piVar13 == (int *)0x0) {
                iVar8 = *(int *)(iVar9 + 8);
              }
              else {
                if (((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) &&
                   ((**(code **)(*(int *)*piVar13 + 0xc))(0x43616e76,piVar13[2]), piVar13[1] == 0))
                {
                  iVar8 = FUN_00479fa0((void *)(*piVar13 + 0x10),0x43616e76,piVar13[2]);
                  piVar13[1] = iVar8;
                }
                iVar8 = *(int *)(piVar13[1] + 0xc);
              }
              if (iVar8 == 0) goto LAB_00478f21;
              piVar13 = *(int **)(iVar9 + 0xc);
              uVar12 = *(undefined4 *)(param_5 + 0x24);
              if (piVar13 == (int *)0x0) {
                piVar13 = *(int **)(iVar9 + 8);
              }
              else {
                if (((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) &&
                   ((**(code **)(*(int *)*piVar13 + 0xc))(0x43616e76,piVar13[2]), piVar13[1] == 0))
                {
                  iVar9 = FUN_00479fa0((void *)(*piVar13 + 0x10),0x43616e76,piVar13[2]);
                  piVar13[1] = iVar9;
                }
                piVar13 = *(int **)(piVar13[1] + 0xc);
              }
              (**(code **)(*piVar13 + 0x20))(uVar12,&local_10,local_58,iStack_54,0);
            }
            local_5c = local_5c + 1;
            if (*(int *)((int)this + 0x2c) <= local_5c) {
              local_5c = 0;
            }
            iStack_54 = iStack_54 + (local_4 - local_c);
            if (sVar14 <= (short)iStack_54) {
              iStack_54 = 0;
            }
            iVar7 = iVar7 + -1;
            if (((short)iVar7 != 1) || (local_4 = iVar6, local_3c == 0)) {
              local_4 = (int)*(short *)((int)this + 0x34);
            }
            local_c = 0;
          }
          param_1 = param_1 + local_40;
          if (param_1 < 0) {
            param_1 = param_1 + *(int *)((int)this + 0x28);
          }
          if (*(int *)((int)this + 0x28) <= param_1) {
            param_1 = param_1 - *(int *)((int)this + 0x28);
          }
          if ((iStack_44 == 1) && (local_40 < 0)) {
            iVar7 = -iVar18;
          }
          else {
            iVar7 = CONCAT22((short)((uint)iVar16 >> 0x10),local_40 * *(short *)((int)this + 0x30));
          }
          local_58 = local_58 + iVar7;
          if (sVar1 <= (short)local_58) {
            local_58 = local_58 - iVar10;
          }
          if ((short)local_58 < 0) {
            local_58 = local_58 + iVar10;
          }
          iStack_44 = iStack_44 + -1;
        } while (iStack_44 != 0);
      }
      sVar20 = (short)iVar18;
      if (sVar20 != 0) {
        if (local_40 < 1) {
          local_8 = *(int *)((int)this + 0x30);
          local_10 = local_8 - (int)sVar20;
        }
        else {
          local_10 = 0;
          local_8 = (uint)sVar20;
        }
        local_4 = (int)*(short *)((int)this + 0x34);
        local_5c = (int)param_2[3] / local_4;
        iVar10 = iVar22 / local_4;
        if (local_3c != 0) {
          iVar10 = iVar10 + 1;
        }
        local_c = (int)local_3c;
        iVar16 = local_24;
        while (iVar10 != 0) {
          iVar18 = *(int *)(*(int *)((int)this + 0x24) +
                           (local_5c * *(int *)((int)this + 0x28) + param_1) * 4);
          if (iVar18 == 0) {
LAB_00479222:
            iVar18 = (**(code **)(*(int *)this + 0x24))(param_1,local_5c);
            if (iVar18 != 0) {
              piVar13 = *(int **)(iVar18 + 0xc);
              if (piVar13 == (int *)0x0) {
                iVar6 = *(int *)(iVar18 + 8);
              }
              else {
                if (((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) &&
                   ((**(code **)(*(int *)*piVar13 + 0xc))(0x43616e76,piVar13[2]), piVar13[1] == 0))
                {
                  iVar6 = FUN_00479fa0((void *)(*piVar13 + 0x10),0x43616e76,piVar13[2]);
                  piVar13[1] = iVar6;
                }
                iVar6 = *(int *)(piVar13[1] + 0xc);
              }
              if (iVar6 != 0) {
                piVar13 = *(int **)(iVar18 + 0xc);
                uVar12 = *(undefined4 *)(param_5 + 0x24);
                if (piVar13 == (int *)0x0) {
                  piVar13 = *(int **)(iVar18 + 8);
                }
                else {
                  if (((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) &&
                     ((**(code **)(*(int *)*piVar13 + 0xc))(0x43616e76,piVar13[2]), piVar13[1] == 0)
                     ) {
                    iVar18 = FUN_00479fa0((void *)(*piVar13 + 0x10),0x43616e76,piVar13[2]);
                    piVar13[1] = iVar18;
                  }
                  piVar13 = *(int **)(piVar13[1] + 0xc);
                }
                (**(code **)(*piVar13 + 0x20))(uVar12,&local_10,local_58,iVar16,0);
              }
            }
          }
          else {
            piVar13 = *(int **)(iVar18 + 0xc);
            if (piVar13 == (int *)0x0) {
              iVar6 = *(int *)(iVar18 + 8);
            }
            else {
              if (((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) &&
                 ((**(code **)(*(int *)*piVar13 + 0xc))(0x43616e76,piVar13[2]), piVar13[1] == 0)) {
                iVar6 = FUN_00479fa0((void *)(*piVar13 + 0x10),0x43616e76,piVar13[2]);
                piVar13[1] = iVar6;
              }
              iVar6 = *(int *)(piVar13[1] + 0xc);
            }
            if (iVar6 == 0) goto LAB_00479222;
            piVar13 = *(int **)(iVar18 + 0xc);
            uVar12 = *(undefined4 *)(param_5 + 0x24);
            if (piVar13 == (int *)0x0) {
              piVar13 = *(int **)(iVar18 + 8);
            }
            else {
              if (((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) &&
                 ((**(code **)(*(int *)*piVar13 + 0xc))(0x43616e76,piVar13[2]), piVar13[1] == 0)) {
                iVar18 = FUN_00479fa0((void *)(*piVar13 + 0x10),0x43616e76,piVar13[2]);
                piVar13[1] = iVar18;
              }
              piVar13 = *(int **)(piVar13[1] + 0xc);
            }
            (**(code **)(*piVar13 + 0x20))(uVar12,&local_10,local_58,iVar16,0);
          }
          local_5c = local_5c + 1;
          if (*(int *)((int)this + 0x2c) <= local_5c) {
            local_5c = 0;
          }
          iVar16 = iVar16 + (local_4 - local_c);
          if (sVar14 <= (short)iVar16) {
            iVar16 = 0;
          }
          iVar10 = iVar10 + -1;
          if (((short)iVar10 != 1) || (local_4 = (int)local_3c, local_3c == 0)) {
            local_4 = (int)*(short *)((int)this + 0x34);
          }
          local_c = 0;
        }
      }
    }
    else {
      bVar3 = false;
      if (local_40 < 0) {
        uVar5 = param_3;
        if ((int)param_3 < 0) {
          uVar5 = -param_3;
        }
        local_8 = (uint)(short)local_38;
        uVar4 = local_38;
        if ((int)uVar5 <= (int)local_8) {
          uVar4 = param_3;
          if ((int)param_3 < 0) {
            uVar4 = -param_3;
          }
          bVar3 = true;
        }
        local_10 = local_8 - (int)(short)uVar4;
        local_58 = local_18 - uVar4;
      }
      else {
        local_10 = (int)(short)local_38;
        local_8 = uVar5;
        if ((int)(local_10 + param_3) <= (int)uVar5) {
          bVar3 = true;
          local_8 = local_10 + param_3;
        }
      }
      local_48 = local_48 + (local_10 - local_8);
      local_4 = (int)*(short *)((int)this + 0x34);
      local_5c = (int)param_2[3] / local_4;
      local_4c = iVar22 / local_4;
      if (local_3c != 0) {
        local_4c = local_4c + 1;
      }
      local_c = (int)local_3c;
      iVar18 = local_24;
      while (local_4c != 0) {
        iVar6 = *(int *)(*(int *)((int)this + 0x24) +
                        (local_5c * *(int *)((int)this + 0x28) + param_1) * 4);
        if (iVar6 == 0) {
LAB_00478bd9:
          iVar6 = (**(code **)(*(int *)this + 0x24))(param_1,local_5c);
          if (iVar6 != 0) {
            piVar13 = *(int **)(iVar6 + 0xc);
            if (piVar13 == (int *)0x0) {
              iVar7 = *(int *)(iVar6 + 8);
            }
            else {
              if (((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) &&
                 ((**(code **)(*(int *)*piVar13 + 0xc))(0x43616e76,piVar13[2]), piVar13[1] == 0)) {
                iVar7 = FUN_00479fa0((void *)(*piVar13 + 0x10),0x43616e76,piVar13[2]);
                piVar13[1] = iVar7;
              }
              iVar7 = *(int *)(piVar13[1] + 0xc);
            }
            if (iVar7 != 0) {
              piVar13 = *(int **)(iVar6 + 0xc);
              uVar12 = *(undefined4 *)(param_5 + 0x24);
              if (piVar13 == (int *)0x0) {
                piVar13 = *(int **)(iVar6 + 8);
              }
              else {
                if (((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) &&
                   ((**(code **)(*(int *)*piVar13 + 0xc))(0x43616e76,piVar13[2]), piVar13[1] == 0))
                {
                  iVar6 = FUN_00479fa0((void *)(*piVar13 + 0x10),0x43616e76,piVar13[2]);
                  piVar13[1] = iVar6;
                }
                piVar13 = *(int **)(piVar13[1] + 0xc);
              }
              (**(code **)(*piVar13 + 0x20))(uVar12,&local_10,local_58,iVar18,0);
            }
          }
        }
        else {
          piVar13 = *(int **)(iVar6 + 0xc);
          if (piVar13 == (int *)0x0) {
            iVar7 = *(int *)(iVar6 + 8);
          }
          else {
            if ((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) {
              FUN_00479fc0(piVar13);
            }
            iVar7 = *(int *)(piVar13[1] + 0xc);
          }
          if (iVar7 == 0) goto LAB_00478bd9;
          piVar13 = *(int **)(iVar6 + 0xc);
          uVar12 = *(undefined4 *)(param_5 + 0x24);
          if (piVar13 == (int *)0x0) {
            piVar13 = *(int **)(iVar6 + 8);
          }
          else {
            if (((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) &&
               ((**(code **)(*(int *)*piVar13 + 0xc))(0x43616e76,piVar13[2]), piVar13[1] == 0)) {
              iVar6 = FUN_00479fa0((void *)(*piVar13 + 0x10),0x43616e76,piVar13[2]);
              piVar13[1] = iVar6;
            }
            piVar13 = *(int **)(piVar13[1] + 0xc);
          }
          (**(code **)(*piVar13 + 0x20))(uVar12,&local_10,local_58,iVar18,0);
        }
        local_5c = local_5c + 1;
        if (*(int *)((int)this + 0x2c) <= local_5c) {
          local_5c = 0;
        }
        iVar18 = iVar18 + (local_4 - local_c);
        if (sVar14 <= (short)iVar18) {
          iVar18 = 0;
        }
        local_4c = local_4c + -1;
        if (((short)local_4c != 1) || (local_4 = (int)local_3c, local_3c == 0)) {
          local_4 = (int)*(short *)((int)this + 0x34);
        }
        local_c = 0;
      }
      if (!bVar3) {
        param_1 = param_1 + local_40;
        goto LAB_00478d4b;
      }
    }
    uVar5 = param_3 + (int)sVar17;
    param_2[2] = param_2[2] + param_3;
    if ((int)uVar5 < iVar21) {
      if ((int)uVar5 < 0) {
        uVar5 = uVar5 + iVar21;
      }
    }
    else {
      uVar5 = uVar5 - iVar21;
    }
    *param_2 = uVar5;
    uVar5 = param_2[2];
    iVar10 = *(int *)((int)this + 0x28) * *(int *)((int)this + 0x30);
    if ((int)uVar5 < 0) {
      param_2[2] = iVar10 - (int)-uVar5 % iVar10;
    }
    else if (iVar10 <= (int)uVar5) {
      param_2[2] = (int)uVar5 % iVar10;
    }
    if (param_4 != 0) {
      local_18 = CONCAT22(uVar19,(short)*param_2);
      local_38 = *param_2 % *(uint *)((int)this + 0x30);
    }
  }
  uVar5 = param_2[3];
  if (param_4 + uVar5 == uVar5) {
    return uVar5;
  }
  iVar10 = ((-1 < (int)param_4) - 1 & 0xfffffffe) + 1;
  local_48 = param_4;
  if ((int)param_4 < 0) {
    local_48 = -param_4;
  }
  local_c = 0;
  local_4 = 0;
  sVar17 = (short)iVar10;
  iStack_54 = local_24;
  if (sVar17 < 0) {
    iVar16 = *(int *)((int)this + 0x34);
    local_5c = (int)uVar5 / iVar16;
  }
  else {
    iVar16 = *(int *)((int)this + 0x34);
    local_5c = (int)uVar5 / iVar16 + iVar22 / iVar16;
    if (*(int *)((int)this + 0x2c) <= local_5c) {
      local_5c = local_5c - *(int *)((int)this + 0x2c);
    }
  }
  sVar20 = (short)local_38;
  if ((int)sVar2 % iVar16 == 0) {
    if (sVar17 < 0) {
      local_5c = local_5c + -1;
    }
  }
  else {
    bVar3 = false;
    if (sVar17 < 0) {
      uVar5 = param_4;
      if ((int)param_4 < 0) {
        uVar5 = -param_4;
      }
      local_4 = (int)local_3c;
      if ((int)uVar5 <= local_4) {
        uVar15 = param_4;
        if ((int)param_4 < 0) {
          uVar15 = -param_4;
        }
        bVar3 = true;
      }
      iStack_54 = local_24 - uVar15;
      local_c = local_4 - (short)uVar15;
    }
    else {
      local_c = (int)local_3c;
      local_4 = iVar16;
      if ((int)(local_c + param_4) <= iVar16) {
        bVar3 = true;
        local_4 = local_c + param_4;
      }
    }
    local_8 = (uint)*(short *)((int)this + 0x30);
    local_48 = local_48 + (local_c - local_4);
    param_1 = (int)param_2[2] / (int)local_8;
    iVar16 = iVar21 / (int)local_8;
    if (sVar20 != 0) {
      iVar16 = iVar16 + 1;
    }
    local_10 = (int)sVar20;
    local_58 = local_18;
    while (iVar16 != 0) {
      iVar18 = *(int *)(*(int *)((int)this + 0x24) +
                       (local_5c * *(int *)((int)this + 0x28) + param_1) * 4);
      if (iVar18 == 0) {
LAB_00479629:
        iVar18 = (**(code **)(*(int *)this + 0x24))(param_1,local_5c);
        if (iVar18 != 0) {
          piVar13 = *(int **)(iVar18 + 0xc);
          if (piVar13 == (int *)0x0) {
            iVar6 = *(int *)(iVar18 + 8);
          }
          else {
            if (((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) &&
               ((**(code **)(*(int *)*piVar13 + 0xc))(0x43616e76,piVar13[2]), piVar13[1] == 0)) {
              iVar6 = *(int *)(*piVar13 + 0x10);
              uVar12 = (**(code **)(iVar6 + 0x30))(0x43616e76,piVar13[2]);
              iVar6 = (**(code **)(iVar6 + 0x34))(uVar12);
              piVar13[1] = iVar6;
            }
            iVar6 = *(int *)(piVar13[1] + 0xc);
          }
          if (iVar6 != 0) {
            piVar13 = *(int **)(iVar18 + 0xc);
            uVar12 = *(undefined4 *)(param_5 + 0x24);
            if (piVar13 == (int *)0x0) {
              piVar13 = *(int **)(iVar18 + 8);
            }
            else {
              if (((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) &&
                 ((**(code **)(*(int *)*piVar13 + 0xc))(0x43616e76,piVar13[2]), piVar13[1] == 0)) {
                iVar18 = *(int *)(*piVar13 + 0x10);
                uVar11 = (**(code **)(iVar18 + 0x30))(0x43616e76,piVar13[2]);
                iVar18 = (**(code **)(iVar18 + 0x34))(uVar11);
                piVar13[1] = iVar18;
              }
              piVar13 = *(int **)(piVar13[1] + 0xc);
            }
            (**(code **)(*piVar13 + 0x20))(uVar12,&local_10,local_58,iStack_54,0);
          }
        }
      }
      else {
        piVar13 = *(int **)(iVar18 + 0xc);
        if (piVar13 == (int *)0x0) {
          iVar6 = *(int *)(iVar18 + 8);
        }
        else {
          if (((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) &&
             ((**(code **)(*(int *)*piVar13 + 0xc))(0x43616e76,piVar13[2]), piVar13[1] == 0)) {
            iVar6 = FUN_00479fa0((void *)(*piVar13 + 0x10),0x43616e76,piVar13[2]);
            piVar13[1] = iVar6;
          }
          iVar6 = *(int *)(piVar13[1] + 0xc);
        }
        if (iVar6 == 0) goto LAB_00479629;
        piVar13 = *(int **)(iVar18 + 0xc);
        uVar12 = *(undefined4 *)(param_5 + 0x24);
        if (piVar13 == (int *)0x0) {
          piVar13 = *(int **)(iVar18 + 8);
        }
        else {
          if (((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) &&
             ((**(code **)(*(int *)*piVar13 + 0xc))(0x43616e76,piVar13[2]), piVar13[1] == 0)) {
            iVar18 = *(int *)(*piVar13 + 0x10);
            uVar11 = (**(code **)(iVar18 + 0x30))(0x43616e76,piVar13[2]);
            iVar18 = (**(code **)(iVar18 + 0x34))(uVar11);
            piVar13[1] = iVar18;
          }
          piVar13 = *(int **)(piVar13[1] + 0xc);
        }
        (**(code **)(*piVar13 + 0x20))(uVar12,&local_10,local_58,iStack_54,0);
      }
      param_1 = param_1 + 1;
      if (*(int *)((int)this + 0x28) <= param_1) {
        param_1 = 0;
      }
      local_58 = local_58 + (local_8 - local_10);
      if (sVar1 <= (short)local_58) {
        local_58 = 0;
      }
      iVar16 = iVar16 + -1;
      if (((short)iVar16 != 1) || (local_8 = (int)sVar20, sVar20 == 0)) {
        local_8 = (int)*(short *)((int)this + 0x30);
      }
      local_10 = 0;
    }
    if (bVar3) goto LAB_00479ea9;
    local_5c = local_5c + sVar17;
  }
  if (sVar17 < 0) {
    if (local_5c < 0) {
      local_5c = local_5c + *(int *)((int)this + 0x2c);
    }
    uVar5 = param_4;
    if ((int)param_4 < 0) {
      uVar5 = -param_4;
    }
    iVar18 = (int)(short)(local_4 - local_c);
    iVar16 = *(int *)((int)this + 0x34);
    if ((int)(uVar5 - iVar18) < iVar16) {
      uVar5 = param_4;
      if ((int)param_4 < 0) {
        uVar5 = -param_4;
      }
      iVar16 = uVar5 - iVar18;
    }
    iStack_54 = iStack_54 - iVar16;
    if ((short)iStack_54 < 0) {
      iStack_54 = iStack_54 + local_34;
    }
  }
  else {
    if (*(int *)((int)this + 0x2c) <= local_5c) {
      local_5c = local_5c - *(int *)((int)this + 0x2c);
    }
    iStack_54 = iStack_54 + (local_4 - local_c);
    if (sVar14 <= (short)iStack_54) {
      iStack_54 = iStack_54 - local_34;
    }
  }
  local_4 = *(int *)((int)this + 0x34);
  local_c = 0;
  iVar16 = (int)(short)local_48 / local_4;
  iVar18 = local_48 -
           CONCAT22((short)((uint)((int)(short)local_48 % local_4) >> 0x10),
                    (short)iVar16 * *(short *)((int)this + 0x34));
  if (iVar16 != 0) {
    iVar6 = (int)sVar20;
    do {
      local_8 = (uint)*(short *)((int)this + 0x30);
      param_1 = (int)param_2[2] / (int)local_8;
      iVar7 = iVar21 / (int)local_8;
      local_10 = iVar6;
      local_58 = local_18;
      if (sVar20 != 0) {
        iVar7 = iVar7 + 1;
      }
      while (iVar7 != 0) {
        iVar9 = *(int *)(*(int *)((int)this + 0x24) +
                        (local_5c * *(int *)((int)this + 0x28) + param_1) * 4);
        if (iVar9 == 0) {
LAB_004799d3:
          iVar9 = (**(code **)(*(int *)this + 0x24))(param_1,local_5c);
          if (iVar9 != 0) {
            piVar13 = *(int **)(iVar9 + 0xc);
            if (piVar13 == (int *)0x0) {
              iVar8 = *(int *)(iVar9 + 8);
            }
            else {
              if (((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) &&
                 ((**(code **)(*(int *)*piVar13 + 0xc))(0x43616e76,piVar13[2]), piVar13[1] == 0)) {
                iVar8 = *(int *)(*piVar13 + 0x10);
                uVar12 = (**(code **)(iVar8 + 0x30))(0x43616e76,piVar13[2]);
                iVar8 = (**(code **)(iVar8 + 0x34))(uVar12);
                piVar13[1] = iVar8;
              }
              iVar8 = *(int *)(piVar13[1] + 0xc);
            }
            if (iVar8 != 0) {
              piVar13 = *(int **)(iVar9 + 0xc);
              local_14 = *(undefined4 *)(param_5 + 0x24);
              if (piVar13 == (int *)0x0) {
                piVar13 = *(int **)(iVar9 + 8);
              }
              else {
                if (((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) &&
                   ((**(code **)(*(int *)*piVar13 + 0xc))(0x43616e76,piVar13[2]), piVar13[1] == 0))
                {
                  iVar9 = *(int *)(*piVar13 + 0x10);
                  uVar12 = (**(code **)(iVar9 + 0x30))(0x43616e76,piVar13[2]);
                  iVar9 = (**(code **)(iVar9 + 0x34))(uVar12);
                  piVar13[1] = iVar9;
                }
                piVar13 = *(int **)(piVar13[1] + 0xc);
              }
              iVar9 = *piVar13;
              goto LAB_00479ac3;
            }
          }
        }
        else {
          piVar13 = *(int **)(iVar9 + 0xc);
          if (piVar13 == (int *)0x0) {
            iVar8 = *(int *)(iVar9 + 8);
          }
          else {
            if (((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) &&
               ((**(code **)(*(int *)*piVar13 + 0xc))(0x43616e76,piVar13[2]), piVar13[1] == 0)) {
              iVar8 = *(int *)(*piVar13 + 0x10);
              uVar12 = (**(code **)(iVar8 + 0x30))(0x43616e76,piVar13[2]);
              iVar8 = (**(code **)(iVar8 + 0x34))(uVar12);
              piVar13[1] = iVar8;
            }
            iVar8 = *(int *)(piVar13[1] + 0xc);
          }
          if (iVar8 == 0) goto LAB_004799d3;
          piVar13 = *(int **)(iVar9 + 0xc);
          local_14 = *(undefined4 *)(param_5 + 0x24);
          if (piVar13 == (int *)0x0) {
            piVar13 = *(int **)(iVar9 + 8);
          }
          else {
            if (((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) &&
               ((**(code **)(*(int *)*piVar13 + 0xc))(0x43616e76,piVar13[2]), piVar13[1] == 0)) {
              iVar9 = *(int *)(*piVar13 + 0x10);
              uVar12 = (**(code **)(iVar9 + 0x30))(0x43616e76,piVar13[2]);
              iVar9 = (**(code **)(iVar9 + 0x34))(uVar12);
              piVar13[1] = iVar9;
            }
            piVar13 = *(int **)(piVar13[1] + 0xc);
          }
          iVar9 = *piVar13;
LAB_00479ac3:
          (**(code **)(iVar9 + 0x20))(local_14,&local_10,local_58,iStack_54,0);
        }
        param_1 = param_1 + 1;
        if (*(int *)((int)this + 0x28) <= param_1) {
          param_1 = 0;
        }
        local_58 = local_58 + (local_8 - local_10);
        if (sVar1 <= (short)local_58) {
          local_58 = 0;
        }
        iVar7 = iVar7 + -1;
        if (((short)iVar7 != 1) || (local_8 = iVar6, sVar20 == 0)) {
          local_8 = (int)*(short *)((int)this + 0x30);
        }
        local_10 = 0;
      }
      local_5c = local_5c + sVar17;
      if (local_5c < 0) {
        local_5c = local_5c + *(int *)((int)this + 0x2c);
      }
      if (*(int *)((int)this + 0x2c) <= local_5c) {
        local_5c = local_5c - *(int *)((int)this + 0x2c);
      }
      if ((iVar16 == 1) && (sVar17 < 0)) {
        iVar7 = -iVar18;
      }
      else {
        iVar7 = CONCAT22((short)((uint)iVar10 >> 0x10),sVar17 * *(short *)((int)this + 0x34));
      }
      iStack_54 = iStack_54 + iVar7;
      if (sVar14 <= (short)iStack_54) {
        iStack_54 = iStack_54 - local_34;
      }
      if ((short)iStack_54 < 0) {
        iStack_54 = iStack_54 + local_34;
      }
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
  }
  sVar14 = (short)iVar18;
  if (sVar14 != 0) {
    if (sVar17 < 1) {
      local_4 = *(int *)((int)this + 0x34);
      local_c = local_4 - sVar14;
    }
    else {
      local_4 = (int)sVar14;
      local_c = 0;
    }
    local_8 = (uint)*(short *)((int)this + 0x30);
    param_1 = (int)param_2[2] / (int)local_8;
    iVar21 = iVar21 / (int)local_8;
    if (sVar20 != 0) {
      iVar21 = iVar21 + 1;
    }
    local_10 = (int)sVar20;
    while (iVar21 != 0) {
      iVar10 = *(int *)(*(int *)((int)this + 0x24) +
                       (local_5c * *(int *)((int)this + 0x28) + param_1) * 4);
      if (iVar10 == 0) {
LAB_00479d41:
        iVar10 = (**(code **)(*(int *)this + 0x24))(param_1,local_5c);
        if (iVar10 != 0) {
          piVar13 = *(int **)(iVar10 + 0xc);
          if (piVar13 == (int *)0x0) {
            iVar16 = *(int *)(iVar10 + 8);
          }
          else {
            if (((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) &&
               ((**(code **)(*(int *)*piVar13 + 0xc))(0x43616e76,piVar13[2]), piVar13[1] == 0)) {
              iVar16 = *(int *)(*piVar13 + 0x10);
              uVar12 = (**(code **)(iVar16 + 0x30))(0x43616e76,piVar13[2]);
              iVar16 = (**(code **)(iVar16 + 0x34))(uVar12);
              piVar13[1] = iVar16;
            }
            iVar16 = *(int *)(piVar13[1] + 0xc);
          }
          if (iVar16 != 0) {
            piVar13 = *(int **)(iVar10 + 0xc);
            local_14 = *(undefined4 *)(param_5 + 0x24);
            if (piVar13 == (int *)0x0) {
              piVar13 = *(int **)(iVar10 + 8);
            }
            else {
              if (((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) &&
                 ((**(code **)(*(int *)*piVar13 + 0xc))(0x43616e76,piVar13[2]), piVar13[1] == 0)) {
                iVar10 = *(int *)(*piVar13 + 0x10);
                uVar12 = (**(code **)(iVar10 + 0x30))(0x43616e76,piVar13[2]);
                iVar10 = (**(code **)(iVar10 + 0x34))(uVar12);
                piVar13[1] = iVar10;
              }
              piVar13 = *(int **)(piVar13[1] + 0xc);
            }
            iVar10 = *piVar13;
            goto LAB_00479e31;
          }
        }
      }
      else {
        piVar13 = *(int **)(iVar10 + 0xc);
        if (piVar13 == (int *)0x0) {
          iVar16 = *(int *)(iVar10 + 8);
        }
        else {
          if (((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) &&
             ((**(code **)(*(int *)*piVar13 + 0xc))(0x43616e76,piVar13[2]), piVar13[1] == 0)) {
            iVar16 = *(int *)(*piVar13 + 0x10);
            uVar12 = (**(code **)(iVar16 + 0x30))(0x43616e76,piVar13[2]);
            iVar16 = (**(code **)(iVar16 + 0x34))(uVar12);
            piVar13[1] = iVar16;
          }
          iVar16 = *(int *)(piVar13[1] + 0xc);
        }
        if (iVar16 == 0) goto LAB_00479d41;
        piVar13 = *(int **)(iVar10 + 0xc);
        local_14 = *(undefined4 *)(param_5 + 0x24);
        if (piVar13 == (int *)0x0) {
          piVar13 = *(int **)(iVar10 + 8);
        }
        else {
          if (((piVar13[1] == 0) || (*(int *)(piVar13[1] + 0xc) == 0)) &&
             ((**(code **)(*(int *)*piVar13 + 0xc))(0x43616e76,piVar13[2]), piVar13[1] == 0)) {
            iVar10 = *(int *)(*piVar13 + 0x10);
            uVar12 = (**(code **)(iVar10 + 0x30))(0x43616e76,piVar13[2]);
            iVar10 = (**(code **)(iVar10 + 0x34))(uVar12);
            piVar13[1] = iVar10;
          }
          piVar13 = *(int **)(piVar13[1] + 0xc);
        }
        iVar10 = *piVar13;
LAB_00479e31:
        (**(code **)(iVar10 + 0x20))(local_14,&local_10,local_18,iStack_54,0);
      }
      param_1 = param_1 + 1;
      if (*(int *)((int)this + 0x28) <= param_1) {
        param_1 = 0;
      }
      local_58 = local_18 + (local_8 - local_10);
      if (sVar1 <= (short)local_58) {
        local_58 = 0;
      }
      iVar21 = iVar21 + -1;
      if (((short)iVar21 != 1) || (local_8 = (int)sVar20, sVar20 == 0)) {
        local_8 = (int)*(short *)((int)this + 0x30);
      }
      local_10 = 0;
      local_18 = local_58;
    }
  }
LAB_00479ea9:
  uVar5 = param_4 + (int)sVar2;
  param_2[3] = param_2[3] + param_4;
  if ((int)uVar5 < iVar22) {
    if ((int)uVar5 < 0) {
      uVar5 = uVar5 + iVar22;
    }
  }
  else {
    uVar5 = uVar5 - iVar22;
  }
  param_2[1] = uVar5;
  iVar10 = *(int *)((int)this + 0x2c) * *(int *)((int)this + 0x34);
  uVar5 = param_2[3];
  if (-1 < (int)uVar5) {
    if ((int)uVar5 < iVar10) {
      return uVar5;
    }
    param_2[3] = (int)uVar5 % iVar10;
    return (int)uVar5 / iVar10;
  }
  param_2[3] = iVar10 - (int)-uVar5 % iVar10;
  return (int)-uVar5 / iVar10;
}



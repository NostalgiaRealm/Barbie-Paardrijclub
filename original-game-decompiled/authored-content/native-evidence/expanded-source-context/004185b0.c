
void __thiscall FUN_004185b0(void *this,int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  DWORD DVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  void *pvVar8;
  undefined2 extraout_var;
  void *local_c;
  code *pcStack_8;
  void *local_4;
  
  pvVar8 = ExceptionList;
  local_4 = (void *)0xffffffff;
  pcStack_8 = FUN_007ea689;
  local_c = ExceptionList;
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x11c);
  if (0x347a < iVar3) {
    switch(iVar3) {
    case 0x347b:
      ExceptionList = &local_c;
      *(undefined2 *)((int)this + 0x48) = 0;
      switch(*(undefined4 *)((int)this + 0x68)) {
      case 0:
        *(undefined2 *)(*(int *)((int)this + 0x10) + 0x1d6) = 1;
        iVar3 = *(int *)((int)this + 0x54);
        if (*(int *)(iVar3 + 0x1c) != -1) {
          iVar5 = *(int *)(iVar3 + 0x14);
          if (0 < iVar5) {
            if (true) {
              FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x10) + 0x1b8),s_print_008026c0,-1,0,0,1,
                           0,0x70,0xffff,0,0);
            }
            if (*(int *)(*(int *)((int)this + 0x10) + 0x1c0) == 0) {
              pvVar8 = operator_new(0x40);
              local_4 = (void *)0x0;
              if (pvVar8 == (void *)0x0) {
                puVar7 = (undefined4 *)0x0;
              }
              else {
                puVar7 = FUN_00415560(pvVar8,*(void **)((int)this + 0x10));
              }
              local_4 = (void *)0xffffffff;
              *(undefined4 **)(*(int *)((int)this + 0x10) + 0x1c0) = puVar7;
              (**(code **)(**(int **)(*(int *)((int)this + 0x10) + 0x1c0) + 0xc))();
            }
            FUN_004157a0(*(void **)(*(int *)((int)this + 0x10) + 0x1c0),iVar5);
            *(undefined2 *)(*(int *)((int)this + 0x10) + 0x1d4) = 1;
            (**(code **)(**(int **)((int)this + 0x10) + 0xdc))((*(int **)((int)this + 0x10))[0x70]);
            FUN_004183c0((int)this);
            ExceptionList = local_c;
            return;
          }
          if (iVar5 != -1) {
            if (*(int *)(iVar3 + 0x1c) == 0) {
              (**(code **)(*(int *)(*(int *)(iVar3 + 0x48 + *(int *)(*(int *)(iVar3 + 0x44) + 8) * 4
                                            ) + 0xc4) + 4))(1,1);
              iVar5 = (**(code **)(**(int **)(iVar3 + 0x48 +
                                             *(int *)(*(int *)(iVar3 + 0x44) + 8) * 4) + 0x7c))();
              local_4 = operator_new(0x34);
              local_c = (void *)0x3;
              if (local_4 == (void *)0x0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = FUN_0045f920(local_4,1);
              }
              local_c = (void *)0xffffffff;
              (**(code **)(*piVar6 + 0x10))(0x22d);
              (**(code **)(*piVar6 + 0x14))
                        (*(undefined2 *)(iVar5 + 0x28),
                         CONCAT22(extraout_var,*(undefined2 *)(iVar5 + 0x2a)),
                         *(undefined4 *)(iVar5 + 0x24),0,0);
              (**(code **)(*(int *)(*(int *)(iVar3 + 0x48 + *(int *)(*(int *)(iVar3 + 0x44) + 8) * 4
                                            ) + 0xc4) + 4))(0,1);
              if (piVar6 != (int *)0x0) {
                if (true) {
                  FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x10) + 0x1b8),s_print_008026c0,-1,0,
                               0,1,0,0x70,0xffff,0,0);
                }
                if (*(int *)(*(int *)((int)this + 0x10) + 0x1c0) == 0) {
                  pvVar8 = operator_new(0x40);
                  local_4 = (void *)0x4;
                  if (pvVar8 == (void *)0x0) {
                    puVar7 = (undefined4 *)0x0;
                  }
                  else {
                    puVar7 = FUN_00415560(pvVar8,*(void **)((int)this + 0x10));
                  }
                  local_4 = (void *)0xffffffff;
                  *(undefined4 **)(*(int *)((int)this + 0x10) + 0x1c0) = puVar7;
                  (**(code **)(**(int **)(*(int *)((int)this + 0x10) + 0x1c0) + 0xc))();
                }
                FUN_004158b0(*(void **)(*(int *)((int)this + 0x10) + 0x1c0),(int)piVar6);
                *(undefined2 *)(*(int *)((int)this + 0x10) + 0x1d4) = 1;
                (**(code **)(**(int **)((int)this + 0x10) + 0xdc))
                          ((*(int **)((int)this + 0x10))[0x70]);
                FUN_004183c0((int)this);
                ExceptionList = local_c;
                return;
              }
            }
            if (false) {
              ExceptionList = local_c;
              return;
            }
            FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x10) + 0x1b8),&DAT_0080271c,-1,0,0,1,0,
                         0x70,0xffff,0,0);
            ExceptionList = local_c;
            return;
          }
        }
        if (*(int *)((int)this + 0x58) != 0) {
          ExceptionList = pvVar8;
          return;
        }
        if (true) {
          FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x10) + 0x1b8),s_print_008026c0,-1,0,0,1,0,
                       0x70,0xffff,0,0);
        }
        *(undefined2 *)((int)this + 0x48) = 1;
        piVar6 = FUN_0041d020(*(void **)((int)this + 0x10),s_print_bg_008026b4,(char *)0x0);
        *(int **)((int)this + 0x58) = piVar6;
        pvVar8 = operator_new(0xd4);
        local_4 = (void *)0x1;
        if (pvVar8 == (void *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = FUN_00401000(pvVar8,*(int *)((int)this + 0x10));
        }
        *(int **)((int)this + 0x5c) = piVar6;
        local_4 = (void *)0xffffffff;
        (**(code **)(*piVar6 + 0xc))(s_print_yes_008026a8,0);
        *(undefined4 *)(*(int *)(*(int *)((int)this + 0x5c) + 0xac) + 0x11c) = 0x347e;
        local_4 = operator_new(0xd4);
        local_c = (void *)0x2;
        break;
      case 1:
        if (*(int *)((int)this + 0x58) != 0) {
          ExceptionList = pvVar8;
          return;
        }
        *(undefined2 *)(*(int *)((int)this + 0x10) + 0x1d6) = 1;
        piVar6 = FUN_0041d020(*(void **)((int)this + 0x10),s_print_bg_008026b4,(char *)0x0);
        *(int **)((int)this + 0x58) = piVar6;
        pvVar8 = operator_new(0xd4);
        local_4 = (void *)0x7;
        if (pvVar8 == (void *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = FUN_00401000(pvVar8,*(int *)((int)this + 0x10));
        }
        *(int **)((int)this + 0x5c) = piVar6;
        local_4 = (void *)0xffffffff;
        (**(code **)(*piVar6 + 0xc))(s_print_yes_008026a8,0);
        *(undefined4 *)(*(int *)(*(int *)((int)this + 0x5c) + 0xac) + 0x11c) = 0x347e;
        local_4 = operator_new(0xd4);
        local_c = (void *)0x8;
        break;
      case 2:
        if (*(int *)((int)this + 0x58) != 0) {
          ExceptionList = pvVar8;
          return;
        }
        *(undefined2 *)(*(int *)((int)this + 0x10) + 0x1d6) = 1;
        iVar3 = FUN_00417bd0(*(int *)((int)this + 0x4c));
        if (iVar3 == 0) {
          if (false) {
            ExceptionList = local_c;
            return;
          }
          FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x10) + 0x1b8),&DAT_0080271c,-1,0,0,1,0,0x70,
                       0xffff,0,0);
          ExceptionList = local_c;
          return;
        }
        piVar6 = FUN_0041d020(*(void **)((int)this + 0x10),s_print_bg_008026b4,(char *)0x0);
        *(int **)((int)this + 0x58) = piVar6;
        pvVar8 = operator_new(0xd4);
        local_4 = (void *)0x5;
        if (pvVar8 == (void *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = FUN_00401000(pvVar8,*(int *)((int)this + 0x10));
        }
        *(int **)((int)this + 0x5c) = piVar6;
        local_4 = (void *)0xffffffff;
        (**(code **)(*piVar6 + 0xc))(s_print_yes_008026a8,0);
        *(undefined4 *)(*(int *)(*(int *)((int)this + 0x5c) + 0xac) + 0x11c) = 0x347e;
        local_4 = operator_new(0xd4);
        local_c = (void *)0x6;
        break;
      case 3:
        if (*(int *)((int)this + 0x58) != 0) {
          ExceptionList = pvVar8;
          return;
        }
        piVar6 = FUN_0041d020(*(void **)((int)this + 0x10),s_print_bg_008026b4,(char *)0x0);
        *(int **)((int)this + 0x58) = piVar6;
        pvVar8 = operator_new(0xd4);
        local_4 = (void *)0x9;
        if (pvVar8 == (void *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = FUN_00401000(pvVar8,*(int *)((int)this + 0x10));
        }
        *(int **)((int)this + 0x5c) = piVar6;
        local_4 = (void *)0xffffffff;
        (**(code **)(*piVar6 + 0xc))(s_print_yes_008026a8,0);
        *(undefined4 *)(*(int *)(*(int *)((int)this + 0x5c) + 0xac) + 0x11c) = 0x347e;
        local_4 = operator_new(0xd4);
        local_c = (void *)0xa;
        break;
      default:
        ExceptionList = pvVar8;
        return;
      }
      if (local_4 == (void *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = FUN_00401000(local_4,*(int *)((int)this + 0x10));
      }
      *(int **)((int)this + 0x60) = piVar6;
      local_c = (void *)0xffffffff;
      (**(code **)(*piVar6 + 0xc))(s_print_no_0080269c,0);
      *(undefined4 *)(*(int *)(*(int *)((int)this + 0x60) + 0xac) + 0x11c) = 0x347f;
      ExceptionList = local_c;
      return;
    case 0x347c:
      ExceptionList = &local_c;
      *(undefined2 *)(*(int *)((int)this + 0x10) + 0x1d6) = 1;
      FUN_0041d190(*(void **)((int)this + 0x10),s_db0425_00802880);
      ExceptionList = local_c;
      return;
    case 0x347d:
      ExceptionList = &local_c;
      *(undefined2 *)(*(int *)((int)this + 0x10) + 0x1d6) = 1;
      FUN_0041d190(*(void **)((int)this + 0x10),
                   (&PTR_s_db0429_0080240c)[*(int *)(*(int *)((int)this + 0x50) + 0xd8)]);
      ExceptionList = local_c;
      return;
    case 0x347e:
      if (*(int *)((int)this + 0x58) == 0) {
        return;
      }
      piVar6 = *(int **)(*(int *)((int)this + 0x58) + 0x100);
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)&DAT_008098d4;
      }
      ExceptionList = &local_c;
      FUN_00446c80(piVar6);
      if (*(int **)((int)this + 0x5c) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x5c) + 4))(1);
      }
      if (*(int **)((int)this + 0x60) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x60) + 4))(1);
      }
      *(undefined4 *)((int)this + 0x58) = 0;
      switch(*(undefined4 *)((int)this + 0x68)) {
      case 0:
        if (*(short *)((int)this + 0x48) == 0) {
          ExceptionList = local_c;
          return;
        }
        piVar6 = (int *)FUN_00416610(*(int *)((int)this + 0x54));
        FUN_00422720(piVar6);
        *(undefined2 *)((int)this + 0x48) = 0;
        ExceptionList = local_c;
        return;
      case 1:
        FUN_00422720(*(int **)((int)this + 0x50));
        ExceptionList = local_c;
        return;
      case 2:
        goto switchD_00418adc_caseD_2;
      case 3:
        FUN_00422720(*(int **)((int)this + 0xc));
        ExceptionList = local_c;
        return;
      default:
        ExceptionList = local_c;
        return;
      }
    case 0x347f:
      piVar6 = *(int **)(*(int *)((int)this + 0x58) + 0x100);
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)&DAT_008098d4;
      }
      ExceptionList = &local_c;
      FUN_00446c80(piVar6);
      if (*(int **)((int)this + 0x5c) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x5c) + 4))(1);
      }
      if (*(int **)((int)this + 0x60) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x60) + 4))(1);
      }
      *(undefined4 *)((int)this + 0x58) = 0;
      ExceptionList = local_c;
      return;
    }
switchD_00418a85_default:
    if (*(int *)((int)this + 0x58) != 0) {
      return;
    }
    ExceptionList = &local_c;
    *(undefined2 *)(*(int *)((int)this + 0x10) + 0x1d6) = 1;
    if (*(int *)((int)this + 0x68) != 0) {
      if (*(int *)((int)this + 0x68) != 2) {
        FUN_0041c290(*(void **)((int)this + 4),param_1);
        ExceptionList = local_c;
        return;
      }
      (**(code **)(**(int **)((int)this + 0x4c) + 8))(param_1);
      ExceptionList = local_c;
      return;
    }
    (**(code **)**(undefined4 **)((int)this + 0x54))(param_1);
    ExceptionList = local_c;
    return;
  }
  if (iVar3 == 0x347a) {
    if (*(int *)((int)this + 0x58) != 0) {
      return;
    }
    ExceptionList = &local_c;
    *(undefined2 *)(*(int *)((int)this + 0x10) + 0x1d6) = 1;
    if (*(int *)((int)this + 0x68) == 2) {
      ExceptionList = pvVar8;
      return;
    }
    piVar6 = *(int **)(*(int *)((int)this + 0x14) + 0xac);
    if (piVar6[0x12] != 0) {
      piVar6[0x12] = 1;
      (**(code **)(*piVar6 + 0x30))(0);
    }
    piVar6 = *(int **)(*(int *)((int)this + 0x18) + 0xac);
    if (piVar6[0x12] != 0) {
      piVar6[0x12] = 1;
      (**(code **)(*piVar6 + 0x30))(0);
    }
    FUN_004183c0((int)this);
    *(undefined4 *)((int)this + 0x68) = 2;
    FUN_00419270(this,0);
    FUN_004192f0(this,0);
    FUN_004192b0(this,1);
    FUN_004183e0(this,1);
    sVar1 = 0;
  }
  else {
    if (iVar3 < 0x3476) {
      if (iVar3 == 0x3475) {
        if (*(int *)((int)this + 0x58) != 0) {
          return;
        }
        ExceptionList = &local_c;
        *(undefined2 *)(*(int *)((int)this + 0x10) + 0x1d6) = 1;
        iVar3 = *(int *)((int)this + 0x68);
        if (iVar3 != 0) {
          if (iVar3 == 1) {
            iVar3 = *(int *)(*(int *)((int)this + 0x50) + 0xd8) + -1;
            if (iVar3 < 0) {
              ExceptionList = pvVar8;
              return;
            }
            (**(code **)(*(int *)(*(int *)((int)this + 0x50) + 0xc4) + 4))(iVar3,1);
            if (false) {
              ExceptionList = local_c;
              return;
            }
            FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x10) + 0x1b8),&DAT_008011cc,-1,0,0,1,0,
                         0x70,0xffff,0,0);
            ExceptionList = local_c;
            return;
          }
          if (iVar3 != 2) {
            ExceptionList = pvVar8;
            return;
          }
          uVar2 = FUN_00417da0(*(int *)((int)this + 0x4c));
          sVar1 = (short)uVar2;
LAB_0041877f:
          if (sVar1 == 0) {
            ExceptionList = local_c;
            return;
          }
          if (false) {
            ExceptionList = local_c;
            return;
          }
          FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x10) + 0x1b8),&DAT_008011cc,-1,0,0,1,0,0x70,
                       0xffff,0,0);
          ExceptionList = local_c;
          return;
        }
        uVar2 = FUN_004170e0(*(int *)((int)this + 0x54));
        sVar1 = (short)uVar2;
joined_r0x00418825:
        if (sVar1 == 0) {
          ExceptionList = local_c;
          return;
        }
      }
      else {
        if (iVar3 == 0x32cf) {
          if (*(int *)((int)this + 0x58) != 0) {
            return;
          }
          iVar3 = *(int *)(*(int *)(*(int *)((int)this + 0x10) + 0x1b8) + 0x25c);
          ExceptionList = &local_c;
          if (*(short *)(iVar3 + 0x24) == 0) {
            if (*(short *)(iVar3 + 0x26) == 0) {
              ExceptionList = &local_c;
              DVar4 = GetTickCount();
              iVar5 = DVar4 + (*(int *)(iVar3 + 0x20) - *(int *)(iVar3 + 0x18));
            }
            else {
              iVar5 = *(int *)(iVar3 + 0x1c);
              ExceptionList = &local_c;
            }
            *(int *)(iVar3 + 0x1c) = iVar5;
            *(undefined2 *)(iVar3 + 0x24) = 1;
          }
          FUN_0041d190(*(void **)((int)this + 0x10),s_db02032_00802898);
          FUN_0041d230(*(void **)((int)this + 0x10),s_db0414_008026c8);
          iVar3 = *(int *)((int)this + 0x68);
          if (iVar3 == 0) {
            FUN_0041d230(*(void **)((int)this + 0x10),s_db0413_00802888);
            ExceptionList = local_c;
            return;
          }
          if (iVar3 == 1) {
            FUN_0041d230(*(void **)((int)this + 0x10),s_db02031_00802870);
            ExceptionList = local_c;
            return;
          }
          if (iVar3 != 2) {
            ExceptionList = local_c;
            return;
          }
          FUN_0041d230(*(void **)((int)this + 0x10),s_db0417_00802890);
          ExceptionList = local_c;
          return;
        }
        if (iVar3 != 0x3474) goto switchD_00418a85_default;
        if (*(int *)((int)this + 0x58) != 0) {
          return;
        }
        ExceptionList = &local_c;
        *(undefined2 *)(*(int *)((int)this + 0x10) + 0x1d6) = 1;
        iVar3 = *(int *)((int)this + 0x68);
        if (iVar3 == 0) {
          uVar2 = FUN_00416e70(*(int *)((int)this + 0x54));
          sVar1 = (short)uVar2;
          goto joined_r0x00418825;
        }
        if (iVar3 != 1) {
          if (iVar3 != 2) {
            ExceptionList = pvVar8;
            return;
          }
          uVar2 = FUN_00417ce0(*(int *)((int)this + 0x4c));
          sVar1 = (short)uVar2;
          goto LAB_0041877f;
        }
        iVar3 = *(int *)(*(int *)((int)this + 0x50) + 0xd8) + 1;
        if (3 < iVar3) {
          ExceptionList = pvVar8;
          return;
        }
        (**(code **)(*(int *)(*(int *)((int)this + 0x50) + 0xc4) + 4))(iVar3,1);
      }
      if (false) {
        ExceptionList = local_c;
        return;
      }
      goto LAB_00418a59;
    }
    if (iVar3 == 0x3478) {
      if (*(int *)((int)this + 0x58) != 0) {
        return;
      }
      ExceptionList = &local_c;
      *(undefined2 *)(*(int *)((int)this + 0x10) + 0x1d6) = 1;
      if (*(int *)((int)this + 0x68) == 0) {
        ExceptionList = pvVar8;
        return;
      }
      piVar6 = *(int **)(*(int *)((int)this + 0x14) + 0xac);
      if (piVar6[0x12] != 0) {
        piVar6[0x12] = 1;
        (**(code **)(*piVar6 + 0x30))(0);
      }
      piVar6 = *(int **)(*(int *)((int)this + 0x18) + 0xac);
      if (piVar6[0x12] != 0) {
        piVar6[0x12] = 1;
        (**(code **)(*piVar6 + 0x30))(0);
      }
      FUN_004183c0((int)this);
      *(undefined4 *)((int)this + 0x68) = 0;
      FUN_00419270(this,0);
      FUN_004192f0(this,1);
      FUN_004192b0(this,1);
      FUN_004183e0(this,0);
      FUN_00418480(this,0);
      FUN_00418510(this,1);
      if (false) {
        ExceptionList = local_c;
        return;
      }
      FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x10) + 0x1b8),&DAT_008011cc,-1,0,0,1,0,0x70,
                   0xffff,0,0);
      ExceptionList = local_c;
      return;
    }
    if (iVar3 != 0x3479) goto switchD_00418a85_default;
    if (*(int *)((int)this + 0x58) != 0) {
      return;
    }
    ExceptionList = &local_c;
    *(undefined2 *)(*(int *)((int)this + 0x10) + 0x1d6) = 1;
    if (*(int *)((int)this + 0x68) == 1) {
      ExceptionList = pvVar8;
      return;
    }
    piVar6 = *(int **)(*(int *)((int)this + 0x14) + 0xac);
    if (piVar6[0x12] != 0) {
      piVar6[0x12] = 1;
      (**(code **)(*piVar6 + 0x30))(0);
    }
    piVar6 = *(int **)(*(int *)((int)this + 0x18) + 0xac);
    if (piVar6[0x12] != 0) {
      piVar6[0x12] = 1;
      (**(code **)(*piVar6 + 0x30))(0);
    }
    FUN_004183c0((int)this);
    *(undefined4 *)((int)this + 0x68) = 1;
    FUN_00419270(this,0);
    FUN_004192f0(this,0);
    FUN_004192b0(this,0);
    FUN_004183e0(this,0);
    sVar1 = 1;
  }
  FUN_00418480(this,sVar1);
  FUN_00418510(this,0);
  if (false) {
    ExceptionList = local_c;
    return;
  }
LAB_00418a59:
  FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x10) + 0x1b8),&DAT_008011cc,-1,0,0,1,0,0x70,0xffff,0
               ,0);
  ExceptionList = local_c;
  return;
switchD_00418adc_caseD_2:
  piVar6 = (int *)FUN_00417bd0(*(int *)((int)this + 0x4c));
  if (piVar6 == (int *)0x0) {
    if (false) {
      ExceptionList = local_c;
      return;
    }
    FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x10) + 0x1b8),&DAT_0080271c,-1,0,0,1,0,0x70,0xffff
                 ,0,0);
    ExceptionList = local_c;
    return;
  }
  uVar2 = FUN_00417c30(*(int *)((int)this + 0x4c));
  if ((short)uVar2 != 0) {
    FUN_00417c40(*(int *)((int)this + 0x4c));
    FUN_00422920(piVar6);
    ExceptionList = local_c;
    return;
  }
  FUN_00422720(piVar6);
  ExceptionList = local_c;
  return;
}

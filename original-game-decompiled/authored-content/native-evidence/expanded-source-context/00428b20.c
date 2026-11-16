
void __thiscall FUN_00428b20(void *this,int param_1)

{
  char cVar1;
  int iVar2;
  short sVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *this_00;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  bool bVar12;
  char *local_24;
  short local_20;
  char *local_1c;
  short local_18;
  char *local_14;
  char *local_10;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eaff6;
  local_c = ExceptionList;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x11c);
  iVar9 = iVar2 + -1000;
  if ((iVar9 < 0) || (9 < iVar9)) {
    local_1c = (char *)0x0;
    local_18 = 0;
    local_4 = 2;
    if (iVar2 < 0x7d4) {
      if (iVar2 == 0x7d3) {
        if (DAT_0080a0c4 != 0) goto LAB_004290ff;
        ExceptionList = &local_c;
        FUN_0041d190(this,s_db04015_008011a4);
        FUN_0041d230(this,s_db03071_00803c14);
        FUN_0041d230(this,s_db03072_00803c0c);
      }
      else if (iVar2 < 0x7d2) {
        if (iVar2 == 0x7d1) {
          if ((*(int *)((int)this + 0x250) != 0) ||
             (sVar3 = DAT_0080a0c4 + 1, bVar12 = DAT_0080a0c4 != 0, DAT_0080a0c4 = sVar3, bVar12))
          goto LAB_004290ff;
          if (*(int *)((int)this + 0x1d8) == -1) {
            ExceptionList = &local_c;
            if (*(short *)((int)this + 0x1c0) == 1) {
              local_24 = (char *)0x0;
              local_20 = 0;
              iVar9 = *(int *)((int)this + 0x1c8);
              local_4._0_1_ = 3;
              local_4._1_3_ = 0;
              sVar3 = *(short *)(iVar9 + 0x120);
              ExceptionList = &local_c;
              FUN_0045f020(&local_24,sVar3 + 1);
              pcVar8 = *(char **)(iVar9 + 0x11c);
              if (pcVar8 == (char *)0x0) {
                pcVar8 = &DAT_008098d4;
              }
              uVar6 = 0xffffffff;
              do {
                pcVar10 = pcVar8;
                if (uVar6 == 0) break;
                uVar6 = uVar6 - 1;
                pcVar10 = pcVar8 + 1;
                cVar1 = *pcVar8;
                pcVar8 = pcVar10;
              } while (cVar1 != '\0');
              uVar6 = ~uVar6;
              pcVar8 = pcVar10 + -uVar6;
              pcVar10 = local_24;
              for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
                pcVar8 = pcVar8 + 4;
                pcVar10 = pcVar10 + 4;
              }
              for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                *pcVar10 = *pcVar8;
                pcVar8 = pcVar8 + 1;
                pcVar10 = pcVar10 + 1;
              }
              local_20 = sVar3;
              if (sVar3 == 0) {
                *(undefined4 *)((int)this + 0x1d8) = 0xffffffff;
                *(undefined4 *)((int)this + 0x1d4) = 0xffffffff;
                local_4 = CONCAT31(local_4._1_3_,2);
                FUN_007dd9e0(local_24);
                local_4 = 0xffffffff;
                FUN_007dd9e0(local_1c);
                ExceptionList = local_c;
                return;
              }
              if (true) {
                FUN_0044c2a0(*(void **)((int)this + 0x1b8),&DAT_00801f90,-1,0,0,1,0,0x70,0xffff,0,0)
                ;
              }
              (**(code **)(*(int *)((int)this + 0xc) + 4))();
              *(undefined2 *)(*(int *)((int)this + 0x1c8) + 0x148) = 1;
              *(undefined4 *)((int)this + 0x1d8) = *(undefined4 *)((int)this + 0x1d4);
              FUN_00409de0((int *)&local_24,*(undefined4 *)((int)this + 0x1d4));
              FUN_004281e0((char *)(*(int *)((int)this + 0x1b8) + 0x270),
                           *(undefined4 *)((int)this + 0x1d4));
              FUN_0041d190(this,&DAT_00803c94);
              DAT_0080a0c4 = 1;
              local_4 = CONCAT31(local_4._1_3_,2);
              FUN_007dd9e0(local_24);
            }
          }
          else {
            ExceptionList = &local_c;
            if (true) {
              ExceptionList = &local_c;
              FUN_0044c2a0(*(void **)((int)this + 0x1b8),&DAT_00801f90,-1,0,0,1,0,0x70,0xffff,0,0);
            }
            (**(code **)(*(int *)((int)this + 0xc) + 4))();
            FUN_004281e0((char *)(*(int *)((int)this + 0x1b8) + 0x270),
                         *(undefined4 *)((int)this + 0x1d8));
            (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))();
          }
        }
        else {
          if (iVar2 == 0) {
            if (*(int *)((int)this + 0x250) != 0) {
              piVar5 = *(int **)(*(int *)((int)this + 0x250) + 0x100);
              if (piVar5 == (int *)0x0) {
                piVar5 = (int *)&DAT_008098d4;
              }
              ExceptionList = &local_c;
              FUN_00446c80(piVar5);
              if (*(int **)((int)this + 0x254) != (int *)0x0) {
                (**(code **)(**(int **)((int)this + 0x254) + 4))();
              }
              if (*(int **)((int)this + 600) != (int *)0x0) {
                (**(code **)(**(int **)((int)this + 600) + 4))();
              }
              *(undefined4 *)((int)this + 0x250) = 0;
              FUN_0041c290(this,param_1);
              goto LAB_0042943c;
            }
LAB_004290ff:
            local_4 = 0xffffffff;
            ExceptionList = &local_c;
            FUN_007dd9e0((LPVOID)0x0);
            ExceptionList = local_c;
            return;
          }
          ExceptionList = &local_c;
          if (iVar2 == 2000) {
            if (*(int *)((int)this + 0x250) != 0) {
              local_4 = 0xffffffff;
              ExceptionList = &local_c;
              FUN_007dd9e0((LPVOID)0x0);
              ExceptionList = local_c;
              return;
            }
            ExceptionList = &local_c;
            (**(code **)(*(int *)this + 0xd0))();
          }
        }
      }
      else {
        ExceptionList = &local_c;
        if (iVar2 == 0x7d2) {
          if ((DAT_0080a0c4 != 0) || (*(int *)((int)this + 0x250) != 0)) goto LAB_004290ff;
          ExceptionList = &local_c;
          if (true) {
            ExceptionList = &local_c;
            FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_newgame_00803c8c,-1,0,0,1,0,0x70,0xffff,0,0
                        );
          }
          *(undefined4 *)((int)this + 0x1d8) = 0xffffffff;
          iVar9 = 0;
          do {
            uVar6 = FUN_00429550();
            if ((short)uVar6 == 0) goto LAB_00429002;
            iVar9 = iVar9 + 1;
          } while (iVar9 < 10);
          iVar9 = -1;
LAB_00429002:
          *(int *)((int)this + 0x1d4) = iVar9;
          *(undefined4 *)((int)this + 0x240) = 0;
          if (iVar9 == -1) {
            FUN_0041d190(this,s_db02044_00803c84);
          }
          else {
            piVar5 = *(int **)((int)this + 0x1c4);
            *(undefined2 *)((int)this + 0x1c0) = 1;
            if (piVar5[0x12] != 0) {
              piVar5[0x12] = 1;
              (**(code **)(*piVar5 + 0x30))();
            }
            piVar5 = *(int **)((int)this + 0x1c8);
            if (piVar5[0x12] != 0) {
              piVar5[0x12] = 1;
              (**(code **)(*piVar5 + 0x30))();
            }
            uVar6 = 0xffffffff;
            pcVar8 = (char *)0x0;
            pcVar10 = &DAT_008098d4;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              cVar1 = *pcVar10;
              pcVar10 = pcVar10 + 1;
            } while (cVar1 != '\0');
            local_24 = (char *)(~uVar6 - 1);
            FUN_0045f020(&stack0xffffffc4,(short)~uVar6);
            uVar6 = 0xffffffff;
            pcVar10 = &DAT_008098d4;
            do {
              pcVar11 = pcVar10;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              pcVar11 = pcVar10 + 1;
              cVar1 = *pcVar10;
              pcVar10 = pcVar11;
            } while (cVar1 != '\0');
            uVar6 = ~uVar6;
            pcVar10 = pcVar11 + -uVar6;
            for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
              *(undefined4 *)pcVar8 = *(undefined4 *)pcVar10;
              pcVar10 = pcVar10 + 4;
              pcVar8 = pcVar8 + 4;
            }
            for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *pcVar8 = *pcVar10;
              pcVar10 = pcVar10 + 1;
              pcVar8 = pcVar8 + 1;
            }
            (**(code **)(**(int **)((int)this + 0x1c8) + 0x98))();
            *(undefined2 *)(*(int *)((int)this + 0x1c8) + 0x148) = 0;
            (**(code **)(**(int **)((int)this + 0x1c8) + 0x9c))();
            FUN_0041d190(this,s_db03073_00803c1c);
            FUN_00429d30((int)this);
          }
        }
      }
    }
    else {
      ExceptionList = &local_c;
      if (true) {
        ExceptionList = &local_c;
        switch(iVar2) {
        case 0x7d4:
          if ((DAT_0080a0c4 != 0) || (*(int *)((int)this + 0x250) != 0)) goto LAB_004290ff;
          if (*(int *)((int)this + 0x1d8) == -1) {
            local_4 = 0xffffffff;
            ExceptionList = &local_c;
            FUN_007dd9e0((LPVOID)0x0);
            ExceptionList = local_c;
            return;
          }
          ExceptionList = &local_c;
          piVar5 = FUN_0041d020(this,s_trash_bg_00802710,(char *)0x0);
          *(int **)((int)this + 0x250) = piVar5;
          local_24 = operator_new(200);
          local_4._0_1_ = 4;
          if (local_24 == (char *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = FUN_0040ebd0(local_24,(int)this,0);
          }
          *(int **)((int)this + 0x254) = piVar5;
          local_4 = CONCAT31(local_4._1_3_,2);
          (**(code **)(*piVar5 + 0xc))();
          *(undefined4 *)(*(int *)(*(int *)((int)this + 0x254) + 0xac) + 0x11c) = 0x7d6;
          this_00 = operator_new(200);
          local_c._0_1_ = 5;
          if (this_00 == (void *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = FUN_0040ebd0(this_00,(int)this,0);
          }
          *(int **)((int)this + 600) = piVar5;
          local_c = (void *)CONCAT31(local_c._1_3_,2);
          (**(code **)(*piVar5 + 0xc))();
          *(undefined4 *)(*(int *)(*(int *)((int)this + 600) + 0xac) + 0x11c) = 0x7d7;
          break;
        case 0x7d6:
          if (*(int *)((int)this + 0x1d8) == -1) {
            ExceptionList = &local_c;
            if (*(short *)((int)this + 0x1c0) == 1) {
              ExceptionList = &local_c;
              *(undefined4 *)((int)this + 0x1d4) = 0xffffffff;
              *(undefined4 *)((int)this + 0x1d8) = 0xffffffff;
              (**(code **)(**(int **)((int)this + 0x1c4) + 0x30))();
              (**(code **)(**(int **)((int)this + 0x1c8) + 0x30))();
              if (true) {
                FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_trash_008026dc,-1,0,0,1,0,0x70,0xffff,0
                             ,0);
              }
              *(undefined2 *)((int)this + 0x1c0) = 0;
            }
          }
          else {
            ExceptionList = &local_c;
            (**(code **)(**(int **)((int)this + *(int *)((int)this + 0x1d8) * 4 + 0x1dc) + 4))();
            FUN_00429790(*(undefined4 *)((int)this + 0x1d8));
            *(undefined4 *)((int)this + 0x1d4) = 0xffffffff;
            *(undefined4 *)((int)this + 0x1d8) = 0xffffffff;
            (**(code **)(**(int **)((int)this + 0x1c4) + 0x30))();
            (**(code **)(**(int **)((int)this + 0x1c8) + 0x30))();
            iVar9 = -1;
            pcVar8 = (char *)0x0;
            pcVar10 = &DAT_008098d4;
            do {
              if (iVar9 == 0) break;
              iVar9 = iVar9 + -1;
              cVar1 = *pcVar10;
              pcVar10 = pcVar10 + 1;
            } while (cVar1 != '\0');
            FUN_0045f020(&stack0xffffffb8,~(ushort)iVar9);
            uVar6 = 0xffffffff;
            pcVar10 = &DAT_008098d4;
            do {
              pcVar11 = pcVar10;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              pcVar11 = pcVar10 + 1;
              cVar1 = *pcVar10;
              pcVar10 = pcVar11;
            } while (cVar1 != '\0');
            uVar6 = ~uVar6;
            pcVar10 = pcVar11 + -uVar6;
            for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
              *(undefined4 *)pcVar8 = *(undefined4 *)pcVar10;
              pcVar10 = pcVar10 + 4;
              pcVar8 = pcVar8 + 4;
            }
            for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *pcVar8 = *pcVar10;
              pcVar10 = pcVar10 + 1;
              pcVar8 = pcVar8 + 1;
            }
            (**(code **)(**(int **)((int)this + 0x1c8) + 0x98))();
            if (true) {
              FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_trash_008026dc,-1,0,0,1,0,0x70,0xffff,0,0
                          );
            }
          }
          *(undefined4 *)((int)this + 0x240) = 0;
          if (*(int *)((int)this + 0x250) == 0) {
LAB_0042943c:
            local_4 = 0xffffffff;
            FUN_007dd9e0(local_1c);
            ExceptionList = local_c;
            return;
          }
          piVar5 = *(int **)(*(int *)((int)this + 0x250) + 0x100);
          if (piVar5 == (int *)0x0) {
            piVar5 = (int *)&DAT_008098d4;
          }
          FUN_00446c80(piVar5);
          if (*(int **)((int)this + 0x254) != (int *)0x0) {
            (**(code **)(**(int **)((int)this + 0x254) + 4))();
          }
          if (*(int **)((int)this + 600) != (int *)0x0) {
            (**(code **)(**(int **)((int)this + 600) + 4))();
          }
          *(undefined4 *)((int)this + 0x250) = 0;
          break;
        case 0x7d7:
          if (*(int *)((int)this + 0x250) == 0) {
            local_4 = 0xffffffff;
            ExceptionList = &local_c;
            FUN_007dd9e0((LPVOID)0x0);
            ExceptionList = local_c;
            return;
          }
          piVar5 = *(int **)(*(int *)((int)this + 0x250) + 0x100);
          if (piVar5 == (int *)0x0) {
            piVar5 = (int *)&DAT_008098d4;
          }
          ExceptionList = &local_c;
          FUN_00446c80(piVar5);
          if (*(int **)((int)this + 0x254) != (int *)0x0) {
            (**(code **)(**(int **)((int)this + 0x254) + 4))();
          }
          if (*(int **)((int)this + 600) != (int *)0x0) {
            (**(code **)(**(int **)((int)this + 600) + 4))();
          }
          *(undefined4 *)((int)this + 0x250) = 0;
          if (true) {
            FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_click_00800794,-1,0,0,1,0,0x70,0xffff,0,0);
          }
          break;
        case 0x7d8:
          iVar9 = *(int *)((int)this + 0x1c8);
          sVar3 = *(short *)(iVar9 + 0x120);
          ExceptionList = &local_c;
          FUN_0045f020(&local_1c,sVar3 + 1);
          pcVar8 = *(char **)(iVar9 + 0x11c);
          if (pcVar8 == (char *)0x0) {
            pcVar8 = &DAT_008098d4;
          }
          uVar6 = 0xffffffff;
          do {
            pcVar10 = pcVar8;
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            pcVar10 = pcVar8 + 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar10;
          } while (cVar1 != '\0');
          uVar6 = ~uVar6;
          pcVar8 = pcVar10 + -uVar6;
          pcVar10 = local_1c;
          for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
            pcVar8 = pcVar8 + 4;
            pcVar10 = pcVar10 + 4;
          }
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *pcVar10 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            pcVar10 = pcVar10 + 1;
          }
          local_18 = sVar3;
          if ((*(short *)((int)this + 0x1c0) == 1) && (sVar3 == 0)) {
            (**(code **)(**(int **)((int)this + 0x1c8) + 0x9c))();
          }
        }
      }
    }
    pcVar8 = local_1c;
  }
  else {
    if (DAT_0080a0c4 != 0) {
      return;
    }
    ExceptionList = &local_c;
    if (true) {
      ExceptionList = &local_c;
      FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_click_00800794,-1,0,0,1,0,0x70,0xffff,0,0);
    }
    *(int *)((int)this + 0x1d8) = iVar9;
    *(int *)((int)this + 0x1d4) = iVar9;
    local_14 = (char *)0x0;
    local_10 = (char *)((uint)local_10 & 0xffff0000);
    local_4 = 0;
    puVar4 = FUN_00427320(*(void **)((int)this + iVar9 * 4 + 0x1dc),&local_1c);
    sVar3 = *(short *)(puVar4 + 1);
    local_4._0_1_ = 1;
    FUN_0045f020(&local_14,sVar3 + 1);
    pcVar8 = (char *)*puVar4;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_008098d4;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar10 = pcVar8;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    local_4 = (uint)local_4._1_3_ << 8;
    pcVar8 = pcVar10 + -uVar6;
    pcVar10 = local_14;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
    local_10 = (char *)CONCAT22(local_10._2_2_,sVar3);
    FUN_007dd9e0(local_1c);
    pcVar8 = (char *)0x0;
    local_24 = local_10;
    FUN_0045f020(&stack0xffffffc4,(short)local_10 + 1);
    pcVar10 = local_14;
    if (local_14 == (char *)0x0) {
      pcVar10 = &DAT_008098d4;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar11 = pcVar10;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar11 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar11;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar10 = pcVar11 + -uVar6;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar8 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar8 = pcVar8 + 1;
    }
    (**(code **)(**(int **)((int)this + 0x1c8) + 0x98))();
    *(undefined2 *)(*(int *)((int)this + 0x1c8) + 0x7c) = 1;
    piVar5 = *(int **)((int)this + 0x1c4);
    if (piVar5[0x12] != 0) {
      piVar5[0x12] = 1;
      (**(code **)(*piVar5 + 0x30))();
    }
    piVar5 = *(int **)((int)this + 0x1c8);
    if (piVar5[0x12] != 0) {
      piVar5[0x12] = 1;
      (**(code **)(*piVar5 + 0x30))();
    }
    *(undefined2 *)(*(int *)((int)this + 0x1c8) + 0x148) = 1;
    FUN_00429d30((int)this);
    *(undefined2 *)((int)this + 0x1c0) = 0;
    pcVar8 = local_14;
  }
  local_4 = 0xffffffff;
  FUN_007dd9e0(pcVar8);
  FUN_0041c290(this,param_1);
  ExceptionList = local_c;
  return;
}

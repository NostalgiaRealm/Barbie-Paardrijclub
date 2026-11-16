
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00402490(void *param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int *piVar8;
  char *pcVar9;
  
  if (*(int *)((int)param_1 + 0x1cc) != 0) {
    iVar6 = 0;
    do {
      piVar8 = *(int **)((int)param_1 + iVar6 * 4 + 0x1cc);
      if ((float)piVar8[2] == 0.0) {
        uVar3 = FUN_00403470(piVar8,2);
        if ((short)uVar3 != 0) {
          FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),s_apple_00800370,-1,0,0,0,0,0x30,0xffff,0,0)
          ;
          (**(code **)(*(int *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x1c) + 8))
                    (0,*(undefined4 *)((int)param_1 + 0x260),0);
          *(undefined4 *)((int)param_1 + 0x1c8) = 0;
        }
      }
      else if ((float)piVar8[2] <= 315.0) {
        switch(*(undefined4 *)((int)param_1 + 0x1c8)) {
        case 0:
          uVar3 = FUN_00403690((int)piVar8,0);
          if ((short)uVar3 != 0) {
            if (true) {
              FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),&DAT_0080033c,-1,0,0,1,0,0x70,0xffff,0,0
                          );
            }
            *(undefined4 *)((int)param_1 + 0x1c8) = 1;
            FUN_004038b0(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),0);
            uVar4 = FUN_007dde82();
            uVar4 = uVar4 & 0x80000001;
            bVar7 = uVar4 == 0;
            if ((int)uVar4 < 0) {
              bVar7 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
            }
            iVar5 = *(int *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x1c);
            uVar3 = *(undefined4 *)((int)param_1 + 0x25c);
            if (bVar7) {
LAB_00402e39:
              (**(code **)(iVar5 + 8))(*(undefined4 *)((int)param_1 + 600),uVar3,0);
            }
            else {
              (**(code **)(iVar5 + 8))(-*(float *)((int)param_1 + 600));
            }
          }
          break;
        case 1:
          uVar3 = FUN_00403690((int)piVar8,1);
          if ((short)uVar3 != 0) {
            uVar3 = FUN_00403470(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),1);
            if ((short)uVar3 == 0) {
              uVar3 = FUN_00403470(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),3);
              if ((short)uVar3 != 0) {
                if (*(int *)(*(int *)((int)param_1 + 0x20c) + 0xd8) == 0) {
                  (**(code **)(*(int *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x1c) + 8))
                            (0,*(undefined4 *)((int)param_1 + 0x260),0);
                  *(undefined4 *)((int)param_1 + 0x1c8) = 3;
                  uVar3 = 1;
                }
                else {
                  if (true) {
                    FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),&DAT_0080033c,-1,0,0,1,0,0x70,
                                 0xffff,0,0);
                  }
                  (**(code **)(*(int *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x1c) + 8))
                            (-*(float *)((int)param_1 + 600),*(undefined4 *)((int)param_1 + 0x25c),0
                            );
                  *(undefined4 *)((int)param_1 + 0x1c8) = 2;
                  uVar3 = 1;
                }
LAB_00403218:
                piVar8 = *(int **)((int)param_1 + iVar6 * 4 + 0x1cc);
                goto LAB_00403220;
              }
            }
            else {
              if (*(int *)(*(int *)((int)param_1 + 0x208) + 0xd8) == 0) {
                if (true) {
                  FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),&DAT_0080033c,-1,0,0,1,0,0x70,0xffff
                               ,0,0);
                }
                (**(code **)(*(int *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x1c) + 8))
                          (*(undefined4 *)((int)param_1 + 600),*(undefined4 *)((int)param_1 + 0x25c)
                           ,0);
              }
              FUN_004038b0(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),1);
              *(undefined4 *)((int)param_1 + 0x1c8) = 2;
            }
          }
          break;
        case 2:
          uVar3 = FUN_00403690((int)piVar8,2);
          if ((short)uVar3 != 0) {
            uVar3 = FUN_00403470(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),0);
            if ((short)uVar3 == 0) {
              uVar3 = FUN_00403470(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),2);
              if ((short)uVar3 != 0) {
                if (*(int *)(*(int *)((int)param_1 + 0x210) + 0xd8) == 0) {
                  if (true) {
                    FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),&DAT_0080033c,-1,0,0,1,0,0x70,
                                 0xffff,0,0);
                  }
                  (**(code **)(*(int *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x1c) + 8))
                            (*(undefined4 *)((int)param_1 + 600),
                             *(undefined4 *)((int)param_1 + 0x25c),0);
                  *(undefined4 *)((int)param_1 + 0x1c8) = 3;
                  uVar3 = 2;
                }
                else {
                  (**(code **)(*(int *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x1c) + 8))
                            (0,*(undefined4 *)((int)param_1 + 0x260),0);
                  *(undefined4 *)((int)param_1 + 0x1c8) = 4;
                  uVar3 = 2;
                }
                goto LAB_00403218;
              }
            }
            else {
              if (true) {
                FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),&DAT_0080033c,-1,0,0,1,0,0x70,0xffff,0
                             ,0);
              }
              (**(code **)(*(int *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x1c) + 8))
                        (*(undefined4 *)((int)param_1 + 600),*(undefined4 *)((int)param_1 + 0x25c),0
                        );
              *(undefined4 *)((int)param_1 + 0x1c8) = 3;
              piVar8 = *(int **)((int)param_1 + iVar6 * 4 + 0x1cc);
              uVar3 = 2;
LAB_00403220:
              FUN_004038b0(piVar8,uVar3);
            }
          }
          break;
        case 3:
          uVar3 = FUN_00403690((int)piVar8,3);
          if ((short)uVar3 != 0) {
            uVar3 = FUN_00403470(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),1);
            if ((short)uVar3 == 0) {
              uVar3 = FUN_00403470(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),3);
              if ((short)uVar3 == 0) break;
              *(undefined4 *)((int)param_1 + 0x1c8) = 4;
              FUN_004038b0(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),3);
              iVar5 = *(int *)(*(int *)((int)param_1 + 0x218) + 0xd8);
              fVar1 = *(float *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x2c);
            }
            else {
              *(undefined4 *)((int)param_1 + 0x1c8) = 4;
              FUN_004038b0(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),3);
              iVar5 = *(int *)(*(int *)((int)param_1 + 0x214) + 0xd8);
              fVar1 = *(float *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x2c);
            }
            if (iVar5 == 0) {
              if ((-*(float *)((int)param_1 + 600) == fVar1 * 1000.0) && (true)) {
LAB_00402e0d:
                FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),&DAT_0080033c,-1,0,0,1,0,0x70,0xffff,0
                             ,0);
              }
LAB_00402e24:
              iVar5 = *(int *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x1c);
              uVar3 = *(undefined4 *)((int)param_1 + 0x25c);
              goto LAB_00402e39;
            }
            if ((fVar1 * 1000.0 == *(float *)((int)param_1 + 600)) && (true)) {
              FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),&DAT_0080033c,-1,0,0,1,0,0x70,0xffff,0,0
                          );
            }
            (**(code **)(*(int *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x1c) + 8))
                      (-*(float *)((int)param_1 + 600),*(undefined4 *)((int)param_1 + 0x25c),0);
          }
          break;
        case 4:
          uVar3 = FUN_00403690((int)piVar8,4);
          if ((short)uVar3 != 0) {
            uVar3 = FUN_00403470(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),0);
            if ((short)uVar3 != 0) {
              if (*(int *)(*(int *)((int)param_1 + 0x220) + 0xd8) == 0) {
                if (true) {
                  FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),&DAT_0080033c,-1,0,0,1,0,0x70,0xffff
                               ,0,0);
                }
                (**(code **)(*(int *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x1c) + 8))
                          (*(undefined4 *)((int)param_1 + 600),*(undefined4 *)((int)param_1 + 0x25c)
                           ,0);
                *(undefined4 *)((int)param_1 + 0x1c8) = 5;
                piVar8 = *(int **)((int)param_1 + iVar6 * 4 + 0x1cc);
                uVar3 = 4;
              }
              else {
                (**(code **)(*(int *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x1c) + 8))
                          (0,*(undefined4 *)((int)param_1 + 0x260),0);
                *(undefined4 *)((int)param_1 + 0x1c8) = 6;
                piVar8 = *(int **)((int)param_1 + iVar6 * 4 + 0x1cc);
                uVar3 = 4;
              }
              goto LAB_00403220;
            }
            uVar3 = FUN_00403470(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),2);
            if ((short)uVar3 == 0) {
              uVar3 = FUN_00403470(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),4);
              if ((short)uVar3 != 0) {
                *(undefined4 *)((int)param_1 + 0x1c8) = 5;
                FUN_004038b0(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),4);
                (**(code **)(*(int *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x1c) + 8))
                          (-*(float *)((int)param_1 + 600),*(undefined4 *)((int)param_1 + 0x25c),0);
                if (true) goto LAB_00402f03;
              }
            }
            else {
              *(undefined4 *)((int)param_1 + 0x1c8) = 5;
              FUN_004038b0(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),4);
              if (*(int *)(*(int *)((int)param_1 + 0x21c) + 0xd8) == 0) {
                if (-*(float *)((int)param_1 + 600) ==
                    *(float *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x2c) * 1000.0)
                goto LAB_00403143;
                goto LAB_00402e24;
              }
              if ((*(float *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x2c) * 1000.0 ==
                   *(float *)((int)param_1 + 600)) && (true)) {
                FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),&DAT_0080033c,-1,0,0,1,0,0x70,0xffff,0
                             ,0);
              }
              (**(code **)(*(int *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x1c) + 8))
                        (-*(float *)((int)param_1 + 600),*(undefined4 *)((int)param_1 + 0x25c),0);
            }
          }
          break;
        case 5:
          uVar3 = FUN_00403690((int)piVar8,5);
          if ((short)uVar3 != 0) {
            FUN_004038b0(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),5);
            uVar3 = FUN_00403470(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),1);
            if ((short)uVar3 != 0) {
              *(undefined4 *)((int)param_1 + 0x1c8) = 6;
              if ((-*(float *)((int)param_1 + 600) ==
                   *(float *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x2c) * 1000.0) && (true)
                 ) goto LAB_00402e0d;
              goto LAB_00402e24;
            }
            uVar3 = FUN_00403470(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),3);
            if ((short)uVar3 != 0) {
              *(undefined4 *)((int)param_1 + 0x1c8) = 7;
              (**(code **)(*(int *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x1c) + 8))
                        (0,*(undefined4 *)((int)param_1 + 0x260),0);
            }
          }
          break;
        case 6:
          uVar3 = FUN_00403690((int)piVar8,6);
          if ((short)uVar3 != 0) {
            uVar3 = FUN_00403470(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),0);
            if ((short)uVar3 == 0) {
              uVar3 = FUN_00403470(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),2);
              if ((short)uVar3 != 0) {
                FUN_004038b0(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),6);
                fVar1 = *(float *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x2c) * 1000.0;
                if (*(int *)(*(int *)((int)param_1 + 0x224) + 0xd8) == 0) {
                  if ((-*(float *)((int)param_1 + 600) == fVar1) && (true)) {
                    FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),&DAT_0080033c,-1,0,0,1,0,0x70,
                                 0xffff,0,0);
                  }
                  (**(code **)(*(int *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x1c) + 8))
                            (*(undefined4 *)((int)param_1 + 600),
                             *(undefined4 *)((int)param_1 + 0x25c),0);
                  *(undefined4 *)((int)param_1 + 0x1c8) = 8;
                }
                else {
                  if ((fVar1 == *(float *)((int)param_1 + 600)) && (true)) {
                    FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),&DAT_0080033c,-1,0,0,1,0,0x70,
                                 0xffff,0,0);
                  }
                  (**(code **)(*(int *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x1c) + 8))
                            (-*(float *)((int)param_1 + 600),*(undefined4 *)((int)param_1 + 0x25c),0
                            );
                  *(undefined4 *)((int)param_1 + 0x1c8) = 7;
                }
              }
            }
            else {
              (**(code **)(*(int *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x1c) + 8))
                        (*(undefined4 *)((int)param_1 + 600),*(undefined4 *)((int)param_1 + 0x25c),0
                        );
              FUN_004038b0(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),6);
              *(undefined4 *)((int)param_1 + 0x1c8) = 7;
              if (true) {
LAB_00402f03:
                FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),&DAT_0080033c,-1,0,0,1,0,0x70,0xffff,0
                             ,0);
              }
            }
          }
          break;
        case 7:
          uVar3 = FUN_00403690((int)piVar8,7);
          if ((short)uVar3 != 0) {
            uVar3 = FUN_00403470(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),1);
            if ((short)uVar3 == 0) {
              uVar3 = FUN_00403470(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),3);
              if ((short)uVar3 != 0) {
                *(undefined4 *)((int)param_1 + 0x1c8) = 8;
                FUN_004038b0(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),7);
                if (*(float *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x2c) * 1000.0 !=
                    *(float *)((int)param_1 + 600)) {
LAB_00403143:
                  if (true) goto LAB_00402e0d;
                }
                goto LAB_00402e24;
              }
            }
            else {
              *(undefined4 *)((int)param_1 + 0x1c8) = 8;
              FUN_004038b0(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),7);
              if ((-*(float *)((int)param_1 + 600) !=
                   *(float *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x2c) * 1000.0) && (true)
                 ) {
                FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),&DAT_0080033c,-1,0,0,1,0,0x70,0xffff,0
                             ,0);
              }
              (**(code **)(*(int *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x1c) + 8))
                        (-*(float *)((int)param_1 + 600),*(undefined4 *)((int)param_1 + 0x25c),0);
            }
          }
          break;
        case 8:
          uVar3 = FUN_00403690((int)piVar8,8);
          if ((short)uVar3 != 0) {
            if (true) {
              FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),&DAT_0080033c,-1,0,0,1,0,0x70,0xffff,0,0
                          );
            }
            uVar3 = FUN_00403470(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),0);
            if ((short)uVar3 != 0) {
              (**(code **)(*(int *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x1c) + 8))
                        (0,*(undefined4 *)((int)param_1 + 0x260),0);
              *(undefined4 *)((int)param_1 + 0x1c8) = 9;
              piVar8 = *(int **)((int)param_1 + iVar6 * 4 + 0x1cc);
              uVar3 = 8;
              goto LAB_00403220;
            }
            uVar3 = FUN_00403470(*(int **)((int)param_1 + iVar6 * 4 + 0x1cc),4);
            if ((short)uVar3 != 0) {
              (**(code **)(*(int *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x1c) + 8))
                        (0,*(undefined4 *)((int)param_1 + 0x260),0);
              *(undefined4 *)((int)param_1 + 0x1c8) = 9;
              uVar3 = 8;
              goto LAB_00403218;
            }
          }
        }
      }
      else {
        if (true) {
          FUN_0044c510(*(void **)((int)param_1 + 0x1b8),s_apple_00800370);
        }
        piVar8 = *(int **)((int)param_1 + iVar6 * 4 + 0x1cc);
        if ((piVar8 == *(int **)((int)param_1 + 0x1f0)) &&
           (uVar3 = FUN_00403470(piVar8,4), (short)uVar3 != 0)) {
          iVar5 = 1;
        }
        else {
          piVar8 = *(int **)((int)param_1 + iVar6 * 4 + 0x1cc);
          if ((piVar8 != *(int **)((int)param_1 + 500)) ||
             (uVar3 = FUN_00403470(piVar8,0), (short)uVar3 == 0)) {
            if (*(short *)((int)param_1 + 0x17c) == 0) {
              uVar4 = FUN_007dde82();
              if ((int)uVar4 % 3 == 0) {
                pcVar9 = s_db0110_0080032c;
              }
              else if ((int)uVar4 % 3 == 2) {
                pcVar9 = s_db0111_00800324;
              }
              else {
                pcVar9 = s_db04150_0080031c;
              }
              FUN_0041d190(param_1,pcVar9);
            }
            (**(code **)(**(int **)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x30))(1);
            if (*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) == *(int *)((int)param_1 + 0x1f0)) {
              if (true) {
                FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),s_boing_00800334,-1,0,0,1,0,0x70,
                             0xffff,0,0);
              }
              FUN_00401540(*(int **)((int)param_1 + 0x200));
              (**(code **)(*(int *)(*(int *)((int)param_1 + 0x200) + 0xc4) + 4))(0,1);
            }
            else {
              if (true) {
                FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),s_boing_00800334,-1,0,0,1,0,0x70,
                             0xffff,0,0);
              }
              FUN_00401540(*(int **)((int)param_1 + 0x1fc));
              (**(code **)(*(int *)(*(int *)((int)param_1 + 0x1fc) + 0xc4) + 4))(0,1);
            }
            iVar6 = *(int *)((int)param_1 + 0x254) + -1;
            *(int *)((int)param_1 + 0x1c4) = *(int *)((int)param_1 + 0x1c4) + -1;
            *(int *)((int)param_1 + 0x254) = iVar6;
            if ((((iVar6 < -2) && (_DAT_008098e8 < *(float *)((int)param_1 + 600))) &&
                (_DAT_008098d8 < *(float *)((int)param_1 + 0x25c))) &&
               (_DAT_008098dc < *(float *)((int)param_1 + 0x260))) {
              *(float *)((int)param_1 + 600) = *(float *)((int)param_1 + 600) - 9.6;
              *(float *)((int)param_1 + 0x25c) = *(float *)((int)param_1 + 0x25c) - 4.0;
              *(float *)((int)param_1 + 0x260) = *(float *)((int)param_1 + 0x260) - 10.4;
            }
            if (false) {
              return;
            }
            FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),s_wrong_00800314,-1,0,0,1,0,0x70,0xffff,0,
                         0);
            return;
          }
          iVar5 = 0;
        }
        if (true) {
          FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),s_right_00800368,-1,0,0,1,0,0x70,0xffff,0,0)
          ;
        }
        if (*(int *)((int)param_1 + 0x254) < 0) {
          *(undefined4 *)((int)param_1 + 0x254) = 0;
        }
        else {
          *(int *)((int)param_1 + 0x254) = *(int *)((int)param_1 + 0x254) + 1;
        }
        *(float *)((int)param_1 + 600) = *(float *)((int)param_1 + 600) + 9.6;
        *(float *)((int)param_1 + 0x25c) = *(float *)((int)param_1 + 0x25c) + 4.0;
        *(float *)((int)param_1 + 0x260) = *(float *)((int)param_1 + 0x260) + 10.4;
        (**(code **)(*(int *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x1c) + 8))(0,0,0);
        iVar2 = *(int *)((int)param_1 + iVar5 * 4 + 0x1e8);
        if (iVar2 < 3) {
          piVar8 = *(int **)((int)param_1 + (iVar2 + iVar5 * 3) * 4 + 0x1d0);
          if (piVar8[0x12] != 0) {
            piVar8[0x12] = 1;
            (**(code **)(*piVar8 + 0x30))(0);
          }
          *(int *)((int)param_1 + iVar5 * 4 + 0x1e8) =
               *(int *)((int)param_1 + iVar5 * 4 + 0x1e8) + 1;
          if (*(short *)((int)param_1 + 0x266) != 0) {
            *(undefined2 *)((int)param_1 + 0x264) = 0;
          }
        }
        (**(code **)(*(int *)(*(int *)((int)param_1 + iVar6 * 4 + 0x1cc) + 0xc4) + 4))(0,1);
        (**(code **)(**(int **)((int)param_1 + iVar6 * 4 + 0x1cc) + 0x30))(1);
        *(int *)((int)param_1 + 0x1c4) = *(int *)((int)param_1 + 0x1c4) + -1;
        if ((*(int *)((int)param_1 + 0x1e8) == 3) && (*(int *)((int)param_1 + 0x1ec) == 3)) {
          OutputDebugStringA(&DAT_008002d0);
          OutputDebugStringA(s_!!!_Game_Won!_!!!_00800348);
          OutputDebugStringA(&DAT_008002d0);
          *(undefined2 *)((int)param_1 + 0x1c2) = 1;
          if (true) {
            FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),(char *)&PTR_LAB_006e6975+2_00800344,-1,0,
                         0,1,0,0x70,0xffff,0,0);
          }
          FUN_0041d190(param_1,PTR_s_db0112_008000dc);
        }
        else if (*(int *)((int)param_1 + iVar5 * 4 + 0x1e8) == 1) {
          FUN_0041d190(param_1,PTR_s_db0109_008000d8);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 1);
    if ((*(int *)((int)param_1 + 0x1f8) != 0) &&
       (165.0 < *(float *)(*(int *)((int)param_1 + 0x1f8) + 8))) {
      if (true) {
        FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),s_boing_00800334,-1,0,0,1,0,0x70,0xffff,0,0);
      }
      FUN_00446d50(*(int *)((int)param_1 + 0x1f8));
      *(undefined4 *)((int)param_1 + 0x1f8) = 0;
    }
  }
  return;
}

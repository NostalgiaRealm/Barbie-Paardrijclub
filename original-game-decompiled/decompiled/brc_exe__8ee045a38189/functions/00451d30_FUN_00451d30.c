
/* ==== FUN_00451d30 @ 00451d30 ==== 
 * signature: undefined __thiscall FUN_00451d30(void * this, int * param_1, char * param_2, uint * param_3, int * param_4, undefined1 * param_5, int * param_6)
 * body: 00451d30-00452c8e
 */

void __thiscall
FUN_00451d30(void *this,int *param_1,char *param_2,uint *param_3,int *param_4,undefined1 *param_5,
            int *param_6)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  ushort uVar6;
  void *pvVar7;
  uint *puVar8;
  char *pcVar9;
  undefined4 uVar10;
  int *piVar11;
  uint *puVar12;
  int *piVar13;
  char *pcVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  int unaff_EBX;
  short sVar19;
  undefined4 *puVar20;
  HANDLE hFile;
  undefined2 *puVar21;
  uint *puVar22;
  undefined4 *puVar23;
  void *unaff_retaddr;
  undefined4 uStack_74;
  int *local_70;
  int *local_6c;
  void *local_68;
  void *local_64;
  void *pvStack_60;
  undefined4 uStack_5c;
  uint *puStack_58;
  int *piStack_54;
  undefined2 local_50 [2];
  void *local_4c;
  uint uStack_48;
  uint uStack_44;
  char *pcStack_40;
  undefined4 *local_3c;
  uint local_38;
  uint uStack_34;
  char *pcStack_30;
  undefined2 uStack_2c;
  uint uStack_28;
  int aiStack_24 [2];
  LPVOID apvStack_1c [3];
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  puVar8 = param_3;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ebfb2;
  pvStack_c = ExceptionList;
  iVar15 = -1;
  local_6c = (int *)0x0;
  puVar22 = param_3;
  do {
    if (iVar15 == 0) break;
    iVar15 = iVar15 + -1;
    uVar16 = *puVar22;
    puVar22 = (uint *)((int)puVar22 + 1);
  } while ((char)uVar16 != '\0');
  sVar19 = ~(ushort)iVar15 - 1;
  local_3c = (undefined4 *)0x0;
  local_38 = local_38 & 0xffff0000;
  ExceptionList = &pvStack_c;
  local_64 = this;
  FUN_0045f020(&local_3c,~(ushort)iVar15);
  piVar18 = param_4;
  uVar16 = 0xffffffff;
  do {
    puVar22 = puVar8;
    if (uVar16 == 0) break;
    uVar16 = uVar16 - 1;
    puVar22 = (uint *)((int)puVar8 + 1);
    uVar17 = *puVar8;
    puVar8 = puVar22;
  } while ((char)uVar17 != '\0');
  uVar16 = ~uVar16;
  puVar20 = (undefined4 *)((int)puVar22 - uVar16);
  puVar23 = local_3c;
  for (uVar17 = uVar16 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
    *puVar23 = *puVar20;
    puVar20 = puVar20 + 1;
    puVar23 = puVar23 + 1;
  }
  for (uVar16 = uVar16 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
    *(undefined1 *)puVar23 = *(undefined1 *)puVar20;
    puVar20 = (undefined4 *)((int)puVar20 + 1);
    puVar23 = (undefined4 *)((int)puVar23 + 1);
  }
  local_38 = CONCAT22(local_38._2_2_,sVar19);
  local_70 = (int *)(int)sVar19;
  local_4 = 0;
  local_68 = (void *)0x0;
  FUN_0045ffe0(param_4,local_50);
  FUN_0045ffe0(piVar18,(undefined2 *)((int)&uStack_74 + 2));
  puVar8 = (uint *)((int)this + 0x118);
  FUN_00460060(piVar18,puVar8);
  local_4c = (void *)((int)this + 0xc4);
  (**(code **)(*(int *)((int)this + 0xc4) + 0x18))();
  *(ushort *)((int)this + 0x80) = *(byte *)puVar8 & 2;
  if ((*(byte *)puVar8 & 4) == 0) {
    FUN_0045ffe0(piVar18,(undefined2 *)&local_70);
    local_6c = operator_new(((uint)local_70 & 0xffff) * 0xc);
    iVar15 = 0;
    if ((short)local_70 != 0) {
      puVar21 = (undefined2 *)((int)local_6c + 6);
      do {
        FUN_0045ffb0(piVar18,puVar21 + -1);
        FUN_0045ffb0(piVar18,puVar21);
        iVar15 = iVar15 + 1;
        puVar21[1] = 0;
        puVar21[2] = 0;
        puVar21 = puVar21 + 6;
      } while (iVar15 < (int)((uint)local_70 & 0xffff));
    }
    piVar13 = param_6;
    param_3 = (uint *)0x534d4b32;
    if (param_6 == (int *)0x0) {
      if (param_4 != (int *)0x0) {
        *(uint *)((int)this + 0x124) = (uint)(param_5 == (undefined1 *)0x0);
        piVar11 = param_1;
        goto LAB_0045208f;
      }
      piVar11 = FUN_0044da00(DAT_0080a36c,0x534d4b32,param_2,&pvStack_60);
      if ((piVar11 == (int *)0x0) || (*(undefined4 *)((int)this + 0x124) = 0, piVar11 == (int *)0x0)
         ) {
        param_3 = (uint *)0x534d414b;
        piVar11 = FUN_0044da00(DAT_0080a36c,0x534d414b,param_2,&pvStack_60);
        goto LAB_0045208f;
      }
LAB_0045219d:
      if (piVar13 != (int *)0x0) goto LAB_004521a1;
      if (param_4 == (int *)0x0) {
        (**(code **)(piVar11[4] + 0x1c))();
      }
      else {
        FUN_00460010(piVar11 + 4,(uint *)&param_3);
        param_3 = (uint *)(((int)param_3 << 0x10 | (uint)param_3 & 0xff00) << 8 |
                          (uint)param_3 >> 0x18 | ((uint)param_3 >> 0x10 & 0xff) << 8);
        iVar15 = (**(code **)(param_1[4] + 0x10))();
        param_3 = (uint *)(iVar15 + (int)param_3);
      }
      FUN_0045f1b0(&local_38);
      pcStack_8._0_1_ = 3;
      (**(code **)(*(int *)piVar11[7] + 0x20))();
      hFile = *(HANDLE *)(uStack_34 + 0x10);
    }
    else {
      iVar15 = 0;
      do {
        FUN_0045ff90(piVar13,(int)&uStack_48 + iVar15);
        iVar15 = iVar15 + 1;
      } while (iVar15 < 6);
      iVar15 = _strncmp((char *)&uStack_48,&DAT_008074d0,4);
      if (iVar15 == 0) {
        *(undefined4 *)((int)this + 0x124) = 0;
        piVar11 = (int *)0x0;
      }
      else {
        puVar8 = &uStack_48;
        sVar19 = 0x74c8;
        iVar15 = _strncmp((char *)puVar8,&DAT_008074c8,4);
        if (iVar15 == 0) {
          *(undefined4 *)((int)this + 0x124) = 1;
          piVar11 = (int *)0x0;
        }
        else {
          uVar10 = 0;
          param_5 = &stack0xffffff6c;
          FUN_004132a0(&stack0xffffff6c,&DAT_008098d4);
          puVar8 = FUN_00449b80(aiStack_24,4,0,(char *)puVar8,sVar19,uVar10);
          local_38 = *puVar8;
          uStack_34 = puVar8[1];
          pcStack_30 = (char *)0x0;
          uStack_2c = 0;
          param_5 = (undefined1 *)CONCAT22((short)(uStack_34 >> 0x10),(short)puVar8[3]);
          pcStack_8._0_1_ = 1;
          puStack_58 = puVar8;
          FUN_0045f020(&pcStack_30,(short)puVar8[3] + 1);
          pcVar14 = (char *)puVar8[2];
          if (pcVar14 == (char *)0x0) {
            pcVar14 = &DAT_008098d4;
          }
          uVar16 = 0xffffffff;
          do {
            pcVar9 = pcVar14;
            if (uVar16 == 0) break;
            uVar16 = uVar16 - 1;
            pcVar9 = pcVar14 + 1;
            cVar1 = *pcVar14;
            pcVar14 = pcVar9;
          } while (cVar1 != '\0');
          uVar16 = ~uVar16;
          pcVar14 = pcVar9 + -uVar16;
          pcVar9 = pcStack_30;
          for (uVar17 = uVar16 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
            *(undefined4 *)pcVar9 = *(undefined4 *)pcVar14;
            pcVar14 = pcVar14 + 4;
            pcVar9 = pcVar9 + 4;
          }
          for (uVar16 = uVar16 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
            *pcVar9 = *pcVar14;
            pcVar14 = pcVar14 + 1;
            pcVar9 = pcVar9 + 1;
          }
          uStack_2c = param_5._0_2_;
          uStack_28 = puStack_58[4];
          __CxxThrowException_8(&local_38,&DAT_007f98e8);
          pcStack_8 = (code *)((uint)pcStack_8._1_3_ << 8);
          FUN_007dd9e0(apvStack_1c[0]);
          piVar11 = (int *)0x0;
          piVar13 = param_6;
        }
      }
LAB_0045208f:
      if (piVar11 != (int *)0x0) goto LAB_0045219d;
      if (piVar13 == (int *)0x0) {
        if ((short)local_70 != 0) {
          param_3 = (uint *)(int)(short)uStack_74;
          param_6 = (int *)(uStack_74 + 1);
          pcVar14 = (char *)0x0;
          piVar13 = local_6c;
          do {
            FUN_0045f170(&pcStack_40,0x5f);
            param_2 = pcVar14 + 1;
            FUN_0045f0f0(&pcStack_40);
            piVar11 = param_1;
            if (unaff_retaddr == (void *)0x0) {
              pcVar14 = pcStack_40;
              if (pcStack_40 == (char *)0x0) {
                pcVar14 = &DAT_008098d4;
              }
              FUN_00453d00(param_1,0x43616e76,pcVar14,&param_4);
              iVar15 = (**(code **)(*piVar11 + 0xc))();
              *piVar13 = iVar15;
              pcVar14 = param_2;
            }
            else {
              pcVar9 = pcStack_40;
              if (pcStack_40 == (char *)0x0) {
                pcVar9 = &DAT_008098d4;
              }
              iVar15 = FUN_0044daf0(unaff_retaddr,pcVar9,1);
              *piVar13 = iVar15;
              pcVar14 = pcVar14 + 1;
            }
            *(int *)(*piVar13 + 0x14) = *(int *)(*piVar13 + 0x14) + 1;
            FUN_0045f020(&pcStack_40,(short)param_6);
            local_3c = (undefined4 *)CONCAT22(local_3c._2_2_,(undefined2)uStack_74);
            piVar13 = piVar13 + 3;
            pcStack_40[(int)param_3] = '\0';
          } while ((int)pcVar14 < (int)((uint)local_70 & 0xffff));
        }
        goto LAB_004526b3;
      }
LAB_004521a1:
      FUN_0045f1b0(&local_38);
      pcStack_8._0_1_ = 2;
      (**(code **)(*piVar13 + 0x20))();
      hFile = *(HANDLE *)(local_38 + 0x10);
      (**(code **)(*piVar13 + 0x10))();
    }
    pcStack_8 = (code *)((uint)pcStack_8._1_3_ << 8);
    FUN_0045f460(&local_38);
    uVar10 = _SmackOpen_12();
    *(undefined4 *)((int)this + 0x120) = uVar10;
    if (piVar13 == (int *)0x0) {
      if (param_4 != (int *)0x0) {
        puVar8 = (uint *)param_1[4];
        goto LAB_004522f2;
      }
    }
    else {
      param_3 = (uint *)*piVar13;
      SetFilePointer(hFile,0,(PLONG)0x0,1);
      puVar8 = param_3;
LAB_004522f2:
      (*(code *)puVar8[3])();
    }
    iVar15 = *(int *)((int)this + 0x120);
    if (iVar15 == 0) goto LAB_00452c72;
    puStack_58 = (uint *)CONCAT22(puStack_58._2_2_,*(undefined2 *)(iVar15 + 4));
    uStack_5c = CONCAT22(uStack_5c._2_2_,*(undefined2 *)(iVar15 + 8));
    piVar13 = FUN_0046c780();
    iVar15 = (**(code **)(*piVar13 + 0x3c))();
    param_3 = (uint *)(uint)(iVar15 != 0);
    if (param_3 == (uint *)0x0) {
      param_3 = operator_new(0x58);
      pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,5);
      if (param_3 == (uint *)0x0) goto LAB_00452396;
      piVar13 = FUN_00457fe0(param_3,1);
    }
    else {
      param_3 = operator_new(0x9c);
      pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,4);
      if (param_3 == (uint *)0x0) {
LAB_00452396:
        piVar13 = (int *)0x0;
      }
      else {
        piVar13 = FUN_00474000(param_3,0,1);
      }
    }
    uStack_44 = CONCAT22(uStack_44._2_2_,0xffff);
    pcStack_8 = (code *)((uint)pcStack_8 & 0xffffff00);
    uStack_48 = 0xffff;
    if (*(int *)((int)this + 0x138) != 8) {
      (**(code **)(*piVar13 + 0x70))();
    }
    uVar10 = DAT_0080e9c4;
    param_3 = (uint *)*piVar13;
    DAT_0080e9c4 = 1;
    (*(code *)param_3[3])(puStack_58,uStack_5c);
    DAT_0080e9c4 = uVar10;
    pvVar7 = operator_new(0x34);
    apvStack_1c[0]._0_1_ = 6;
    if (pvVar7 == (void *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = FUN_0045f920(pvVar7,1);
    }
    iVar15 = *piVar11;
    apvStack_1c[0] = (LPVOID)((uint)apvStack_1c[0]._1_3_ << 8);
    *(int **)((int)this + 0x128) = piVar11;
    (**(code **)(iVar15 + 0x18))(piVar13);
    (**(code **)((int)pvStack_c + 0x48))(0);
    (**(code **)((int)pvStack_10 + 100))
              ((int)this + 300,(int)this + 0x146,(int)this + 0x144,apvStack_1c,
               (int *)((int)this + 0x13c));
    uVar17 = (int)*(short *)((int)this + 0x144) * *(int *)((int)this + 0x13c);
    puVar20 = *(undefined4 **)((int)this + 300);
    for (uVar16 = uVar17 >> 2; uVar16 != 0; uVar16 = uVar16 - 1) {
      *puVar20 = 0xfefefefe;
      puVar20 = puVar20 + 1;
    }
    for (uVar17 = uVar17 & 3; uVar17 != 0; uVar17 = uVar17 - 1) {
      *(undefined1 *)puVar20 = 0xfe;
      puVar20 = (undefined4 *)((int)puVar20 + 1);
    }
    _SmackToBuffer_28(*(undefined4 *)((int)this + 0x120),0,0,*(undefined4 *)((int)this + 0x13c),
                      (int)*(short *)((int)this + 0x144),*(undefined4 *)((int)this + 300),0);
    (**(code **)(aiStack_24[0] + 0x4c))();
    if ((*(int *)((int)this + 0x138) == 0x20) || (*(int *)((int)this + 0x138) == 0x10)) {
      local_4c = operator_new(0x58);
      pcStack_8._0_1_ = 7;
      if (local_4c == (void *)0x0) {
        piVar13 = (int *)0x0;
      }
      else {
        piVar13 = FUN_00457fe0(local_4c,1);
      }
      iVar15 = *piVar13;
      pcStack_8 = (code *)((uint)pcStack_8._1_3_ << 8);
      (**(code **)(iVar15 + 0xc))(puStack_58,uStack_5c);
      pvStack_60 = operator_new(0x34);
      apvStack_1c[0]._0_1_ = 8;
      if (pvStack_60 == (void *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = FUN_0045f920(pvStack_60,1);
      }
      iVar2 = *piVar11;
      apvStack_1c[0] = (LPVOID)((uint)apvStack_1c[0]._1_3_ << 8);
      *(int **)((int)this + 0x130) = piVar11;
      (**(code **)(iVar2 + 0x18))(piVar13);
      (**(code **)(iVar15 + 0x48))(0);
      (**(code **)(iVar15 + 100))
                ((int)this + 0x134,&stack0xffffff70,&pcStack_8,&pvStack_10,(int)this + 0x140);
      (**(code **)(iVar15 + 0x4c))();
    }
    else {
      *(undefined4 *)((int)this + 0x130) = *(undefined4 *)((int)this + 0x128);
    }
    if (*(int *)((int)this + 0x124) != 0) {
      piVar13 = param_6;
      if (param_6 == (int *)0x0) {
        if (param_4 == (int *)0x0) {
          pvVar7 = FUN_0044da00(DAT_0080a36c,0x534d4b49,param_2,&param_2);
          (**(code **)(*(int *)((int)pvVar7 + 0x10) + 0x1c))();
          piVar13 = (int *)(-(uint)(pvVar7 != (void *)0x0) & (int)pvVar7 + 0x10U);
        }
        else if (param_1 == (int *)0x0) {
          piVar13 = (int *)0x0;
        }
        else {
          piVar13 = param_1 + 4;
        }
        if (piVar13 == (int *)0x0) goto LAB_004526b3;
      }
      if (param_4 != (int *)0x0) {
        FUN_00460010(piVar13,(uint *)&param_4);
      }
      param_4 = (int *)0x0;
      if ((short)local_70 != 0) {
        puVar21 = (undefined2 *)((int)local_6c + 10);
        do {
          FUN_0045ffe0(piVar13,puVar21 + -1);
          FUN_0045ffe0(piVar13,puVar21);
          FUN_0045ffb0(piVar13,(undefined2 *)&param_1);
          param_4 = (int *)((int)param_4 + 1);
          puVar21 = puVar21 + 6;
        } while ((int)param_4 < (int)((uint)local_70 & 0xffff));
      }
    }
  }
  else {
    FUN_0045ff90(piVar18,&local_64);
    pvVar7 = operator_new(((uint)local_64 & 0xff) + 1);
    (**(code **)(*piVar18 + 4))();
    FUN_007dd9e0(pvVar7);
  }
LAB_004526b3:
  FUN_0045ffe0(piVar18,(undefined2 *)&stack0xffffff88);
  param_2 = (char *)0x0;
  if ((ushort)unaff_EBX != 0) {
    do {
      FUN_0045ffe0(piVar18,(undefined2 *)&param_1);
      FUN_00460060(piVar18,&uStack_48);
      if ((uStack_48 & 8) == 0) {
        uStack_44 = CONCAT22(uStack_44._2_2_,(short)((uint)unaff_EBX >> 0x10));
      }
      else {
        FUN_0045ffe0(piVar18,(undefined2 *)&uStack_44);
      }
      puVar8 = *(uint **)((int)this + 0x10c);
      if (puVar8 == *(uint **)((int)this + 0x110)) {
        uVar16 = (int)puVar8 - *(int *)((int)this + 0x108);
        if ((uVar16 & 0xfffffff8) == 0) {
          iVar15 = 0x200;
        }
        else {
          iVar15 = ((int)uVar16 >> 3) << 1;
        }
        param_5 = (undefined1 *)(iVar15 << 3);
        puVar12 = operator_new((uint)param_5);
        puVar22 = *(uint **)((int)this + 0x108);
        puVar5 = puVar12;
        while (puVar4 = puVar5, puVar3 = puVar22, puVar3 != puVar8) {
          puVar22 = puVar3 + 2;
          puVar5 = puVar4 + 2;
          if (puVar4 != (uint *)0x0) {
            *puVar4 = *puVar3;
            puVar4[1] = puVar3[1];
          }
        }
        puVar22 = puVar12 + ((int)puVar8 - *(int *)((int)this + 0x108) >> 3) * 2;
        if (puVar22 != (uint *)0x0) {
          *puVar22 = uStack_48;
          puVar22[1] = uStack_44;
        }
        param_3 = *(uint **)((int)this + 0x10c);
        puVar22 = puVar12 + ((int)puVar8 - *(int *)((int)this + 0x108) >> 3) * 2 + 2;
        while (puVar3 = puVar22, puVar5 = puVar8, puVar5 != param_3) {
          puVar8 = puVar5 + 2;
          puVar22 = puVar3 + 2;
          if (puVar3 != (uint *)0x0) {
            *puVar3 = *puVar5;
            puVar3[1] = puVar5[1];
          }
        }
        FUN_007dd9e0(*(LPVOID *)((int)this + 0x108));
        *(undefined1 **)((int)this + 0x110) = (undefined1 *)((int)puVar12 + (int)param_5);
        iVar15 = *(int *)((int)this + 0x108);
        *(uint **)((int)this + 0x108) = puVar12;
        *(uint **)((int)this + 0x10c) =
             puVar12 + (*(int *)((int)this + 0x10c) - iVar15 >> 3) * 2 + 2;
      }
      else {
        if (puVar8 != (uint *)0x0) {
          *puVar8 = uStack_48;
          puVar8[1] = uStack_44;
        }
        *(int *)((int)this + 0x10c) = *(int *)((int)this + 0x10c) + 8;
      }
      uVar6 = 0;
      if ((ushort)param_1 != 0) {
        param_5 = (undefined1 *)((uint)param_2 & 0xffff);
        do {
          param_3 = operator_new(0x58);
          pcStack_8._0_1_ = 9;
          if (param_3 == (uint *)0x0) {
            piVar13 = (int *)0x0;
          }
          else {
            piVar13 = FUN_004511c0(param_3);
          }
          pcStack_8 = (code *)((uint)pcStack_8._1_3_ << 8);
          FUN_0045ffe0(piVar18,(undefined2 *)(piVar13 + 0x14));
          puVar8 = (uint *)(piVar13 + 0xd);
          FUN_00460060(piVar18,puVar8);
          if ((*puVar8 & 8) != 0) {
            FUN_0045ffe0(piVar18,(undefined2 *)(piVar13 + 0x13));
          }
          if ((*puVar8 & 4) == 0) {
            param_6 = piStack_54;
          }
          else {
            FUN_0045ffe0(piVar18,(undefined2 *)&param_6);
          }
          if ((*puVar8 & 0x10) != 0) {
            FUN_0045ff90(piVar18,&param_4);
            pvVar7 = operator_new(((uint)param_4 & 0xff) + 1);
            iVar15 = *piVar18;
            piVar13[0x12] = (int)pvVar7;
            (**(code **)(iVar15 + 4))();
            *(undefined1 *)(((uint)param_4 & 0xff) + piVar13[0x12]) = 0;
            pcVar14 = _strrchr((char *)piVar13[0x12],0x2e);
            if ((pcVar14 != (char *)0x0) && (iVar15 = __strcmpi(pcVar14,&DAT_008074c0), iVar15 == 0)
               ) {
              *pcVar14 = '\0';
            }
          }
          if ((*puVar8 & 0x20) != 0) {
            FUN_0045ff90(piVar18,&param_4);
            pvVar7 = operator_new(((uint)param_4 & 0xff) + 1);
            iVar15 = *piVar18;
            piVar13[0xe] = (int)pvVar7;
            (**(code **)(iVar15 + 4))();
            *(undefined1 *)(((uint)param_4 & 0xff) + piVar13[0xe]) = 0;
            FUN_0045ffe0(piVar18,(undefined2 *)((int)piVar13 + 0x4e));
          }
          if ((*puVar8 & 0x40) != 0) {
            FUN_0045ff90(piVar18,&param_4);
            pvVar7 = operator_new(((uint)param_4 & 0xff) + 1);
            iVar15 = *piVar18;
            piVar13[0xf] = (int)pvVar7;
            (**(code **)(iVar15 + 4))();
            *(undefined1 *)(((uint)param_4 & 0xff) + piVar13[0xf]) = 0;
          }
          if ((*puVar8 & 0x80) != 0) {
            FUN_0045ff90(piVar18,&param_4);
            pvVar7 = operator_new(((uint)param_4 & 0xff) + 1);
            iVar15 = *piVar18;
            piVar13[0x10] = (int)pvVar7;
            (**(code **)(iVar15 + 4))();
            *(undefined1 *)(((uint)param_4 & 0xff) + piVar13[0x10]) = 0;
          }
          if ((*puVar8 & 0x100) != 0) {
            FUN_0045ff90(piVar18,&param_4);
            pvVar7 = operator_new(((uint)param_4 & 0xff) + 1);
            iVar15 = *piVar18;
            piVar13[0x11] = (int)pvVar7;
            (**(code **)(iVar15 + 4))();
            *(undefined1 *)(((uint)param_4 & 0xff) + piVar13[0x11]) = 0;
          }
          piVar11 = local_6c;
          iVar15 = *piVar13;
          if (*(int *)((int)local_68 + 0x130) == 0) {
            (**(code **)(iVar15 + 0x14))();
          }
          else {
            (**(code **)(iVar15 + 0x14))();
            *puVar8 = *puVar8 | 0x200;
            piVar11 = local_70;
          }
          param_2 = (char *)(int)(short)piVar11[(uint)*(ushort *)(piVar13 + 0x14) * 3 + -2];
          (**(code **)(iVar15 + 0xc))((float)(int)param_2);
          local_4 = (uint)param_2 & 0xffff;
          FUN_004512b0(piVar13,(float)local_4);
          *(short *)((int)piVar13 + 0x52) =
               (short)piVar11[(uint)*(ushort *)(piVar13 + 0x14) * 3 + -1];
          *(undefined2 *)(piVar13 + 0x15) =
               *(undefined2 *)((int)piVar11 + (uint)*(ushort *)(piVar13 + 0x14) * 0xc + -2);
          (**(code **)(iVar15 + 4))(-(uint)(unaff_EBX != 0) & (uint)pvStack_60,param_1);
          uVar6 = uVar6 + 1;
          this = local_68;
        } while (uVar6 < (ushort)param_1);
      }
      param_2 = param_2 + 1;
    } while ((ushort)param_2 < (ushort)unaff_EBX);
  }
  if (*(int *)((int)this + 0x130) == 0) {
    iVar15 = 0;
    piVar18 = local_6c;
    if ((short)local_70 != 0) {
      do {
        iVar15 = iVar15 + 1;
        *(int *)(*piVar18 + 0x14) = *(int *)(*piVar18 + 0x14) + -1;
        piVar18 = piVar18 + 3;
      } while (iVar15 < (int)((uint)local_70 & 0xffff));
    }
  }
  FUN_007dd9e0(local_6c);
LAB_00452c72:
  pcStack_8 = (code *)0xffffffff;
  FUN_007dd9e0(pcStack_40);
  ExceptionList = pvStack_10;
  return;
}



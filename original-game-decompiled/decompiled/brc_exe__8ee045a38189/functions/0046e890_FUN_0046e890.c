
/* ==== FUN_0046e890 @ 0046e890 ==== 
 * signature: undefined __fastcall FUN_0046e890(uint param_1)
 * body: 0046e890-0046f05c
 */

void __fastcall FUN_0046e890(uint param_1)

{
  char cVar1;
  undefined1 *puVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  int unaff_EBP;
  int *this;
  int unaff_ESI;
  uint *unaff_EDI;
  char *pcVar16;
  LPVOID pvVar17;
  LPVOID pvVar18;
  char *in_stack_ffffff3c;
  char *in_stack_ffffff40;
  short in_stack_ffffff44;
  undefined4 uVar19;
  undefined4 uStack_a4;
  int iStack_a0;
  int iVar20;
  uint3 uStack_8c;
  undefined1 local_89;
  uint *puStack_88;
  int *apiStack_84 [2];
  uint *puStack_7c;
  uint uStack_78;
  int iStack_70;
  LPVOID pvStack_6c;
  void *apvStack_68 [2];
  uint local_60;
  int *local_5c;
  undefined1 *local_58 [2];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  char *local_48;
  char *pcStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  LPVOID pvStack_34;
  LPVOID pvStack_30;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int *piStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ed293;
  pvStack_c = ExceptionList;
  local_5c = (int *)(param_1 - 0x40);
  iStack_a0 = 0;
  puVar2 = (undefined1 *)*local_5c;
  uStack_8c = (uint3)(ushort)uStack_8c;
  _uStack_8c = CONCAT13(1,uStack_8c);
  local_48 = (char *)0x4f6d4757;
  uStack_a4 = (char **)0x46e8db;
  ExceptionList = &pvStack_c;
  local_60 = param_1;
  local_58[0] = puVar2;
  (**(code **)(puVar2 + 0x48))();
  uStack_a4 = &local_48;
  (**(code **)(puVar2 + 100))();
  if (unaff_ESI == 0) {
    (**(code **)(puVar2 + 0x4c))();
    uVar19 = 0x277;
    local_58[0] = &stack0xffffff40;
    FUN_004132a0(&stack0xffffff40,s_C__projects_omt_OMT_Classes_Grap_00807a34);
    in_stack_ffffff3c = (char *)0x0;
    puVar6 = FUN_00449b80(auStack_38,4,0,in_stack_ffffff40,in_stack_ffffff44,uVar19);
    uStack_4c = *puVar6;
    local_48 = (char *)puVar6[1];
    pcStack_44 = (char *)0x0;
    uStack_40._0_2_ = 0;
    sVar4 = *(short *)(puVar6 + 3);
    uStack_1c = 0;
    FUN_0045f020(&pcStack_44,sVar4 + 1);
    pcVar7 = (char *)puVar6[2];
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_008098d4;
    }
    uVar10 = 0xffffffff;
    do {
      pcVar16 = pcVar7;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar16 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar16;
    } while (cVar1 != '\0');
    uVar10 = ~uVar10;
    pcVar7 = pcVar16 + -uVar10;
    pcVar16 = pcStack_44;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar16 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar16 = pcVar16 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar16 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar16 = pcVar16 + 1;
    }
    uStack_40 = CONCAT22(uStack_40._2_2_,sVar4);
    uStack_3c = puVar6[4];
    __CxxThrowException_8(&uStack_4c,&DAT_007f98e8);
    uStack_1c = 0xffffffff;
    FUN_007dd9e0(pvStack_30);
    param_1 = uStack_78;
  }
  this = piStack_14;
  FUN_004602a0(piStack_14,&local_60);
  iVar12 = (int)(short)unaff_EDI;
  if (iVar12 == 0x10) {
    uStack_a4._0_3_ = CONCAT12(1,(ushort)uStack_a4);
    iVar20 = 1;
  }
  else if (iVar12 == 0x20) {
    uStack_a4._0_3_ = CONCAT12(2,(ushort)uStack_a4);
    iVar20 = 2;
  }
  else {
    uStack_a4._0_3_ = (uint3)(ushort)uStack_a4;
    iVar20 = 0;
  }
  if ((short)unaff_EDI < 8) {
    iVar12 = (int)(8 / (longlong)iVar12);
    iStack_a0 = (int)(short)puStack_7c / iVar12;
    if ((int)(short)puStack_7c % iVar12 != 0) {
      iStack_a0 = iStack_a0 + 1;
    }
  }
  else {
    iStack_a0 = ((int)(iVar12 + (iVar12 >> 0x1f & 7U)) >> 3) * (int)puStack_7c;
  }
  pcVar7 = (char *)0x46ea6e;
  iVar12 = FUN_00499c80((short)iStack_a0,iVar20);
  sVar4 = -0x157e;
  apvStack_68[0] = operator_new((iVar12 + 2) * (int)(short)(ushort)uStack_8c);
  if (apvStack_68[0] == (void *)0x0) {
    (**(code **)(iStack_70 + 0x4c))();
    uVar19 = 0x299;
    local_58[0] = &stack0xffffff40;
    FUN_004132a0(&stack0xffffff40,s_C__projects_omt_OMT_Classes_Grap_00807a34);
    in_stack_ffffff3c = (char *)0x0;
    puVar6 = FUN_00449b80(auStack_38,1,0,pcVar7,sVar4,uVar19);
    uStack_4c = *puVar6;
    uStack_1c = 1;
    local_48 = (char *)puVar6[1];
    pcStack_44 = (char *)0x0;
    uStack_40 = uStack_40 & 0xffff0000;
    sVar4 = *(short *)(puVar6 + 3);
    FUN_0045f020(&pcStack_44,sVar4 + 1);
    pcVar7 = (char *)puVar6[2];
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_008098d4;
    }
    uVar10 = 0xffffffff;
    do {
      pcVar16 = pcVar7;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar16 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar16;
    } while (cVar1 != '\0');
    uVar10 = ~uVar10;
    pcVar7 = pcVar16 + -uVar10;
    pcVar16 = pcStack_44;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar16 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar16 = pcVar16 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar16 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar16 = pcVar16 + 1;
    }
    uStack_40 = CONCAT22(uStack_40._2_2_,sVar4);
    uStack_3c = puVar6[4];
    __CxxThrowException_8(&uStack_4c,&DAT_007f98e8);
    uStack_1c = 0xffffffff;
    FUN_007dd9e0(pvStack_30);
    param_1 = uStack_78;
    this = piStack_14;
  }
  FUN_004601c0(this,(undefined2 *)&puStack_7c);
  FUN_004601c0(this,(undefined2 *)&uStack_8c);
  FUN_004601c0(this,(undefined2 *)&stack0xffffff64);
  FUN_004601a0(this,(int)&uStack_a4 + 2);
  FUN_004601a0(this,(int)&uStack_a4 + 3);
  FUN_004601c0(this,(undefined2 *)&iStack_a0);
  iStack_70 = (**(code **)(iStack_70 + 0x6c))();
  FUN_004601c0(this,(undefined2 *)&iStack_70);
  if ((short)iStack_70 != 0) {
    in_stack_ffffff3c = *(char **)(param_1 - 0x2c);
    FUN_0046c8f0((ushort *)local_58,(int)in_stack_ffffff3c,(WORD)iStack_a0,(uint *)apiStack_84);
    if (((short)iStack_a0 == 0x10) && (DAT_00808004 != 0)) {
      apiStack_84[0] =
           (int *)(((uint)apiStack_84[0] >> 6 & 0x1f | ((uint)apiStack_84[0] >> 0xb & 0x1f) << 5) <<
                   5 | (uint)apiStack_84[0] & 0x1f);
    }
    FUN_004602a0(this,(uint *)apiStack_84);
  }
  local_5c = operator_new(0x946c);
  uStack_20 = 2;
  if (local_5c == (void *)0x0) {
    apiStack_84[0] = (int *)0x0;
  }
  else {
    apiStack_84[0] = FUN_004764a0(local_5c,(int *)0x1);
  }
  uStack_20 = 0xffffffff;
  if ((short)iStack_a0 < 9) {
    if ((*(int **)(param_1 - 0x2c) == (int *)0x0) ||
       (sVar4 = (**(code **)(**(int **)(param_1 - 0x2c) + 0x24))(), piVar8 = apiStack_84[0],
       sVar4 == 0)) {
      piVar8 = FUN_0046c780();
      piVar9 = (int *)(**(code **)(*piVar8 + 0x10))();
      piVar8 = apiStack_84[0];
      (**(code **)(*piVar9 + 8))();
    }
    else {
      FUN_00476c00(apiStack_84[0],*(int **)(param_1 - 0x2c));
    }
    sVar4 = (**(code **)(*piVar8 + 0x24))();
    if (sVar4 != 0) {
      _uStack_8c = 1;
      FUN_004601c0(this,(undefined2 *)&uStack_8c);
      if (piVar8 == (int *)0x0) {
        FUN_00460340(this,(int *)0x0);
      }
      else {
        FUN_00460340(this,(int *)(*(int *)(piVar8[1] + 4) + 4 + (int)piVar8));
      }
      goto LAB_0046ed1a;
    }
  }
  _uStack_8c = 0;
  FUN_004601c0(this,(undefined2 *)&uStack_8c);
LAB_0046ed1a:
  local_5c = (int *)(local_60 - (int)uStack_a4);
  if (((short)iStack_a0 == 0x20) || ((short)iStack_a0 == 0x10)) {
    sVar4 = -0x12bb;
    puStack_88 = operator_new((int)(short)uStack_a4);
    if (puStack_88 == (uint *)0x0) {
      uVar19 = 0x2d3;
      puStack_7c = (uint *)&stack0xffffff3c;
      FUN_004132a0(&stack0xffffff3c,s_C__projects_omt_OMT_Classes_Grap_00807a34);
      puVar6 = FUN_00449b80(&uStack_3c,1,0,in_stack_ffffff3c,sVar4,uVar19);
      uStack_50 = *puVar6;
      uStack_20 = 3;
      uStack_4c = puVar6[1];
      local_48 = (char *)0x0;
      pcStack_44 = (char *)((uint)pcStack_44 & 0xffff0000);
      sVar4 = *(short *)(puVar6 + 3);
      FUN_0045f020(&local_48,sVar4 + 1);
      pcVar7 = (char *)puVar6[2];
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_008098d4;
      }
      uVar10 = 0xffffffff;
      do {
        pcVar16 = pcVar7;
        if (uVar10 == 0) break;
        uVar10 = uVar10 - 1;
        pcVar16 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar16;
      } while (cVar1 != '\0');
      uVar10 = ~uVar10;
      pcVar7 = pcVar16 + -uVar10;
      pcVar16 = local_48;
      for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *pcVar16 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar16 = pcVar16 + 1;
      }
      pcStack_44 = (char *)CONCAT22(pcStack_44._2_2_,sVar4);
      uStack_40 = puVar6[4];
      __CxxThrowException_8(&uStack_50,&DAT_007f98e8);
      uStack_20 = 0xffffffff;
      FUN_007dd9e0(pvStack_34);
      this = piStack_18;
    }
  }
  sVar4 = (short)iStack_a0;
  puVar15 = puStack_88;
  pvVar18 = pvStack_6c;
  pvVar17 = pvStack_6c;
  if ((short)iVar20 != 0) {
    do {
      sVar3 = DAT_00808004;
      iVar20 = iVar20 + -1;
      pvVar17 = (LPVOID)((int)pvVar17 + 2);
      sVar4 = (short)uStack_a4;
      if ((short)iStack_a0 == 0x20) {
        if (sVar4 >> 2 != 0) {
          iVar12 = (short)((sVar4 >> 2) + -1) + 1;
          puVar13 = unaff_EDI;
          puVar14 = puVar15;
          do {
            uVar10 = *puVar13;
            puVar13 = puVar13 + 1;
            iVar12 = iVar12 + -1;
            *puVar14 = (uVar10 & 0xff00 | uVar10 << 0x10) << 8 |
                       (uVar10 >> 0x10 | uVar10 & 0xff0000) >> 8;
            puVar14 = puVar14 + 1;
            this = piStack_18;
          } while (iVar12 != 0);
        }
        puStack_7c = puVar15;
        iVar12 = FUN_00499cc0((int *)&puStack_7c,(int *)&stack0xffffff68,sVar4,unaff_EBP);
        sVar4 = (short)iVar12;
        unaff_EDI = (uint *)((int)unaff_EDI + (int)(short)(ushort)uStack_a4);
      }
      else if ((short)iStack_a0 == 0x10) {
        if (sVar4 >> 1 != 0) {
          iVar12 = (short)((sVar4 >> 1) + -1) + 1;
          puVar13 = unaff_EDI;
          do {
            uVar5 = (ushort)*puVar13;
            if (sVar3 != 0) {
              uVar5 = uVar5 & 0x1f | uVar5 >> 1 & 0x7fe0;
            }
            puVar13 = (uint *)((int)puVar13 + 2);
            iVar12 = iVar12 + -1;
            *(ushort *)puVar15 = CONCAT11((char)uVar5,(char)(uVar5 >> 8));
            puVar15 = (uint *)((int)puVar15 + 2);
          } while (iVar12 != 0);
        }
        puStack_7c = puStack_88;
        iVar12 = FUN_00499cc0((int *)&puStack_7c,(int *)&stack0xffffff68,sVar4,unaff_EBP);
        sVar4 = (short)iVar12;
        unaff_EDI = (uint *)((int)unaff_EDI + (int)(short)(ushort)uStack_a4);
        puVar15 = puStack_88;
        this = piStack_18;
      }
      else {
        iVar12 = FUN_00499cc0((int *)&stack0xffffff64,(int *)&stack0xffffff68,sVar4,unaff_EBP);
        sVar4 = (short)iVar12;
      }
      *(ushort *)((int)pvVar17 + (-2 - sVar4)) = CONCAT11((char)sVar4,(char)((ushort)sVar4 >> 8));
      unaff_EDI = (uint *)((int)unaff_EDI + (int)(short)local_5c);
    } while ((short)iVar20 != 0);
    sVar4 = (short)iStack_a0;
    pvVar18 = pvStack_6c;
  }
  if ((sVar4 == 0x20) || (sVar4 == 0x10)) {
    FUN_007dd9e0(puVar15);
  }
  apvStack_68[0] = (void *)((int)pvVar17 - (int)pvVar18);
  FUN_004602a0(this,(uint *)apvStack_68);
  (**(code **)(*this + 8))();
  FUN_007dd9e0(pvVar18);
  if (_uStack_8c != 0) {
    (*(code *)**(undefined4 **)(_uStack_8c + 0x24))();
  }
  (*(code *)puStack_7c[0x13])();
  ExceptionList = pvStack_30;
  return;
}



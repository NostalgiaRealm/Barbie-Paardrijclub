
/* ==== FUN_00438200 @ 00438200 ==== 
 * signature: undefined __fastcall FUN_00438200(void * param_1)
 * body: 00438200-00438cac
 */

void __fastcall FUN_00438200(void *param_1)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  char local_90 [108];
  void *pvStack_24;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb42e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  GetTickCount();
  *(undefined2 *)((int)param_1 + 0x342) = 0;
  *(undefined2 *)((int)param_1 + 0x340) = 0;
  *(undefined2 *)((int)param_1 + 0x33e) = 0;
  *(undefined2 *)((int)param_1 + 0x33c) = 0;
  if (*(int *)((int)param_1 + 0x3bc) != 0) {
    FUN_0044c6c0(*(void **)((int)param_1 + 0x1b8),s_falls_00804bbc,0);
  }
  if (*(int *)((int)param_1 + 0x3c0) != 0) {
    FUN_0044c6c0(*(void **)((int)param_1 + 0x1b8),s_stream_00803594,0);
  }
  uVar6 = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x3c0) = 0;
  *(undefined4 *)((int)param_1 + 0x3bc) = 0;
  pcVar10 = (char *)((int)param_1 + 0x1cc);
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
  pcVar11 = local_90;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar11 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar6 = 0xffffffff;
  pcVar10 = (&PTR_s_AppleW_smk_00804f70)[(int)DAT_0080a0ea + *(int *)((int)param_1 + 0x400) * 2];
  do {
    pcVar11 = pcVar10;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar11 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar11;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  iVar8 = -1;
  pcVar10 = local_90;
  do {
    pcVar13 = pcVar10;
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    pcVar13 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar13;
  } while (cVar1 != '\0');
  pcVar10 = pcVar11 + -uVar6;
  pcVar11 = pcVar13 + -1;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar11 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar11 = pcVar11 + 1;
  }
  OutputDebugStringA(s_TrailNode__LoadTrail_____00805808);
  OutputDebugStringA(local_90);
  OutputDebugStringA(&DAT_008002d0);
  FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailR_00805798,0x972,&DAT_008098d4,s_log_txt_00801900,
               &DAT_00801908);
  if (*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d0) == 0xb) {
    FUN_00440420(param_1,0);
  }
  if (*(int *)((int)param_1 + *(int *)((int)param_1 + 0x400) * 4 + 0x410) == 0) {
    piVar3 = FUN_00431580(param_1,(&PTR_s_aa_west_act_00804fb0)[*(int *)((int)param_1 + 0x400)]);
    *(int **)((int)param_1 + *(int *)((int)param_1 + 0x400) * 4 + 0x410) = piVar3;
    FUN_00431710(param_1,*(int **)((int)param_1 + *(int *)((int)param_1 + 0x400) * 4 + 0x410));
  }
  pvVar4 = operator_new(0x130);
  local_4 = 0;
  if (pvVar4 == (void *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_0041ab90(pvVar4,DAT_00804774,1);
  }
  *(undefined4 **)((int)param_1 + 0x2d4) = puVar5;
  *(undefined1 *)(puVar5 + 3) = 0xfe;
  local_4 = 0xffffffff;
  *(undefined2 *)(*(int *)((int)param_1 + 0x2d4) + 0x110) = 0;
  *(undefined4 *)(*(int *)((int)param_1 + 0x2d4) + 300) =
       *(undefined4 *)((int)param_1 + *(int *)((int)param_1 + 0x400) * 4 + 0x410);
  *(undefined2 *)(*(int *)((int)param_1 + 0x2d4) + 0x12a) = 1;
  if (DAT_0080a0ee == 0) {
    *(undefined2 *)(*(int *)((int)param_1 + 0x2d4) + 0x11c) = *(undefined2 *)((int)param_1 + 0x328);
    *(short *)(*(int *)((int)param_1 + 0x2d4) + 0x12) =
         (*(short *)((int)param_1 + 0x328) + -0x28) * 3;
    *(undefined2 *)(*(int *)((int)param_1 + 0x2d4) + 0x11e) = *(undefined2 *)((int)param_1 + 0x32a);
  }
  *(undefined2 *)(*(int *)((int)param_1 + 0x2d4) + 0x100) = 0;
  if (DAT_0080a0ec != 0) {
    *(undefined2 *)(*(int *)((int)param_1 + 0x2d4) + 0x120) = 600;
    *(undefined2 *)(*(int *)((int)param_1 + 0x2d4) + 0x122) = 300;
    *(undefined2 *)(*(int *)((int)param_1 + 0x2d4) + 0x124) = 1;
    *(undefined2 *)((int)param_1 + 0x3d0) = 1;
    *(undefined2 *)((int)param_1 + 0x49c) = 0;
    DAT_0080a0ea = 1;
  }
  pcVar10 = local_90;
  sVar2 = (**(code **)(*(int *)(*(int *)((int)param_1 + 0x2d4) + 0x14) + 0xa4))();
  if (sVar2 == 0) {
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA((&PTR_s_AppleW_smk_00804f70)
                       [(int)DAT_0080a0ea + *(int *)((int)param_1 + 0x400) * 2]);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(&DAT_008002d0);
  }
  pvVar4 = param_1;
  (**(code **)(*(int *)(*(int *)((int)param_1 + 0x2d4) + 0x14) + 0x58))();
  iVar14 = 0x42c80000;
  iVar8 = 0;
  (**(code **)(*(int *)(*(int *)((int)param_1 + 0x2d4) + 0x14) + 4))(0);
  if (((*(int *)((int)param_1 + 0x400) == 0) && (*(short *)((int)param_1 + 0x3d0) == 0)) &&
     (*(short *)(*(int *)((int)param_1 + 0x1b8) + 0x3f4) == 0)) {
    uVar6 = 0xffffffff;
    pcVar11 = (char *)((int)param_1 + 0x1cc);
    do {
      pcVar13 = pcVar11;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar11 = pcVar13 + -uVar6;
    pcVar13 = &stack0xffffff58;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    uVar6 = 0xffffffff;
    pcVar11 = &DAT_008057fc;
    do {
      pcVar13 = pcVar11;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar9 = -1;
    pcVar11 = &stack0xffffff58;
    do {
      pcVar12 = pcVar11;
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      pcVar12 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar12;
    } while (cVar1 != '\0');
    pcVar11 = pcVar13 + -uVar6;
    pcVar13 = pcVar12 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    iVar9 = (**(code **)(**(int **)((int)param_1 + 0x2d4) + 4))(&stack0xffffff58);
    *(int *)((int)param_1 + 0x3d4) = iVar9;
    *(undefined4 *)(iVar9 + 0x18) = 0x5a;
  }
  else {
    *(undefined4 *)((int)param_1 + 0x3d4) = 0;
  }
  *(undefined4 *)((int)param_1 + 0x678) = 0;
  *(undefined4 *)((int)param_1 + 0x674) = 0;
  *(undefined4 *)((int)param_1 + 0x670) = 0;
  *(undefined2 *)((int)param_1 + 0x67c) = 0;
  if (*(short *)((int)param_1 + 0x49c) != 0) {
    FUN_00439ac0((int)param_1);
  }
  *(undefined4 *)((int)param_1 + 0x350) = 0;
  *(undefined4 *)((int)param_1 + 0x34c) = 0;
  *(undefined4 *)((int)param_1 + 0x344) = 0;
  *(undefined4 *)((int)param_1 + 0x348) = 0;
  if (DAT_00804778 != 0) {
    uVar6 = 0xffffffff;
    pcVar11 = (char *)((int)param_1 + 0x250);
    do {
      pcVar13 = pcVar11;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar11 = pcVar13 + -uVar6;
    pcVar13 = &stack0xffffff58;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    uVar6 = 0xffffffff;
    pcVar11 = (&PTR_s_pal_straight_crop_smk_00804fe0)
              [(int)DAT_0080a0ec + *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x280) * 2];
    do {
      pcVar13 = pcVar11;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar9 = -1;
    pcVar11 = &stack0xffffff58;
    do {
      pcVar12 = pcVar11;
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      pcVar12 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar12;
    } while (cVar1 != '\0');
    pcVar11 = pcVar13 + -uVar6;
    pcVar13 = pcVar12 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    iVar9 = (**(code **)(**(int **)((int)param_1 + 0x2d4) + 4))(&stack0xffffff58);
    *(int *)((int)param_1 + 0x348) = iVar9;
    if (iVar9 == 0) {
      OutputDebugStringA(&DAT_008002d0);
      OutputDebugStringA(s_____ERROR_____00800768);
      OutputDebugStringA((&PTR_s_pal_straight_crop_smk_00804fe0)
                         [(int)DAT_0080a0ec + *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x280) * 2])
      ;
      OutputDebugStringA(s_____ERROR_____00800768);
      OutputDebugStringA(&DAT_008002d0);
      OutputDebugStringA(&DAT_008002d0);
    }
    *(undefined4 *)(*(int *)((int)param_1 + 0x348) + 0x14) = 199;
    uVar6 = 0xffffffff;
    (*(int **)((int)param_1 + 0x348))[6] =
         (int)pvVar4 - *(int *)(**(int **)((int)param_1 + 0x348) + 8);
    pcVar11 = (char *)((int)param_1 + 0x250);
    do {
      pcVar13 = pcVar11;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar11 = pcVar13 + -uVar6;
    pcVar13 = &stack0xffffff54;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    uVar6 = 0xffffffff;
    pcVar11 = (&PTR_s_pal_left_crop_smk_00805000)
              [(int)DAT_0080a0ec + *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x280) * 2];
    do {
      pcVar13 = pcVar11;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar9 = -1;
    pcVar11 = &stack0xffffff54;
    do {
      pcVar12 = pcVar11;
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      pcVar12 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar12;
    } while (cVar1 != '\0');
    pcVar11 = pcVar13 + -uVar6;
    pcVar13 = pcVar12 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    iVar9 = (**(code **)(**(int **)((int)param_1 + 0x2d4) + 4))(&stack0xffffff54);
    *(int *)((int)param_1 + 0x344) = iVar9;
    if (iVar9 == 0) {
      OutputDebugStringA(&DAT_008002d0);
      OutputDebugStringA(s_____ERROR_____00800768);
      OutputDebugStringA((&PTR_s_pal_left_crop_smk_00805000)
                         [(int)DAT_0080a0ec + *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x280) * 2])
      ;
      OutputDebugStringA(s_____ERROR_____00800768);
      OutputDebugStringA(&DAT_008002d0);
      OutputDebugStringA(&DAT_008002d0);
    }
    *(undefined4 *)(*(int *)((int)param_1 + 0x344) + 0x14) = 0x9f;
    uVar6 = 0xffffffff;
    (*(int **)((int)param_1 + 0x344))[6] = iVar14 - *(int *)(**(int **)((int)param_1 + 0x344) + 8);
    pcVar11 = (char *)((int)param_1 + 0x250);
    do {
      pcVar13 = pcVar11;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar11 = pcVar13 + -uVar6;
    pcVar13 = &stack0xffffff50;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    uVar6 = 0xffffffff;
    pcVar11 = (&PTR_s_pal_right_crop_smk_00805020)
              [(int)DAT_0080a0ec + *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x280) * 2];
    do {
      pcVar13 = pcVar11;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar14 = -1;
    pcVar11 = &stack0xffffff50;
    do {
      pcVar12 = pcVar11;
      if (iVar14 == 0) break;
      iVar14 = iVar14 + -1;
      pcVar12 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar12;
    } while (cVar1 != '\0');
    pcVar11 = pcVar13 + -uVar6;
    pcVar13 = pcVar12 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    iVar14 = (**(code **)(**(int **)((int)param_1 + 0x2d4) + 4))(&stack0xffffff50);
    *(int *)((int)param_1 + 0x34c) = iVar14;
    if (iVar14 == 0) {
      OutputDebugStringA(&DAT_008002d0);
      OutputDebugStringA(s_____ERROR_____00800768);
      OutputDebugStringA((&PTR_s_pal_right_crop_smk_00805020)
                         [(int)DAT_0080a0ec + *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x280) * 2])
      ;
      OutputDebugStringA(s_____ERROR_____00800768);
      OutputDebugStringA(&DAT_008002d0);
      OutputDebugStringA(&DAT_008002d0);
    }
    *(undefined4 *)(*(int *)((int)param_1 + 0x34c) + 0x14) = 0xd6;
    uVar6 = 0xffffffff;
    (*(int **)((int)param_1 + 0x34c))[6] = iVar8 - *(int *)(**(int **)((int)param_1 + 0x34c) + 8);
    pcVar11 = (char *)((int)param_1 + 0x250);
    do {
      pcVar13 = pcVar11;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar11 = pcVar13 + -uVar6;
    pcVar13 = &stack0xffffff4c;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    uVar6 = 0xffffffff;
    pcVar11 = (&PTR_s_pal_jump_crop_smk_00805040)
              [(int)DAT_0080a0ec + *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x280) * 2];
    do {
      pcVar13 = pcVar11;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar8 = -1;
    pcVar11 = &stack0xffffff4c;
    do {
      pcVar12 = pcVar11;
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      pcVar12 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar12;
    } while (cVar1 != '\0');
    pcVar11 = pcVar13 + -uVar6;
    pcVar13 = pcVar12 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    iVar8 = (**(code **)(**(int **)((int)param_1 + 0x2d4) + 4))(&stack0xffffff4c);
    *(int *)((int)param_1 + 0x350) = iVar8;
    if (iVar8 == 0) {
      OutputDebugStringA(&DAT_008002d0);
      OutputDebugStringA(s_____ERROR_____00800768);
      OutputDebugStringA((&PTR_s_pal_jump_crop_smk_00805040)
                         [(int)DAT_0080a0ec + *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x280) * 2])
      ;
      OutputDebugStringA(s_____ERROR_____00800768);
      OutputDebugStringA(&DAT_008002d0);
      OutputDebugStringA(&DAT_008002d0);
    }
    *(undefined4 *)(*(int *)((int)param_1 + 0x350) + 0x14) = 0xb9;
    (*(int **)((int)param_1 + 0x350))[6] =
         (int)pcVar10 - *(int *)(**(int **)((int)param_1 + 0x350) + 8);
  }
  *(undefined4 *)((int)param_1 + 800) = 0;
  if (DAT_00804780 == 0) {
    FUN_00439430((int)param_1);
    iVar8 = *(int *)((int)param_1 + 0x400);
    if (((iVar8 == 4) || (iVar8 == 5)) || ((iVar8 == 0 || (iVar8 == 3)))) {
      FUN_00438cc0((int)param_1);
    }
  }
  *(undefined4 *)((int)param_1 + 1000) = 0;
  *(undefined2 *)(*(int *)((int)param_1 + 0x2d4) + 0xfe) = 0;
  *(undefined4 *)((int)param_1 + 0x324) = *(undefined4 *)((int)param_1 + 0x2d4);
  FUN_004372f0(param_1,*(int *)((int)param_1 + 0x3e0),1);
  *(undefined4 *)((int)param_1 + 0x3e4) = 0x19;
  *(undefined2 *)((int)param_1 + 0x66c) = 0;
  *(undefined2 *)((int)param_1 + 0x33a) = 0;
  if (DAT_0080477c != 0) {
    iVar8 = *(int *)((int)param_1 + 0x3b0);
    if (*(int *)((int)*(void **)((int)param_1 + 0x1b8) + 0x3d0) == 4) {
      *(undefined4 *)((int)param_1 + 0x3b0) = 0;
    }
    else {
      *(undefined4 *)((int)param_1 + 0x3b0) =
           *(undefined4 *)(&DAT_007f3f84 + *(int *)((int)param_1 + 0x400) * 4);
    }
    if (iVar8 != *(int *)((int)param_1 + 0x3b0)) {
      pcVar10 = (&PTR_DAT_00805094)[*(int *)((int)param_1 + 0x3b0)];
      if (*(char **)((int)param_1 + 0x4b8) != (char *)0x0) {
        FUN_0044c510(*(void **)((int)param_1 + 0x1b8),*(char **)((int)param_1 + 0x4b8));
        *(undefined4 *)((int)param_1 + 0x4b8) = 0;
      }
      *(char **)((int)param_1 + 0x4b8) = pcVar10;
      FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),pcVar10,-1,0,0,0,1,0x28,0xffff,0,0);
    }
  }
  if (DAT_0080477a == 0) {
switchD_00438b57_default:
    FUN_0041d750((int)param_1);
  }
  else {
    iVar8 = *(int *)((int)param_1 + 0x1b8);
    iVar14 = *(int *)((int)param_1 + 0x3ac);
    if ((*(int *)(iVar8 + 0x3d0) == 0x11) ||
       ((*(int *)(iVar8 + 0x3d0) == 0x10 && (*(short *)(iVar8 + 0x3c0) != 0)))) {
      *(undefined4 *)((int)param_1 + 0x3ac) = 1;
    }
    else if (DAT_0080a0e4 == 0) {
      *(undefined4 *)((int)param_1 + 0x3ac) =
           *(undefined4 *)(&DAT_007f3f64 + *(int *)((int)param_1 + 0x400) * 4);
    }
    else {
      *(undefined4 *)((int)param_1 + 0x3ac) = 4;
    }
    if (iVar14 == *(int *)((int)param_1 + 0x3ac)) goto LAB_00438c40;
    switch(*(int *)((int)param_1 + 0x3ac)) {
    case 1:
      if (*(short *)(iVar8 + 0x404) == 0) {
        if (*(int *)((int)param_1 + 0x174) != 0) {
          FUN_0041d750((int)param_1);
        }
        *(char **)((int)param_1 + 0x174) = s_nonmissionMusic_00801f74;
        FUN_004136d0(*(void **)((int)param_1 + 0x1b8),s_nonmissionMusic_00801f74);
      }
      break;
    case 2:
      if (*(short *)(iVar8 + 0x404) == 0) {
        if (*(int *)((int)param_1 + 0x174) != 0) {
          FUN_0041d750((int)param_1);
        }
        *(char **)((int)param_1 + 0x174) = s_trailMusic_00801f98;
        FUN_004136d0(*(void **)((int)param_1 + 0x1b8),s_trailMusic_00801f98);
      }
      break;
    case 3:
      if (*(short *)(iVar8 + 0x404) == 0) {
        if (*(int *)((int)param_1 + 0x174) != 0) {
          FUN_0041d750((int)param_1);
        }
        *(char **)((int)param_1 + 0x174) = s_hiddenMusic_008057f0;
        FUN_004136d0(*(void **)((int)param_1 + 0x1b8),s_hiddenMusic_008057f0);
      }
      break;
    case 4:
      if (*(short *)(iVar8 + 0x404) == 0) {
        if (*(int *)((int)param_1 + 0x174) != 0) {
          FUN_0041d750((int)param_1);
        }
        *(char **)((int)param_1 + 0x174) = s_MysteryMusic_008057e0;
        FUN_004136d0(*(void **)((int)param_1 + 0x1b8),s_MysteryMusic_008057e0);
      }
      break;
    default:
      goto switchD_00438b57_default;
    }
  }
LAB_00438c40:
  GetTickCount();
  FUN_007de09e(&stack0xffffff58,(byte *)s_TrailNode__LoadTrail______d_008057c0);
  OutputDebugStringA(&stack0xffffff58);
  OutputDebugStringA(&DAT_008002d0);
  FUN_00419730(3,s_C__projects_omt_Jetsetter_TrailR_00805798,0xa49,&DAT_008098d4,s_log_txt_00801900,
               &DAT_00801908);
  ExceptionList = pvStack_24;
  return;
}



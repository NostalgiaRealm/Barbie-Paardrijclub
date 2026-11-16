
/* ==== FUN_00499330 @ 00499330 ==== 
 * signature: undefined __thiscall FUN_00499330(void * this, int * param_1)
 * body: 00499330-004996f1
 */

void __thiscall FUN_00499330(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  HDC hdc;
  short sVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 *puVar6;
  char *pcVar7;
  LOGPALETTE *plpal;
  BOOL BVar8;
  UINT UVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  HDC in_stack_ffffffa0;
  HDC pHVar13;
  undefined4 uVar14;
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  short sStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  LPVOID pvStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ee4d0;
  pvStack_c = ExceptionList;
  iVar2 = *(int *)this;
  ExceptionList = &pvStack_c;
  sVar3 = (**(code **)(iVar2 + 0xc))();
  if (sVar3 != 0) {
    piVar4 = FUN_0046c780();
    hdc = *(HDC *)(piVar4[5] + 8);
    if ((*(short *)((int)this + 4) == 0) && (DAT_00829434 == 1)) {
      sVar3 = (**(code **)(*param_1 + 0x24))();
      if (0xec < sVar3) {
        in_stack_ffffffa0 = (HDC)0x4993ad;
        pHVar13 = hdc;
        DAT_00829434 = SetSystemPaletteUse(hdc,2);
        sVar3 = (short)pHVar13;
        if (DAT_00829434 == 0) {
          uVar14 = 0xa2;
          FUN_004132a0(&stack0xffffffa0,s_C__projects_omt_OMT_Classes_OS_S_00808318);
          uStack_4 = 0xffffffff;
          DVar5 = GetLastError();
          puVar6 = FUN_00449b80(auStack_20,0xf,DVar5,(char *)in_stack_ffffffa0,sVar3,uVar14);
          uStack_34 = *puVar6;
          uStack_4 = 1;
          uStack_30 = puVar6[1];
          pcStack_2c = (char *)0x0;
          sStack_28 = 0;
          sVar3 = *(short *)(puVar6 + 3);
          FUN_0045f020(&pcStack_2c,sVar3 + 1);
          pcVar7 = (char *)puVar6[2];
          if (pcVar7 == (char *)0x0) {
            pcVar7 = &DAT_008098d4;
          }
          uVar10 = 0xffffffff;
          do {
            pcVar12 = pcVar7;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar12 = pcVar7 + 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar12;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          pcVar7 = pcVar12 + -uVar10;
          pcVar12 = pcStack_2c;
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(undefined4 *)pcVar12 = *(undefined4 *)pcVar7;
            pcVar7 = pcVar7 + 4;
            pcVar12 = pcVar12 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar12 = *pcVar7;
            pcVar7 = pcVar7 + 1;
            pcVar12 = pcVar12 + 1;
          }
          uStack_24 = puVar6[4];
          in_stack_ffffffa0 = (HDC)0x499461;
          sStack_28 = sVar3;
          __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
          uStack_4 = 0xffffffff;
          FUN_007dd9e0(pvStack_18);
        }
      }
    }
    plpal = (LOGPALETTE *)FUN_00499010(param_1);
    if (plpal != (LOGPALETTE *)0x0) {
      if (DAT_00829438 == (HPALETTE)0x0) {
        DAT_00829438 = CreatePalette(plpal);
      }
      else {
        uVar10 = (uint)plpal->palNumEntries;
        in_stack_ffffffa0 = (HDC)0x0;
        BVar8 = AnimatePalette(DAT_00829438,0,uVar10,plpal->palPalEntry);
        sVar3 = (short)uVar10;
        if (BVar8 == 0) {
          uVar14 = 0xb0;
          FUN_004132a0(&stack0xffffffa0,s_C__projects_omt_OMT_Classes_OS_S_00808318);
          uStack_4 = 0xffffffff;
          DVar5 = GetLastError();
          puVar6 = FUN_00449b80(auStack_20,0xf,DVar5,(char *)in_stack_ffffffa0,sVar3,uVar14);
          uStack_34 = *puVar6;
          uStack_4 = 3;
          uStack_30 = puVar6[1];
          pcStack_2c = (char *)0x0;
          sStack_28 = 0;
          sVar3 = *(short *)(puVar6 + 3);
          FUN_0045f020(&pcStack_2c,sVar3 + 1);
          pcVar7 = (char *)puVar6[2];
          if (pcVar7 == (char *)0x0) {
            pcVar7 = &DAT_008098d4;
          }
          uVar10 = 0xffffffff;
          do {
            pcVar12 = pcVar7;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar12 = pcVar7 + 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar12;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          pcVar7 = pcVar12 + -uVar10;
          pcVar12 = pcStack_2c;
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(undefined4 *)pcVar12 = *(undefined4 *)pcVar7;
            pcVar7 = pcVar7 + 4;
            pcVar12 = pcVar12 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar12 = *pcVar7;
            pcVar7 = pcVar7 + 1;
            pcVar12 = pcVar12 + 1;
          }
          uStack_24 = puVar6[4];
          in_stack_ffffffa0 = (HDC)0x49957b;
          sStack_28 = sVar3;
          __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
          uStack_4 = 0xffffffff;
          FUN_007dd9e0(pvStack_18);
        }
      }
      if (DAT_00829430 == 0) {
        in_stack_ffffffa0 = hdc;
        DAT_00829440 = SelectPalette(hdc,DAT_00829438,1);
        DAT_00829430 = 1;
      }
      FUN_007dd9e0(plpal);
      if (*(short *)((int)this + 4) == 0) {
        UnrealizeObject(DAT_00829438);
        sVar3 = -0x6a14;
        UVar9 = RealizePalette(hdc);
        if (UVar9 == 0xffffffff) {
          uVar14 = 0xbf;
          FUN_004132a0(&stack0xffffffa0,s_C__projects_omt_OMT_Classes_OS_S_00808318);
          uStack_4 = 0xffffffff;
          DVar5 = GetLastError();
          puVar6 = FUN_00449b80(auStack_20,0xf,DVar5,(char *)in_stack_ffffffa0,sVar3,uVar14);
          uStack_34 = *puVar6;
          uStack_4 = 5;
          uStack_30 = puVar6[1];
          pcStack_2c = (char *)0x0;
          sStack_28 = 0;
          sVar3 = *(short *)(puVar6 + 3);
          FUN_0045f020(&pcStack_2c,sVar3 + 1);
          pcVar7 = (char *)puVar6[2];
          if (pcVar7 == (char *)0x0) {
            pcVar7 = &DAT_008098d4;
          }
          uVar10 = 0xffffffff;
          do {
            pcVar12 = pcVar7;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar12 = pcVar7 + 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar12;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          pcVar7 = pcVar12 + -uVar10;
          pcVar12 = pcStack_2c;
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(undefined4 *)pcVar12 = *(undefined4 *)pcVar7;
            pcVar7 = pcVar7 + 4;
            pcVar12 = pcVar12 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar12 = *pcVar7;
            pcVar7 = pcVar7 + 1;
            pcVar12 = pcVar12 + 1;
          }
          uStack_24 = puVar6[4];
          sStack_28 = sVar3;
          __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
          uStack_4 = 0xffffffff;
          FUN_007dd9e0(pvStack_18);
        }
        (**(code **)(iVar2 + 0x14))();
      }
      DAT_0081d35c = 0;
      if (*(short *)((int)this + 4) == 0) {
        piVar4 = FUN_0046c780();
        (**(code **)(*piVar4 + 0x38))();
      }
    }
  }
  ExceptionList = pvStack_c;
  return;
}



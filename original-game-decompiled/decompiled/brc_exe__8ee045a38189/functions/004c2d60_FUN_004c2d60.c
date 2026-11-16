
/* ==== FUN_004c2d60 @ 004c2d60 ==== 
 * signature: undefined __thiscall FUN_004c2d60(void * this, short param_1, short param_2, short param_3, short param_4)
 * body: 004c2d60-004c31c2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004c2d60(void *this,short param_1,short param_2,short param_3,short param_4)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  short sVar10;
  char *pcVar11;
  uint unaff_retaddr;
  char *in_stack_ffffff98;
  short in_stack_ffffff9c;
  char *pcVar12;
  int iStack_40;
  int iStack_3c;
  char *pcStack_38;
  uint uStack_34;
  char *pcStack_30;
  ushort auStack_2c [2];
  undefined4 uStack_28;
  LPVOID apvStack_24 [2];
  LPVOID pvStack_1c;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ef128;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined2 *)((int)this + 0x5a) = 0;
  iVar3 = (**(code **)(**(int **)((int)this + 0x48) + 0x60))();
  if ((iVar3 == -0x7789fe3e) &&
     (uVar4 = FUN_00476180(*(int *)((int)this + 0x54)), (short)uVar4 == 0)) {
    *(undefined2 *)((int)this + 0x5a) = 1;
  }
  else if (*(int *)((int)this + 0x50) != 0) {
    sVar10 = param_1 + (short)*(undefined4 *)(unaff_retaddr + 0x1c);
    sVar9 = param_2 + (short)*(undefined4 *)(unaff_retaddr + 0x20);
    if ((((sVar10 != *(short *)((int)this + 0x60)) || (sVar9 != *(short *)((int)this + 0x62))) ||
        (param_3 != *(short *)((int)this + 100))) || (param_4 != *(short *)((int)this + 0x66))) {
      *(short *)((int)this + 0x60) = sVar10;
      unaff_retaddr = (uint)sVar10;
      *(short *)((int)this + 0x62) = sVar9;
      *(short *)((int)this + 100) = param_3;
      *(short *)((int)this + 0x66) = param_4;
      *(undefined2 *)((int)this + 0x58) = 0;
      _DAT_0086150c = (float)(int)unaff_retaddr;
      _DAT_00861500 = (int)sVar9;
      _DAT_00861510 = (float)_DAT_00861500;
      _DAT_00861504 = (int)param_3;
      _DAT_00861514 = (float)_DAT_00861504;
      _DAT_00861508 = (int)param_4;
      _DAT_008614f8 = 0x2c;
      _DAT_00861518 = (float)_DAT_00861508;
      _DAT_0086151c = 0;
      _DAT_00861520 = 0x3f800000;
      piVar6 = *(int **)((int)this + 0x50);
      pcVar12 = (char *)0x4c2e9d;
      _DAT_008614fc = unaff_retaddr;
      iStack_40 = _DAT_00861504;
      iStack_3c = _DAT_00861508;
      iVar3 = (**(code **)(*piVar6 + 0x44))();
      sVar10 = (short)piVar6;
      if (iVar3 != 0) {
        uVar4 = 0x9f;
        FUN_004132a0(&stack0xffffffa0,s_C__projects_omt_OMT_Classes_OS_S_0080871c);
        in_stack_ffffff9c = 0;
        in_stack_ffffff98 = (char *)0x6;
        puVar5 = FUN_00449b80(apvStack_24,6,0,pcVar12,sVar10,uVar4);
        pcStack_38 = (char *)*puVar5;
        uStack_34 = puVar5[1];
        pcStack_30 = (char *)0x0;
        auStack_2c[0] = 0;
        uVar2 = *(ushort *)(puVar5 + 3);
        unaff_retaddr = (uint)uVar2;
        pcStack_8 = (code *)0x0;
        FUN_0045f020(&pcStack_30,uVar2 + 1);
        pcVar12 = (char *)puVar5[2];
        if (pcVar12 == (char *)0x0) {
          pcVar12 = &DAT_008098d4;
        }
        uVar7 = 0xffffffff;
        do {
          pcVar11 = pcVar12;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar11 = pcVar12 + 1;
          cVar1 = *pcVar12;
          pcVar12 = pcVar11;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar12 = pcVar11 + -uVar7;
        pcVar11 = pcStack_30;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar11 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar11 = pcVar11 + 1;
        }
        uStack_28 = puVar5[4];
        auStack_2c[0] = uVar2;
        __CxxThrowException_8(&pcStack_38,&DAT_007f98e8);
        pcStack_8 = (code *)0xffffffff;
        FUN_007dd9e0(pvStack_1c);
      }
    }
    piVar6 = *(int **)((int)this + 0x4c);
    iVar3 = (**(code **)(*piVar6 + 0x34))();
    sVar10 = (short)piVar6;
    if (iVar3 != 0) {
      uVar4 = 0xa3;
      pcStack_8 = (code *)&stack0xffffff98;
      FUN_004132a0(&stack0xffffff98,s_C__projects_omt_OMT_Classes_OS_S_0080871c);
      piVar6 = FUN_00449b80(auStack_2c,6,0,in_stack_ffffff98,in_stack_ffffff9c,uVar4);
      iStack_40 = *piVar6;
      pvStack_10 = (void *)0x1;
      iStack_3c = piVar6[1];
      pcStack_38 = (char *)0x0;
      uStack_34 = uStack_34 & 0xffff0000;
      pcStack_8 = (code *)CONCAT22((short)((uint)iStack_40 >> 0x10),(short)piVar6[3]);
      FUN_0045f020(&pcStack_38,(short)piVar6[3] + 1);
      pcVar12 = (char *)piVar6[2];
      if (pcVar12 == (char *)0x0) {
        pcVar12 = &DAT_008098d4;
      }
      uVar7 = 0xffffffff;
      do {
        pcVar11 = pcVar12;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar11 = pcVar12 + 1;
        cVar1 = *pcVar12;
        pcVar12 = pcVar11;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar12 = pcVar11 + -uVar7;
      pcVar11 = pcStack_38;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar12;
        pcVar12 = pcVar12 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uStack_34 = CONCAT22(uStack_34._2_2_,pcStack_8._0_2_);
      pcStack_30 = (char *)piVar6[4];
      __CxxThrowException_8(&iStack_40,&DAT_007f98e8);
      pvStack_10 = (void *)0xffffffff;
      FUN_007dd9e0(apvStack_24[0]);
      sVar9 = (short)unaff_retaddr;
    }
    if (*(short *)((int)this + 0x3a) == 0) {
      pcVar12 = (char *)0x0;
      (**(code **)(**(int **)((int)this + 0x4c) + 0x5c))();
    }
    else {
      pcVar12 = (char *)((uint)(*(ushort *)((int)this + 0x34) >> 8) << 0x10 |
                         *(ushort *)((int)this + 0x36) & 0xffffff00 |
                        (uint)(*(ushort *)((int)this + 0x38) >> 8));
      (**(code **)(**(int **)((int)this + 0x4c) + 0x5c))();
    }
    if ((*(byte *)((int)this + 0x5c) & 1) == 0) {
      iStack_40 = (int)(short)uStack_4 + (int)sVar9;
      (**(code **)(**(int **)((int)this + 0x50) + 0x30))
                (*(int **)((int)this + 0x50),1,&stack0xffffffb4,2);
    }
    iVar3 = (**(code **)(**(int **)((int)this + 0x4c) + 0x28))(*(int **)((int)this + 0x4c));
    if (iVar3 == -0x7789fe3e) {
      uVar4 = FUN_00476180(*(int *)((int)this + 0x54));
      if ((short)uVar4 != 0) {
        sVar10 = 0x30e3;
        iVar3 = (**(code **)(**(int **)((int)this + 0x4c) + 0x28))();
      }
      if (iVar3 == 0) {
        ExceptionList = pvStack_10;
        return;
      }
      *(undefined2 *)((int)this + 0x5a) = 1;
    }
    if (iVar3 != 0) {
      uVar4 = 199;
      FUN_004132a0(&stack0xffffffa0,s_C__projects_omt_OMT_Classes_OS_S_0080871c);
      puVar5 = FUN_00449b80(apvStack_24,6,0,pcVar12,sVar10,uVar4);
      pcStack_38 = (char *)*puVar5;
      pcStack_8 = (code *)0x2;
      uStack_34 = puVar5[1];
      pcStack_30 = (char *)0x0;
      auStack_2c[0] = 0;
      uVar2 = *(ushort *)(puVar5 + 3);
      FUN_0045f020(&pcStack_30,uVar2 + 1);
      pcVar12 = (char *)puVar5[2];
      if (pcVar12 == (char *)0x0) {
        pcVar12 = &DAT_008098d4;
      }
      uVar7 = 0xffffffff;
      do {
        pcVar11 = pcVar12;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar11 = pcVar12 + 1;
        cVar1 = *pcVar12;
        pcVar12 = pcVar11;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar12 = pcVar11 + -uVar7;
      pcVar11 = pcStack_30;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar12;
        pcVar12 = pcVar12 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uStack_28 = puVar5[4];
      auStack_2c[0] = uVar2;
      __CxxThrowException_8(&pcStack_38,&DAT_007f98e8);
      pcStack_8 = (code *)0xffffffff;
      FUN_007dd9e0(pvStack_1c);
    }
  }
  ExceptionList = pvStack_10;
  return;
}



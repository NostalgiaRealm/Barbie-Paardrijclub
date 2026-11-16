
/* ==== FUN_00481a60 @ 00481a60 ==== 
 * signature: undefined __thiscall FUN_00481a60(void * this, int * param_1)
 * body: 00481a60-00482277
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall FUN_00481a60(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  int *piVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar11;
  int iVar12;
  int *unaff_EBP;
  int unaff_ESI;
  void *pvVar13;
  int unaff_EDI;
  char *pcVar14;
  int iVar15;
  char *in_stack_ffffff60;
  short in_stack_ffffff64;
  undefined4 uVar16;
  undefined4 uStack_84;
  int iStack_80;
  undefined1 *puStack_6c;
  int *piStack_68;
  uint uStack_64;
  int *piStack_60;
  uint uStack_5c;
  uint uStack_58;
  int iStack_54;
  void *local_50;
  int local_4c;
  int iStack_48;
  char *pcStack_44;
  void *pvStack_40;
  int iStack_3c;
  undefined1 auStack_38 [8];
  LPVOID pvStack_30;
  short sStack_20;
  undefined4 uStack_1c;
  int *piStack_14;
  undefined4 uStack_10;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007edf98;
  local_c = ExceptionList;
  if (*(int *)((int)this + 0x3c) == 0) {
    return;
  }
  iStack_80 = 0;
  iVar2 = *param_1;
  uStack_84 = (uint *)0x481aa1;
  ExceptionList = &local_c;
  local_50 = this;
  local_4c = iVar2;
  (**(code **)(iVar2 + 0x48))();
  if ((*(byte *)(param_1 + 0xe) & 2) != 0) {
    uStack_84 = (uint *)0x481aac;
    (**(code **)(iVar2 + 0x4c))();
    ExceptionList = local_c;
    return;
  }
  uStack_84 = (uint *)0x481ab9;
  piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x3c) + 0xc))();
  uStack_84 = &uStack_64;
  piStack_60 = piVar6;
  (**(code **)(iVar2 + 100))();
  if (unaff_EDI == 0) {
LAB_00481af7:
    (**(code **)(**(int **)((int)this + 0x3c) + 0x10))();
    (**(code **)(iVar2 + 0x4c))();
    uVar16 = 0xaa;
    puStack_6c = &stack0xffffff60;
    FUN_004132a0(&stack0xffffff60,s_C__projects_omt_OMT_Classes_Grap_0080818c);
    piVar6 = FUN_00449b80(auStack_38,0x16,0,in_stack_ffffff60,in_stack_ffffff64,uVar16);
    local_4c = *piVar6;
    uStack_1c = 0;
    iStack_48 = piVar6[1];
    pcStack_44 = (char *)0x0;
    pvStack_40 = (void *)((uint)pvStack_40 & 0xffff0000);
    iVar2 = piVar6[3];
    FUN_0045f020(&pcStack_44,(short)iVar2 + 1);
    pcVar7 = (char *)piVar6[2];
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_008098d4;
    }
    uVar8 = 0xffffffff;
    do {
      pcVar14 = pcVar7;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar14 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar14;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar7 = pcVar14 + -uVar8;
    pcVar14 = pcStack_44;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar14 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar14 = pcVar14 + 1;
    }
    pvStack_40 = (void *)CONCAT22(pvStack_40._2_2_,(short)iVar2);
    iStack_3c = piVar6[4];
    __CxxThrowException_8(&local_4c,&DAT_007f98e8);
    uStack_1c = 0xffffffff;
    FUN_007dd9e0(pvStack_30);
    piVar6 = unaff_EBP;
    param_1 = piStack_14;
  }
  else {
    in_stack_ffffff64 = 0x1aee;
    sVar4 = (**(code **)(*(int *)this + 0x3c))();
    if (sVar4 == 0) goto LAB_00481af7;
  }
  if ((short)piStack_60 < 0) {
    piStack_60 = (int *)-(int)piStack_60;
  }
  puStack_6c = (undefined1 *)param_1[7];
  iVar2 = param_1[8];
  uVar8 = uStack_10 - (int)puStack_6c;
  uVar9 = (int)local_c - iVar2;
  iVar15 = (int)*(short *)((int)piVar6 + 2) + uVar8;
  pvStack_40 = (void *)(int)(short)piStack_60;
  pvVar13 = (void *)(uVar9 + (int)(short)*piVar6);
  iVar12 = (int)(short)iStack_80;
  sVar4 = uStack_84._2_2_ >> 4;
  if (((((int)pvVar13 < 1) || (iVar15 < 1)) || ((int)pvStack_40 <= (int)uVar9)) ||
     (iVar12 <= (int)uVar8)) {
    bVar3 = false;
  }
  else {
    uStack_5c = ((int)uVar8 < 0) - 1 & uVar8;
    uStack_58 = ((int)uVar9 < 0) - 1 & uVar9;
    iStack_54 = iVar12;
    if (iVar15 < iVar12) {
      iStack_54 = iVar15;
    }
    local_50 = pvStack_40;
    if ((int)pvVar13 < (int)pvStack_40) {
      local_50 = pvVar13;
    }
    bVar3 = true;
  }
  uStack_10 = iVar2;
  if (!bVar3) {
    (**(code **)(*(int *)piStack_68[0xf] + 0x10))();
    (**(code **)(uStack_64 + 0x4c))();
    ExceptionList = local_c;
    return;
  }
  if (((uVar8 == uStack_5c) && (uVar9 == uStack_58)) &&
     ((iVar15 == iStack_54 && (pvVar13 == local_50)))) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (!bVar3) {
    iStack_54 = iStack_54 - (int)(puStack_6c + uVar8);
    uStack_58 = uStack_58 - (uVar9 + iVar2);
    uStack_5c = uStack_5c - (int)(puStack_6c + uVar8);
    local_50 = (void *)((int)local_50 - (uVar9 + iVar2));
    (**(code **)(*piStack_68 + 0x20))(piStack_14,&uStack_5c);
    goto LAB_00482249;
  }
  uStack_10 = CONCAT22((short)((uint)iVar2 >> 0x10),DAT_00808004);
  DAT_00808004 = (ushort)(piStack_14[0xd] == 4);
  puVar10 = (uint *)(unaff_ESI * uVar9 + unaff_EDI + (uVar8 << ((byte)sVar4 & 0x1f)));
  if (uStack_84._2_2_ == 8) {
    if (piStack_14[5] == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)(piStack_14[5] + 0x30);
    }
    if (piVar6 == (int *)0x0) {
      if (DAT_0081d35c == 0) {
        FUN_00477b30();
      }
      piVar6 = &DAT_0080fb50;
    }
    if (*(short *)((int)piVar6 + 0x9406) != 0) {
      (**(code **)(*piVar6 + 8))();
    }
    DAT_00825360 = piVar6 + 1;
    DAT_0081d358 = piVar6 + 0x401;
    DAT_00825364 = piVar6 + 0x2401;
  }
  sVar5 = (**(code **)(uStack_64 + 0x8c))();
  if (sVar5 != 0) {
    DAT_00829444 = uStack_84._2_2_;
  }
  if (pcStack_8 == (code *)0x0) {
    sVar5 = (short)unaff_ESI;
    if ((short)piStack_68[9] == 0) {
      FUN_00484cd0((int)unaff_EBP,(short)*unaff_EBP,sVar5,puVar10);
      DAT_00808004 = (ushort)uStack_10;
      goto LAB_00482249;
    }
    if (sVar4 == 0) {
      FUN_004854a0((int)unaff_EBP,(short)*unaff_EBP,sVar5,(byte *)puVar10,
                   (int *)CONCAT22(extraout_var_00,*(undefined2 *)((int)piStack_68 + 0x26)));
    }
    else {
      if (sVar4 == 1) {
        if (DAT_00808004 == 0) {
          FUN_00486050((int)unaff_EBP,(short)*unaff_EBP,sVar5,(ushort *)puVar10,
                       (int *)CONCAT22((short)((uint)piStack_68 >> 0x10),
                                       *(undefined2 *)((int)piStack_68 + 0x26)));
          DAT_00808004 = (ushort)uStack_10;
        }
        else {
          FUN_00486b10((int)unaff_EBP,(short)*unaff_EBP,sVar5,(ushort *)puVar10,
                       (int *)CONCAT22(extraout_var_00,*(undefined2 *)((int)piStack_68 + 0x26)));
          DAT_00808004 = (ushort)uStack_10;
        }
        goto LAB_00482249;
      }
      if (sVar4 == 2) {
        FUN_004875e0(unaff_EBP,(short)*unaff_EBP,sVar5,(int)puVar10,
                     CONCAT22(extraout_var,*(undefined2 *)((int)piStack_68 + 0x26)));
        DAT_00808004 = (ushort)uStack_10;
        goto LAB_00482249;
      }
    }
    DAT_00808004 = (ushort)uStack_10;
    goto LAB_00482249;
  }
  iVar2 = *(int *)pcStack_8;
  (**(code **)(iVar2 + 0x48))();
  (**(code **)(iVar2 + 100))(&stack0xffffff90,(int)&uStack_84 + 2,&uStack_10);
  sVar5 = (short)&puStack_6c;
  if (sStack_20 == 4) {
    if (sVar4 == 0) {
      FUN_0048deb0((int)&local_4c,(short)local_4c,sVar5,(byte *)&piStack_68,uStack_84,
                   (int)&stack0xffffff92);
      (**(code **)(iVar2 + 0x4c))();
      DAT_00808004 = (ushort)uStack_10;
      goto LAB_00482249;
    }
    if (sVar4 == 1) {
      if (DAT_00808004 == 0) {
        FUN_0048ec50((int)&local_4c,(short)local_4c,sVar5,(ushort *)&piStack_68,uStack_84,
                     (int)&stack0xffffff92);
        (**(code **)(iVar2 + 0x4c))();
        DAT_00808004 = (ushort)uStack_10;
      }
      else {
        FUN_0048fb30((int)&local_4c,(short)local_4c,sVar5,(ushort *)&piStack_68,uStack_84,
                     (int)&stack0xffffff92);
        (**(code **)(iVar2 + 0x4c))();
        DAT_00808004 = (ushort)uStack_10;
      }
      goto LAB_00482249;
    }
    if (sVar4 == 2) {
      FUN_00490a30(&local_4c,(short)local_4c,sVar5,(int)&piStack_68,uStack_84,(int)&stack0xffffff92)
      ;
      (**(code **)(iVar2 + 0x4c))();
      DAT_00808004 = (ushort)uStack_10;
      goto LAB_00482249;
    }
  }
  else {
    uVar11 = (undefined2)((uint)&stack0xffffff92 >> 0x10);
    if (sVar4 == 0) {
      if (*(short *)(iStack_80 + 0x24) == 0) {
        FUN_00488230((undefined1 *)&local_4c,(short)local_4c,sVar5,(undefined1 *)&piStack_68,
                     uStack_84,(int)&stack0xffffff92);
        (**(code **)(iVar2 + 0x4c))();
        DAT_00808004 = (ushort)uStack_10;
        goto LAB_00482249;
      }
      FUN_0048a0d0((byte *)&local_4c,(short)local_4c,sVar5,(byte *)&piStack_68,
                   (uint *)CONCAT22(uVar11,*(undefined2 *)(iStack_80 + 0x26)),uStack_84,
                   (int)&stack0xffffff92);
    }
    else {
      if (sVar4 == 1) {
        if (*(short *)(iStack_80 + 0x24) == 0) {
          FUN_00488c30(&local_4c,(short)local_4c,sVar5,(undefined2 *)&piStack_68,uStack_84,
                       (int)&stack0xffffff92);
          (**(code **)(iVar2 + 0x4c))();
          DAT_00808004 = (ushort)uStack_10;
        }
        else if (DAT_00808004 == 0) {
          FUN_0048ae40(&local_4c,(short)local_4c,sVar5,(ushort *)&piStack_68,
                       (uint *)CONCAT22((short)((uint)iStack_80 >> 0x10),
                                        *(undefined2 *)(iStack_80 + 0x26)),uStack_84,
                       (int)&stack0xffffff92);
          (**(code **)(iVar2 + 0x4c))();
          DAT_00808004 = (ushort)uStack_10;
        }
        else {
          FUN_0048be00(&local_4c,(short)local_4c,sVar5,(ushort *)&piStack_68,
                       (uint *)CONCAT22(uVar11,*(undefined2 *)(iStack_80 + 0x26)),uStack_84,
                       (int)&stack0xffffff92);
          (**(code **)(iVar2 + 0x4c))();
          DAT_00808004 = (ushort)uStack_10;
        }
        goto LAB_00482249;
      }
      if (sVar4 == 2) {
        if (*(short *)(iStack_80 + 0x24) == 0) {
          FUN_00489680(&local_4c,(short)local_4c,sVar5,(int *)&piStack_68,uStack_84,
                       (int)&stack0xffffff92);
          (**(code **)(iVar2 + 0x4c))();
          DAT_00808004 = (ushort)uStack_10;
        }
        else {
          FUN_0048cde0(&local_4c,(short)local_4c,sVar5,(int)&piStack_68,
                       CONCAT22(uVar11,*(undefined2 *)(iStack_80 + 0x26)),uStack_84,
                       (int)&stack0xffffff92);
          (**(code **)(iVar2 + 0x4c))();
          DAT_00808004 = (ushort)uStack_10;
        }
        goto LAB_00482249;
      }
    }
  }
  (**(code **)(iVar2 + 0x4c))();
  DAT_00808004 = (ushort)uStack_10;
LAB_00482249:
  (**(code **)(*(int *)piStack_68[0xf] + 0x10))();
  (**(code **)(uStack_64 + 0x4c))();
  ExceptionList = local_c;
  return;
}



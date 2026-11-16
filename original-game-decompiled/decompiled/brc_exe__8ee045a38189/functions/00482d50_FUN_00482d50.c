
/* ==== FUN_00482d50 @ 00482d50 ==== 
 * signature: undefined __thiscall FUN_00482d50(void * this, int * param_1)
 * body: 00482d50-0048307b
 */

void __thiscall FUN_00482d50(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *unaff_EBP;
  uint *unaff_ESI;
  ushort *puVar8;
  undefined4 unaff_EDI;
  char *pcVar9;
  int *piVar10;
  char *in_stack_ffffff70;
  short in_stack_ffffff74;
  short sVar11;
  undefined4 uVar12;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined2 auStack_5c [2];
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  char *pcStack_44;
  short sStack_40;
  int local_3c;
  undefined1 auStack_38 [8];
  LPVOID pvStack_30;
  void *pvStack_24;
  undefined4 uStack_1c;
  int *piStack_14;
  ushort *puStack_10;
  int *piStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ee000;
  piStack_c = ExceptionList;
  iVar2 = *param_1;
  uStack_70 = 0;
  uStack_74 = (undefined4 *)0x482d81;
  ExceptionList = &piStack_c;
  local_3c = iVar2;
  (**(code **)(iVar2 + 0x48))();
  uStack_74 = &uStack_48;
  (**(code **)(iVar2 + 100))();
  if (((short)uStack_74 < 8) || (unaff_EBP == (int *)0x0)) {
    uVar12 = 0x307;
    FUN_004132a0(&stack0xffffff70,s_C__projects_omt_OMT_Classes_Grap_0080818c);
    puVar3 = FUN_00449b80(auStack_38,0x14,0,in_stack_ffffff70,in_stack_ffffff74,uVar12);
    uStack_4c = *puVar3;
    uStack_48 = puVar3[1];
    pcStack_44 = (char *)0x0;
    sStack_40 = 0;
    sVar11 = *(short *)(puVar3 + 3);
    uStack_1c = 0;
    FUN_0045f020(&pcStack_44,sVar11 + 1);
    pcVar4 = (char *)puVar3[2];
    if (pcVar4 == (char *)0x0) {
      pcVar4 = &DAT_008098d4;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar9 = pcVar4;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar9 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar9;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar4 = pcVar9 + -uVar6;
    pcVar9 = pcStack_44;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar9 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar9 = pcVar9 + 1;
    }
    local_3c = puVar3[4];
    sStack_40 = sVar11;
    __CxxThrowException_8(&uStack_4c,&DAT_007f98e8);
    uStack_1c = 0xffffffff;
    FUN_007dd9e0(pvStack_30);
    param_1 = piStack_14;
  }
  piVar10 = piStack_c;
  puVar8 = puStack_10;
  if ((piStack_c == (int *)0x0) || (puStack_10 != (ushort *)0x0)) {
    unaff_ESI = (uint *)0x0;
  }
  else {
    (**(code **)(*piStack_c + 0x48))();
    sVar11 = (short)auStack_5c;
    pcVar4 = (char *)((int)&uStack_74 + 2);
    (**(code **)(*piVar10 + 100))(&stack0xffffff94,&uStack_70,(int)&uStack_70 + 2);
    if ((((unaff_ESI == (uint *)0x0) || (uStack_70._2_2_ != 1)) ||
        ((short)unaff_EDI != (short)uStack_70)) ||
       ((short)((uint)unaff_EDI >> 0x10) != uStack_74._2_2_)) {
      uVar12 = 0x311;
      FUN_004132a0(&stack0xffffff70,s_C__projects_omt_OMT_Classes_Grap_0080818c);
      puVar3 = FUN_00449b80(auStack_38,0x15,0,pcVar4,sVar11,uVar12);
      uStack_4c = *puVar3;
      uStack_48 = puVar3[1];
      pcStack_44 = (char *)0x0;
      sStack_40 = 0;
      sVar11 = *(short *)(puVar3 + 3);
      uStack_1c = 1;
      FUN_0045f020(&pcStack_44,sVar11 + 1);
      pcVar4 = (char *)puVar3[2];
      if (pcVar4 == (char *)0x0) {
        pcVar4 = &DAT_008098d4;
      }
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar4 = pcVar9 + -uVar6;
      pcVar9 = pcStack_44;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar9 = pcVar9 + 1;
      }
      local_3c = puVar3[4];
      sStack_40 = sVar11;
      __CxxThrowException_8(&uStack_4c,&DAT_007f98e8);
      uStack_1c = 0xffffffff;
      FUN_007dd9e0(pvStack_30);
      param_1 = piStack_14;
      puVar8 = puStack_10;
      piVar10 = piStack_c;
    }
  }
  FUN_00483080(this,0);
  DAT_008253ec = (**(code **)(**(int **)((int)this + 0x3c) + 0xc))();
  piVar5 = FUN_00483200(this,8,0,&iStack_50);
  *(short *)((int)piVar5 + 6) = (short)uStack_74;
  *(short *)piVar5 = uStack_74._2_2_;
  *(short *)((int)piVar5 + 2) = (short)uStack_70;
  *(undefined2 *)(piVar5 + 1) = auStack_5c[0];
  FUN_004832d0(this,unaff_EBP,*(undefined8 *)piVar5,unaff_ESI,
               (int)(iStack_58 + (iStack_58 >> 0x1f & 3U)) >> 2,puVar8,param_1);
  FUN_004831e0((int)this);
  (**(code **)(**(int **)((int)this + 0x3c) + 0x10))();
  if ((piVar10 != (int *)0x0) && (puVar8 == (ushort *)0x0)) {
    (**(code **)(*piVar10 + 0x4c))();
  }
  (**(code **)(iStack_54 + 0x4c))();
  if (puVar8 == (ushort *)0x0) {
    *(undefined2 *)((int)this + 0x4c) = 0;
  }
  else {
    *(undefined2 *)((int)this + 0x4c) = 1;
    *(undefined4 *)((int)this + 0x46) = *(undefined4 *)puVar8;
    *(ushort *)((int)this + 0x4a) = puVar8[2];
  }
  ExceptionList = pvStack_24;
  return;
}



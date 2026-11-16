
/* ==== FUN_004198b0 @ 004198b0 ==== 
 * signature: undefined4 * __thiscall FUN_004198b0(void * this, int * param_1, char * param_2, char * param_3)
 * body: 004198b0-00419e4a
 */

undefined4 * __thiscall FUN_004198b0(void *this,int *param_1,char *param_2,char *param_3)

{
  int iVar1;
  char cVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *unaff_EBP;
  uint unaff_ESI;
  char *pcVar13;
  int *piVar14;
  char *pcVar15;
  int iVar16;
  int *piVar17;
  float10 fVar18;
  float10 extraout_ST0;
  longlong lVar19;
  undefined4 uVar20;
  int *piVar21;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  int **ppiStack_80;
  undefined1 *puStack_7c;
  short sVar22;
  undefined4 uVar23;
  undefined4 uStack_4c;
  int *piStack_40;
  undefined1 auStack_3c [8];
  float fStack_34;
  float fStack_2c;
  int *piStack_28;
  void *pvStack_24;
  int *piStack_1c;
  void *pvStack_18;
  void *local_14;
  undefined4 *puStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcVar13 = param_3;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea6ed;
  puStack_c = ExceptionList;
  ExceptionList = &puStack_c;
  local_14 = this;
  FUN_00445fb0(this,param_1,param_2);
  puVar5 = (undefined4 *)((int)this + 0xc4);
  *puVar5 = 0;
  *(undefined2 *)((int)this + 200) = 0;
  iVar9 = -1;
  *(undefined ***)this = &PTR_FUN_007f1c64;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f1c5c;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_007f1c50;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f1c48;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f1c38;
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  do {
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    cVar2 = *param_3;
    param_3 = param_3 + 1;
  } while (cVar2 != '\0');
  param_3._0_2_ = ~(ushort)iVar9 - 1;
  FUN_0045f020(puVar5,~(ushort)iVar9);
  uVar10 = 0xffffffff;
  do {
    pcVar15 = pcVar13;
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    pcVar15 = pcVar13 + 1;
    cVar2 = *pcVar13;
    pcVar13 = pcVar15;
  } while (cVar2 != '\0');
  uVar10 = ~uVar10;
  pcVar13 = pcVar15 + -uVar10;
  pcVar15 = (char *)*puVar5;
  for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
    *(undefined4 *)pcVar15 = *(undefined4 *)pcVar13;
    pcVar13 = pcVar13 + 4;
    pcVar15 = pcVar15 + 4;
  }
  for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
    *pcVar15 = *pcVar13;
    pcVar13 = pcVar13 + 1;
    pcVar15 = pcVar15 + 1;
  }
  *(short *)((int)this + 200) = (short)param_3;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  iVar9 = FUN_0044da70(param_1,0x43616e76,s_hclogo_008029d8);
  if (iVar9 == 0) {
    puStack_7c = (undefined1 *)0x4199ae;
    FUN_00419730(4,s_C__projects_omt_Jetsetter_HCLogo_00802968,0x1c,&DAT_008098d4,s_log_txt_00801900
                 ,&DAT_00801908);
    (**(code **)(*param_1 + 0x1c))();
  }
  else {
    pvVar3 = operator_new(0xd0);
    local_4._0_1_ = 2;
    if (pvVar3 == (void *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_0046fd40(pvVar3,iVar9);
    }
    *(int **)((int)this + 0xcc) = piVar4;
    local_4 = CONCAT31(local_4._1_3_,1);
    (**(code **)(*piVar4 + 0x58))();
    (**(code **)(**(int **)((int)this + 0xcc) + 0x7c))();
    (**(code **)(**(int **)((int)this + 0xcc) + 0x7c))();
    uVar23 = 0;
    (**(code **)(**(int **)((int)this + 0xcc) + 4))();
    puStack_c = operator_new(0xf4);
    local_14._0_1_ = 3;
    if (puStack_c == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_00473c30(puStack_c);
    }
    *(undefined4 **)((int)this + 0xd0) = puVar5;
    piVar7 = *(int **)(iVar9 + 0x24);
    local_14 = (void *)CONCAT31(local_14._1_3_,1);
    piStack_28 = piVar7;
    (**(code **)(*piVar7 + 0x48))();
    piVar4 = (int *)&stack0xffffffa8;
    puStack_7c = &stack0xffffffa4;
    ppiStack_80 = &piStack_40;
    (**(code **)(*piVar7 + 100))();
    iVar9 = 1;
    do {
      puStack_8c = (undefined4 *)0x419ae1;
      pvStack_24 = operator_new(0x34);
      fStack_2c._0_1_ = 4;
      if (pvStack_24 == (void *)0x0) {
        piStack_1c = (int *)0x0;
        piVar7 = piVar4;
      }
      else {
        puStack_8c = (undefined4 *)0x419afa;
        piStack_1c = FUN_0045f920(pvStack_24,1);
        piVar7 = piVar4;
      }
      piVar14 = piStack_1c;
      fStack_2c = (float)CONCAT31(fStack_2c._1_3_,1);
      piVar4 = FUN_0046c780();
      iVar6 = (**(code **)(*piVar4 + 0x3c))();
      iVar8 = *piVar14;
      pvStack_24 = (void *)(uint)(iVar6 != 0);
      if (pvStack_24 == (void *)0x0) {
        FUN_00471260();
      }
      else {
        FUN_004717c0();
      }
      puStack_8c = (undefined4 *)0x419b3f;
      (**(code **)(iVar8 + 0x10))();
      uStack_90 = 0;
      piVar21 = (int *)0x0;
      uVar10 = unaff_ESI;
      puStack_8c = unaff_EBP;
      piVar4 = piVar7;
      (**(code **)(*piVar14 + 0x14))();
      piVar14 = (int *)piVar14[9];
      uVar20 = 0;
      (**(code **)(*piVar14 + 0x48))();
      (**(code **)(*piVar14 + 100))
                (&ppiStack_80,(int)&uStack_90 + 2,&uStack_90,auStack_3c,&stack0xffffffac);
      uVar12 = (int)(short)uVar20 * uVar10;
      piVar14 = piVar7;
      piVar17 = piVar21;
      for (uVar11 = uVar12 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *piVar17 = *piVar14;
        piVar14 = piVar14 + 1;
        piVar17 = piVar17 + 1;
      }
      for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
        *(char *)piVar17 = (char)*piVar14;
        piVar14 = (int *)((int)piVar14 + 1);
        piVar17 = (int *)((int)piVar17 + 1);
      }
      iVar16 = (int)(short)uVar20;
      fVar18 = (float10)uStack_90 * (float10)6.283185307179586 * (float10)0.08333333333333333;
      iVar6 = iVar16 / 2;
      puStack_8c = (undefined4 *)iVar6;
      iVar8 = iVar6;
      if (iVar6 < iVar16) {
        do {
          puStack_7c = (undefined1 *)((iVar16 - iVar6) * (iVar16 / 0xe));
          fsin((float10)(int)puStack_7c / (float10)(iVar8 + 1) + fVar18);
          puStack_8c = (undefined4 *)iVar6;
          lVar19 = __ftol();
          if (iVar6 < -(int)lVar19) {
            piVar14 = (int *)(iVar6 * uVar10 + (int)piVar7);
            piVar17 = (int *)(iVar6 * uVar10 + (int)piVar21);
            for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *piVar17 = *piVar14;
              piVar14 = piVar14 + 1;
              piVar17 = piVar17 + 1;
            }
LAB_00419c77:
            for (uVar11 = uVar10 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(char *)piVar17 = (char)*piVar14;
              piVar14 = (int *)((int)piVar14 + 1);
              piVar17 = (int *)((int)piVar17 + 1);
            }
          }
          else {
            iVar1 = (int)lVar19 + iVar6;
            if (iVar1 < iVar16) {
              piVar14 = (int *)(iVar1 * uVar10 + (int)piVar7);
              piVar17 = (int *)(iVar6 * uVar10 + (int)piVar21);
              for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
                *piVar17 = *piVar14;
                piVar14 = piVar14 + 1;
                piVar17 = piVar17 + 1;
              }
              goto LAB_00419c77;
            }
          }
          iVar16 = (int)(short)uVar20;
          iVar6 = iVar6 + 1;
          fVar18 = extraout_ST0;
          puStack_8c = (undefined4 *)iVar6;
          iVar8 = iVar8 + 1;
        } while (iVar6 < iVar16);
      }
      (**(code **)(*piVar4 + 0x4c))();
      unaff_EBP = operator_new(0x34);
      if (unaff_EBP == (undefined4 *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = FUN_00470070(unaff_EBP);
      }
      (**(code **)(*piVar7 + 0x14))(uStack_4c);
      if (*(int *)((int)this + 0xd0) == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *(int *)((int)this + 0xd0) + 0xc4;
      }
      (**(code **)(*piVar7 + 4))(iVar8,0);
      (**(code **)(*piVar7 + 0x10))(0x41700000);
      sVar22 = (short)uVar23;
      iVar9 = iVar9 + 1;
    } while (iVar9 < 0xd);
    (**(code **)(*piStack_40 + 0x4c))();
    puStack_8c = (undefined4 *)0x419d2b;
    (**(code **)(**(int **)((int)this + 0xd0) + 0x58))();
    puStack_8c = (undefined4 *)0x1;
    uStack_90 = 0x419d42;
    (**(code **)(*(int *)(*(int *)((int)this + 0xd0) + 0xc4) + 0x18))();
    *(undefined2 *)(*(int *)((int)this + 0xd0) + 0xe6) = 1;
    uStack_90 = 1;
    (**(code **)(*(int *)(*(int *)((int)this + 0xd0) + 0xc4) + 4))(0);
    fStack_2c = (float)((0x1e0 - (short)ppiStack_80) / 2);
    fStack_34 = (float)((0x280 - sVar22) / 2);
    (**(code **)(**(int **)((int)this + 0xd0) + 4))(fStack_34,fStack_2c,0x43480000);
    (**(code **)(**(int **)((int)this + 0xd0) + 0x30))(1);
    FUN_00447270(this,s_music_00802960);
    pvVar3 = operator_new(0x34);
    if (pvVar3 == (void *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_0042fef0(pvVar3,8000);
    }
    *(int **)((int)this + 0xd4) = piVar4;
    (**(code **)(*piVar4 + 0x1c))(0x32e6);
    (**(code **)(*(int *)(*(int *)((int)this + 0xd4) + 0xc) + 8))
              (-(uint)(this != (void *)0x0) & (int)this + 0x18U);
  }
  ExceptionList = pvStack_18;
  return this;
}



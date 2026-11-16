
/* ==== FUN_004505a0 @ 004505a0 ==== 
 * signature: undefined4 __thiscall FUN_004505a0(void * this, char * param_1, short param_2, short param_3, short param_4, short param_5, int param_6, short param_7)
 * body: 004505a0-00450adc
 */

undefined4 __thiscall
FUN_004505a0(void *this,char *param_1,short param_2,short param_3,short param_4,short param_5,
            int param_6,short param_7)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  int iVar4;
  LPCSTR pCVar5;
  int *piVar6;
  int *piVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  undefined4 uVar14;
  LPCSTR local_b4;
  uint local_b0;
  void *local_ac;
  int *local_a8;
  undefined2 uStack_a4;
  undefined2 uStack_a2;
  undefined2 uStack_a0;
  int local_9c;
  short local_98;
  short local_94;
  undefined1 uStack_18;
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_007ebe15;
  local_c = ExceptionList;
  local_b4 = (LPCSTR)0x0;
  local_b0 = local_b0 & 0xffff0000;
  uVar11 = 0xffffffff;
  piVar6 = (int *)((int)this + 0xe4);
  pcVar3 = param_1;
  do {
    if (uVar11 == 0) break;
    uVar11 = uVar11 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  local_ac = (void *)(~uVar11 - 1);
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0045f020(piVar6,(short)~uVar11);
  uVar11 = 0xffffffff;
  do {
    pcVar3 = param_1;
    if (uVar11 == 0) break;
    uVar11 = uVar11 - 1;
    pcVar3 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar3;
  } while (cVar1 != '\0');
  uVar11 = ~uVar11;
  pcVar3 = pcVar3 + -uVar11;
  pcVar13 = (char *)*piVar6;
  for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
    *pcVar13 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar13 = pcVar13 + 1;
  }
  *(undefined2 *)((int)this + 0xe8) = local_ac._0_2_;
  *(int *)((int)this + 0x100) = (int)param_3;
  *(int *)((int)this + 0x10c) = (int)param_7;
  *(undefined4 *)((int)this + 0x120) =
       *(undefined4 *)(*(int *)(*(int *)((int)*(void **)((int)this + 0xdc) + 0xec) + 0x94) + 0xa8);
  pcVar3 = (char *)*piVar6;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_008098d4;
  }
  iVar4 = FUN_0044d080(*(void **)((int)this + 0xdc),pcVar3,(int *)&local_b4);
  if (iVar4 == 0) {
    pcVar3 = s_Error_loading_movie__s__couldn_t_008073d8;
    uVar14 = 0x66;
LAB_004509fe:
    FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcmo_0080732c,uVar14,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)pcVar3);
  }
  else {
    pCVar5 = local_b4;
    if (local_b4 == (LPCSTR)0x0) {
      pCVar5 = &DAT_008098d4;
    }
    iVar4 = FUN_00450ee0(pCVar5,&local_9c);
    if (iVar4 == 0) {
      pcVar3 = s_Error_getting_Smacker_info_for_m_008073ac;
      uVar14 = 0x6d;
    }
    else {
      *(short *)((int)this + 0x110) = local_98;
      *(short *)((int)this + 0x112) = local_94;
      if (*(int *)((int)this + 0x100) != 0) {
        *(short *)((int)this + 0x110) = local_98 * 2;
        *(short *)((int)this + 0x112) = local_94 * 2;
        uVar14 = _SmackBlitOpen_4(2);
        *(undefined4 *)((int)this + 0x11c) = uVar14;
      }
      *(int *)((int)this + 0x104) = (int)param_4;
      if (param_4 != 0) {
        FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcmo_0080732c,0x90,&DAT_008098d4,
                     s_log_txt_00801900,(byte *)s_DirectToScreen_flag_ignored_for_m_00807354);
        *(undefined4 *)((int)this + 0x104) = 0;
      }
      piVar6 = local_a8;
      if (*(int *)((int)this + 0x104) != 0) {
        piVar6 = FUN_0046c780();
        piVar6 = (int *)(**(code **)(*piVar6 + 0x3c))();
        if (piVar6 == (int *)0x0) {
          *(undefined4 *)((int)this + 0x104) = 0;
        }
      }
      if (*(int *)((int)this + 0x104) == 0) {
        if (*(int *)((int)this + 0x108) == 0) {
          local_ac = operator_new(0x58);
          local_4 = CONCAT31(local_4._1_3_,2);
          if (local_ac == (void *)0x0) goto LAB_004507e0;
          piVar6 = FUN_00457fe0(local_ac,1);
        }
        else {
          local_ac = operator_new(0x9c);
          local_4 = CONCAT31(local_4._1_3_,1);
          if (local_ac == (void *)0x0) {
LAB_004507e0:
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = FUN_00474000(local_ac,0,1);
          }
        }
        local_4 = local_4 & 0xffffff00;
        uStack_a4 = 0xffff;
        uStack_a2 = 0;
        uStack_a0 = 0xffff;
        piVar7 = FUN_0046c780();
        sVar2 = (**(code **)(*piVar7 + 0x2c))();
        if (sVar2 != 8) {
          (**(code **)(*piVar6 + 0x70))(DAT_0080a3e4);
        }
        uVar14 = DAT_0080e9c4;
        DAT_0080e9c4 = 1;
        uVar11 = -(uint)(*(int *)((int)this + 0x10c) != 0) & (uint)&uStack_a4;
        (**(code **)(*piVar6 + 0xc))
                  (CONCAT22((short)((uint)&uStack_a4 >> 0x10),*(undefined2 *)((int)this + 0x110)),
                   CONCAT22((short)(uVar11 >> 0x10),*(undefined2 *)((int)this + 0x112)),0,uVar11,8);
        DAT_0080e9c4 = uVar14;
        pvVar8 = operator_new(0x34);
        uStack_18 = 3;
        if (pvVar8 == (void *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = FUN_0045f920(pvVar8,1);
        }
        uStack_18 = 0;
        (**(code **)(*piVar7 + 0x18))(piVar6);
        (**(code **)(*(int *)this + 0x94))(piVar7);
      }
      if (piVar6 == (int *)0x0) {
        FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcmo_0080732c,0xb5,&DAT_008098d4,
                     s_log_txt_00801900,(byte *)s_Error_loading_movie__s__NULL_Gfx_00807304);
        goto LAB_00450ab8;
      }
      uVar11 = 0xfe000;
      if (param_2 != 0) {
        uVar11 = 0xfe200;
      }
      if (param_5 != 0) {
        uVar11 = uVar11 | 0x400;
      }
      pCVar5 = local_b4;
      if (param_6 == 0) {
        if (local_b4 == (LPCSTR)0x0) {
          pCVar5 = &DAT_008098d4;
        }
        param_6 = -1;
      }
      else {
        if (local_b4 == (LPCSTR)0x0) {
          pCVar5 = &DAT_008098d4;
        }
        uVar11 = uVar11 | 0x100;
      }
      iVar4 = _SmackOpen_12(pCVar5,uVar11,param_6);
      *(int *)((int)this + 0xe0) = iVar4;
      if (iVar4 == 0) goto LAB_00450ab8;
      iVar4 = *piVar6;
      *(undefined4 *)((int)this + 0xec) = 1;
      *(undefined4 *)((int)this + 0xf8) = 0;
      (**(code **)(iVar4 + 0x48))(0);
      (**(code **)(iVar4 + 100))
                ((int *)((int)this + 0x114),(int)this + 0x110,(int)this + 0x112,&uStack_a2,&local_ac
                );
      if (*(int *)((int)this + 0x100) != 0) {
        pvVar8 = operator_new(((int)local_a8 * (int)*(short *)((int)this + 0x112)) / 4);
        *(void **)((int)this + 0x118) = pvVar8;
        if (pvVar8 != (void *)0x0) {
          iVar9 = (int)*(short *)((int)this + 0x112) / 2;
          iVar10 = (int)*(short *)((int)this + 0x110) / 2;
LAB_00450a3b:
          _SmackToBuffer_28(*(undefined4 *)((int)this + 0xe0),0,0,iVar10,iVar9,pvVar8,0);
          (**(code **)(*(int *)this + 0xa4))();
          (**(code **)(iVar4 + 0x4c))();
          local_4 = 0xffffffff;
          FUN_007dd9e0(local_b4);
          ExceptionList = local_c;
          return 1;
        }
        pcVar3 = s_Unexpected_error__no_gfxworld_fo_008072cc;
        uVar14 = 0xda;
        goto LAB_004509fe;
      }
      pvVar8 = *(void **)((int)this + 0x114);
      if (pvVar8 != (void *)0x0) {
        iVar9 = (int)*(short *)((int)this + 0x112);
        iVar10 = (int)*(short *)((int)this + 0x110);
        goto LAB_00450a3b;
      }
      pcVar3 = s_Unexpected_error__no_gfxworld_fo_008072cc;
      uVar14 = 0xe2;
    }
    FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcmo_0080732c,uVar14,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)pcVar3);
  }
LAB_00450ab8:
  local_4 = 0xffffffff;
  FUN_007dd9e0(local_b4);
  ExceptionList = local_c;
  return 0;
}



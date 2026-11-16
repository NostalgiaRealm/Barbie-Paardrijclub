
void __fastcall FUN_004331e0(int *param_1)

{
  bool bVar1;
  short sVar2;
  int *piVar3;
  DWORD DVar4;
  undefined4 uVar5;
  uint uVar6;
  void *pvVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007eb3b3;
  local_c = ExceptionList;
  if ((short)param_1[0xcc] == 0) {
    return;
  }
  ExceptionList = &local_c;
  param_1[0x1da] = 0;
  FUN_0041d3a0(param_1);
  OutputDebugStringA(s_TrailNode::HorseStop()_00804e3c);
  OutputDebugStringA(&DAT_008002d0);
  (**(code **)(*param_1 + 0x44))(3);
  piVar3 = FUN_0046c780();
  (**(code **)(*piVar3 + 0x14))(1);
  if (param_1[0xcb] != 0) {
    FUN_00434d00(param_1);
  }
  param_1[0xcb] = 0;
  DVar4 = GetTickCount();
  param_1[0x72] = DVar4;
  *(undefined2 *)(param_1 + 0xcc) = 0;
  *(undefined2 *)(param_1[0xc9] + 0xfe) = 1;
  FUN_00439a70((int)param_1);
  iVar10 = param_1[0x6e];
  bVar1 = true;
  if (*(short *)(iVar10 + 0x3fc) != 0) {
    *(undefined2 *)(iVar10 + 0x3fc) = 0;
    iVar10 = param_1[0x100];
    bVar1 = false;
    if (iVar10 == 0) {
      *(undefined2 *)((int)param_1 + 0x752) = 1;
      *(undefined2 *)(param_1 + 0x1d4) = 1;
      *(undefined2 *)((int)param_1 + 0x74e) = 1;
      *(undefined2 *)(param_1 + 0x1d3) = 1;
      FUN_0041a620((void *)(param_1[0xb5] + 0x14),0x264);
      param_1[0x1ae] = 1;
      *(undefined2 *)(param_1 + 0xfb) = 1;
      goto LAB_00433d08;
    }
    if (iVar10 == 1) {
      FUN_0041a620((void *)(param_1[0xb5] + 0x14),0x5f);
      param_1[0x1ae] = 0;
      FUN_00434160(param_1,s_decision0_00804e30);
      param_1[0x1fd] = 7000;
      if ((*(int *)(param_1[0x6e] + 0x324) != 0) &&
         (uVar5 = FUN_0041e6a0(param_1), (short)uVar5 == 0)) {
        FUN_00447270(param_1,s_PagerDelay_00804bcc);
      }
      goto LAB_00433d08;
    }
    if (iVar10 == 2) {
      if ((*(int *)(param_1[0x6e] + 0x3d0) != 1) && (DAT_00809fde == 0)) {
        FUN_0041a620((void *)(param_1[0xb5] + 0x14),0x73);
        param_1[0x1ae] = 0;
        FUN_00434160(param_1,s_decision0_00804e30);
        if ((*(int *)(param_1[0x6e] + 0x3d0) == 6) &&
           (uVar5 = FUN_0041e6a0(param_1), (short)uVar5 == 0)) {
          FUN_0041de10((int)param_1);
        }
        goto LAB_00433d08;
      }
      FUN_0041a620((void *)(param_1[0xb5] + 0x14),0x96);
      param_1[0x1ae] = 1;
      FUN_00434160(param_1,s_decision1_00804e24);
      FUN_0041d020(param_1,s_bridge_rail_00804e18,(char *)0x0);
      iVar10 = *(int *)(param_1[0x6e] + 0x26c);
      if (iVar10 == 1) {
        iVar10 = 1;
LAB_004334a1:
        FUN_0041c6a0(param_1,iVar10);
        *(undefined4 *)(param_1[0x6e] + 0x26c) = 0;
        goto LAB_00433d08;
      }
      if (iVar10 != 3) {
        if (iVar10 != 4) goto LAB_00433d08;
        iVar10 = 4;
LAB_004334bb:
        FUN_0041c6a0(param_1,iVar10);
        *(undefined4 *)(param_1[0x6e] + 0x26c) = 0;
        goto LAB_00433d08;
      }
      iVar10 = 3;
    }
    else {
      if (iVar10 != 3) goto LAB_00433d08;
      FUN_0041a620((void *)(param_1[0xb5] + 0x14),0x41);
      param_1[0x1ae] = 0;
      FUN_00434160(param_1,s_decision0_00804e30);
      if ((*(int *)(param_1[0x6e] + 0x3d0) == 7) &&
         (uVar5 = FUN_0041e6a0(param_1), (short)uVar5 == 0)) {
        FUN_0041de10((int)param_1);
      }
      iVar10 = *(int *)(param_1[0x6e] + 0x26c);
      if (iVar10 != 1) {
        if (iVar10 == 3) {
          iVar10 = 3;
          goto LAB_004334bb;
        }
        if (iVar10 != 4) goto LAB_00433d08;
        iVar10 = 4;
        goto LAB_004334a1;
      }
      iVar10 = 1;
    }
    FUN_0041c6a0(param_1,iVar10);
    *(undefined4 *)(param_1[0x6e] + 0x26c) = 0;
    goto LAB_00433d08;
  }
  if (*(short *)(iVar10 + 0x3fe) != 0) {
    *(undefined2 *)(iVar10 + 0x3fe) = 0;
    if (param_1[0x100] != 4) {
      if (param_1[0x100] == 5) {
        if (*(short *)(param_1[0x6e] + 0x400) == 0) {
          FUN_0041a620((void *)(param_1[0xb5] + 0x14),0x5a);
          param_1[0x1ae] = 0;
          FUN_00434160(param_1,s_decision0_00804e30);
        }
        else {
          FUN_0041a620((void *)(param_1[0xb5] + 0x14),0x1d2);
          param_1[0x1ae] = 1;
          FUN_00434160(param_1,s_decision1_00804e24);
        }
      }
      else {
        OutputDebugStringA(&DAT_008002d0);
        OutputDebugStringA(s_***_ERROR_***_00800768);
        OutputDebugStringA(s_TrailNode::HorseStop()_-_invalid_00804ddc);
        OutputDebugStringA(s_***_ERROR_***_00800768);
        OutputDebugStringA(&DAT_008002d0);
        OutputDebugStringA(&DAT_008002d0);
      }
      goto LAB_00433d08;
    }
    if (*(short *)(param_1[0x6e] + 0x400) == 0) {
      FUN_0041a620((void *)(param_1[0xb5] + 0x14),100);
      param_1[0x1ae] = 0;
      FUN_00434160(param_1,s_decision0_00804e30);
      goto LAB_00433d08;
    }
    FUN_0041a620((void *)(param_1[0xb5] + 0x14),0x1cc);
LAB_0043351a:
    param_1[0x1ae] = 2;
    FUN_00434160(param_1,s_decision2_00804e0c);
    goto LAB_00433d08;
  }
  uVar6 = FUN_00437260((int)param_1);
  param_1[0x1ae] = 5;
  uVar9 = 0;
  do {
    iVar10 = (uVar9 + param_1[0x100] * 5) * 8;
    if ((*(uint *)(&DAT_007f3b80 + iVar10) <= uVar6) && (uVar6 <= *(uint *)(&DAT_007f3b84 + iVar10))
       ) {
      if (param_1[0x100] == 3) {
        if (((uVar9 == 0) && (*(int *)(param_1[0x6e] + 0x3d0) == 0xc)) && (0x5a < uVar6)) break;
        if ((false) || (uVar9 != 0)) goto LAB_0043366c;
        if (*(int *)(param_1[0x6e] + 0x3d0) != 7) {
          param_1[0x1ae] = 0;
          FUN_00434160(param_1,s_decision1_00804e24);
          break;
        }
      }
      else {
LAB_0043366c:
        if (4 < uVar9) goto LAB_004336d2;
      }
      switch(uVar9) {
      default:
        param_1[0x1ae] = 0;
        pcVar11 = s_decision0_00804e30;
        break;
      case 1:
        param_1[0x1ae] = 1;
        pcVar11 = s_decision1_00804e24;
        break;
      case 2:
        param_1[0x1ae] = 2;
        pcVar11 = s_decision2_00804e0c;
        break;
      case 3:
        param_1[0x1ae] = 3;
        pcVar11 = s_decision3_00804dd0;
        break;
      case 4:
        param_1[0x1ae] = 4;
        pcVar11 = s_decision4_00804dc4;
      }
      FUN_00434160(param_1,pcVar11);
    }
LAB_004336d2:
    uVar9 = uVar9 + 1;
  } while ((int)uVar9 < 5);
  iVar10 = param_1[0x100];
  if (iVar10 == 0) {
    iVar10 = param_1[0x1ae];
    if (iVar10 == 0) {
      piVar3 = FUN_0041d020(param_1,s_aat_rr_sign_00804db8,(char *)0x0);
      param_1[0x1a4] = (int)piVar3;
      piVar3[0x47] = 0x2712;
      pvVar7 = operator_new(0xa0);
      uStack_4 = 0;
      if (pvVar7 == (void *)0x0) {
        uStack_4 = 0xffffffff;
        param_1[0x1a6] = 0;
      }
      else {
        puVar8 = FUN_00401160(pvVar7,param_1,param_1[0x1a4],7);
        uStack_4 = 0xffffffff;
        param_1[0x1a6] = (int)puVar8;
      }
    }
    else if (iVar10 == 2) {
      piVar3 = FUN_0041d020(param_1,(char *)&PTR_LAB_0080466c,(char *)0x0);
      param_1[0x1aa] = (int)piVar3;
      piVar3[0x47] = 0x2717;
      if (*(int *)(param_1[0x6e] + 0x3d0) == 9) {
        param_1[0x1ab] = 0;
      }
      else {
        pvVar7 = operator_new(0xa0);
        uStack_4 = 1;
        if (pvVar7 == (void *)0x0) {
          uStack_4 = 0xffffffff;
          param_1[0x1ab] = 0;
        }
        else {
          puVar8 = FUN_00401160(pvVar7,param_1,param_1[0x1aa],7);
          uStack_4 = 0xffffffff;
          param_1[0x1ab] = (int)puVar8;
        }
      }
    }
    else if (iVar10 == 3) {
      FUN_0041d020(param_1,s_cow_cud_00804db0,(char *)0x0);
      piVar3 = FUN_0041d020(param_1,s_sandees_cow_00804da4,(char *)0x0);
      param_1[0x1ac] = (int)piVar3;
      piVar3[0x47] = 0x2718;
      pvVar7 = operator_new(0xa0);
      uStack_4 = 2;
      if (pvVar7 == (void *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = FUN_00401160(pvVar7,param_1,param_1[0x1ac],7);
      }
      param_1[0x1ad] = (int)puVar8;
      uStack_4 = 0xffffffff;
      if (true) {
        FUN_0044c2a0((void *)param_1[0x6e],s_cowchew_00804d9c,-1,0,0,0,0,0x70,0xffff,0,0);
      }
    }
    goto LAB_00433d08;
  }
  if (iVar10 == 1) {
    iVar10 = param_1[0x1ae];
joined_r0x00433cf8:
    if (iVar10 != 5) goto LAB_00433d08;
    pcVar11 = s_cottageGrass_00804d20;
  }
  else {
    if (iVar10 != 2) {
      if ((iVar10 == 3) && (param_1[0x1ae] == 0)) goto LAB_00433d08;
      if (iVar10 == 4) {
        iVar10 = param_1[0x1ae];
        if (iVar10 == 0) {
          piVar3 = FUN_0041d020(param_1,s_mailbox_00804d70,(char *)0x0);
          param_1[0x1b9] = (int)piVar3;
          piVar3[0x47] = 0x2713;
          pvVar7 = operator_new(0xa0);
          uStack_4 = 3;
          if (pvVar7 == (void *)0x0) {
            uStack_4 = 0xffffffff;
            param_1[0x1bc] = 0;
          }
          else {
            puVar8 = FUN_00401160(pvVar7,param_1,param_1[0x1b9],7);
            uStack_4 = 0xffffffff;
            param_1[0x1bc] = (int)puVar8;
          }
          goto LAB_00433d08;
        }
        if (iVar10 == 1) {
          piVar3 = FUN_0041d020(param_1,s_m6_bush_00804d68,(char *)0x0);
          iVar10 = param_1[0x6e];
          param_1[0x1d5] = (int)piVar3;
          if ((*(short *)(iVar10 + 0x368) != 0) &&
             ((*(int *)(iVar10 + 0x3d0) != 5 || (*(int *)(iVar10 + 0x3d4) != 4)))) {
            (**(code **)(piVar3[0x31] + 4))(2,1);
            *(undefined4 *)(param_1[0x1d5] + 0x11c) = 0x271f;
            pvVar7 = operator_new(0xa0);
            uStack_4 = 4;
            if (pvVar7 == (void *)0x0) {
              uStack_4 = 0xffffffff;
              param_1[0x1d9] = 0;
            }
            else {
              puVar8 = FUN_00401160(pvVar7,param_1,param_1[0x1d5],8);
              uStack_4 = 0xffffffff;
              param_1[0x1d9] = (int)puVar8;
            }
          }
          goto LAB_00433d08;
        }
        if (iVar10 == 3) {
          piVar3 = FUN_0041d020(param_1,s_rrt_rr_sign_00804d5c,(char *)0x0);
          param_1[0x1a4] = (int)piVar3;
          piVar3[0x47] = 0x2712;
          pvVar7 = operator_new(0xa0);
          uStack_4 = 5;
          if (pvVar7 == (void *)0x0) {
            puVar8 = (undefined4 *)0x0;
          }
          else {
            puVar8 = FUN_00401160(pvVar7,param_1,param_1[0x1a4],7);
          }
          uStack_4 = 0xffffffff;
          param_1[0x1a6] = (int)puVar8;
          piVar3 = FUN_0041d020(param_1,s_rrt_ob_sign_00804d50,(char *)0x0);
          param_1[0x1a5] = (int)piVar3;
          piVar3[0x47] = 0x2712;
          pvVar7 = operator_new(0xa0);
          uStack_4 = 6;
          if (pvVar7 == (void *)0x0) {
            uStack_4 = 0xffffffff;
            param_1[0x1a7] = 0;
          }
          else {
            puVar8 = FUN_00401160(pvVar7,param_1,param_1[0x1a5],7);
            uStack_4 = 0xffffffff;
            param_1[0x1a7] = (int)puVar8;
          }
          goto LAB_00433d08;
        }
        if (iVar10 == 4) {
          piVar3 = FUN_0041d020(param_1,s_m4_bush_00804d48,(char *)0x0);
          param_1[0x1d5] = (int)piVar3;
          if (*(short *)(param_1[0x6e] + 0x36a) != 0) {
            (**(code **)(piVar3[0x31] + 4))(1,1);
            piVar3 = FUN_0041d020(param_1,s_m4_gate_00804d40,(char *)0x0);
            param_1[0x1cc] = (int)piVar3;
            piVar3[0x47] = 0x271d;
            pvVar7 = operator_new(0xa0);
            uStack_4 = 7;
            if (pvVar7 == (void *)0x0) {
              puVar8 = (undefined4 *)0x0;
            }
            else {
              puVar8 = FUN_00401160(pvVar7,param_1,param_1[0x1cc],7);
            }
            param_1[0x1d0] = (int)puVar8;
            uStack_4 = 0xffffffff;
            puVar8[5] = 8;
            *(undefined2 *)(puVar8 + 6) = 0;
          }
          goto LAB_00433d08;
        }
        if ((iVar10 != 5) || (uVar6 < 0x3f1)) goto LAB_00433d08;
        goto LAB_0043351a;
      }
      if ((iVar10 != 6) && (iVar10 != 7)) goto LAB_00433d08;
      iVar10 = param_1[0x1ae];
      if (iVar10 == 0) {
        piVar3 = FUN_0041d020(param_1,s_wishing_well_00804d30,(char *)0x0);
        param_1[0x1d6] = (int)piVar3;
        sVar2 = FUN_0041d120(param_1,0x17);
        if (sVar2 != 0) {
          (**(code **)(*(int *)(param_1[0x1d6] + 0xc4) + 4))(3,1);
        }
        *(undefined4 *)(param_1[0x1d6] + 0x11c) = 0x2721;
        pvVar7 = operator_new(0xa0);
        uStack_4 = 8;
        if (pvVar7 == (void *)0x0) {
          uStack_4 = 0xffffffff;
          param_1[0x1da] = 0;
        }
        else {
          puVar8 = FUN_00401160(pvVar7,param_1,param_1[0x1d6],7);
          uStack_4 = 0xffffffff;
          param_1[0x1da] = (int)puVar8;
        }
        goto LAB_00433d08;
      }
      goto joined_r0x00433cf8;
    }
    iVar10 = param_1[0x1ae];
    if (iVar10 == 0) {
      if ((uVar6 < 0x3a) || (99 < uVar6)) {
        pcVar11 = s_bell_grass_00804d84;
      }
      else {
        param_1[0x1ae] = 5;
        FUN_00434280((int)param_1);
        pcVar11 = s_obt_ggrass0_00804d90;
      }
    }
    else if (iVar10 == 1) {
      pcVar11 = s_bridge_rail_00804e18;
    }
    else if (iVar10 == 2) {
      pcVar11 = s_obt_dgrass2_00804d78;
    }
    else {
      if (iVar10 != 5) goto LAB_00433d08;
      pcVar11 = s_obt_ggrass0_00804d90;
    }
  }
  FUN_0041d020(param_1,pcVar11,(char *)0x0);
LAB_00433d08:
  DAT_00809fde = 0;
  if (param_1[0x1ae] == 5) {
    FUN_00434160(param_1,s_generic0_00804d14);
  }
  FUN_0041c100(param_1,1,0);
  if ((param_1[200] == 0) && (DAT_0080a0e4 == 0)) {
    FUN_00430160(param_1);
  }
  if (bVar1) {
    pcVar11 = s_runOn_00804d0c;
  }
  else if ((short)param_1[0x111] == 0) {
    pcVar11 = s_LookLeft_00804cf8;
  }
  else {
    pcVar11 = s_Ambient_00804d04;
  }
  FUN_00447270(param_1,pcVar11);
  param_1[0x10e] = *(int *)(param_1[0x6e] + 0x3d0);
  FUN_004416c0(param_1);
  FUN_004422c0(param_1);
  if (true) {
    switch(*(undefined4 *)(param_1[0x6e] + 0x3d0)) {
    case 0:
      FUN_00440aa0(param_1);
      break;
    case 2:
      FUN_00441ae0(param_1);
      break;
    case 4:
      FUN_00442da0(param_1);
      break;
    case 5:
      FUN_00443550(param_1);
      break;
    case 6:
      FUN_00444490(param_1);
      break;
    case 7:
      FUN_00444790(param_1);
      break;
    case 8:
      FUN_0043f0e0(param_1);
      break;
    case 9:
      FUN_0043f6e0(param_1);
      break;
    case 10:
      FUN_0043fef0(param_1);
      break;
    case 0xb:
      FUN_004402a0(param_1);
      break;
    case 0xc:
      FUN_004449e0(param_1);
      break;
    case 0xd:
      FUN_00444d30(param_1);
      break;
    case 0xe:
      FUN_00445290(param_1);
    }
  }
  if (((short)param_1[0x5f] == 0) && (param_1[0x60] == 0)) {
    FUN_00434840(param_1);
    FUN_00430930(param_1);
  }
  *(undefined2 *)(param_1 + 0x129) = 1;
  *(undefined2 *)(param_1 + 0x32) = 1;
  FUN_00431500(param_1);
  FUN_00433ed0((int)param_1);
  ExceptionList = local_c;
  return;
}

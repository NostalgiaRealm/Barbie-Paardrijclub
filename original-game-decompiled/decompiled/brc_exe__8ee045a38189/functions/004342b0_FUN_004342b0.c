
/* ==== FUN_004342b0 @ 004342b0 ==== 
 * signature: undefined __fastcall FUN_004342b0(void * param_1)
 * body: 004342b0-00434800
 */

void __fastcall FUN_004342b0(void *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00446bf0(s_cow_cud_00804db0);
  if (iVar1 == 0) {
    iVar1 = FUN_00446bf0(s_aat_rr_sign_00804db8);
    if (iVar1 == 0) {
      iVar1 = FUN_00446bf0((char *)&PTR_LAB_0080466c);
      if (iVar1 == 0) {
        iVar1 = FUN_00446bf0(s_m4_bush_00804d48);
        if (iVar1 == 0) {
          iVar1 = FUN_00446bf0(s_cottageGrass_00804d20);
          if (iVar1 != 0) {
            FUN_00446c80((int *)s_cottageGrass_00804d20);
          }
        }
        else {
          FUN_00446c80((int *)s_m4_bush_00804d48);
          FUN_00446c80((int *)s_m4_gate_00804d40);
          FUN_00446c80((int *)s_m4_sparkle_00804ecc);
          if (*(undefined4 **)((int)param_1 + 0x740) != (undefined4 *)0x0) {
            (**(code **)**(undefined4 **)((int)param_1 + 0x740))(1);
          }
          *(undefined4 *)((int)param_1 + 0x740) = 0;
          if (*(undefined4 **)((int)param_1 + 0x764) != (undefined4 *)0x0) {
            (**(code **)**(undefined4 **)((int)param_1 + 0x764))(1);
          }
          *(undefined4 *)((int)param_1 + 0x764) = 0;
        }
      }
      else {
        FUN_00446c80((int *)&PTR_LAB_0080466c);
        if (*(undefined4 **)((int)param_1 + 0x6ac) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)((int)param_1 + 0x6ac))(1);
        }
      }
    }
    else {
      FUN_00446c80((int *)s_aat_rr_sign_00804db8);
      if (*(undefined4 **)((int)param_1 + 0x698) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)param_1 + 0x698))(1);
      }
    }
  }
  else {
    FUN_00446c80((int *)s_cow_cud_00804db0);
    FUN_00446c80((int *)s_sandees_cow_00804da4);
    if (*(undefined4 **)((int)param_1 + 0x6b4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)((int)param_1 + 0x6b4))(1);
    }
    *(undefined4 *)((int)param_1 + 0x6b4) = 0;
    FUN_0044c510(*(void **)((int)param_1 + 0x1b8),s_cowchew_00804d9c);
  }
  iVar1 = FUN_00446bf0(s_m4_cottage_00804ec0);
  if (iVar1 != 0) {
    FUN_00446c80((int *)s_m4_cottage_00804ec0);
    if (*(undefined4 **)((int)param_1 + 0x6d4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)((int)param_1 + 0x6d4))(1);
    }
    *(undefined4 *)((int)param_1 + 0x6d4) = 0;
  }
  iVar1 = FUN_00446bf0(s_cottageGrass_00804d20);
  if (iVar1 != 0) {
    FUN_00446c80((int *)s_cottageGrass_00804d20);
  }
  iVar1 = FUN_00446bf0(s_windMill_00804eb4);
  if (iVar1 != 0) {
    FUN_00446c80((int *)s_windMill_00804eb4);
    if (*(undefined4 **)((int)param_1 + 0x744) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)((int)param_1 + 0x744))(1);
    }
    *(undefined4 *)((int)param_1 + 0x744) = 0;
  }
  iVar1 = FUN_00446bf0(s_windMillOverlay_00804ea4);
  if (iVar1 == 0) {
    iVar1 = FUN_00446bf0(s_bell_grass_00804d84);
    if (iVar1 == 0) {
      iVar1 = FUN_00446bf0(s_bridge_rail_00804e18);
      if (iVar1 == 0) {
        iVar1 = FUN_00446bf0(s_obt_dgrass2_00804d78);
        if (iVar1 == 0) {
          iVar1 = FUN_00446bf0(s_obt_ggrass0_00804d90);
          if (iVar1 == 0) {
            iVar1 = FUN_00446bf0(s_M7_bell_00804e9c);
            if (iVar1 == 0) {
              iVar1 = FUN_00446bf0(s_mailbox_00804d70);
              if (iVar1 == 0) {
                iVar1 = FUN_00446bf0(s_rrt_rr_sign_00804d5c);
                if (iVar1 == 0) {
                  iVar1 = FUN_00446bf0(s_m6_bush_00804d68);
                  if (iVar1 == 0) {
                    iVar1 = FUN_00446bf0(s_wishing_well_00804d30);
                    if (iVar1 != 0) {
                      iVar1 = FUN_00446bf0(s_m6_coin_cursor_00804e78);
                      if (*(int *)((int)param_1 + 0xec) == iVar1) {
                        FUN_0041be80(param_1,s_cursorOut_008001f8);
                        *(undefined2 *)((int)param_1 + 200) = 1;
                      }
                      if (*(undefined4 **)((int)param_1 + 0x768) != (undefined4 *)0x0) {
                        (**(code **)**(undefined4 **)((int)param_1 + 0x768))(1);
                      }
                      *(undefined4 *)((int)param_1 + 0x768) = 0;
                      FUN_00446c80((int *)s_wishing_well_00804d30);
                      FUN_00446c80((int *)s_m6_coin_toss_00804e68);
                      FUN_00446c80((int *)s_m6_coin_cursor_00804e78);
                    }
                  }
                  else {
                    (**(code **)(**(int **)((int)param_1 + 0x754) + 0x30))(1);
                    FUN_00446c80((int *)s_m6_bush_00804d68);
                    if (*(undefined4 **)((int)param_1 + 0x764) != (undefined4 *)0x0) {
                      (**(code **)**(undefined4 **)((int)param_1 + 0x764))(1);
                    }
                    *(undefined4 *)((int)param_1 + 0x764) = 0;
                  }
                }
                else {
                  FUN_00446c80((int *)s_rrt_rr_sign_00804d5c);
                  if (*(undefined4 **)((int)param_1 + 0x698) != (undefined4 *)0x0) {
                    (**(code **)**(undefined4 **)((int)param_1 + 0x698))(1);
                  }
                  FUN_00446c80((int *)s_rrt_ob_sign_00804d50);
                  if (*(undefined4 **)((int)param_1 + 0x69c) != (undefined4 *)0x0) {
                    (**(code **)**(undefined4 **)((int)param_1 + 0x69c))(1);
                  }
                }
              }
              else {
                if (*(undefined4 **)((int)param_1 + 0x6f0) != (undefined4 *)0x0) {
                  (**(code **)**(undefined4 **)((int)param_1 + 0x6f0))(1);
                }
                FUN_00446c80((int *)s_mailbox_00804d70);
              }
            }
            else {
              if (*(undefined4 **)((int)param_1 + 0x788) != (undefined4 *)0x0) {
                (**(code **)**(undefined4 **)((int)param_1 + 0x788))(1);
              }
              *(undefined4 *)((int)param_1 + 0x788) = 0;
              FUN_00446c80((int *)s_m7_bell_00804e94);
              FUN_00446c80((int *)s_M7_nobell_00804e88);
              *(undefined4 *)((int)param_1 + 0x784) = 0;
            }
          }
          else {
            FUN_00446c80((int *)s_obt_ggrass0_00804d90);
          }
        }
        else {
          FUN_00446c80((int *)s_obt_dgrass2_00804d78);
        }
      }
      else {
        FUN_00446c80((int *)s_bridge_rail_00804e18);
      }
    }
    else {
      FUN_00446c80((int *)s_bell_grass_00804d84);
    }
  }
  else {
    FUN_00446c80((int *)s_windMillOverlay_00804ea4);
    *(undefined4 *)((int)param_1 + 0x73c) = 0;
  }
  if (*(int *)((int)param_1 + 0x6d8) != 0) {
    FUN_00446d50(*(int *)((int)param_1 + 0x6d8));
    *(undefined4 *)((int)param_1 + 0x6d8) = 0;
  }
  if (*(undefined4 **)((int)param_1 + 0x6dc) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)param_1 + 0x6dc))(1);
    if (*(undefined4 **)((int)param_1 + 0x6e0) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)((int)param_1 + 0x6e0))(1);
    }
    *(undefined4 *)((int)param_1 + 0x6dc) = 0;
    *(undefined4 *)((int)param_1 + 0x6e0) = 0;
  }
  if (*(int *)((int)param_1 + 0x6bc) != 0) {
    if (*(int *)((int)param_1 + 0x6c0) == 0xf) {
      FUN_0044c510(*(void **)((int)param_1 + 0x1b8),s_musicbox_00800cb4);
    }
    (**(code **)(*(int *)(*(int *)((int)param_1 + 0x6bc) + 0xc4) + 4))(0,1);
    (**(code **)(**(int **)((int)param_1 + 0x6bc) + 0x30))(1);
    *(undefined4 *)((int)param_1 + 0x6bc) = 0;
    FUN_0041d0c0(param_1,*(int *)((int)param_1 + 0x6c0),0);
  }
  FUN_00430620((int)param_1);
  FUN_004418a0((int)param_1);
  FUN_004425f0((int)param_1);
  switch(*(undefined4 *)((int)param_1 + 0x438)) {
  case 0:
    FUN_00440c40(param_1);
    return;
  case 2:
    FUN_00441e50((int)param_1);
    return;
  case 4:
    FUN_00442f30(param_1);
    return;
  case 5:
    FUN_004437f0(param_1);
    return;
  case 6:
    FUN_004445f0((int)param_1);
    return;
  case 7:
    FUN_00444880((int)param_1);
    break;
  case 8:
    FUN_0043f220((int)param_1);
    return;
  case 9:
    FUN_0043f870((int)param_1);
    return;
  case 10:
    FUN_0043ff50((int)param_1);
    return;
  case 0xc:
    FUN_00444b50((int)param_1);
    return;
  case 0xd:
    FUN_00444f40((int)param_1);
    return;
  case 0xe:
    FUN_004453f0((int)param_1);
    return;
  }
  return;
}



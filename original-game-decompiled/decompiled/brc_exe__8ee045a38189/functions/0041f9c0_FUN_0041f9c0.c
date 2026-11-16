
/* ==== FUN_0041f9c0 @ 0041f9c0 ==== 
 * signature: undefined __fastcall FUN_0041f9c0(undefined4 * param_1)
 * body: 0041f9c0-0041fbfc
 */

void __fastcall FUN_0041f9c0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ea9d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f2178;
  param_1[3] = &PTR_FUN_007f2170;
  param_1[6] = &PTR_FUN_007f2164;
  param_1[0x1b] = &PTR_FUN_007f215c;
  param_1[0x1f] = &PTR_FUN_007f214c;
  local_4 = 0;
  FUN_0041d760((int)param_1);
  if ((undefined4 *)param_1[0x8d] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x8d])(1);
  }
  if ((undefined4 *)param_1[0x8e] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x8e])(1);
  }
  if ((undefined4 *)param_1[0x8f] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x8f])(1);
  }
  *(undefined2 *)((int)param_1 + 0xce) = 0;
  piVar2 = param_1 + 0x77;
  iVar1 = 0xf;
  do {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))(1);
    }
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_00446c80((int *)s_exit_bgFrog_0080327c);
  FUN_00446c80((int *)s_exit_yesFrog_0080326c);
  FUN_00446c80((int *)s_exit_noFrog_00803260);
  FUN_00446c80((int *)s_exit_creditsFrog_0080324c);
  FUN_00446c80((int *)s_BarbieCutOut_00803044);
  FUN_00446c80((int *)s_bigCoin_00803244);
  FUN_00446c80((int *)&DAT_0080323c);
  FUN_00446c80((int *)s_CoinlessFrog_0080322c);
  FUN_00446c80((int *)s_Ducks_00803224);
  FUN_00446c80((int *)s_EvilFrog_00803218);
  FUN_00446c80((int *)s_FrogAtRest_0080320c);
  FUN_00446c80((int *)s_FrogSplash_00803200);
  FUN_00446c80((int *)s_Lilly1_008031f8);
  FUN_00446c80((int *)s_Lilly10_008031f0);
  FUN_00446c80((int *)s_Lilly11_008031e8);
  FUN_00446c80((int *)s_Lilly12_008031e0);
  FUN_00446c80((int *)s_Lilly13_008031d8);
  FUN_00446c80((int *)s_Lilly14_008031d0);
  FUN_00446c80((int *)s_Lilly15_008031c8);
  FUN_00446c80((int *)s_Lilly2_008031c0);
  FUN_00446c80((int *)s_Lilly3_008031b8);
  FUN_00446c80((int *)s_Lilly4_008031b0);
  FUN_00446c80((int *)s_Lilly5_008031a8);
  FUN_00446c80((int *)s_Lilly6_008031a0);
  FUN_00446c80((int *)s_Lilly7_00803198);
  FUN_00446c80((int *)s_Lilly8_00803190);
  FUN_00446c80((int *)s_Lilly9_00803188);
  FUN_00446c80((int *)s_normalFrog_0080317c);
  FUN_00446c80((int *)s_FrogTBBag_00803170);
  FUN_00446c80((int *)s_FrogTBCamera_00803160);
  FUN_00446c80((int *)s_frogTBhelp_00803154);
  FUN_00446c80((int *)s_FrogTBHome_00803148);
  FUN_00446c80((int *)s_FrogTBMap_0080313c);
  FUN_00446c80((int *)s_FrogTBPager_00803130);
  FUN_00446c80((int *)s_FrogTBQuit_00803124);
  FUN_00446c80((int *)s_FrogCursor_00803118);
  local_4 = 0xffffffff;
  FUN_0041bc00(param_1);
  ExceptionList = pvStack_c;
  return;
}



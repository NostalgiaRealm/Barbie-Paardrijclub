
/* ==== FUN_0043d9e0 @ 0043d9e0 ==== 
 * signature: undefined __fastcall FUN_0043d9e0(undefined4 * param_1)
 * body: 0043d9e0-0043db6d
 */

void __fastcall FUN_0043d9e0(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007eb548;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f42bc;
  param_1[3] = &PTR_FUN_007f42b4;
  param_1[6] = &PTR_FUN_007f42a8;
  param_1[0x1b] = &PTR_FUN_007f42a0;
  param_1[0x1f] = &PTR_FUN_007f4290;
  local_4 = 0;
  FUN_00446c80((int *)s_signpost_00806094);
  FUN_00446c80((int *)s_sign_rabbit_00806054);
  FUN_00446c80((int *)s_sign_turtle_00806048);
  FUN_00446c80((int *)s_BarbieIntro_00802c54);
  FUN_00446c80((int *)s_introFlaps_008060b0);
  FUN_0041d760((int)param_1);
  if (DAT_00806020 == 0) {
    if (*(short *)(param_1 + 0x7f) == 0) {
      FUN_0044d720((void *)param_1[0x6e],s_trails_omt_008015f8);
      FUN_0044d720((void *)param_1[0x6e],s_trlAnims_omt_00801604);
      FUN_0044d720((void *)param_1[0x6e],
                   (&PTR_s_trailPal_omt_008047a4)[*(int *)((int)param_1[0x6e] + 0x280)]);
      if (DAT_00806020 != 0) goto LAB_0043db03;
      if (*(short *)(param_1 + 0x7f) != 0) goto LAB_0043dac8;
    }
    else {
LAB_0043dac8:
      *(undefined2 *)(param_1[0x6e] + 0x3f8) = 1;
      if (DAT_00806020 != 0) goto LAB_0043db03;
    }
    if ((undefined4 *)param_1[0x72] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x72])(1);
    }
    if ((undefined4 *)param_1[0x73] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x73])(1);
    }
  }
  else {
LAB_0043db03:
    FUN_00447590(param_1,(int *)s_Intro_00806078);
    FUN_0041d3a0(param_1);
  }
  FUN_0041d3a0(param_1);
  if (DAT_00806020 != 0) {
    DAT_00806020 = 0;
  }
  *(undefined2 *)(param_1[0x6e] + 0x3cc) = 1;
  FUN_0040ba50();
  *(undefined2 *)((int)param_1 + 0xca) = 0;
  local_4 = 0xffffffff;
  FUN_0041bc00(param_1);
  ExceptionList = pvStack_c;
  return;
}



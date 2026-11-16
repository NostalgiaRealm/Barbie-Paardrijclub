
/* ==== FUN_0042a550 @ 0042a550 ==== 
 * signature: undefined __fastcall FUN_0042a550(undefined4 * param_1)
 * body: 0042a550-0042a7d3
 */

void __fastcall FUN_0042a550(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007eb0f8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f38cc;
  param_1[3] = &PTR_FUN_007f38c4;
  param_1[6] = &PTR_FUN_007f38b8;
  param_1[0x1b] = &PTR_FUN_007f38b0;
  param_1[0x1f] = &PTR_FUN_007f38a0;
  local_4 = 0;
  if ((int *)param_1[0x7c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7c] + 4))(1);
  }
  if ((int *)param_1[0x7d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7d] + 4))(1);
  }
  if ((int *)param_1[0x7e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7e] + 4))(1);
  }
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  if ((undefined4 *)param_1[0x75] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x75])(1);
  }
  param_1[0x75] = 0;
  if ((undefined4 *)param_1[0x74] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x74])(1);
  }
  param_1[0x74] = 0;
  if ((undefined4 *)param_1[0x76] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x76])(1);
  }
  param_1[0x76] = 0;
  if ((undefined4 *)param_1[0x77] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x77])(1);
  }
  param_1[0x77] = 0;
  if ((undefined4 *)param_1[0x78] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x78])(1);
  }
  param_1[0x78] = 0;
  if ((undefined4 *)param_1[0x79] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x79])(1);
  }
  param_1[0x79] = 0;
  if ((undefined4 *)param_1[0x7a] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x7a])(1);
  }
  param_1[0x7a] = 0;
  if ((undefined4 *)param_1[0x7b] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x7b])(1);
  }
  param_1[0x7b] = 0;
  FUN_0041d760((int)param_1);
  FUN_0044d720((void *)param_1[0x6e],s_stablewhite_omt_00803dcc);
  FUN_0044d720((void *)param_1[0x6e],s_stabledap_omt_00803dbc);
  FUN_0044d720((void *)param_1[0x6e],s_stablepaint_omt_00803dac);
  FUN_0044d720((void *)param_1[0x6e],s_stablepal_omt_00803d9c);
  FUN_00446c80((int *)s_HeadDap_00803ec8);
  FUN_00446c80((int *)s_HeadPaint_00803ebc);
  FUN_00446c80((int *)s_HeadPal_00803eb4);
  FUN_00446c80((int *)s_HeadWhite_00803ea8);
  FUN_00446c80((int *)s_MouthFlapStable_00803d44);
  FUN_00446c80((int *)s_BarbieAmbient_00803e98);
  FUN_00446c80((int *)&DAT_00803d7c);
  FUN_00446c80((int *)s_bStallWalk_00803e8c);
  FUN_00446c80((int *)s_buttonleft_00803e80);
  FUN_00446c80((int *)s_buttonok_00803e74);
  FUN_00446c80((int *)s_buttonright_00803e68);
  FUN_00446c80((int *)s_namelists_00803d90);
  FUN_00446c80((int *)s_namePlates_00803e5c);
  FUN_00446c80((int *)s_squirrel_00803d54);
  FUN_00446c80((int *)s_DapCloseUp_00803e50);
  FUN_00446c80((int *)s_DappleStall_00803e44);
  FUN_00446c80((int *)s_palcloseup_00803e38);
  FUN_00446c80((int *)s_stallpalamino_00803e28);
  FUN_00446c80((int *)s_PaintCloseup_00803e18);
  FUN_00446c80((int *)s_PaintStall_00803e0c);
  FUN_00446c80((int *)s_stallwhite_00803e00);
  FUN_00446c80((int *)s_whitecloseup_00803df0);
  local_4 = 0xffffffff;
  FUN_0041bc00(param_1);
  ExceptionList = pvStack_c;
  return;
}



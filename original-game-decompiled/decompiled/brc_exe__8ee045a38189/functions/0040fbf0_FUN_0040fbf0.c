
/* ==== FUN_0040fbf0 @ 0040fbf0 ==== 
 * signature: undefined __fastcall FUN_0040fbf0(undefined4 * param_1)
 * body: 0040fbf0-0040fcf8
 */

void __fastcall FUN_0040fbf0(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007e9ea8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f12a4;
  param_1[3] = &PTR_FUN_007f129c;
  param_1[6] = &PTR_FUN_007f1290;
  param_1[0x1b] = &PTR_FUN_007f1288;
  param_1[0x1f] = &PTR_FUN_007f1278;
  local_4 = 0;
  if ((undefined4 *)param_1[0x7d] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x7d])(1);
  }
  if ((undefined4 *)param_1[0x7c] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x7c])(1);
  }
  if ((undefined4 *)param_1[0x7b] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x7b])(1);
  }
  FUN_0044d720((void *)param_1[0x6e],s_trlAnims_omt_00801604);
  FUN_0044d720((void *)param_1[0x6e],s_trails_omt_008015f8);
  FUN_00446c80((int *)s_barbieWalkOutside_008015e4);
  FUN_00446c80((int *)&PTR_LAB_0064655c_6_008015e0);
  FUN_00446c80((int *)s_carousel_008015d4);
  FUN_00446c80((int *)s_Chest_008015cc);
  FUN_00446c80((int *)s_chestCloseUp_008015bc);
  FUN_00446c80((int *)&DAT_008015b4);
  FUN_00446c80((int *)s_Quilt_008015ac);
  FUN_00446c80((int *)s_quiltCloseUp_0080159c);
  local_4 = 0xffffffff;
  FUN_0041bc00(param_1);
  ExceptionList = pvStack_c;
  return;
}



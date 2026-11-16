
/* ==== FUN_00421c70 @ 00421c70 ==== 
 * signature: undefined __fastcall FUN_00421c70(undefined4 * param_1)
 * body: 00421c70-00421e0f
 */

void __fastcall FUN_00421c70(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007eaba8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f3508;
  param_1[3] = &PTR_FUN_007f3500;
  param_1[6] = &PTR_FUN_007f34f4;
  param_1[0x1b] = &PTR_FUN_007f34ec;
  param_1[0x1f] = &PTR_FUN_007f34dc;
  local_4 = 0;
  if ((int *)param_1[0x77] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x77] + 4))(1);
  }
  if ((int *)param_1[0x76] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x76] + 4))(1);
  }
  if ((int *)param_1[0x78] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x78] + 4))(1);
  }
  if ((int *)param_1[0x71] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x71] + 4))(1);
  }
  if ((int *)param_1[0x72] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x72] + 4))(1);
  }
  if ((undefined4 *)param_1[0x79] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x79])(1);
  }
  if ((undefined4 *)param_1[0x7a] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x7a])(1);
  }
  if ((undefined4 *)param_1[0x7b] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x7b])(1);
  }
  if ((undefined4 *)param_1[0x7c] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x7c])(1);
  }
  if ((undefined4 *)param_1[0x7d] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x7d])(1);
  }
  if ((undefined4 *)param_1[0x7e] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x7e])(1);
  }
  FUN_00446c80((int *)s_musicbtn_00803344);
  FUN_00446c80((int *)s_controlsbtn_00803350);
  FUN_00446c80((int *)s_horsebtn_00803338);
  FUN_00446c80((int *)s_splash_008033c4);
  FUN_00446c80((int *)s_okbtn_00803398);
  FUN_00446c80((int *)s_resetbtn_0080338c);
  FUN_00446c80((int *)&DAT_00803384);
  FUN_00446c80((int *)&DAT_0080337c);
  FUN_00446c80((int *)&DAT_00803374);
  FUN_00446c80((int *)&DAT_0080336c);
  FUN_00446c80((int *)&DAT_00803364);
  FUN_00446c80((int *)&DAT_0080335c);
  FUN_00446c80((int *)s_prefscursor_008033a0);
  local_4 = 0xffffffff;
  FUN_0041bc00(param_1);
  ExceptionList = pvStack_c;
  return;
}



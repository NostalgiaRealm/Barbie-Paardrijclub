
/* ==== FUN_00428900 @ 00428900 ==== 
 * signature: undefined __fastcall FUN_00428900(undefined4 * param_1)
 * body: 00428900-00428b19
 */

void __fastcall FUN_00428900(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007eafa8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f37c4;
  param_1[3] = &PTR_FUN_007f37bc;
  param_1[6] = &PTR_FUN_007f37b0;
  param_1[0x1b] = &PTR_FUN_007f37a8;
  param_1[0x1f] = &PTR_FUN_007f3798;
  local_4 = 0;
  if (param_1[0x94] != 0) {
    piVar1 = *(int **)(param_1[0x94] + 0x100);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)&DAT_008098d4;
    }
    FUN_00446c80(piVar1);
    if ((int *)param_1[0x95] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x95] + 4))(1);
    }
    if ((int *)param_1[0x96] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x96] + 4))(1);
    }
  }
  piVar1 = param_1 + 0x77;
  iVar2 = 10;
  do {
    if (*piVar1 != 0) {
      if ((undefined4 *)piVar1[10] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)piVar1[10])(1);
      }
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1);
      }
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if ((undefined4 *)param_1[0x72] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x72])(1);
  }
  piVar1 = *(int **)(param_1[0x71] + 0x100);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)&DAT_008098d4;
  }
  FUN_00446c80(piVar1);
  if ((undefined4 *)param_1[0x73] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x73])(1);
  }
  if ((undefined4 *)param_1[0x74] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x74])(1);
  }
  if ((int *)param_1[0x8b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8b] + 4))(1);
  }
  if ((int *)param_1[0x8c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8c] + 4))(1);
  }
  if ((int *)param_1[0x8d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8d] + 4))(1);
  }
  if ((int *)param_1[0x8e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8e] + 4))(1);
  }
  if ((int *)param_1[0x8f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8f] + 4))(1);
  }
  FUN_00446c80((int *)s_exit_bgSign_00803c78);
  FUN_00446c80((int *)s_exit_yesSign_00803c68);
  FUN_00446c80((int *)s_exit_noSign_00803c5c);
  FUN_00446c80((int *)s_exit_creditsSign_00803c48);
  FUN_00446c80((int *)s_signincard_00803c24);
  FUN_00446c80((int *)s_smallcard_00803b64);
  FUN_00446c80((int *)s_trash_bg_00802710);
  FUN_00446c80((int *)s_trash_yes_00803c3c);
  FUN_00446c80((int *)s_trash_no_00803c30);
  FUN_00446c80((int *)s_signincursor_00803be8);
  FUN_00446c80((int *)s_helpbtn_00803bd8);
  FUN_00446c80((int *)s_deletebtn_00803bcc);
  FUN_00446c80((int *)s_newfbtn_00803bc4);
  FUN_00446c80((int *)s_homefbtn_00803bb8);
  FUN_00446c80((int *)s_quitbtn_00803be0);
  local_4 = 0xffffffff;
  FUN_0041bc00(param_1);
  ExceptionList = pvStack_c;
  return;
}



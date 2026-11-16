
/* ==== FUN_0040aae0 @ 0040aae0 ==== 
 * signature: undefined __fastcall FUN_0040aae0(undefined4 * param_1)
 * body: 0040aae0-0040ac86
 */

void __fastcall FUN_0040aae0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007e9b08;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f0eb8;
  param_1[3] = &PTR_FUN_007f0eb0;
  param_1[6] = &PTR_FUN_007f0ea4;
  param_1[0x1b] = &PTR_FUN_007f0e9c;
  param_1[0x1f] = &PTR_FUN_007f0e8c;
  local_4 = 0;
  if ((undefined4 *)param_1[0x8e] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x8e])(1);
  }
  piVar2 = param_1 + 0x8f;
  iVar1 = 3;
  do {
    if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar2)(1);
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_00447590(param_1,(int *)s_GameAmb_00800100);
  FUN_0044d720((void *)param_1[0x6e],s_GameBarb_omt_00800108);
  FUN_00446c80((int *)s_GrassOverlay_00800ec4);
  FUN_00446c80((int *)s_BellgameObject1_00800eb4);
  FUN_00446c80((int *)s_BellgameObject2_00800ea4);
  FUN_00446c80((int *)s_BellgameObject3_00800e94);
  FUN_00446c80((int *)s_BellgameObject4_00800e84);
  FUN_00446c80((int *)s_BellgameObject5_00800e74);
  FUN_00446c80((int *)s_BellgameObject6_00800e64);
  FUN_00446c80((int *)s_BellgameObject7_00800e54);
  FUN_00446c80((int *)s_BellgameObject8_00800e44);
  FUN_00446c80((int *)s_BellgameOverlay1_00800e30);
  FUN_00446c80((int *)s_BellgameOverlay2_00800e1c);
  FUN_00446c80((int *)s_BellgameOverlay3_00800e08);
  FUN_00446c80((int *)s_BellgameOverlay4_00800df4);
  FUN_00446c80((int *)s_BellgameOverlay5_00800de0);
  FUN_00446c80((int *)s_BellGameOverlay6_00800dcc);
  FUN_00446c80((int *)&DAT_00800dc4);
  FUN_00446c80((int *)s_RingBell_00800db8);
  FUN_00446c80((int *)s_WaterFall_00800dac);
  if ((int *)param_1[0x73] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x73] + 0x30))(1);
    if ((undefined4 *)param_1[0x73] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x73])(1);
    }
    param_1[0x73] = 0;
  }
  local_4 = 0xffffffff;
  *(undefined2 *)(param_1[0x6e] + 0x3fc) = 1;
  FUN_0041bc00(param_1);
  ExceptionList = pvStack_c;
  return;
}




/* ==== FUN_00401b60 @ 00401b60 ==== 
 * signature: undefined __fastcall FUN_00401b60(undefined4 * param_1)
 * body: 00401b60-00401d4f
 */

void __fastcall FUN_00401b60(undefined4 *param_1)

{
  DWORD DVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007e96d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f048c;
  param_1[3] = &PTR_FUN_007f0484;
  param_1[6] = &PTR_FUN_007f0478;
  param_1[0x1b] = &PTR_FUN_007f0470;
  param_1[0x1f] = &PTR_FUN_007f0460;
  local_4 = 0;
  FUN_0041d760((int)param_1);
  FUN_00447590(param_1,(int *)s_GameAmb_00800100);
  iVar3 = *(int *)(param_1[0x6e] + 0x25c);
  if (*(short *)(iVar3 + 0x24) == 0) {
    if (*(short *)(iVar3 + 0x26) == 0) {
      DVar1 = GetTickCount();
      iVar2 = DVar1 + (*(int *)(iVar3 + 0x20) - *(int *)(iVar3 + 0x18));
    }
    else {
      iVar2 = *(int *)(iVar3 + 0x1c);
    }
    *(int *)(iVar3 + 0x1c) = iVar2;
    *(undefined2 *)(iVar3 + 0x24) = 1;
  }
  *(undefined2 *)((int)param_1 + 0xce) = 0;
  if ((undefined4 *)param_1[0x93] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x93])(1);
  }
  param_1[0x93] = 0;
  piVar4 = param_1 + 0x8b;
  iVar3 = 8;
  do {
    if ((undefined4 *)*piVar4 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar4)(1);
    }
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (*(short *)((int)param_1 + 0x1c2) != 0) {
    *(int *)(param_1[0x6e] + 0x328) = *(int *)(param_1[0x6e] + 0x328) + 1;
    FUN_00401d50((char *)(param_1[0x6e] + 0x270),DAT_00809a60);
    DAT_0080a0e4 = 1;
  }
  FUN_0041d760((int)param_1);
  FUN_0044d720((void *)param_1[0x6e],s_GameBarb_omt_00800108);
  FUN_00446c80((int *)s_red_apple2_00800180);
  FUN_00446c80((int *)s_apple_buckets_0080018c);
  FUN_00446c80((int *)s_green_apple_00800174);
  FUN_00446c80((int *)s_red_apple_00800284);
  FUN_00446c80((int *)s_flipper0_00800278);
  FUN_00446c80((int *)s_flipper1_0080026c);
  FUN_00446c80((int *)s_flipper2_00800260);
  FUN_00446c80((int *)s_flipper3_00800254);
  FUN_00446c80((int *)s_flipper4_00800248);
  FUN_00446c80((int *)s_flipper5_0080023c);
  FUN_00446c80((int *)s_flipper6_00800230);
  FUN_00446c80((int *)s_flipper7_00800224);
  FUN_00446c80((int *)s_flipper8_00800218);
  FUN_00446c80((int *)s_red_bounce_00800168);
  FUN_00446c80((int *)s_green_bounce_00800158);
  FUN_00446c80((int *)&DAT_00800118);
  local_4 = 0xffffffff;
  FUN_0041bc00(param_1);
  ExceptionList = pvStack_c;
  return;
}



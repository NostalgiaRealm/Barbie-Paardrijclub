
/* ==== FUN_5222afd0 @ 5222afd0 ==== 
 * signature: uint __cdecl FUN_5222afd0(int param_1, uint * param_2, uint param_3, undefined4 * param_4)
 * body: 5222afd0-5222b1bb
 */

uint __cdecl FUN_5222afd0(int param_1,uint *param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  
  switch(param_2) {
  case (uint *)0x0:
    **(int **)(param_1 + 0x1c) = param_1;
    *param_4 = FUN_5222afd0;
    param_4[2] = FUN_5222afd0;
    param_4[4] = FUN_5222c420;
    param_4[5] = FUN_5222b3f0;
    param_4[6] = FUN_5222b470;
    param_4[7] = FUN_5222b510;
    param_4[8] = FUN_5222b550;
    param_4[9] = FUN_5222b2c0;
    param_4[10] = FUN_5222b200;
    param_4[0xb] = FUN_5222b350;
    param_4[0xc] = FUN_5222b570;
    param_4[0xd] = FUN_5222c390;
    param_4[0xf] = FUN_5222bf20;
    param_4[0xe] = FUN_5222b950;
    param_4[0xd] = FUN_5222c390;
    return 0;
  case (uint *)0x2:
    return 0;
  case (uint *)0x4:
    uVar2 = FUN_5222c420(param_1,param_2,param_3,param_4);
    return uVar2;
  case (uint *)0x5:
    uVar2 = FUN_5222b3f0(param_1,param_2);
    return uVar2;
  case (uint *)0x6:
    uVar2 = FUN_5222b470(param_1,param_2,param_3,param_4);
    return uVar2;
  case (uint *)0x7:
    uVar2 = FUN_5222b510(param_1,param_2,param_3,param_4);
    return uVar2;
  case (uint *)0x8:
    uVar2 = FUN_5222b550(param_1,param_2,param_3);
    return uVar2;
  case (uint *)0x9:
    uVar2 = FUN_5222b2c0(param_1,param_2,param_3,(uint)param_4);
    return uVar2;
  case (uint *)0xa:
    uVar2 = FUN_5222b200(param_1,param_2,param_3,(uint)param_4);
    return uVar2;
  case (uint *)0xb:
    uVar2 = FUN_5222b350(param_1,param_2,param_3,(uint)param_4);
    return uVar2;
  case (uint *)0xc:
    uVar2 = FUN_5222b570(param_1,param_2,param_3,param_4);
    return uVar2;
  case (uint *)0xd:
    uVar2 = FUN_5222c390(param_1,param_2,param_3,(int)param_4);
    return uVar2;
  case (uint *)0xe:
    uVar2 = FUN_5222b950(param_1,param_2,param_3,(int)param_4);
    return uVar2;
  case (uint *)0xf:
    uVar3 = FUN_5222bf20(param_1,param_2,param_3,(int)param_4);
    return (uint)uVar3;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    uVar2 = (**(code **)(iVar1 + 0x18))(iVar1,param_2,param_3,param_4);
    return uVar2;
  }
  return 0x887600ff;
}



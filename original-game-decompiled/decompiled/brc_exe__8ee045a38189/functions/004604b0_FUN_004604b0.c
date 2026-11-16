
/* ==== FUN_004604b0 @ 004604b0 ==== 
 * signature: undefined __fastcall FUN_004604b0(int * param_1)
 * body: 004604b0-004605e8
 */

void __fastcall FUN_004604b0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_007ec8a9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_007f4d08;
  local_4 = 3;
  if ((short)param_1[4] != 0) {
    param_1[2] = 0;
    FUN_00463500(param_1);
    FUN_004624c0(param_1);
  }
  local_4._0_1_ = 2;
  FUN_007dd9e0((LPVOID)param_1[10]);
  local_4._0_1_ = 1;
  FUN_007dd9e0((LPVOID)param_1[7]);
  piVar1 = (int *)param_1[5];
  local_4 = (uint)local_4._1_3_ << 8;
  piVar4 = (int *)*piVar1;
  while (piVar4 != piVar1) {
    piVar2 = (int *)*piVar4;
    *(int *)piVar4[1] = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    FUN_004639a0(piVar4 + 2,0);
    *piVar4 = (int)DAT_0080a960;
    DAT_0080a960 = piVar4;
    param_1[6] = param_1[6] + -1;
    piVar4 = piVar2;
  }
  puVar3 = (undefined4 *)param_1[5];
  *puVar3 = DAT_0080a960;
  DAT_0080a964 = DAT_0080a964 + -1;
  DAT_0080a960 = puVar3;
  puVar3 = DAT_0080a954;
  if (DAT_0080a964 == 0) {
    while (puVar3 != (undefined4 *)0x0) {
      DAT_0080a954 = (undefined4 *)*puVar3;
      FUN_007dd9e0((LPVOID)puVar3[1]);
      FUN_007dd9e0(puVar3);
      puVar3 = DAT_0080a954;
    }
    DAT_0080a960 = (undefined4 *)0x0;
    DAT_0080a95c = 0;
    DAT_0080a958 = 0;
    DAT_0080a954 = (undefined4 *)0x0;
  }
  local_4 = 0xffffffff;
  FUN_00496780(param_1);
  ExceptionList = local_c;
  return;
}



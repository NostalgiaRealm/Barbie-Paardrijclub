
/* ==== FUN_0045cb80 @ 0045cb80 ==== 
 * signature: int * __fastcall FUN_0045cb80(int * param_1)
 * body: 0045cb80-0045cd73
 */

int * __fastcall FUN_0045cb80(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ec4af;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0045db40(param_1);
  local_4 = 0;
  FUN_0045c060(param_1 + 3);
  local_4._0_1_ = 1;
  FUN_0045be30(param_1 + 6);
  param_1[0xb] = 0;
  DAT_0080a4d0 = DAT_0080a4d0 + 1;
  local_4._0_1_ = 2;
  if (DAT_0080a4cc == (undefined4 *)0x0) {
    if (DAT_0080a4c8 == DAT_0080a4c4) {
      puVar1 = operator_new(8);
      pvVar3 = operator_new(0xffc);
      puVar1[1] = pvVar3;
      *puVar1 = DAT_0080a4c0;
      puVar2 = (undefined4 *)puVar1[1];
      DAT_0080a4c4 = puVar2 + 0x3ff;
      DAT_0080a4c0 = puVar1;
      DAT_0080a4c8 = puVar2 + 3;
    }
    else {
      puVar2 = DAT_0080a4c8;
      DAT_0080a4c8 = DAT_0080a4c8 + 3;
    }
  }
  else {
    puVar2 = DAT_0080a4cc;
    DAT_0080a4cc = (undefined4 *)*DAT_0080a4cc;
  }
  param_1[10] = (int)puVar2;
  *puVar2 = puVar2;
  *(int *)(param_1[10] + 4) = param_1[10];
  *(undefined2 *)(param_1 + 0x17) = 1;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  *(undefined2 *)((int)param_1 + 0x5e) = 0;
  param_1[0x19] = 0;
  DAT_0080a4bc = DAT_0080a4bc + 1;
  local_4._0_1_ = 3;
  if (DAT_0080a4b8 == (undefined4 *)0x0) {
    if (DAT_0080a4b4 == DAT_0080a4b0) {
      puVar1 = operator_new(8);
      pvVar3 = operator_new(0xff0);
      puVar1[1] = pvVar3;
      *puVar1 = DAT_0080a4ac;
      puVar2 = (undefined4 *)puVar1[1];
      DAT_0080a4b0 = puVar2 + 0x3fc;
      DAT_0080a4ac = puVar1;
      DAT_0080a4b4 = puVar2 + 10;
    }
    else {
      puVar2 = DAT_0080a4b4;
      DAT_0080a4b4 = DAT_0080a4b4 + 10;
    }
  }
  else {
    puVar2 = DAT_0080a4b8;
    DAT_0080a4b8 = (undefined4 *)*DAT_0080a4b8;
  }
  param_1[0x18] = (int)puVar2;
  *puVar2 = puVar2;
  *(int *)(param_1[0x18] + 4) = param_1[0x18];
  local_4._0_1_ = 4;
  *param_1 = (int)&PTR_FUN_007f4bf0;
  param_1[3] = (int)&PTR_FUN_007f4be8;
  param_1[6] = (int)&PTR_FUN_007f4bd8;
  param_1[0xc] = 2;
  param_1[0xd] = 0x28;
  param_1[0x10] = 500;
  *(undefined2 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  param_1[0x1a] = 0;
  pvVar3 = operator_new(0x14);
  local_4 = CONCAT31(local_4._1_3_,5);
  if (pvVar3 != (void *)0x0) {
    FUN_0046bcd0(pvVar3,param_1);
  }
  DAT_0080a4a8 = DAT_0080a4a8 + 1;
  *(undefined2 *)(param_1 + 0x13) = 0;
  ExceptionList = local_c;
  return param_1;
}



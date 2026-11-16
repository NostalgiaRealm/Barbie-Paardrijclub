
/* ==== FUN_00411d70 @ 00411d70 ==== 
 * signature: undefined4 * __fastcall FUN_00411d70(undefined4 * param_1)
 * body: 00411d70-00411e99
 */

undefined4 * __fastcall FUN_00411d70(undefined4 *param_1)

{
  undefined4 *this;
  undefined4 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *pvVar6;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea063;
  pvStack_c = ExceptionList;
  this = param_1 + 3;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f1124;
  FUN_00469e50(this,0xff);
  FUN_00469e70(this,0xff);
  FUN_00469ea0(this,0xff);
  *param_1 = &PTR_FUN_007f1a3c;
  uVar2 = DAT_00807a30;
  uVar1 = DAT_00807a2c;
  local_4 = 0;
  DAT_00807a2c = 0;
  DAT_00807a30 = 0;
  uVar3 = FUN_0044da70(DAT_0080a36c,0x43616e76,s_CertFont_008019cc);
  param_1[1] = uVar3;
  DAT_00807a2c = uVar1;
  DAT_00807a30 = uVar2;
  puVar4 = operator_new(0x314);
  local_4._0_1_ = 1;
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_004692e0(puVar4);
  }
  pvVar6 = (void *)0xffffffff;
  param_1[2] = piVar5;
  local_4 = (uint)local_4._1_3_ << 8;
  (**(code **)(*piVar5 + 8))(param_1[1],0x25,0x1d);
  (**(code **)(*(int *)param_1[2] + 0xc))(&DAT_007f193c,0x100);
  *(undefined2 *)(param_1[2] + 0x30e) = 0xc;
  *(undefined2 *)(param_1[2] + 0x310) = 1;
  *(undefined2 *)(param_1[2] + 0x10c) = 1;
  (**(code **)(*(int *)param_1[2] + 0x14))(this);
  ExceptionList = pvVar6;
  return param_1;
}



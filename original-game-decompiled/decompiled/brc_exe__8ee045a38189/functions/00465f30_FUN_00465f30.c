
/* ==== FUN_00465f30 @ 00465f30 ==== 
 * signature: undefined4 * __fastcall FUN_00465f30(undefined4 * param_1)
 * body: 00465f30-00466113
 */

undefined4 * __fastcall FUN_00465f30(undefined4 *param_1)

{
  undefined2 uVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ecb14;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00468930(param_1);
  local_4 = 0;
  FUN_0045c530(param_1 + 0x32);
  local_4._0_1_ = 1;
  FUN_0045be30(param_1 + 0x35);
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0045c060(param_1 + 0x39);
  param_1[0x47] = 0;
  *(undefined2 *)(param_1 + 0x48) = 0;
  *(undefined2 *)(param_1 + 0x56) = 1;
  param_1[0x55] = 0;
  param_1[0x54] = 0;
  *(undefined2 *)((int)param_1 + 0x15a) = 0;
  *param_1 = &PTR_FUN_007f4e08;
  param_1[4] = &PTR_FUN_007f4e00;
  param_1[7] = &PTR_FUN_007f4df0;
  param_1[0x1b] = &PTR_FUN_007f4de8;
  param_1[0x32] = &PTR_FUN_007f4dd8;
  param_1[0x35] = &PTR_FUN_007f4dc8;
  param_1[0x39] = &PTR_FUN_007f4dc0;
  param_1[0x3e] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  *(undefined2 *)(param_1 + 0x3b) = 1;
  *(undefined2 *)((int)param_1 + 0xfe) = 0;
  *(undefined2 *)(param_1 + 0x3f) = 0;
  *(undefined2 *)(param_1 + 0x40) = 3;
  *(undefined2 *)(param_1 + 0x4f) = 5;
  *(undefined2 *)((int)param_1 + 0x136) = 1;
  *(undefined2 *)(param_1 + 0x4e) = 0;
  *(undefined2 *)(param_1 + 0x52) = 0;
  param_1[0x57] = 0;
  *(undefined2 *)(param_1 + 0x58) = 0;
  *(undefined4 *)((int)param_1 + 0x10e) = DAT_0080e980;
  *(undefined2 *)((int)param_1 + 0x112) = DAT_0080e984;
  param_1[0x42] = DAT_0080e974;
  *(undefined2 *)(param_1 + 0x43) = DAT_0080e978;
  *(undefined4 *)((int)param_1 + 0x102) = DAT_0080e98c;
  *(undefined2 *)((int)param_1 + 0x106) = DAT_0080e990;
  param_1[0x45] = DAT_0080e994;
  uVar1 = DAT_0080e998;
  param_1[0x4c] = 3;
  param_1[0x49] = 0;
  *(undefined2 *)(param_1 + 0x46) = uVar1;
  *(undefined2 *)(param_1 + 0x4a) = 0;
  param_1[0x4b] = 0xbf800000;
  *(undefined2 *)(param_1 + 0x4d) = 1;
  *(undefined2 *)(param_1 + 0x31) = 1;
  *(undefined2 *)(param_1 + 0x1f) = 1;
  *(undefined2 *)((int)param_1 + 0x13a) = 300;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  ExceptionList = local_c;
  return param_1;
}



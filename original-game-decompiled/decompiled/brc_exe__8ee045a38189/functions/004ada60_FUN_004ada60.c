
/* ==== FUN_004ada60 @ 004ada60 ==== 
 * signature: undefined4 * __fastcall FUN_004ada60(undefined4 * param_1)
 * body: 004ada60-004adb65
 */

undefined4 * __fastcall FUN_004ada60(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eeed3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0045c060(param_1);
  param_1[5] = 0;
  DAT_008614e0 = DAT_008614e0 + 1;
  local_4 = 0;
  if (DAT_008614dc == (undefined4 *)0x0) {
    if (DAT_008614d8 == DAT_008614d4) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0x1000);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_008614d0;
      puVar3 = (undefined4 *)puVar1[1];
      DAT_008614d4 = puVar3 + 0x400;
      DAT_008614d0 = puVar1;
      DAT_008614d8 = puVar3 + 4;
    }
    else {
      puVar3 = DAT_008614d8;
      DAT_008614d8 = DAT_008614d8 + 4;
    }
  }
  else {
    puVar3 = DAT_008614dc;
    DAT_008614dc = (undefined4 *)*DAT_008614dc;
  }
  param_1[4] = puVar3;
  *puVar3 = puVar3;
  *(undefined4 *)(param_1[4] + 4) = param_1[4];
  param_1[10] = 0;
  *(undefined2 *)(param_1 + 0xb) = 1;
  param_1[9] = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  *param_1 = &PTR_FUN_007f66d8;
  FUN_004ae010((int)param_1);
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0xff;
  ExceptionList = local_c;
  return param_1;
}



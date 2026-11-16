
/* ==== FUN_0046f7b0 @ 0046f7b0 ==== 
 * signature: undefined4 * __fastcall FUN_0046f7b0(undefined4 * param_1)
 * body: 0046f7b0-0046f85c
 */

undefined4 * __fastcall FUN_0046f7b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_007f4b4c;
  param_1[4] = 0;
  DAT_0080e9dc = DAT_0080e9dc + 1;
  if (DAT_0080e9d8 == (undefined4 *)0x0) {
    if (DAT_0080e9d4 == DAT_0080e9d0) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0xffc);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_0080e9cc;
      puVar3 = (undefined4 *)puVar1[1];
      DAT_0080e9d0 = puVar3 + 0x3ff;
      DAT_0080e9cc = puVar1;
      DAT_0080e9d4 = puVar3 + 3;
    }
    else {
      puVar3 = DAT_0080e9d4;
      DAT_0080e9d4 = DAT_0080e9d4 + 3;
    }
  }
  else {
    puVar3 = DAT_0080e9d8;
    DAT_0080e9d8 = (undefined4 *)*DAT_0080e9d8;
  }
  param_1[3] = puVar3;
  *puVar3 = puVar3;
  *(undefined4 *)(param_1[3] + 4) = param_1[3];
  *param_1 = &PTR_FUN_007f5298;
  param_1[1] = 0;
  return param_1;
}



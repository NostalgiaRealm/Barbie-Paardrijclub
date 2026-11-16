
/* ==== FUN_00496f30 @ 00496f30 ==== 
 * signature: undefined4 * __fastcall FUN_00496f30(undefined4 * param_1)
 * body: 00496f30-00496fcf
 */

undefined4 * __fastcall FUN_00496f30(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  
  param_1[2] = 0;
  DAT_0082942c = DAT_0082942c + 1;
  if (DAT_0080a4d4 == (undefined4 *)0x0) {
    if (DAT_00829428 == DAT_00829424) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0x1000);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_00829420;
      puVar3 = (undefined4 *)puVar1[1];
      DAT_00829424 = puVar3 + 0x400;
      DAT_00829420 = puVar1;
      DAT_00829428 = puVar3 + 4;
    }
    else {
      puVar3 = DAT_00829428;
      DAT_00829428 = DAT_00829428 + 4;
    }
  }
  else {
    puVar3 = DAT_0080a4d4;
    DAT_0080a4d4 = (undefined4 *)*DAT_0080a4d4;
  }
  param_1[1] = puVar3;
  *puVar3 = puVar3;
  *(undefined4 *)(param_1[1] + 4) = param_1[1];
  *param_1 = &PTR_FUN_007f6160;
  return param_1;
}



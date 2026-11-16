
/* ==== FUN_0045be30 @ 0045be30 ==== 
 * signature: undefined4 * __fastcall FUN_0045be30(undefined4 * param_1)
 * body: 0045be30-0045bed5
 */

undefined4 * __fastcall FUN_0045be30(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_007f4b4c;
  param_1[2] = 0;
  DAT_0080a468 = DAT_0080a468 + 1;
  if (DAT_0080a464 == (undefined4 *)0x0) {
    if (DAT_0080a460 == DAT_0080a45c) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0x1000);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_0080a458;
      puVar3 = (undefined4 *)puVar1[1];
      DAT_0080a45c = puVar3 + 0x400;
      DAT_0080a458 = puVar1;
      DAT_0080a460 = puVar3 + 4;
    }
    else {
      puVar3 = DAT_0080a460;
      DAT_0080a460 = DAT_0080a460 + 4;
    }
  }
  else {
    puVar3 = DAT_0080a464;
    DAT_0080a464 = (undefined4 *)*DAT_0080a464;
  }
  param_1[1] = puVar3;
  *puVar3 = puVar3;
  *(undefined4 *)(param_1[1] + 4) = param_1[1];
  *param_1 = &PTR_FUN_007f4b40;
  return param_1;
}




/* ==== FUN_0045db40 @ 0045db40 ==== 
 * signature: undefined4 * __fastcall FUN_0045db40(undefined4 * param_1)
 * body: 0045db40-0045dbdf
 */

undefined4 * __fastcall FUN_0045db40(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  
  param_1[2] = 0;
  DAT_0080a4e8 = DAT_0080a4e8 + 1;
  if (DAT_0080a4e4 == (undefined4 *)0x0) {
    if (DAT_0080a4e0 == DAT_0080a4dc) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0xffc);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_0080a4d8;
      puVar3 = (undefined4 *)puVar1[1];
      DAT_0080a4dc = puVar3 + 0x3ff;
      DAT_0080a4d8 = puVar1;
      DAT_0080a4e0 = puVar3 + 3;
    }
    else {
      puVar3 = DAT_0080a4e0;
      DAT_0080a4e0 = DAT_0080a4e0 + 3;
    }
  }
  else {
    puVar3 = DAT_0080a4e4;
    DAT_0080a4e4 = (undefined4 *)*DAT_0080a4e4;
  }
  param_1[1] = puVar3;
  *puVar3 = puVar3;
  *(undefined4 *)(param_1[1] + 4) = param_1[1];
  *param_1 = &PTR_FUN_007f4c38;
  return param_1;
}



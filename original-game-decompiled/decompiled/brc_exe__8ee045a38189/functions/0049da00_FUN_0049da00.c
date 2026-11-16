
/* ==== FUN_0049da00 @ 0049da00 ==== 
 * signature: undefined4 * __fastcall FUN_0049da00(undefined4 * param_1)
 * body: 0049da00-0049da9f
 */

undefined4 * __fastcall FUN_0049da00(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  
  param_1[2] = 0;
  DAT_00829458 = DAT_00829458 + 1;
  if (DAT_00825370 == (undefined4 *)0x0) {
    if (DAT_0082536c == DAT_00825368) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0xffc);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_00825374;
      puVar3 = (undefined4 *)puVar1[1];
      DAT_00825368 = puVar3 + 0x3ff;
      DAT_0082536c = puVar3 + 3;
      DAT_00825374 = puVar1;
    }
    else {
      puVar3 = DAT_0082536c;
      DAT_0082536c = DAT_0082536c + 3;
    }
  }
  else {
    puVar3 = DAT_00825370;
    DAT_00825370 = (undefined4 *)*DAT_00825370;
  }
  param_1[1] = puVar3;
  *puVar3 = puVar3;
  *(undefined4 *)(param_1[1] + 4) = param_1[1];
  *param_1 = &PTR_FUN_007f628c;
  return param_1;
}



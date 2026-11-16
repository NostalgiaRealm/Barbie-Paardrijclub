
/* ==== FUN_0045c530 @ 0045c530 ==== 
 * signature: undefined4 * __fastcall FUN_0045c530(undefined4 * param_1)
 * body: 0045c530-0045c5cf
 */

undefined4 * __fastcall FUN_0045c530(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  
  param_1[2] = 0;
  DAT_0080a4a0 = DAT_0080a4a0 + 1;
  if (DAT_0080a46c == (undefined4 *)0x0) {
    if (DAT_0080a49c == DAT_0080a498) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0xffc);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_0080a494;
      puVar3 = (undefined4 *)puVar1[1];
      DAT_0080a498 = puVar3 + 0x3ff;
      DAT_0080a494 = puVar1;
      DAT_0080a49c = puVar3 + 3;
    }
    else {
      puVar3 = DAT_0080a49c;
      DAT_0080a49c = DAT_0080a49c + 3;
    }
  }
  else {
    puVar3 = DAT_0080a46c;
    DAT_0080a46c = (undefined4 *)*DAT_0080a46c;
  }
  param_1[1] = puVar3;
  *puVar3 = puVar3;
  *(undefined4 *)(param_1[1] + 4) = param_1[1];
  *param_1 = &PTR_FUN_007f4b60;
  return param_1;
}



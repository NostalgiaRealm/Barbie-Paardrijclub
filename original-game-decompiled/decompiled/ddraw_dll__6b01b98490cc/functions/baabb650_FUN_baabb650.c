
/* ==== FUN_baabb650 @ baabb650 ==== 
 * signature: undefined4 * __cdecl FUN_baabb650(int * param_1, undefined4 * param_2, undefined4 param_3)
 * body: baabb650-baabb6c1
 */

undefined4 * __cdecl FUN_baabb650(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_baac8b60(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)FUN_baac8b60(0x10);
  puVar1[1] = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    FUN_baac8b80(puVar1);
    return (undefined4 *)0x0;
  }
  *puVar2 = *param_2;
  puVar2[1] = param_2[1];
  puVar2[2] = param_2[2];
  puVar2[3] = param_2[3];
  *puVar1 = *(undefined4 *)(*param_1 + 4);
  puVar1[2] = param_3;
  *(undefined4 **)(*param_1 + 4) = puVar1;
  return puVar1;
}



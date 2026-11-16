
/* ==== FUN_7004b110 @ 7004b110 ==== 
 * signature: undefined __cdecl FUN_7004b110(undefined4 * param_1)
 * body: 7004b110-7004b14b
 */

void __cdecl FUN_7004b110(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *param_1 = 0x28;
  param_1[3] = 0;
  param_1[4] = 0x10000;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0x10000;
  param_1[1] = 0;
  param_1[8] = 0;
  param_1[2] = 0xffffffff;
  param_1[9] = 0;
  return;
}



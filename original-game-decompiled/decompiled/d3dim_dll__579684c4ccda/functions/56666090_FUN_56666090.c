
/* ==== FUN_56666090 @ 56666090 ==== 
 * signature: undefined __cdecl FUN_56666090(undefined4 * param_1, undefined4 * param_2)
 * body: 56666090-566660ab
 */

void __cdecl FUN_56666090(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x2b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  *param_1 = 0xac;
  return;
}



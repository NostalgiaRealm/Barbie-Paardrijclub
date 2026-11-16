
/* ==== FUN_00464000 @ 00464000 ==== 
 * signature: undefined __cdecl FUN_00464000(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 00464000-0046403c
 */

void __cdecl
FUN_00464000(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_3) {
    *param_1 = param_4;
    return;
  }
  do {
    puVar1 = param_2 + 1;
    puVar2 = param_4 + 1;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *param_2;
    }
    param_2 = puVar1;
    param_4 = puVar2;
  } while (puVar1 != param_3);
  *param_1 = puVar2;
  return;
}



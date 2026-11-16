
/* ==== FUN_beaf8130 @ beaf8130 ==== 
 * signature: undefined __cdecl FUN_beaf8130(undefined4 * param_1)
 * body: beaf8130-beaf815d
 */

void __cdecl FUN_beaf8130(undefined4 *param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = (LPVOID)*param_1;
  if (pvVar1 != (LPVOID)0x0) {
    if (*(int *)((int)pvVar1 + 4) != 0) {
      FUN_beb06320();
    }
    FUN_beb08f40(pvVar1);
  }
  *param_1 = 0;
  return;
}



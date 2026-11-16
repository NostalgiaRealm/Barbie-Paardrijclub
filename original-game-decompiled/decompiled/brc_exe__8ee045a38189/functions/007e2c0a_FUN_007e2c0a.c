
/* ==== FUN_007e2c0a @ 007e2c0a ==== 
 * signature: undefined4 __cdecl FUN_007e2c0a(undefined4 param_1)
 * body: 007e2c0a-007e2c24
 */

undefined4 __cdecl FUN_007e2c0a(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_008616ec != (code *)0x0) {
    iVar1 = (*DAT_008616ec)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



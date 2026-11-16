
/* ==== FUN_70049680 @ 70049680 ==== 
 * signature: undefined4 __cdecl FUN_70049680(undefined4 * param_1)
 * body: 70049680-700496ac
 */

undefined4 __cdecl FUN_70049680(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_70057b90(100);
  if (puVar1 == (undefined4 *)0x0) {
    *param_1 = 0;
    return 0x8007000e;
  }
  *puVar1 = 100;
  *param_1 = puVar1;
  return 0;
}



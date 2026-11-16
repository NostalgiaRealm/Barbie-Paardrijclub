
/* ==== FUN_0043c198 @ 0043c198 ==== 
 * signature: undefined __register FUN_0043c198(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0043c198-0043c1bd
 */

void FUN_0043c198(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00402650(8);
  *puVar1 = param_2;
  puVar1[1] = param_3;
  FUN_00431134(*(int *)(param_1 + 0x24),puVar1);
  return;
}



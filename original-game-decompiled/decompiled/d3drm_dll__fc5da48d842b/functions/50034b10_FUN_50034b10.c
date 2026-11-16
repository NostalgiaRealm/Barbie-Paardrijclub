
/* ==== FUN_50034b10 @ 50034b10 ==== 
 * signature: undefined __cdecl FUN_50034b10(undefined4 * param_1)
 * body: 50034b10-50034b41
 */

void __cdecl FUN_50034b10(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)param_1[4];
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_50010ea0((int)puVar2);
    puVar2 = puVar1;
  }
  *param_1 = &PTR_LOOP_5004fb58;
  param_1[4] = 0;
  param_1[3] = 0;
  return;
}



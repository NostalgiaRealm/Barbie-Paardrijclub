
/* ==== FUN_beb08540 @ beb08540 ==== 
 * signature: undefined __stdcall FUN_beb08540(void)
 * body: beb08540-beb08570
 */

void FUN_beb08540(void)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(DAT_beb0d000 + 0x244);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_beb08d20(puVar1);
    FUN_beb08f40(puVar1);
  }
  *(undefined4 *)(DAT_beb0d000 + 0x244) = 0;
  return;
}



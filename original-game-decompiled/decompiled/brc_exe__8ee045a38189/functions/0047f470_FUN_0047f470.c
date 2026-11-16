
/* ==== FUN_0047f470 @ 0047f470 ==== 
 * signature: undefined __fastcall FUN_0047f470(undefined4 * param_1)
 * body: 0047f470-0047f4b7
 */

void __fastcall FUN_0047f470(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_007f5da8;
  DAT_008253d0 = 1;
  puVar1 = FUN_0047ec60();
  if (puVar1 != (undefined4 *)0x0) {
    FUN_007dd9e0((LPVOID)*puVar1);
    FUN_007dd9e0(puVar1);
  }
  puVar1 = FUN_0047ed90();
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  return;
}



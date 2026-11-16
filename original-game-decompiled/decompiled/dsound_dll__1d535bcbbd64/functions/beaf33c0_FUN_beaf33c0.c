
/* ==== FUN_beaf33c0 @ beaf33c0 ==== 
 * signature: undefined4 * __stdcall FUN_beaf33c0(void)
 * body: beaf33c0-beaf33d7
 */

undefined4 * FUN_beaf33c0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_beaf1000(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_beb0c050;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



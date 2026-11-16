
/* ==== FUN_beaf37f0 @ beaf37f0 ==== 
 * signature: undefined4 * __stdcall FUN_beaf37f0(void)
 * body: beaf37f0-beaf3807
 */

undefined4 * FUN_beaf37f0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_beaf1000(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_beb0c0c0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



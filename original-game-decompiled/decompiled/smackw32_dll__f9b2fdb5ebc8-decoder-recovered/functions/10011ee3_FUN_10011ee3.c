
/* ==== FUN_10011ee3 @ 10011ee3 ==== 
 * signature: undefined8 __stdcall FUN_10011ee3(void)
 * body: 10011ee3-10011eef
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_10011ee3(void)

{
  undefined1 *puVar1;
  undefined1 *unaff_retaddr;
  
  puVar1 = unaff_retaddr;
  if ((_DAT_10014b9c & 1) == 0) {
    puVar1 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
    *puVar1 = 0;
  }
  return CONCAT44(unaff_retaddr,puVar1);
}




/* ==== thunk_FUN_10011ef0 @ 10011ee1 ==== 
 * signature: undefined8 __stdcall thunk_FUN_10011ef0(void)
 * body: 10011ee1-10011ee2
 * thunk to: FUN_10011ef0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 thunk_FUN_10011ef0(void)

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



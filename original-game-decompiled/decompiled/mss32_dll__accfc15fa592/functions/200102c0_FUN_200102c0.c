
/* ==== FUN_200102c0 @ 200102c0 ==== 
 * signature: undefined4 * __stdcall FUN_200102c0(void)
 * body: 200102c0-20010332
 */

undefined4 * FUN_200102c0(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  puVar1 = _AIL_mem_alloc_lock_4(0x424);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  pvVar2 = _AIL_mem_alloc_lock_4(0xfc00);
  *puVar1 = pvVar2;
  if (pvVar2 == (LPVOID)0x0) {
    _AIL_mem_free_lock_4((LPCVOID)0x0);
    return (undefined4 *)0x0;
  }
  puVar1[0x100] = pvVar2;
  puVar1[0x101] = 0;
  puVar1[0x106] = 0;
  puVar1[0x103] = 0;
  puVar1[0x104] = 0;
  puVar1[0x102] = 0;
  puVar1[0x105] = 0;
  puVar1[0x107] = 1;
  puVar1[0x108] = 0xfc00;
  return puVar1;
}



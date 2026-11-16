
/* ==== FUN_522274c0 @ 522274c0 ==== 
 * signature: undefined4 __stdcall FUN_522274c0(void)
 * body: 522274c0-52227577
 */

undefined4 FUN_522274c0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_4;
  
  iVar2 = (*RLDDIMalloc)(&local_4);
  if (iVar2 != 0) {
    return 0;
  }
  puRam00000018 = (undefined4 *)0x18;
  puRam0000001c = (undefined4 *)0x18;
  uRam00000020 = 0x20;
  uRam00000024 = 0x20;
  uRam00000014 = local_4;
  puVar3 = FUN_522277f0();
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0x18;
    puVar3[1] = puRam0000001c;
    puVar1 = puVar3;
    if (puRam00000018 != (undefined4 *)0x18) {
      *puRam0000001c = puVar3;
      puVar1 = puRam00000018;
    }
    puRam00000018 = puVar1;
    puRam0000001c = puVar3;
    return 0x14;
  }
  (*RLDDIFree)(0x14);
  return 0;
}



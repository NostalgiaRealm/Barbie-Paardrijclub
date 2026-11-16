
/* ==== FUN_00407d58 @ 00407d58 ==== 
 * signature: undefined __cdecl FUN_00407d58(uint param_1)
 * body: 00407d58-00407dbe
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00407d58(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_0040fcc8 = param_1;
  puVar1 = &DAT_0040f7c8;
  do {
    if (param_1 == *puVar1) {
      _DAT_0040fcc4 = *(undefined4 *)(iVar2 * 8 + 0x40f7cc);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x40f930);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_0040fcc4 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_0040fcc4 = 8, 0xca < param_1)) {
    _DAT_0040fcc4 = 0x16;
  }
  return;
}



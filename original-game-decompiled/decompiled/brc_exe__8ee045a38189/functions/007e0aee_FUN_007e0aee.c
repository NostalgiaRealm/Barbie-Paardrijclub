
/* ==== FUN_007e0aee @ 007e0aee ==== 
 * signature: undefined __cdecl FUN_007e0aee(uint param_1)
 * body: 007e0aee-007e0b54
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_007e0aee(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_00861584 = param_1;
  puVar1 = &DAT_00808908;
  do {
    if (param_1 == *puVar1) {
      _DAT_00861580 = *(undefined4 *)(iVar2 * 8 + 0x80890c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x808a70);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_00861580 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_00861580 = 8, 0xca < param_1)) {
    _DAT_00861580 = 0x16;
  }
  return;
}



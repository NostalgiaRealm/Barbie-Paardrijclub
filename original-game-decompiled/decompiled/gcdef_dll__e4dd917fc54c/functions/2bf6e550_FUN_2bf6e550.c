
/* ==== FUN_2bf6e550 @ 2bf6e550 ==== 
 * signature: byte __cdecl FUN_2bf6e550(uint param_1)
 * body: 2bf6e550-2bf6e57f
 */

byte __cdecl FUN_2bf6e550(uint param_1)

{
  if (DAT_2bf7dc24 <= param_1) {
    return 0;
  }
  return *(byte *)(*(int *)((int)&DAT_2bf7dc30 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                  (param_1 & 0x1f) * 0x24) & 0x40;
}



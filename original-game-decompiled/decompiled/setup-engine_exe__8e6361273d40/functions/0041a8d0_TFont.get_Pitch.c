
/* ==== TFont.get_Pitch @ 0041a8d0 ==== 
 * signature: undefined4 __register TFont.get_Pitch(int param_1)
 * body: 0041a8d0-0041a8d6
 * note: Independently verified entry; input bytes unchanged. Evidence: TFont.get_Pitch
 */

/* Independently verified entry; input bytes unchanged. Evidence: TFont.get_Pitch */

undefined4 TFont_get_Pitch(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0xc) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x18));
}



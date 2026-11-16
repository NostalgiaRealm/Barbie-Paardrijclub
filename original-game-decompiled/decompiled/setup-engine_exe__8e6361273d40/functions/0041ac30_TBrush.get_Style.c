
/* ==== TBrush.get_Style @ 0041ac30 ==== 
 * signature: undefined4 __register TBrush.get_Style(int param_1)
 * body: 0041ac30-0041ac36
 * note: Independently verified entry; input bytes unchanged. Evidence: TBrush.get_Style
 */

/* Independently verified entry; input bytes unchanged. Evidence: TBrush.get_Style */

undefined4 TBrush_get_Style(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0xc) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x1c));
}



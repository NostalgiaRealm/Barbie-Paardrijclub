
/* ==== TPen.get_Style @ 0041aa54 ==== 
 * signature: undefined4 __register TPen.get_Style(int param_1)
 * body: 0041aa54-0041aa5a
 * note: Independently verified entry; input bytes unchanged. Evidence: TPen.get_Style
 */

/* Independently verified entry; input bytes unchanged. Evidence: TPen.get_Style */

undefined4 TPen_get_Style(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0xc) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x1c));
}



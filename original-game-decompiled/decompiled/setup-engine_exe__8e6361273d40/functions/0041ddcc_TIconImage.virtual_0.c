
/* ==== TIconImage.virtual_0 @ 0041ddcc ==== 
 * signature: undefined __register TIconImage.virtual_0(int param_1)
 * body: 0041ddcc-0041dde2
 * note: Independently verified entry; input bytes unchanged. Evidence: TIconImage.virtual_0
 */

/* Independently verified entry; input bytes unchanged. Evidence: TIconImage.virtual_0 */

void TIconImage_virtual_0(int param_1)

{
  if (*(HICON *)(param_1 + 0xc) != (HICON)0x0) {
    DestroyIcon(*(HICON *)(param_1 + 0xc));
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



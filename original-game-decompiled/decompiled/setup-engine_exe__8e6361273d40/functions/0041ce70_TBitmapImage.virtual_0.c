
/* ==== TBitmapImage.virtual_0 @ 0041ce70 ==== 
 * signature: undefined __register TBitmapImage.virtual_0(int param_1)
 * body: 0041ce70-0041cea0
 * note: Independently verified entry; input bytes unchanged. Evidence: TBitmapImage.virtual_0
 */

/* Independently verified entry; input bytes unchanged. Evidence: TBitmapImage.virtual_0 */

void TBitmapImage_virtual_0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0041ccd0(*(int *)(param_1 + 0xc));
    DeleteObject(*(HGDIOBJ *)(param_1 + 0xc));
  }
  if (*(HGDIOBJ *)(param_1 + 0x10) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x10));
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



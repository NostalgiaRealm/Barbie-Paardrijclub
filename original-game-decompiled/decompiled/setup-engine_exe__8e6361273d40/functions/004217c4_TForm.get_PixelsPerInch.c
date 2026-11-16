
/* ==== TForm.get_PixelsPerInch @ 004217c4 ==== 
 * signature: int __register TForm.get_PixelsPerInch(int param_1)
 * body: 004217c4-004217d6
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.get_PixelsPerInch
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.get_PixelsPerInch */

int TForm_get_PixelsPerInch(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x138);
  if (iVar1 == 0) {
    iVar1 = *(int *)(DAT_0047e628 + 0x24);
  }
  return iVar1;
}



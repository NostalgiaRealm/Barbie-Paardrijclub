
/* ==== FUN_0041b54c @ 0041b54c ==== 
 * signature: undefined __register FUN_0041b54c(int param_1)
 * body: 0041b54c-0041b5a1
 */

void FUN_0041b54c(int param_1)

{
  if ((*(HDC *)(param_1 + 4) != (HDC)0x0) &&
     (*(byte *)(param_1 + 8) != (*(byte *)(param_1 + 8) & 0xf1))) {
    SelectObject(*(HDC *)(param_1 + 4),DAT_0047e604);
    SelectObject(*(HDC *)(param_1 + 4),DAT_0047e608);
    SelectObject(*(HDC *)(param_1 + 4),DAT_0047e60c);
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xf1;
  }
  return;
}



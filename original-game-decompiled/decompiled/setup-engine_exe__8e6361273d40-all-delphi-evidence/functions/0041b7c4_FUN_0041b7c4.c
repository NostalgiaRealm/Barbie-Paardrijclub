
/* ==== FUN_0041b7c4 @ 0041b7c4 ==== 
 * signature: undefined __register FUN_0041b7c4(int param_1)
 * body: 0041b7c4-0041b7e1
 */

void FUN_0041b7c4(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 8) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xf7;
    SelectObject(*(HDC *)(param_1 + 4),DAT_0047e608);
  }
  return;
}



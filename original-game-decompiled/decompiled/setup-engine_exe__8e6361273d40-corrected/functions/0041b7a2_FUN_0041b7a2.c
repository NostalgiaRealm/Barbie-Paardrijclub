
/* ==== FUN_0041b7a2 @ 0041b7a2 ==== 
 * signature: undefined __register FUN_0041b7a2(int param_1)
 * body: 0041b7a2-0041b7a3
 */

void FUN_0041b7a2(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 4) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfb;
    SelectObject(*(HDC *)(param_1 + 4),DAT_0047e604);
  }
  return;
}



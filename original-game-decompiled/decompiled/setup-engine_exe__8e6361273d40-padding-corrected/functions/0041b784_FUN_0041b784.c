
/* ==== FUN_0041b784 @ 0041b784 ==== 
 * signature: undefined __register FUN_0041b784(int param_1)
 * body: 0041b784-0041b7a1
 */

void FUN_0041b784(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 2) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfd;
    SelectObject(*(HDC *)(param_1 + 4),DAT_0047e60c);
  }
  return;
}



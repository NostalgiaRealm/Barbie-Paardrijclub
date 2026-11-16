
/* ==== FUN_0041b781 @ 0041b781 ==== 
 * signature: undefined __register FUN_0041b781(int param_1)
 * body: 0041b781-0041b783
 */

void FUN_0041b781(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 2) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfd;
    SelectObject(*(HDC *)(param_1 + 4),DAT_0047e60c);
  }
  return;
}



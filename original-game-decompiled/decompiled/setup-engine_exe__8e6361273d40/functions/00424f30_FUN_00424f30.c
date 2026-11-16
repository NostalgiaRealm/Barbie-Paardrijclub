
/* ==== FUN_00424f30 @ 00424f30 ==== 
 * signature: undefined __register FUN_00424f30(int param_1)
 * body: 00424f30-00424f4a
 */

void FUN_00424f30(int param_1)

{
  if (*(char *)(param_1 + 0x65) != '\0') {
    KillTimer((HWND)0x0,(uint)*(ushort *)(param_1 + 0x68));
    *(undefined1 *)(param_1 + 0x65) = 0;
  }
  return;
}



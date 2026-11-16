
/* ==== FUN_00424691 @ 00424691 ==== 
 * signature: undefined __register FUN_00424691(int param_1, undefined4 * param_2)
 * body: 00424691-00424693
 */

void FUN_00424691(int param_1,undefined4 *param_2)

{
  LPCSTR lpString;
  
  if (*(char *)(param_1 + 0x7e) != '\0') {
    lpString = FUN_004037bc((undefined *)param_2);
    SetWindowTextA(*(HWND *)(param_1 + 0x20),lpString);
    return;
  }
  FUN_004034d4((int *)(param_1 + 0x6c),param_2);
  return;
}



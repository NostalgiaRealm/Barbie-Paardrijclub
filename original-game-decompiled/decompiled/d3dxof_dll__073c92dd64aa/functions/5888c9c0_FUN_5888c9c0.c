
/* ==== FUN_5888c9c0 @ 5888c9c0 ==== 
 * signature: undefined __cdecl FUN_5888c9c0(undefined * param_1)
 * body: 5888c9c0-5888ca5c
 */

void __cdecl FUN_5888c9c0(undefined *param_1)

{
  if (DAT_588984f8 != 0xffffffff) {
    if ((param_1 != (undefined *)0x0) ||
       (param_1 = TlsGetValue(DAT_588984f8), param_1 != (undefined *)0x0)) {
      if (*(undefined **)(param_1 + 0x24) != (undefined *)0x0) {
        FUN_58890490(*(undefined **)(param_1 + 0x24));
      }
      if (*(undefined **)(param_1 + 0x28) != (undefined *)0x0) {
        FUN_58890490(*(undefined **)(param_1 + 0x28));
      }
      if (*(undefined **)(param_1 + 0x30) != (undefined *)0x0) {
        FUN_58890490(*(undefined **)(param_1 + 0x30));
      }
      if (*(undefined **)(param_1 + 0x38) != (undefined *)0x0) {
        FUN_58890490(*(undefined **)(param_1 + 0x38));
      }
      if (*(undefined **)(param_1 + 0x40) != (undefined *)0x0) {
        FUN_58890490(*(undefined **)(param_1 + 0x40));
      }
      if (*(undefined **)(param_1 + 0x44) != (undefined *)0x0) {
        FUN_58890490(*(undefined **)(param_1 + 0x44));
      }
      FUN_58890490(param_1);
    }
    TlsSetValue(DAT_588984f8,(LPVOID)0x0);
    return;
  }
  return;
}



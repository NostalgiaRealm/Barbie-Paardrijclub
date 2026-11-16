
/* ==== FUN_1000140c @ 1000140c ==== 
 * signature: undefined __cdecl FUN_1000140c(LPVOID param_1)
 * body: 1000140c-100014ab
 */

void __cdecl FUN_1000140c(LPVOID param_1)

{
  if (DAT_10005034 != 0xffffffff) {
    if ((param_1 != (LPVOID)0x0) || (param_1 = TlsGetValue(DAT_10005034), param_1 != (LPVOID)0x0)) {
      if (*(LPVOID *)((int)param_1 + 0x24) != (LPVOID)0x0) {
        FUN_10001ec9(*(LPVOID *)((int)param_1 + 0x24));
      }
      if (*(LPVOID *)((int)param_1 + 0x28) != (LPVOID)0x0) {
        FUN_10001ec9(*(LPVOID *)((int)param_1 + 0x28));
      }
      if (*(LPVOID *)((int)param_1 + 0x30) != (LPVOID)0x0) {
        FUN_10001ec9(*(LPVOID *)((int)param_1 + 0x30));
      }
      if (*(LPVOID *)((int)param_1 + 0x38) != (LPVOID)0x0) {
        FUN_10001ec9(*(LPVOID *)((int)param_1 + 0x38));
      }
      if (*(LPVOID *)((int)param_1 + 0x40) != (LPVOID)0x0) {
        FUN_10001ec9(*(LPVOID *)((int)param_1 + 0x40));
      }
      if (*(LPVOID *)((int)param_1 + 0x44) != (LPVOID)0x0) {
        FUN_10001ec9(*(LPVOID *)((int)param_1 + 0x44));
      }
      if (*(undefined **)((int)param_1 + 0x50) != &DAT_100051b0) {
        FUN_10001ec9(*(undefined **)((int)param_1 + 0x50));
      }
      FUN_10001ec9(param_1);
    }
    TlsSetValue(DAT_10005034,(LPVOID)0x0);
    return;
  }
  return;
}



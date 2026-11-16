
/* ==== FUN_7005bf60 @ 7005bf60 ==== 
 * signature: undefined __cdecl FUN_7005bf60(LPVOID param_1)
 * body: 7005bf60-7005bfd5
 */

void __cdecl FUN_7005bf60(LPVOID param_1)

{
  LPVOID pvVar1;
  
  if (param_1 != (LPVOID)0x0) {
    pvVar1 = *(LPVOID *)((int)param_1 + 8);
    if (pvVar1 != (LPVOID)0x0) {
      if (*(LPVOID *)((int)pvVar1 + 0x30) != (LPVOID)0x0) {
        FUN_70057c00(*(LPVOID *)((int)pvVar1 + 0x30));
      }
      if (*(LPVOID *)((int)pvVar1 + 0x34) != (LPVOID)0x0) {
        FUN_70057c00(*(LPVOID *)((int)pvVar1 + 0x34));
      }
      FUN_70057c00(pvVar1);
    }
    pvVar1 = *(LPVOID *)((int)param_1 + 0xc);
    if (pvVar1 != (LPVOID)0x0) {
      if (*(LPVOID *)((int)pvVar1 + 8) != (LPVOID)0x0) {
        FUN_70057c00(*(LPVOID *)((int)pvVar1 + 8));
      }
      if (*(LPVOID *)((int)pvVar1 + 0xc) != (LPVOID)0x0) {
        FUN_70057c00(*(LPVOID *)((int)pvVar1 + 0xc));
      }
      FUN_70057c00(pvVar1);
    }
    FUN_70057c00(param_1);
  }
  return;
}



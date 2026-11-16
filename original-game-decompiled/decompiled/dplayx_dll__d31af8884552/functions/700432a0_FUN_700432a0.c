
/* ==== FUN_700432a0 @ 700432a0 ==== 
 * signature: undefined __cdecl FUN_700432a0(LPVOID param_1)
 * body: 700432a0-700432cf
 */

void __cdecl FUN_700432a0(LPVOID param_1)

{
  if (*(LPVOID *)((int)param_1 + 0x10) != (LPVOID)0x0) {
    FUN_70057c00(*(LPVOID *)((int)param_1 + 0x10));
  }
  if (*(LPVOID *)((int)param_1 + 0x18) != (LPVOID)0x0) {
    FUN_70057c00(*(LPVOID *)((int)param_1 + 0x18));
  }
  FUN_70057c00(param_1);
  return;
}



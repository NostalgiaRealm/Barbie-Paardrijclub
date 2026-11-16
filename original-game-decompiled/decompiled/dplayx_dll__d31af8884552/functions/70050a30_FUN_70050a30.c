
/* ==== FUN_70050a30 @ 70050a30 ==== 
 * signature: undefined __cdecl FUN_70050a30(LPVOID param_1)
 * body: 70050a30-70050a6f
 */

void __cdecl FUN_70050a30(LPVOID param_1)

{
  if (*(LPVOID *)((int)param_1 + 0x50) != (LPVOID)0x0) {
    FUN_70057c00(*(LPVOID *)((int)param_1 + 0x50));
  }
  if (*(LPVOID *)((int)param_1 + 0x30) != (LPVOID)0x0) {
    FUN_70057c00(*(LPVOID *)((int)param_1 + 0x30));
  }
  if (*(LPVOID *)((int)param_1 + 0x34) != (LPVOID)0x0) {
    FUN_70057c00(*(LPVOID *)((int)param_1 + 0x34));
  }
  FUN_70057c00(param_1);
  return;
}



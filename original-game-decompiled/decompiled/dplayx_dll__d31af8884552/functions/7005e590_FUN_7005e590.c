
/* ==== FUN_7005e590 @ 7005e590 ==== 
 * signature: undefined4 __cdecl FUN_7005e590(LPVOID param_1)
 * body: 7005e590-7005e5db
 */

undefined4 __cdecl FUN_7005e590(LPVOID param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)param_1 + 0x1c);
  while (iVar1 != 0) {
    FUN_70060680(*(LPVOID *)((int)param_1 + 0x1c));
    iVar1 = *(int *)((int)param_1 + 0x1c);
  }
  if (*(LPVOID *)((int)param_1 + 0x14) != (LPVOID)0x0) {
    FUN_70057c00(*(LPVOID *)((int)param_1 + 0x14));
  }
  if (*(LPVOID *)((int)param_1 + 0x24) != (LPVOID)0x0) {
    FUN_70057c00(*(LPVOID *)((int)param_1 + 0x24));
  }
  FUN_70057c00(param_1);
  return 0;
}



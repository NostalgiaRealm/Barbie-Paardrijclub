
/* ==== FUN_5222a0e0 @ 5222a0e0 ==== 
 * signature: undefined __cdecl FUN_5222a0e0(int param_1)
 * body: 5222a0e0-5222a148
 */

void __cdecl FUN_5222a0e0(int param_1)

{
  if (param_1 != 0) {
    if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
      FUN_52227fc0(*(int **)(param_1 + 0x3c));
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      FUN_52227990(*(int *)(param_1 + 0x40));
    }
    if (*(int *)(param_1 + 0x44c) != 0) {
      RLDDIDestroyPixmap(*(int *)(param_1 + 0x44c));
    }
    if (*(int *)(param_1 + 0x450) != 0) {
      RLDDIDestroyPixmap(*(int *)(param_1 + 0x450));
    }
    if (*(HMODULE *)(param_1 + 0x454) != (HMODULE)0x0) {
      FreeLibrary(*(HMODULE *)(param_1 + 0x454));
    }
    (*RLDDIFree)(param_1);
  }
  return;
}



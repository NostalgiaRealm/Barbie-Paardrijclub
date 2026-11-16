
/* ==== FUN_70046840 @ 70046840 ==== 
 * signature: undefined4 __cdecl FUN_70046840(int param_1, int param_2)
 * body: 70046840-700468db
 */

undefined4 __cdecl FUN_70046840(int param_1,int param_2)

{
  LPVOID pvVar1;
  
  pvVar1 = *(LPVOID *)(param_1 + 8);
  if (param_2 == 0) {
    if (pvVar1 != (LPVOID)0x0) {
      FUN_70057c00(pvVar1);
      *(undefined4 *)(param_1 + 8) = 0;
    }
    if (*(LPVOID *)(param_1 + 0xc) != (LPVOID)0x0) {
      FUN_70057c00(*(LPVOID *)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    if (*(LPVOID *)(param_1 + 0x10) != (LPVOID)0x0) {
      FUN_70057c00(*(LPVOID *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  else {
    if (pvVar1 != (LPVOID)0x0) {
      FUN_70057c00(pvVar1);
      *(undefined4 *)(param_1 + 8) = 0;
    }
    if (*(LPVOID *)(param_1 + 0xc) != (LPVOID)0x0) {
      FUN_70057c00(*(LPVOID *)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    if (*(LPVOID *)(param_1 + 0x10) != (LPVOID)0x0) {
      FUN_70057c00(*(LPVOID *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
      return 0;
    }
  }
  return 0;
}



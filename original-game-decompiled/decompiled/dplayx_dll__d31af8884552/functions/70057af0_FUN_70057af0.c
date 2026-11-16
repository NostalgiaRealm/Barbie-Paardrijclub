
/* ==== FUN_70057af0 @ 70057af0 ==== 
 * signature: int __cdecl FUN_70057af0(int param_1, int param_2)
 * body: 70057af0-70057b82
 */

int __cdecl FUN_70057af0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 == 0) {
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
    if (*(LPVOID *)(param_1 + 0xc) != (LPVOID)0x0) {
      FUN_70057c00(*(LPVOID *)(param_1 + 0xc));
    }
    iVar1 = FUN_70044940((undefined4 *)(param_1 + 0xc),*(short **)(param_2 + 8));
    if (-1 < iVar1) {
      if (*(LPVOID *)(param_1 + 0x10) != (LPVOID)0x0) {
        FUN_70057c00(*(LPVOID *)(param_1 + 0x10));
      }
      iVar1 = FUN_70044940((undefined4 *)(param_1 + 0x10),*(short **)(param_2 + 0xc));
      if (iVar1 < 0) {
        return iVar1;
      }
    }
  }
  return iVar1;
}



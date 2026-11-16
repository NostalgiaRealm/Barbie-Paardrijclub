
/* ==== FUN_588891c0 @ 588891c0 ==== 
 * signature: undefined __cdecl FUN_588891c0(int param_1, undefined4 param_2)
 * body: 588891c0-58889209
 */

void __cdecl FUN_588891c0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) == *(int *)(param_1 + 8)) {
      iVar1 = FUN_58885a40((int *)(param_1 + 0xc),
                           (*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) * 4);
      if (iVar1 != 0) {
        return;
      }
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10);
    }
    *(undefined4 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 4) = param_2;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  return;
}



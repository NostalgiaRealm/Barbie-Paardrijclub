
/* ==== FUN_58889210 @ 58889210 ==== 
 * signature: undefined __cdecl FUN_58889210(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 58889210-58889263
 */

void __cdecl FUN_58889210(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) == *(int *)(param_1 + 8)) {
      iVar2 = FUN_58885a40((int *)(param_1 + 0xc),
                           (*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) * 8);
      if (iVar2 != 0) {
        return;
      }
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10);
    }
    iVar2 = *(int *)(param_1 + 4);
    iVar1 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(iVar1 + 4 + iVar2 * 8) = param_3;
    *(undefined4 *)(iVar1 + iVar2 * 8) = param_2;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  return;
}




/* ==== FUN_beb086b0 @ beb086b0 ==== 
 * signature: undefined4 __cdecl FUN_beb086b0(int param_1)
 * body: beb086b0-beb08703
 */

undefined4 __cdecl FUN_beb086b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = 0;
  iVar3 = *(int *)(DAT_beb0d000 + 0x244);
  if (iVar3 != 0) {
    iVar2 = FUN_beb08810(*(int **)(*(int *)(param_1 + 0x28) + 0x30));
    iVar2 = FUN_beb085b0(iVar2);
    if (iVar2 == 0) {
      if ((*(uint *)(param_1 + 0x1a8) & 0x8000) == 0) {
        return 0;
      }
      iVar3 = FUN_beb08d80(iVar3);
      if (iVar3 == 2) {
        return 0;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}



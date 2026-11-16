
/* ==== FUN_beaf75b0 @ beaf75b0 ==== 
 * signature: undefined4 __cdecl FUN_beaf75b0(int param_1)
 * body: beaf75b0-beaf762e
 */

undefined4 __cdecl FUN_beaf75b0(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  if ((*(uint *)(param_1 + 0x1a8) & 1) == 0) {
    FUN_beb01140(*(int *)(param_1 + 4));
  }
  else {
    if (3 < *(uint *)(param_1 + 0x30)) {
      FUN_beb011a0(*(int *)(param_1 + 4));
      return 0;
    }
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xfffffffe;
    bVar1 = FUN_beb08630(*(int *)(*(int *)(param_1 + 0x28) + 0x1c));
    if (CONCAT31(extraout_var,bVar1) != 0) {
      iVar2 = FUN_beb08710(*(int *)(*(int *)(param_1 + 4) + 0x1c));
      if (iVar2 == 0) {
        FUN_beaf1240(*(int **)(*(int *)(*(int *)(param_1 + 4) + 0x1c) + 0x1de));
        return 0;
      }
    }
  }
  return 0;
}



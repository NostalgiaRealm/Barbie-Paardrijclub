
/* ==== FUN_beb085b0 @ beb085b0 ==== 
 * signature: undefined4 __cdecl FUN_beb085b0(int param_1)
 * body: beb085b0-beb08628
 */

undefined4 __cdecl FUN_beb085b0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  if (*(int *)(DAT_beb0d000 + 0x244) == 0) {
    return 0;
  }
  piVar1 = (int *)FUN_beb08d90(*(int *)(DAT_beb0d000 + 0x244));
  piVar2 = (int *)FUN_beb08da0(*(int *)(DAT_beb0d000 + 0x244));
  if (piVar1 == (int *)0x0) {
    bVar4 = false;
  }
  else {
    iVar3 = FUN_beb08810(piVar1);
    bVar4 = iVar3 == param_1;
  }
  if (!bVar4) {
    bVar4 = false;
    if (piVar2 != (int *)0x0) {
      iVar3 = FUN_beb08810(piVar2);
      bVar4 = iVar3 == param_1;
    }
    if (!bVar4) {
      return 0;
    }
  }
  return 1;
}



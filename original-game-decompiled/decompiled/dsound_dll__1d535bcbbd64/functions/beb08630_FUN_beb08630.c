
/* ==== FUN_beb08630 @ beb08630 ==== 
 * signature: bool __cdecl FUN_beb08630(int param_1)
 * body: beb08630-beb08662
 */

bool __cdecl FUN_beb08630(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(DAT_beb0d000 + 0x244) == 0) {
    return false;
  }
  piVar1 = (int *)FUN_beb08d90(*(int *)(DAT_beb0d000 + 0x244));
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_beb08810(piVar1);
    return iVar2 == param_1;
  }
  return false;
}




/* ==== FUN_beb08670 @ beb08670 ==== 
 * signature: undefined4 __stdcall FUN_beb08670(void)
 * body: beb08670-beb08694
 */

undefined4 FUN_beb08670(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(DAT_beb0d000 + 0x244) == 0) {
    return 0;
  }
  piVar1 = (int *)FUN_beb08d90(*(int *)(DAT_beb0d000 + 0x244));
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_beb08810(piVar1);
    return uVar2;
  }
  return 0;
}



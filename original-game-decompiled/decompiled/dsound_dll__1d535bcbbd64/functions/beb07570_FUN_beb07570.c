
/* ==== FUN_beb07570 @ beb07570 ==== 
 * signature: undefined4 __stdcall FUN_beb07570(int param_1)
 * body: beb07570-beb075c6
 */

undefined4 FUN_beb07570(int param_1)

{
  int iVar1;
  
  FUN_beafaa20();
  DAT_beb0d6bc = *(int *)(param_1 + 8);
  iVar1 = FUN_beb07490(DAT_beb0d6bc);
  if (iVar1 != 0) {
    iVar1 = *(int *)(DAT_beb0d000 + 0x38);
    if (iVar1 == 2) {
      *(undefined4 *)(DAT_beb0d000 + 0x38) = 1;
    }
    else if ((iVar1 != 1) && (iVar1 != 0)) {
      *(int *)(DAT_beb0d000 + 0x38) = iVar1 + -1;
    }
  }
  DAT_beb0d6bc = 0;
  FUN_beafaa40();
  return 0;
}



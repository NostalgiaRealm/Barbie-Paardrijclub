
/* ==== FUN_004353e1 @ 004353e1 ==== 
 * signature: undefined __register FUN_004353e1(int param_1, ULONG param_2, undefined1 * param_3, undefined4 * param_4)
 * body: 004353e1-004353e3
 */

void FUN_004353e1(int param_1,ULONG param_2,undefined1 *param_3,undefined4 *param_4)

{
  VARIANTARG *pVVar1;
  undefined4 *in_FS_OFFSET;
  char in_CF;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  pVVar1 = (VARIANTARG *)
           CONCAT31((int3)((uint)(param_1 + 1) >> 8),((char)(param_1 + 1) + -0x46) - in_CF);
  puStack_18 = &stack0xfffffffc;
  if ((pVVar1 == (VARIANTARG *)0x0) || (param_2 == 0)) {
    *param_3 = 0;
  }
  else {
    if (*(char *)(param_2 + 0xc) == '\r') {
      param_2 = (pVVar1->n1).decVal.Hi32;
      pVVar1 = *(VARIANTARG **)&pVVar1->n1;
      if ((pVVar1 == (VARIANTARG *)0x0) || (param_2 == 0)) {
        *param_3 = 0;
        return;
      }
    }
    if (*(char *)(param_2 + 0xc) == '\n') {
      puStack_18 = (undefined1 *)0x435436;
      FUN_004034d4((int *)pVVar1,param_4);
    }
    else {
      if (*(char *)(param_2 + 0xc) != '\x10') {
        FUN_0043546c();
        return;
      }
      pcStack_1c = thunk_FUN_00402ef4;
      uStack_20 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_20;
      FUN_004042b4(pVVar1,param_4);
      *in_FS_OFFSET = uStack_20;
    }
  }
  return;
}



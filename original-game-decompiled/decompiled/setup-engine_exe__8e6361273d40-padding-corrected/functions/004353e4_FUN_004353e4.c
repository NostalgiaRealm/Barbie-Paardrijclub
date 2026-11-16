
/* ==== FUN_004353e4 @ 004353e4 ==== 
 * signature: undefined __register FUN_004353e4(VARIANTARG * param_1, ULONG param_2, undefined1 * param_3, undefined4 * param_4)
 * body: 004353e4-00435459
 */

void FUN_004353e4(VARIANTARG *param_1,ULONG param_2,undefined1 *param_3,undefined4 *param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  if ((param_1 == (VARIANTARG *)0x0) || (param_2 == 0)) {
    *param_3 = 0;
  }
  else {
    if (*(char *)(param_2 + 0xc) == '\r') {
      param_2 = (param_1->n1).decVal.Hi32;
      param_1 = *(VARIANTARG **)&param_1->n1;
      if ((param_1 == (VARIANTARG *)0x0) || (param_2 == 0)) {
        *param_3 = 0;
        return;
      }
    }
    if (*(char *)(param_2 + 0xc) == '\n') {
      puStack_18 = (undefined1 *)0x435436;
      FUN_004034d4((int *)param_1,param_4);
    }
    else {
      if (*(char *)(param_2 + 0xc) != '\x10') {
        FUN_0043546c();
        return;
      }
      pcStack_1c = thunk_FUN_00402ef4;
      uStack_20 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_20;
      FUN_004042b4(param_1,param_4);
      *in_FS_OFFSET = uStack_20;
    }
  }
  return;
}



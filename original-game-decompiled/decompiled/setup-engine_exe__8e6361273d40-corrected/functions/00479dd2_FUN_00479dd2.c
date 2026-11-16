
/* ==== FUN_00479dd2 @ 00479dd2 ==== 
 * signature: undefined __register FUN_00479dd2(undefined4 param_1, undefined2 param_2)
 * body: 00479dd2-00479e23
 */

void FUN_00479dd2(undefined4 param_1,undefined2 param_2)

{
  undefined1 uVar1;
  LPCSTR pCVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  undefined4 uStack_1c;
  code *pcStack_18;
  
  uVar1 = in(param_2);
  pcStack_18 = thunk_FUN_004030e8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  uVar3 = 0x10;
  FUN_0042e5d8(CONCAT31((int3)((uint)param_1 >> 8),uVar1),(int *)(unaff_EBP + -4));
  pCVar2 = FUN_004037bc(*(undefined **)(unaff_EBP + -4));
  FUN_00424b0c(DAT_0047e624,pCVar2,DAT_0047ec68,(ushort)uVar3);
  *in_FS_OFFSET = uVar3;
  pcStack_18 = FUN_00479e2b;
  uStack_1c = 0x479e23;
  FUN_00403484((int *)(unaff_EBP + -4));
  return;
}



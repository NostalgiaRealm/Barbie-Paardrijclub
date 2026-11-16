
/* ==== FUN_0042e1c0 @ 0042e1c0 ==== 
 * signature: undefined __register FUN_0042e1c0(int param_1)
 * body: 0042e1c0-0042e223
 */

void FUN_0042e1c0(int param_1)

{
  int iVar1;
  BOOL BVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_8;
  
  pcStack_18 = (code *)0x42e1d2;
  local_8 = param_1;
  FUN_004037ac(param_1);
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  iVar1 = FUN_004035f8(local_8);
  if (0 < iVar1) {
    iVar3 = 1;
    do {
      BVar2 = IsDBCSLeadByte(*(BYTE *)(local_8 + -1 + iVar3));
      if (BVar2 != 0) break;
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0042e22b;
  pcStack_1c = (code *)0x42e223;
  FUN_00403484(&local_8);
  return;
}



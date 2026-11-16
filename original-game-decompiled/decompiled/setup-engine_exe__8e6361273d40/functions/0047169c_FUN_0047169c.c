
/* ==== FUN_0047169c @ 0047169c ==== 
 * signature: undefined __register FUN_0047169c(undefined * param_1)
 * body: 0047169c-00471736
 */

void FUN_0047169c(undefined *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *local_c;
  undefined *local_8;
  
  local_c = (undefined *)0x0;
  pcStack_1c = (code *)0x4716b5;
  local_8 = param_1;
  FUN_004037ac((int)param_1);
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  iVar1 = FUN_004035f8((int)local_8);
  if (local_8[iVar1 + -1] == '\\') {
    iVar1 = FUN_004035f8((int)local_8);
    FUN_00403928((int *)&local_8,iVar1 - 1);
  }
  iVar1 = FUN_004035f8((int)local_8);
  if (2 < iVar1) {
    uVar2 = FUN_00471678(local_8);
    if ((char)uVar2 == '\0') {
      FUN_0040746c((int)local_8,(int *)&local_c);
      FUN_0047169c(local_c);
      FUN_00407938(local_8);
    }
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0047173e;
  pcStack_20 = (code *)0x471736;
  FUN_004034a4((int *)&local_c,2);
  return;
}



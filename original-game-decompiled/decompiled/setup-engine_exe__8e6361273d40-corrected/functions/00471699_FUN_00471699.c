
/* ==== FUN_00471699 @ 00471699 ==== 
 * signature: undefined __register FUN_00471699(undefined * param_1)
 * body: 00471699-0047169b
 */

void FUN_00471699(undefined *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *puStack_c;
  undefined *puStack_8;
  
  puStack_c = (undefined *)0x0;
  pcStack_1c = (code *)0x4716b5;
  puStack_8 = param_1;
  FUN_004037ac((int)param_1);
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  iVar1 = FUN_004035f8((int)puStack_8);
  if (puStack_8[iVar1 + -1] == '\\') {
    iVar1 = FUN_004035f8((int)puStack_8);
    FUN_00403928((int *)&puStack_8,iVar1 - 1);
  }
  iVar1 = FUN_004035f8((int)puStack_8);
  if (2 < iVar1) {
    uVar2 = FUN_00471678(puStack_8);
    if ((char)uVar2 == '\0') {
      FUN_0040746c((int)puStack_8,(int *)&puStack_c);
      FUN_0047169c(puStack_c);
      FUN_00407938(puStack_8);
    }
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0047173e;
  pcStack_20 = (code *)0x471736;
  FUN_004034a4((int *)&puStack_c,2);
  return;
}



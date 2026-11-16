
/* ==== FUN_00479dd0 @ 00479dd0 ==== 
 * signature: undefined __register FUN_00479dd0(int param_1)
 * body: 00479dd0-00479e23
 * note: Original instruction-boundary correction with independent raw-byte evidence: inventory/delphi-engine-evidence/instruction-repairs.json
 */

/* Original instruction-boundary correction with independent raw-byte evidence:
   inventory/delphi-engine-evidence/instruction-repairs.json */

void FUN_00479dd0(int param_1)

{
  LPCSTR pCVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined *puStack_8;
  
  puStack_18 = &stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uVar2 = 0x10;
  FUN_0042e5d8(param_1,(int *)&puStack_8);
  pCVar1 = FUN_004037bc(puStack_8);
  FUN_00424b0c(DAT_0047e624,pCVar1,DAT_0047ec68,(ushort)uVar2);
  *in_FS_OFFSET = uVar2;
  pcStack_1c = FUN_00479e2b;
  uStack_20 = 0x479e23;
  FUN_00403484((int *)&puStack_8);
  return;
}



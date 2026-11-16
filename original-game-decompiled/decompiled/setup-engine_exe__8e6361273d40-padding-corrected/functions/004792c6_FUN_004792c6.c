
/* ==== FUN_004792c6 @ 004792c6 ==== 
 * signature: undefined FUN_004792c6(void)
 * body: 004792c6-004792c7
 */

void FUN_004792c6(undefined4 param_1,uint param_2)

{
  LPCSTR pCVar1;
  LPCSTR pCVar2;
  undefined4 *in_FS_OFFSET;
  undefined **ppuVar3;
  undefined4 uVar4;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined *puStack_14;
  undefined *puStack_10;
  undefined1 uStack_c;
  undefined *puStack_8;
  
  puStack_24 = &stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  puStack_14 = (undefined *)0x0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  uVar4 = 0x10;
  ppuVar3 = &puStack_8;
  FUN_004324d8(param_2,(undefined4 *)0x0,(int *)&puStack_14);
  puStack_10 = puStack_14;
  uStack_c = 0xb;
  FUN_00407fa0(DelphiMetadata_0047936c + 8,&puStack_10,0,(int *)ppuVar3);
  pCVar1 = FUN_004037bc(puStack_8);
  FUN_0042464c(DAT_0047e624,(int *)&puStack_14);
  pCVar2 = FUN_004037bc(puStack_14);
  FUN_00424b0c(DAT_0047e624,pCVar1,pCVar2,(ushort)uVar4);
  *in_FS_OFFSET = uVar4;
  pcStack_28 = FUN_00479364;
  uStack_2c = 0x479354;
  FUN_00403484((int *)&puStack_14);
  uStack_2c = 0x47935c;
  FUN_00403484((int *)&puStack_8);
  return;
}



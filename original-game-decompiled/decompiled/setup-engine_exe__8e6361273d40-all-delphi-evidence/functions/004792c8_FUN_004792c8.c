
/* ==== FUN_004792c8 @ 004792c8 ==== 
 * signature: undefined __register FUN_004792c8(undefined4 param_1, uint param_2)
 * body: 004792c8-0047935c
 */

void FUN_004792c8(undefined4 param_1,uint param_2)

{
  LPCSTR pCVar1;
  LPCSTR pCVar2;
  undefined4 *in_FS_OFFSET;
  undefined **ppuVar3;
  undefined4 uVar4;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined *local_14;
  undefined *local_10;
  undefined1 local_c;
  undefined *local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_8 = (undefined *)0x0;
  local_14 = (undefined *)0x0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  uVar4 = 0x10;
  ppuVar3 = &local_8;
  FUN_004324d8(param_2,(undefined4 *)0x0,(int *)&local_14);
  local_10 = local_14;
  local_c = 0xb;
  FUN_00407fa0(DelphiKnownData_0047936c + 8,&local_10,0,(int *)ppuVar3);
  pCVar1 = FUN_004037bc(local_8);
  FUN_0042464c(DAT_0047e624,(int *)&local_14);
  pCVar2 = FUN_004037bc(local_14);
  FUN_00424b0c(DAT_0047e624,pCVar1,pCVar2,(ushort)uVar4);
  *in_FS_OFFSET = uVar4;
  pcStack_28 = FUN_00479364;
  uStack_2c = 0x479354;
  FUN_00403484((int *)&local_14);
  uStack_2c = 0x47935c;
  FUN_00403484((int *)&local_8);
  return;
}



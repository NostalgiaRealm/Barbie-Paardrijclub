
/* ==== FUN_0040bf3c @ 0040bf3c ==== 
 * signature: undefined __register FUN_0040bf3c(uint param_1)
 * body: 0040bf3c-0040bfde
 */

void FUN_0040bf3c(uint param_1)

{
  DWORD DVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar3;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_18 = 0;
  local_1c = 0;
  pcStack_30 = thunk_FUN_00402de0;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  DVar1 = ImportThunk_004046e4();
  ppuVar3 = &local_8;
  local_14 = *(undefined4 *)(&DAT_0040f980 + (param_1 & 0xff) * 4);
  FUN_00404e8c(DVar1,&local_18);
  local_10 = local_18;
  FUN_00405440(DVar1,&local_1c);
  local_c = local_1c;
  FUN_0040bafc(0x58,(int)&local_14,2,(int *)ppuVar3);
  iVar2 = FUN_00405af0(0x404808,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_8);
  FUN_00402e98(iVar2);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0040bfe6;
  pcStack_30 = (code *)0x40bfd6;
  FUN_0040319c(&local_1c,2);
  pcStack_30 = (code *)0x40bfde;
  FUN_0040317c((int *)&local_8);
  return;
}



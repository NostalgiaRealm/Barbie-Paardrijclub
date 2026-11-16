
/* ==== FUN_0040bf3a @ 0040bf3a ==== 
 * signature: undefined __register FUN_0040bf3a(uint param_1)
 * body: 0040bf3a-0040bf3b
 */

void FUN_0040bf3a(uint param_1)

{
  DWORD DVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar3;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  iStack_18 = 0;
  iStack_1c = 0;
  pcStack_30 = thunk_FUN_00402de0;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  DVar1 = GetLastError();
  ppuVar3 = &puStack_8;
  uStack_14 = *(undefined4 *)(&DAT_0040f980 + (param_1 & 0xff) * 4);
  FUN_00404e8c(DVar1,&iStack_18);
  iStack_10 = iStack_18;
  FUN_00405440(DVar1,&iStack_1c);
  iStack_c = iStack_1c;
  FUN_0040bafc(0x58,(int)&uStack_14,2,(int *)ppuVar3);
  iVar2 = FUN_00405af0(0x404808,CONCAT31((int3)((uint)extraout_EDX >> 8),1),puStack_8);
  FUN_00402e98(iVar2);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0040bfe6;
  pcStack_30 = (code *)0x40bfd6;
  FUN_0040319c(&iStack_1c,2);
  pcStack_30 = (code *)0x40bfde;
  FUN_0040317c((int *)&puStack_8);
  return;
}



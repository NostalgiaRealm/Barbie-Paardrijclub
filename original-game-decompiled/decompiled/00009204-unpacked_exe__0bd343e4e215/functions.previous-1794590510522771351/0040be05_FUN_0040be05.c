
/* ==== FUN_0040be05 @ 0040be05 ==== 
 * signature: undefined FUN_0040be05(void)
 * body: 0040be05-0040be07
 */

void FUN_0040be05(undefined4 param_1)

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
  pcStack_30 = thunk_FUN_00402ddc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  DVar1 = GetLastError();
  ppuVar3 = &puStack_8;
  uStack_14 = param_1;
  FUN_004054d4(DVar1,&iStack_18);
  iStack_10 = iStack_18;
  FUN_00405b1c(DVar1,&iStack_1c);
  iStack_c = iStack_1c;
  FUN_00407f78(0x58,(int)&uStack_14,2,(int *)ppuVar3);
  iVar2 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),puStack_8);
  FUN_00402e94(iVar2);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0040bea7;
  pcStack_30 = (code *)0x40be97;
  FUN_00403198(&iStack_1c,2);
  pcStack_30 = (code *)0x40be9f;
  FUN_00403178((int *)&puStack_8);
  return;
}



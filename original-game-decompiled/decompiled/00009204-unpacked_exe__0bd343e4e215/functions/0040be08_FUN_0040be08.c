
/* ==== FUN_0040be08 @ 0040be08 ==== 
 * signature: undefined __register FUN_0040be08(undefined4 param_1)
 * body: 0040be08-0040be9f
 */

void FUN_0040be08(undefined4 param_1)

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
  pcStack_30 = thunk_FUN_00402ddc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  DVar1 = ImportThunk_00404b14();
  ppuVar3 = &local_8;
  local_14 = param_1;
  FUN_004054d4(DVar1,&local_18);
  local_10 = local_18;
  FUN_00405b1c(DVar1,&local_1c);
  local_c = local_1c;
  FUN_00407f78(0x58,(int)&local_14,2,(int *)ppuVar3);
  iVar2 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_8);
  FUN_00402e94(iVar2);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0040bea7;
  pcStack_30 = (code *)0x40be97;
  FUN_00403198(&local_1c,2);
  pcStack_30 = (code *)0x40be9f;
  FUN_00403178((int *)&local_8);
  return;
}



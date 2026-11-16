
/* ==== FUN_0045723e @ 0045723e ==== 
 * signature: undefined __register FUN_0045723e(undefined4 param_1, undefined4 param_2)
 * body: 0045723e-0045723f
 */

void FUN_0045723e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar2;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  iStack_14 = 0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  ppuVar2 = &puStack_8;
  uStack_10 = param_1;
  FUN_00454bac(param_2,&iStack_14);
  iStack_c = iStack_14;
  FUN_00454a28(0x2d,(int)&uStack_10,1,(int *)ppuVar2);
  iVar1 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),puStack_8);
  FUN_004031a0(iVar1);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004572c2;
  pcStack_28 = (code *)0x4572b2;
  FUN_00403484(&iStack_14);
  pcStack_28 = (code *)0x4572ba;
  FUN_00403484((int *)&puStack_8);
  return;
}



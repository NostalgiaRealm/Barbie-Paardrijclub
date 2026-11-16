
/* ==== FUN_00457240 @ 00457240 ==== 
 * signature: undefined __register FUN_00457240(undefined4 param_1, undefined4 param_2)
 * body: 00457240-004572ba
 */

void FUN_00457240(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar2;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_14 = 0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  ppuVar2 = &local_8;
  local_10 = param_1;
  FUN_00454bac(param_2,&local_14);
  local_c = local_14;
  FUN_00454a28(0x2d,(int)&local_10,1,(int *)ppuVar2);
  iVar1 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_8);
  FUN_004031a0(iVar1);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004572c2;
  pcStack_28 = (code *)0x4572b2;
  FUN_00403484(&local_14);
  pcStack_28 = (code *)0x4572ba;
  FUN_00403484((int *)&local_8);
  return;
}



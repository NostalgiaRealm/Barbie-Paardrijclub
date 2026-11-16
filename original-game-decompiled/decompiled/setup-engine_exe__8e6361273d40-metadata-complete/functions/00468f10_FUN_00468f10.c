
/* ==== FUN_00468f10 @ 00468f10 ==== 
 * signature: undefined __register FUN_00468f10(byte param_1, undefined4 param_2)
 * body: 00468f10-00468f6b
 */

void FUN_00468f10(byte param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  ushort uVar1;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 local_c;
  undefined *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uVar1 = 0;
  local_c = param_2;
  FUN_00454a28(param_1,(int)&local_c,0,(int *)&local_8);
  FUN_0042cd18(local_8,(undefined *)0x0,CONCAT31((int3)((uint)extraout_ECX >> 8),3),uVar1);
  FUN_0040925c();
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00468f73;
  pcStack_20 = (code *)0x468f6b;
  FUN_00403484((int *)&local_8);
  return;
}



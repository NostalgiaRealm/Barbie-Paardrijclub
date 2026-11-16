
/* ==== FUN_00466898 @ 00466898 ==== 
 * signature: undefined __register FUN_00466898(undefined * param_1)
 * body: 00466898-00466953
 */

void FUN_00466898(undefined *param_1)

{
  undefined4 *puVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined *puVar2;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *local_c;
  undefined *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  local_c = (undefined *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00403518((int *)&local_8,0x46696c);
  puVar2 = param_1;
  puVar1 = (undefined4 *)FUN_0040b954(DAT_0047f0c8,DAT_0047d060);
  FUN_0042d1c8(local_8,DelphiKnownData_00466962 + 0x1a,(undefined *)*puVar1,puVar2);
  FUN_0042d1c8(local_8,DelphiKnownData_00466962 + 0x2a,DAT_0047f128,param_1);
  FUN_0042d1c8(local_8,DelphiKnownData_00466962 + 0x36,DAT_0047f12c,param_1);
  FUN_0042d298(local_8,DelphiKnownData_00466962 + 0x46,
               CONCAT31((int3)((uint)extraout_ECX >> 8),DAT_0047f130),param_1);
  FUN_0040c2a0(DAT_0047f138,(int *)&local_c);
  FUN_0042d1c8(local_8,DelphiKnownData_00466962 + 0x56,local_c,param_1);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0046695b;
  pcStack_20 = (code *)0x466953;
  FUN_004034a4((int *)&local_c,2);
  return;
}



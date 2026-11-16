
/* ==== FUN_00461074 @ 00461074 ==== 
 * signature: undefined __register FUN_00461074(uint param_1, int param_2, undefined4 param_3, DWORD param_4)
 * body: 00461074-00461173
 */

void FUN_00461074(uint param_1,int param_2,undefined4 param_3,DWORD param_4)

{
  int iVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar2;
  undefined4 **ppuVar3;
  undefined4 uStack_48;
  code *pcStack_44;
  code *pcStack_40;
  int local_30;
  int local_2c;
  undefined *local_28;
  int local_24;
  int local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 local_c;
  int local_8;
  
  pcStack_40 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  local_1c = (undefined4 *)0x0;
  local_2c = 0;
  local_30 = 0;
  pcStack_44 = thunk_FUN_004030e8;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  ppuVar3 = &local_10;
  local_c = param_3;
  local_8 = param_2;
  FUN_004035b0((int *)&local_1c,(&PTR_DelphiKnownData_00454c20_72__0047cf20)[param_2]);
  local_18 = local_1c;
  local_14 = local_c;
  FUN_00454a28((&DAT_0047d000)[param_1 & 0x7f],(int)&local_18,1,(int *)ppuVar3);
  FUN_00403600((int *)&local_10,(undefined4 *)(DelphiKnownData_00461184 + 8));
  ppuVar3 = &local_10;
  ppuVar2 = &local_1c;
  local_28 = (&PTR_DelphiKnownData_0046102b_9__0047d004)[param_1 & 0x7f];
  FUN_004070ec(param_4,&local_2c);
  local_24 = local_2c;
  FUN_00408b98(param_4,&local_30);
  local_20 = local_30;
  FUN_00454a28(0x2f,(int)&local_28,2,(int *)ppuVar2);
  FUN_00403600((int *)ppuVar3,local_1c);
  iVar1 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_10);
  FUN_004031a0(iVar1);
  *in_FS_OFFSET = uStack_48;
  pcStack_40 = FUN_0046117b;
  pcStack_44 = (code *)0x461163;
  FUN_004034a4(&local_30,2);
  pcStack_44 = (code *)0x46116b;
  FUN_00403484((int *)&local_1c);
  pcStack_44 = (code *)0x461173;
  FUN_00403484((int *)&local_10);
  return;
}



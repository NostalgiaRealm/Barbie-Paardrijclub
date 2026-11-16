
/* ==== FUN_004799bc @ 004799bc ==== 
 * signature: undefined __register FUN_004799bc(int param_1, byte * param_2, int param_3, undefined1 param_4, char param_5, uint param_6)
 * body: 004799bc-00479a93;00479a9b-00479abf
 */

void FUN_004799bc(int param_1,byte *param_2,int param_3,undefined1 param_4,char param_5,uint param_6
                 )

{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined3 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_14;
  int local_10;
  int *local_c;
  undefined1 local_5;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = 0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_5 = param_4;
  puStack_30 = (undefined1 *)0x4799ee;
  FUN_00406d68(param_2,&local_14);
  puStack_30 = (undefined1 *)0x4799f9;
  uVar1 = FUN_0043c0fc(*(int *)(param_1 + 4),local_14);
  uVar3 = (undefined3)((uint)extraout_EDX >> 8);
  if (uVar1 != 0xffffffff) {
    puStack_30 = (undefined1 *)0x479a10;
    local_c = (int *)FUN_00431064(0x430e4c,CONCAT31(uVar3,1),extraout_ECX);
    pcStack_34 = thunk_FUN_004030e8;
    uStack_38 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_38;
    uVar2 = extraout_ECX_00;
    puStack_30 = &stack0xfffffffc;
    if (param_6 != 0) {
      puStack_30 = &stack0xfffffffc;
      FUN_00479474(param_1,param_3,param_6,(int)local_c);
      uVar2 = extraout_ECX_01;
    }
    FUN_00479504(param_1,(int)local_c,CONCAT31((int3)((uint)uVar2 >> 8),1),&local_10);
    FUN_00445cd0(*(int *)(param_1 + 4));
    FUN_0046e414(*(int *)(param_1 + 4));
    FUN_00479270();
    FUN_0043beb4(*(int **)(param_1 + 4),(int)local_c,uVar1);
    FUN_00479388(param_1);
    local_5 = *(char *)(local_10 + 4) == '\x01';
    *in_FS_OFFSET = uStack_38;
    puStack_30 = (undefined1 *)0x479aaa;
    pcStack_34 = (code *)0x479a93;
    FUN_00432f78(local_c);
    return;
  }
  if (param_5 != '\0') {
    puStack_30 = (undefined1 *)0x479aaa;
    FUN_004792c8(param_1,CONCAT31(uVar3,0x11));
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00479ac7;
  pcStack_28 = (code *)0x479abf;
  FUN_00403484(&local_14);
  return;
}




/* ==== FUN_004798b4 @ 004798b4 ==== 
 * signature: undefined __register FUN_004798b4(int param_1, byte * param_2, int param_3, char param_4, uint param_5)
 * body: 004798b4-00479974
 */

void FUN_004798b4(int param_1,byte *param_2,int param_3,char param_4,uint param_5)

{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined3 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_10;
  int *local_c;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = 0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_2c = (code *)0x4798e1;
  local_8 = param_1;
  FUN_00406d68(param_2,&local_10);
  pcStack_2c = (code *)0x4798ef;
  uVar1 = FUN_0043c0fc(*(int *)(local_8 + 4),local_10);
  uVar2 = (undefined3)((uint)extraout_EDX >> 8);
  if (uVar1 != 0xffffffff) {
    pcStack_2c = (code *)0x479906;
    local_c = (int *)FUN_00431064(0x430e4c,CONCAT31(uVar2,1),extraout_ECX);
    pcStack_30 = thunk_FUN_004030e8;
    uStack_34 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_34;
    pcStack_2c = (code *)&stack0xfffffffc;
    if (param_5 != 0) {
      pcStack_2c = (code *)&stack0xfffffffc;
      FUN_00479474(local_8,param_3,param_5,(int)local_c);
    }
    FUN_00445cd0(*(int *)(local_8 + 4));
    FUN_0046e414(*(int *)(local_8 + 4));
    FUN_00479270();
    FUN_0043beb4(*(int **)(local_8 + 4),(int)local_c,uVar1);
    *in_FS_OFFSET = uStack_34;
    pcStack_2c = FUN_0047997c;
    pcStack_30 = (code *)0x479974;
    FUN_00432f78(local_c);
    return;
  }
  if (param_4 != '\0') {
    pcStack_2c = (code *)0x479996;
    FUN_004792c8(local_8,CONCAT31(uVar2,0x11));
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004799b3;
  pcStack_24 = (code *)0x4799ab;
  FUN_00403484(&local_10);
  return;
}



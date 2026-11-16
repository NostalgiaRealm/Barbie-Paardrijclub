
/* ==== FUN_0040b9fc @ 0040b9fc ==== 
 * signature: undefined __register FUN_0040b9fc(char * param_1, int param_2, int param_3, int * param_4)
 * body: 0040b9fc-0040badc
 */

void FUN_0040b9fc(char *param_1,int param_2,int param_3,int *param_4)

{
  char *pcVar1;
  byte *pbVar2;
  char *pcVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *local_14;
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_00402de0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_c = param_3;
  local_8 = param_2;
  FUN_0040317c(param_4);
  if (param_1 != (char *)0x0) {
    while( true ) {
      pcVar1 = FUN_00404fd0(param_1,'%');
      if (pcVar1 == (char *)0x0) break;
      pcVar3 = param_1;
      if (param_1 != pcVar1) {
        FUN_0040325c((int *)&local_10,(undefined4 *)param_1,(int)pcVar1 - (int)param_1);
        FUN_004032d4(param_4,local_10);
        pcVar3 = pcVar1;
      }
      pbVar2 = (byte *)(pcVar1 + 1);
      if ((*pbVar2 < 0x31) || (local_c + 0x31 < (int)(uint)*pbVar2)) {
        FUN_004032d4(param_4,(undefined4 *)(DelphiMetadata_0040baf0 + 8));
        param_1 = pcVar3 + 1;
        if (*pbVar2 == 0x25) {
          param_1 = pcVar3 + 2;
        }
      }
      else {
        FUN_004032d4(param_4,*(undefined4 **)(local_8 + -0xc4 + (uint)*pbVar2 * 4));
        param_1 = pcVar3 + 2;
      }
    }
    FUN_0040329c((int *)&local_14,param_1);
    FUN_004032d4(param_4,local_14);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040bae4;
  pcStack_28 = (code *)0x40badc;
  FUN_0040319c((int *)&local_14,2);
  return;
}



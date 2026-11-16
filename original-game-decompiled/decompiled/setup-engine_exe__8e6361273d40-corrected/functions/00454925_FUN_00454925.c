
/* ==== FUN_00454925 @ 00454925 ==== 
 * signature: undefined __register FUN_00454925(char * param_1, int param_2, int param_3, int * param_4)
 * body: 00454925-00454927
 */

void FUN_00454925(char *param_1,int param_2,int param_3,int *param_4)

{
  char *pcVar1;
  byte *pbVar2;
  char *pcVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *puStack_14;
  undefined4 *puStack_10;
  int iStack_c;
  int iStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  puStack_14 = (undefined4 *)0x0;
  puStack_10 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  iStack_c = param_3;
  iStack_8 = param_2;
  FUN_00403484(param_4);
  if (param_1 != (char *)0x0) {
    while( true ) {
      pcVar1 = FUN_00407b4c(param_1,'%');
      if (pcVar1 == (char *)0x0) break;
      pcVar3 = param_1;
      if (param_1 != pcVar1) {
        FUN_00403564((int *)&puStack_10,(undefined4 *)param_1,(int)pcVar1 - (int)param_1);
        FUN_00403600(param_4,puStack_10);
        pcVar3 = pcVar1;
      }
      pbVar2 = (byte *)(pcVar1 + 1);
      if ((*pbVar2 < 0x31) || (iStack_c + 0x31 < (int)(uint)*pbVar2)) {
        FUN_00403600(param_4,(undefined4 *)(DelphiMetadata_00454a1c + 8));
        param_1 = pcVar3 + 1;
        if (*pbVar2 == 0x25) {
          param_1 = pcVar3 + 2;
        }
      }
      else {
        FUN_00403600(param_4,*(undefined4 **)(iStack_8 + -0xc4 + (uint)*pbVar2 * 4));
        param_1 = pcVar3 + 2;
      }
    }
    FUN_004035b0((int *)&puStack_14,param_1);
    FUN_00403600(param_4,puStack_14);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00454a10;
  pcStack_28 = (code *)0x454a08;
  FUN_004034a4((int *)&puStack_14,2);
  return;
}



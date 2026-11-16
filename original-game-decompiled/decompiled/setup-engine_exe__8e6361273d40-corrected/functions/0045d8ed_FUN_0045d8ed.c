
/* ==== FUN_0045d8ed @ 0045d8ed ==== 
 * signature: undefined __register FUN_0045d8ed(int * param_1, char param_2, int * param_3, int param_4)
 * body: 0045d8ed-0045d8ef
 */

void FUN_0045d8ed(int *param_1,char param_2,int *param_3,int param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int iStack_18;
  undefined1 uStack_14;
  undefined4 uStack_10;
  undefined1 uStack_c;
  undefined4 *puStack_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  if (param_2 == '\0') {
    FUN_00403518(param_3,*param_1);
  }
  else {
    pcStack_28 = (code *)&stack0xfffffffc;
    FUN_00467f7c(param_1[1],(int *)&puStack_8);
    FUN_0042e4ec((int)puStack_8,param_3);
    if (*(char *)(param_4 + 8) != '\0') {
      iStack_18 = param_1[6] * 3;
      uStack_14 = 0;
      uStack_10 = 0;
      uStack_c = 0xb;
      FUN_00407fa0(DelphiMetadata_0045d99c + 8,&iStack_18,1,(int *)&puStack_8);
      FUN_00403644(param_3,puStack_8,(undefined4 *)*param_3);
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0045d992;
  pcStack_2c = (code *)0x45d98a;
  FUN_00403484((int *)&puStack_8);
  return;
}



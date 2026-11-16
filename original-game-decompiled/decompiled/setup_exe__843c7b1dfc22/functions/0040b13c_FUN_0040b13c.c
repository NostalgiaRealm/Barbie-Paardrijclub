
/* ==== FUN_0040b13c @ 0040b13c ==== 
 * signature: undefined __register FUN_0040b13c(undefined4 * param_1, int * param_2, int param_3, int param_4)
 * body: 0040b13c-0040b1d9
 */

void FUN_0040b13c(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *local_14;
  uint local_10;
  int local_c;
  int *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_00402de0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  iVar3 = param_4;
  pcVar1 = (code *)&stack0xfffffffc;
  local_c = param_3;
  local_8 = param_2;
  if (0 < param_4) {
    do {
      FUN_00406ffc(param_1,&local_10,4);
      FUN_0040325c((int *)&local_14,(undefined4 *)0x0,local_10);
      if (local_10 != 0) {
        puVar2 = (undefined4 *)FUN_00403428((int *)&local_14);
        FUN_00406ffc(param_1,puVar2,local_10);
      }
      FUN_004031cc(param_2,local_14);
      param_2 = param_2 + 1;
      iVar3 = iVar3 + -1;
      pcVar1 = pcStack_24;
    } while (iVar3 != 0);
  }
  pcStack_24 = pcVar1;
  FUN_00406ffc(param_1,param_2,local_c + param_4 * -4);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040b1e1;
  pcStack_28 = (code *)0x40b1d9;
  FUN_0040317c((int *)&local_14);
  return;
}



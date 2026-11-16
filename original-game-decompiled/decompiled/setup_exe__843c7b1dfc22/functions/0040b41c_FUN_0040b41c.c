
/* ==== FUN_0040b41c @ 0040b41c ==== 
 * signature: undefined __register FUN_0040b41c(int param_1, int * param_2)
 * body: 0040b41c-0040b4a6
 */

void FUN_0040b41c(int param_1,int *param_2)

{
  DWORD DVar1;
  byte *pbVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_124;
  code *pcStack_120;
  code *pcStack_11c;
  CHAR local_10c [260];
  undefined *local_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_120 = thunk_FUN_00402de0;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  if (param_1 == 0) {
    pcStack_11c = (code *)&stack0xfffffffc;
    DVar1 = ImportThunk_004046f4((HMODULE)0x0,local_10c,0x104);
    FUN_0040325c(param_2,(undefined4 *)local_10c,DVar1);
  }
  else {
    FUN_0040b2f8((int *)&local_8);
    pbVar2 = FUN_0040341c(local_8);
    while( true ) {
      pbVar2 = FUN_0040b338(pbVar2,param_2);
      if ((param_1 == 1) || (*param_2 == 0)) break;
      param_1 = param_1 + -1;
    }
  }
  *in_FS_OFFSET = uStack_124;
  pcStack_11c = FUN_0040b4ae;
  pcStack_120 = (code *)0x40b4a6;
  FUN_0040317c((int *)&local_8);
  return;
}



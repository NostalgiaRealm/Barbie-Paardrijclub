
/* ==== FUN_00461b18 @ 00461b18 ==== 
 * signature: undefined __register FUN_00461b18(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00461b18-00461b7d
 */

void FUN_00461b18(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  char cVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar3;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  LPCSTR local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puVar3 = &stack0xfffffffc;
  local_8 = (LPCSTR)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcVar1 = (code *)&stack0xfffffffc;
  if (*(int *)(param_4 + -8) == 0) {
    cVar2 = FUN_00461a2c(DAT_0047ef68,param_2,param_3,(int)&stack0xfffffffc);
    pcVar1 = pcStack_18;
    if (cVar2 == '\0') {
      FUN_0042da0c((int *)&local_8);
      FUN_00461a2c(local_8,extraout_EDX,extraout_ECX,(int)puVar3);
      pcVar1 = pcStack_18;
    }
  }
  pcStack_18 = pcVar1;
  FUN_00403518(param_1,*(int *)(param_4 + -8));
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00461b85;
  pcStack_1c = (code *)0x461b7d;
  FUN_00403484((int *)&local_8);
  return;
}



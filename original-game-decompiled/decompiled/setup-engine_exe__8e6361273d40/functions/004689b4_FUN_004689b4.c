
/* ==== FUN_004689b4 @ 004689b4 ==== 
 * signature: undefined __register FUN_004689b4(int * param_1)
 * body: 004689b4-00468a6c
 */

void FUN_004689b4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_10;
  int local_c;
  char *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  local_c = 0;
  local_10 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  FUN_00467f7c(*param_1,(int *)&local_8);
  FUN_004034d4(param_1,(undefined4 *)local_8);
  iVar1 = FUN_004038e0((char *)(DelphiKnownData_00468a7b + 9),(char *)*param_1);
  if (iVar1 == 1) {
    FUN_00403518(&local_c,0x468a94);
    FUN_004037fc(*param_1,7,0x7fffffff,(int *)&local_10);
    FUN_00403600(&local_c,local_10);
    FUN_00467f7c(local_c,(int *)&local_8);
    FUN_004034d4(param_1,(undefined4 *)local_8);
    uVar2 = FUN_0040733c((undefined *)*param_1);
    if ((char)uVar2 == '\0') {
      FUN_004254e8((LPCSTR)*param_1,(int *)&local_8);
      FUN_00465adc(local_8);
    }
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00468a74;
  pcStack_24 = (code *)0x468a6c;
  FUN_004034a4((int *)&local_10,3);
  return;
}



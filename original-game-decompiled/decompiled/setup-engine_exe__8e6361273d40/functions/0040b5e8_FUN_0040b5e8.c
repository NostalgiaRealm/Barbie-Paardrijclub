
/* ==== FUN_0040b5e8 @ 0040b5e8 ==== 
 * signature: undefined __register FUN_0040b5e8(undefined * * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0040b5e8-0040b66e
 */

void FUN_0040b5e8(undefined **param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined **ppuVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  int iVar2;
  undefined4 uStack_120;
  code *pcStack_11c;
  code *pcStack_118;
  byte local_108 [256];
  undefined *local_8;
  
  pcStack_118 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_11c = thunk_FUN_004030e8;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  if ((param_1 != (undefined **)(DelphiKnownData_0040af49 + 0x10f)) &&
     (param_1 != *(undefined ***)(param_4 + -8))) {
    iVar2 = param_4;
    ppuVar1 = (undefined **)TObject_ClassParent((int)param_1);
    FUN_0040b5e8(ppuVar1,extraout_EDX,extraout_ECX,iVar2);
    TObject_ClassName((int)param_1,local_108);
    FUN_004035a4((int *)&local_8,local_108);
    FUN_0040b4e0(local_8,(undefined4 *)(param_4 + -4));
  }
  *in_FS_OFFSET = uStack_120;
  pcStack_118 = FUN_0040b676;
  pcStack_11c = (code *)0x40b66e;
  FUN_00403484((int *)&local_8);
  return;
}



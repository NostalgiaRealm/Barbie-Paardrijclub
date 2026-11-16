
/* ==== FUN_0040dd40 @ 0040dd40 ==== 
 * signature: undefined __register FUN_0040dd40(int param_1)
 * body: 0040dd40-0040ddb0;0040ddb8-0040ddbd
 */

void FUN_0040dd40(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  iVar3 = *(int *)(param_1 + 0x2c);
  if (iVar3 != 0) {
    pcStack_1c = thunk_FUN_004030e8;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    iVar3 = *(int *)(iVar3 + 8);
    if (-1 < iVar3 + -1) {
      iVar4 = 0;
      do {
        iVar1 = FUN_0040b954(*(undefined4 **)(param_1 + 0x2c),iVar4);
        iVar2 = FUN_00410ba4(*(int *)(param_1 + 0x18),*(char **)(iVar1 + 0x14));
        FUN_0040a284(*(int **)(iVar1 + 4),*(undefined4 **)(iVar1 + 0xc),iVar2);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x40ddb8;
    pcStack_1c = (code *)0x40ddb0;
    FUN_0040ddec(param_1);
    return;
  }
  return;
}



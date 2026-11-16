
/* ==== FUN_0046c208 @ 0046c208 ==== 
 * signature: undefined __register FUN_0046c208(void)
 * body: 0046c208-0046c2cf
 */

void FUN_0046c208(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint extraout_ECX;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  *(undefined1 *)(*(int *)(in_stack_00000004 + -4) + 0x1ae) = 1;
  pcStack_18 = thunk_FUN_004030e8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar2 = (**(code **)(**(int **)(*(int *)(DAT_0047ee8c + 0x29c) + 0xfc) + 0x10))();
  if (-1 < iVar2 + -1) {
    iVar5 = 0;
    do {
      bVar1 = FUN_0044ae3c(*(int *)(DAT_0047ee8c + 0x29c),iVar5);
      if (bVar1) {
        iVar3 = FUN_0044aecc(*(int *)(DAT_0047ee8c + 0x29c),iVar5);
        piVar4 = (int *)FUN_0040b954(DAT_0047f0fc,iVar3);
        iVar3 = FUN_0044aecc(*(int *)(DAT_0047ee8c + 0x29c),iVar5);
        FUN_004688ac(0xd,iVar3,extraout_ECX);
        FUN_004662ac((byte *)piVar4[0xb]);
        FUN_0046bcfc(piVar4);
        FUN_004662b4((byte *)piVar4[10]);
      }
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *in_FS_OFFSET = uStack_1c;
  *(undefined1 *)(*(int *)(in_stack_00000004 + -4) + 0x1ae) = 0;
  return;
}



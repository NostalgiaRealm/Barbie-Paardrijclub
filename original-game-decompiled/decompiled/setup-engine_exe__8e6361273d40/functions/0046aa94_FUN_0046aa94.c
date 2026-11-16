
/* ==== FUN_0046aa94 @ 0046aa94 ==== 
 * signature: undefined __register FUN_0046aa94(void)
 * body: 0046aa94-0046aa98
 */

void FUN_0046aa94(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  code *pcStack00000008;
  undefined4 uStack_c;
  code *pcStack_8;
  
  FUN_00403210();
  if (((*(int *)(*(int *)(unaff_EBP + -0x28) + 0xc) == 0) &&
      (*(int *)(*(int *)(unaff_EBP + -0x28) + 0x10) == 0)) &&
     (*(int *)(*(int *)(unaff_EBP + -0x28) + 0x18) == 0)) {
    FUN_00430d1c((uint *)&DAT_0047f158,(uint *)(*(int *)(unaff_EBP + -0x28) + 0x40));
  }
  while( true ) {
    *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
    piVar1 = (int *)(unaff_EBP + -0x24);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) break;
    uVar2 = FUN_0040b954(DAT_0047f0e0,*(int *)(unaff_EBP + -0x10));
    *(undefined4 *)(unaff_EBP + -0x28) = uVar2;
    if (*(int *)(*(int *)(unaff_EBP + -0x28) + 0x38) == -1) {
      pcStack_8 = thunk_FUN_00402ef4;
      uStack_c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_c;
      FUN_00467f7c(**(int **)(unaff_EBP + -0x28),(int *)(unaff_EBP + -0x1b8));
      FUN_0046838c(*(undefined **)(unaff_EBP + -0x1b8),(uint *)(unaff_EBP + -0x1d0));
      iVar4 = *(int *)(unaff_EBP + -0x28);
      *(undefined4 *)(iVar4 + 0x40) = *(undefined4 *)(unaff_EBP + -0x1d0);
      *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(unaff_EBP + -0x1cc);
      *in_FS_OFFSET = uStack_c;
      FUN_0046aa99();
      return;
    }
    if (((*(int *)(*(int *)(unaff_EBP + -0x28) + 0xc) == 0) &&
        (*(int *)(*(int *)(unaff_EBP + -0x28) + 0x10) == 0)) &&
       (*(int *)(*(int *)(unaff_EBP + -0x28) + 0x18) == 0)) {
      iVar4 = FUN_0040b954(DAT_0047f0e4,*(int *)(*(int *)(unaff_EBP + -0x28) + 0x38));
      FUN_00430d1c((uint *)&DAT_0047f158,(uint *)(iVar4 + 0x14));
    }
  }
  if (-1 < DAT_0047f0d4[2] + -1) {
    *(undefined4 *)(unaff_EBP + -0x24) = DAT_0047f0d4[2];
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    do {
      puVar3 = (undefined4 *)FUN_0040b954(DAT_0047f0d4,*(int *)(unaff_EBP + -0x10));
      FUN_004683f8(*puVar3,puVar3 + 5,(uint *)(unaff_EBP + -0x1d0));
      *(undefined4 *)((int)puVar3 + 0x36) = *(undefined4 *)(unaff_EBP + -0x1d0);
      *(undefined4 *)((int)puVar3 + 0x3a) = *(undefined4 *)(unaff_EBP + -0x1cc);
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
      piVar1 = (int *)(unaff_EBP + -0x24);
      *piVar1 = *piVar1 + -1;
    } while (*piVar1 != 0);
  }
  iVar4 = DAT_0047f0d0[2];
  if (0 < iVar4) {
    if (-1 < iVar4 + -1) {
      *(int *)(unaff_EBP + -0x24) = iVar4;
      *(undefined4 *)(unaff_EBP + -0x10) = 0;
      do {
        puVar3 = (undefined4 *)FUN_0040b954(DAT_0047f0d0,*(int *)(unaff_EBP + -0x10));
        FUN_004684a4(*puVar3,(*(byte *)(puVar3 + 9) & 1) != 0,(uint *)(unaff_EBP + -0x1d0));
        *(undefined4 *)((int)puVar3 + 0x26) = *(undefined4 *)(unaff_EBP + -0x1d0);
        *(undefined4 *)((int)puVar3 + 0x2a) = *(undefined4 *)(unaff_EBP + -0x1cc);
        if (*(int *)(unaff_EBP + -0x10) == 0) {
LAB_0046ab87:
          *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)((int)puVar3 + 0x26);
          *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)((int)puVar3 + 0x2a);
        }
        else {
          iVar4 = FUN_00430ce0((uint *)((int)puVar3 + 0x26),(uint *)(unaff_EBP + -0x20));
          if (iVar4 < 0) goto LAB_0046ab87;
        }
        *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
        piVar1 = (int *)(unaff_EBP + -0x24);
        *piVar1 = *piVar1 + -1;
      } while (*piVar1 != 0);
    }
    FUN_00430d1c((uint *)&DAT_0047f158,(uint *)(unaff_EBP + -0x20));
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0046abc6;
  SetErrorMode(*(UINT *)(unaff_EBP + -0x18));
  return;
}



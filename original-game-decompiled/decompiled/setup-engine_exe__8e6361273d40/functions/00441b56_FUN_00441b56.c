
/* ==== FUN_00441b56 @ 00441b56 ==== 
 * signature: undefined __register FUN_00441b56(void)
 * body: 00441b56-00441bd2
 */

void FUN_00441b56(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  piVar1 = FUN_00403440();
  if (*piVar1 == 0) {
    piVar1 = (int *)0x0;
    uVar2 = extraout_EDX;
  }
  else {
    piVar1 = FUN_00403440();
    iVar3 = *piVar1;
    piVar1 = *(int **)(iVar3 + 8);
    FUN_00403440();
    *(undefined4 *)(iVar3 + 8) = 0;
    uVar2 = extraout_EDX_00;
  }
  if (piVar1 == (int *)0x0) {
    FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)uVar2 >> 8),0x11));
  }
  else {
    uVar2 = FUN_00402c24(piVar1,0x406710);
    if ((char)uVar2 == '\0') {
      FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_01 >> 8),0x18),
                   0x441c1c,piVar1);
    }
    else {
      iVar3 = FUN_00402c3c(piVar1,0x406710);
      FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_02 >> 8),0x18),
                   *(undefined4 *)(iVar3 + 4),piVar1);
    }
  }
  FUN_00403210();
  FUN_00441650(*(int *)(unaff_EBP + -0x10));
  FUN_00441660(*(int **)(unaff_EBP + -0x14));
  FUN_00432f3c(*(int **)(unaff_EBP + -0x28));
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00441c08;
  uStack00000004 = 0x441c00;
  FUN_00403484((int *)(unaff_EBP + -0x20));
  return;
}



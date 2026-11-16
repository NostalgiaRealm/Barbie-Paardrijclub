
/* ==== FUN_00443259 @ 00443259 ==== 
 * signature: undefined __register FUN_00443259(void)
 * body: 00443259-004432d5
 */

undefined4 FUN_00443259(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int unaff_EBP;
  
  piVar1 = FUN_00403440();
  if (*piVar1 == 0) {
    piVar1 = (int *)0x0;
    uVar3 = extraout_EDX;
  }
  else {
    piVar1 = FUN_00403440();
    iVar2 = *piVar1;
    piVar1 = *(int **)(iVar2 + 8);
    FUN_00403440();
    *(undefined4 *)(iVar2 + 8) = 0;
    uVar3 = extraout_EDX_00;
  }
  if (piVar1 == (int *)0x0) {
    FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)uVar3 >> 8),0x11));
  }
  else {
    uVar3 = FUN_00402c24(piVar1,0x406710);
    if ((char)uVar3 == '\0') {
      FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_01 >> 8),0x18),
                   0x4434cc,piVar1);
    }
    else {
      iVar2 = FUN_00402c3c(piVar1,0x406710);
      FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_02 >> 8),0x18),
                   *(undefined4 *)(iVar2 + 4),piVar1);
    }
  }
  FUN_00403210();
  uVar3 = FUN_0044243c((undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 4));
  **(undefined4 **)(unaff_EBP + -0x18) = uVar3;
  FUN_00432f3c(*(int **)(unaff_EBP + -0x1c));
  FUN_00441660(*(int **)(unaff_EBP + -0xc));
  return 0;
}



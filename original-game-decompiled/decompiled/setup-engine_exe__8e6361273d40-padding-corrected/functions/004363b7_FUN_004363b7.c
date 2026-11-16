
/* ==== FUN_004363b7 @ 004363b7 ==== 
 * signature: undefined __register FUN_004363b7(void)
 * body: 004363b7-00436417;0043641d-00436440;00436446-00436469;0043646c-0043648f;00436492-004364c9
 */

void FUN_004363b7(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  int unaff_EBP;
  
  piVar2 = FUN_00403440();
  if (*piVar2 == 0) {
    piVar2 = (int *)0x0;
    uVar3 = extraout_EDX;
  }
  else {
    piVar2 = FUN_00403440();
    iVar1 = *piVar2;
    piVar2 = *(int **)(iVar1 + 8);
    FUN_00403440();
    *(undefined4 *)(iVar1 + 8) = 0;
    uVar3 = extraout_EDX_00;
  }
  if (piVar2 != (int *)0x0) {
    uVar3 = FUN_00402c24(piVar2,0x431890);
    if ((char)uVar3 != '\0') {
      (**(code **)(**(int **)(unaff_EBP + -4) + 8))
                (*(int **)(unaff_EBP + -4),piVar2[4],piVar2[3],0,piVar2[1],0x18);
                    /* WARNING: Subroutine does not return */
      FUN_00403210();
    }
    uVar3 = FUN_00402c24(piVar2,0x406860);
    if ((char)uVar3 != '\0') {
      FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_01 >> 8),0xf),0,
                   piVar2);
                    /* WARNING: Subroutine does not return */
      FUN_00403210();
    }
    uVar3 = FUN_00402c24(piVar2,0x4069a4);
    if ((char)uVar3 != '\0') {
      FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_02 >> 8),0xf),0,
                   piVar2);
                    /* WARNING: Subroutine does not return */
      FUN_00403210();
    }
    uVar4 = FUN_00402c24(piVar2,0x406924);
    uVar3 = extraout_EDX_03;
    if ((char)uVar4 != '\0') {
      FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_03 >> 8),0x10),0,
                   piVar2);
                    /* WARNING: Subroutine does not return */
      FUN_00403210();
    }
  }
  if (piVar2 != (int *)0x0) {
    uVar4 = FUN_00402c24(piVar2,0x406710);
    uVar3 = extraout_EDX_04;
    if ((char)uVar4 != '\0') {
      FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_04 >> 8),0x14),
                   piVar2[1],piVar2);
      goto LAB_004364c3;
    }
  }
  FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)uVar3 >> 8),0x14),0,piVar2);
LAB_004364c3:
                    /* WARNING: Subroutine does not return */
  FUN_00403210();
}



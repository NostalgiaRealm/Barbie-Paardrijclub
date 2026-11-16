
/* ==== FUN_0043cef6 @ 0043cef6 ==== 
 * signature: undefined __register FUN_0043cef6(void)
 * body: 0043cef6-0043cf5a;0043cf60-0043cf83;0043cf89-0043cfac;0043cfb2-0043cfd5;0043cfdb-0043d010
 */

void FUN_0043cef6(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 uVar4;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  int unaff_EBP;
  
  piVar1 = FUN_00403440();
  if (*piVar1 == 0) {
    piVar1 = (int *)0x0;
    uVar4 = extraout_EDX;
  }
  else {
    piVar1 = FUN_00403440();
    piVar1 = *(int **)(*piVar1 + 8);
    piVar2 = FUN_00403440();
    uVar4 = 0;
    *(undefined4 *)(*piVar2 + 8) = 0;
  }
  if (piVar1 != (int *)0x0) {
    uVar4 = FUN_00402c24(piVar1,0x431890);
    if ((char)uVar4 != '\0') {
      (**(code **)(**(int **)(unaff_EBP + -4) + 8))
                (*(int **)(unaff_EBP + -4),piVar1[4],piVar1[3],0,piVar1[1],0x18);
                    /* WARNING: Subroutine does not return */
      FUN_00403210();
    }
    uVar4 = FUN_00402c24(piVar1,0x406860);
    if ((char)uVar4 != '\0') {
      FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_00 >> 8),0xf),0,
                   piVar1);
                    /* WARNING: Subroutine does not return */
      FUN_00403210();
    }
    uVar4 = FUN_00402c24(piVar1,0x4069a4);
    if ((char)uVar4 != '\0') {
      FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_01 >> 8),0xf),0,
                   piVar1);
                    /* WARNING: Subroutine does not return */
      FUN_00403210();
    }
    uVar3 = FUN_00402c24(piVar1,0x406924);
    uVar4 = extraout_EDX_02;
    if ((char)uVar3 != '\0') {
      FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_02 >> 8),0x10),0,
                   piVar1);
                    /* WARNING: Subroutine does not return */
      FUN_00403210();
    }
  }
  if (piVar1 != (int *)0x0) {
    uVar3 = FUN_00402c24(piVar1,0x406710);
    uVar4 = extraout_EDX_03;
    if ((char)uVar3 != '\0') {
      FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_03 >> 8),0x14),
                   piVar1[1],piVar1);
      goto LAB_0043d00c;
    }
  }
  FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)uVar4 >> 8),0x14),0,piVar1);
LAB_0043d00c:
                    /* WARNING: Subroutine does not return */
  FUN_00403210();
}



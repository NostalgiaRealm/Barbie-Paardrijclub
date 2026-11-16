
/* ==== FUN_0043b12e @ 0043b12e ==== 
 * signature: undefined __register FUN_0043b12e(void)
 * body: 0043b12e-0043b1e0;0043b1e3-0043b206;0043b209-0043b240
 */

void FUN_0043b12e(void)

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
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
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
      FUN_00403210();
      goto FUN_0043b241;
    }
    uVar3 = FUN_00402c24(piVar2,0x406860);
    if ((char)uVar3 != '\0') {
      FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_01 >> 8),0xf),0,
                   piVar2);
      FUN_00403210();
      goto FUN_0043b241;
    }
    uVar3 = FUN_00402c24(piVar2,0x4069a4);
    if ((char)uVar3 != '\0') {
      FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_02 >> 8),0xf),0,
                   piVar2);
      FUN_00403210();
      goto FUN_0043b241;
    }
    uVar4 = FUN_00402c24(piVar2,0x406924);
    uVar3 = extraout_EDX_03;
    if ((char)uVar4 != '\0') {
      FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_03 >> 8),0x10),0,
                   piVar2);
      FUN_00403210();
      goto FUN_0043b241;
    }
  }
  if (piVar2 == (int *)0x0) {
LAB_0043b22d:
    FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)uVar3 >> 8),0x14),0,piVar2);
  }
  else {
    uVar4 = FUN_00402c24(piVar2,0x406710);
    uVar3 = extraout_EDX_04;
    if ((char)uVar4 == '\0') goto LAB_0043b22d;
    FUN_0043c214(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX_04 >> 8),0x14),
                 piVar2[1],piVar2);
  }
  FUN_00403210();
FUN_0043b241:
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0043b270;
  uStack00000004 = 0x43b256;
  FUN_00403484((int *)(unaff_EBP + -0x2c));
  uStack00000004 = 0x43b268;
  FUN_00403b44((VARIANTARG *)(unaff_EBP + -0x24),(char *)(DelphiKnownData_00401000 + 0x84),2);
  return;
}



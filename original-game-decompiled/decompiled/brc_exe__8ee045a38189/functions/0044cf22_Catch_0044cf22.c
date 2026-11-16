
/* ==== Catch@0044cf22 @ 0044cf22 ==== 
 * signature: undefined * __stdcall Catch@0044cf22(void)
 * body: 0044cf22-0044cfcd
 */

undefined * Catch_0044cf22(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_EBP;
  char *pcVar7;
  char *pcVar8;
  
  iVar2 = *(int *)(unaff_EBP + -0x14);
  *(undefined1 *)(unaff_EBP + -4) = 8;
  if (*(int **)(iVar2 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(iVar2 + 0xc) + 4))(1);
  }
  if (*(undefined4 **)(iVar2 + 8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(iVar2 + 8))(1);
  }
  if (*(undefined4 **)(iVar2 + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(iVar2 + 4))(1);
  }
  *(undefined4 *)(unaff_EBP + -0x38) = *(undefined4 *)(unaff_EBP + -0x58);
  *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(unaff_EBP + -0x5c);
  *(undefined4 *)(unaff_EBP + -0x34) = 0;
  *(undefined2 *)(unaff_EBP + -0x30) = 0;
  FUN_0045f020((void *)(unaff_EBP + -0x34),(short)*(undefined4 *)(unaff_EBP + -0x50) + 1);
  pcVar3 = *(char **)(unaff_EBP + -0x54);
  pcVar7 = pcVar3;
  if (pcVar3 == (char *)0x0) {
    pcVar7 = &DAT_008098d4;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar8 = pcVar7;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  uVar4 = *(undefined4 *)(unaff_EBP + -0x4c);
  pcVar7 = pcVar8 + -uVar5;
  pcVar8 = *(char **)(unaff_EBP + -0x34);
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  *(undefined4 *)(unaff_EBP + -0x2c) = uVar4;
  *(undefined2 *)(unaff_EBP + -0x30) = *(undefined2 *)(unaff_EBP + -0x50);
  __CxxThrowException_8(unaff_EBP + -0x3c,&DAT_007f98e8);
  *(undefined1 *)(unaff_EBP + -4) = 7;
  FUN_007dd9e0(pcVar3);
  return FUN_0044cfce;
}



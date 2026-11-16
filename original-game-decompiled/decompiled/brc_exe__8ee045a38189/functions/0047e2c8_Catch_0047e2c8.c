
/* ==== Catch@0047e2c8 @ 0047e2c8 ==== 
 * signature: undefined * __stdcall Catch@0047e2c8(void)
 * body: 0047e2c8-0047e34c
 */

undefined * Catch_0047e2c8(void)

{
  char cVar1;
  undefined4 uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  int unaff_EBP;
  char *pcVar6;
  char *pcVar7;
  
  *(undefined1 *)(unaff_EBP + -4) = 3;
  if (*(int *)(unaff_EBP + -0x48) != 0x2b) {
    *(int *)(unaff_EBP + -0x34) = *(int *)(unaff_EBP + -0x48);
    sVar3 = (short)*(undefined4 *)(unaff_EBP + -0x3c);
    *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0x44);
    *(undefined4 *)(unaff_EBP + -0x2c) = 0;
    *(undefined2 *)(unaff_EBP + -0x28) = 0;
    FUN_0045f020((void *)(unaff_EBP + -0x2c),sVar3 + 1);
    pcVar6 = *(char **)(unaff_EBP + -0x40);
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_008098d4;
    }
    uVar4 = 0xffffffff;
    do {
      pcVar7 = pcVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar7;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    uVar2 = *(undefined4 *)(unaff_EBP + -0x38);
    pcVar6 = pcVar7 + -uVar4;
    pcVar7 = *(char **)(unaff_EBP + -0x2c);
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    }
    *(short *)(unaff_EBP + -0x28) = sVar3;
    *(undefined4 *)(unaff_EBP + -0x24) = uVar2;
    __CxxThrowException_8(unaff_EBP + -0x34,&DAT_007f98e8);
  }
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_007dd9e0(*(LPVOID *)(unaff_EBP + -0x40));
  return FUN_0047e34d;
}



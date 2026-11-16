
/* ==== Catch@0044ae51 @ 0044ae51 ==== 
 * signature: undefined1 * __stdcall Catch@0044ae51(void)
 * body: 0044ae51-0044b029
 */

undefined1 * Catch_0044ae51(void)

{
  char cVar1;
  undefined2 uVar2;
  int *this;
  short sVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int unaff_EBP;
  char *pcVar9;
  char *pcVar10;
  
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(undefined2 *)(unaff_EBP + -0x14) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 8;
  FUN_00405ff0((void *)(unaff_EBP + -0x18),s_OMT_Exception__00801f28);
  pcVar4 = FUN_0046fcd0(*(int *)(unaff_EBP + -0x4c));
  FUN_00413610((void *)(unaff_EBP + -0x18),pcVar4);
  FUN_00413610((void *)(unaff_EBP + -0x18),&DAT_00801f24);
  FUN_0045f0f0((undefined4 *)(unaff_EBP + -0x18));
  FUN_00413610((void *)(unaff_EBP + -0x18),&DAT_00801f20);
  FUN_00413610((void *)(unaff_EBP + -0x18),s_File__00801f18);
  FUN_004135b0((void *)(unaff_EBP + -0x18),(undefined4 *)(unaff_EBP + -0x44));
  uVar5 = 0xffffffff;
  pcVar4 = &DAT_00801f14;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar8 = (~uVar5 - 1) + *(int *)(unaff_EBP + -0x14);
  sVar3 = (short)iVar8;
  FUN_0045f020((void *)(unaff_EBP + -0x18),sVar3 + 1);
  uVar5 = 0xffffffff;
  pcVar4 = &DAT_00801f14;
  do {
    pcVar10 = pcVar4;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar6 = -1;
  pcVar4 = *(char **)(unaff_EBP + -0x18);
  do {
    pcVar9 = pcVar4;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pcVar9 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar9;
  } while (cVar1 != '\0');
  pcVar4 = pcVar10 + -uVar5;
  pcVar10 = pcVar9 + -1;
  for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar5 = 0xffffffff;
  pcVar4 = s_Line__00801f0c;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  *(short *)(unaff_EBP + -0x14) = sVar3;
  iVar8 = (~uVar5 - 1) + iVar8;
  *(int *)(unaff_EBP + -0x1c) = iVar8;
  FUN_0045f020((void *)(unaff_EBP + -0x18),(short)iVar8 + 1);
  uVar5 = 0xffffffff;
  pcVar4 = s_Line__00801f0c;
  do {
    pcVar10 = pcVar4;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar8 = -1;
  pcVar4 = *(char **)(unaff_EBP + -0x18);
  do {
    pcVar9 = pcVar4;
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    pcVar9 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar9;
  } while (cVar1 != '\0');
  pcVar4 = pcVar10 + -uVar5;
  pcVar10 = pcVar9 + -1;
  for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar10 = pcVar10 + 4;
  }
  uVar2 = *(undefined2 *)(unaff_EBP + -0x1c);
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar10 = pcVar10 + 1;
  }
  *(undefined2 *)(unaff_EBP + -0x14) = uVar2;
  FUN_0045f0f0((undefined4 *)(unaff_EBP + -0x18));
  iVar8 = -1;
  pcVar4 = &DAT_00801f08;
  do {
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  sVar3 = (~(ushort)iVar8 - 1) + (short)*(undefined4 *)(unaff_EBP + -0x14);
  FUN_0045f020((void *)(unaff_EBP + -0x18),sVar3 + 1);
  uVar5 = 0xffffffff;
  pcVar4 = &DAT_00801f08;
  do {
    pcVar10 = pcVar4;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar8 = -1;
  pcVar4 = *(char **)(unaff_EBP + -0x18);
  do {
    pcVar9 = pcVar4;
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    pcVar9 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar9;
  } while (cVar1 != '\0');
  pcVar4 = pcVar10 + -uVar5;
  pcVar10 = pcVar9 + -1;
  for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar10 = pcVar10 + 1;
  }
  *(short *)(unaff_EBP + -0x14) = sVar3;
  FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0x112,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_Unhandled_exception_caught_in_HC_00806c98);
  this = *(int **)(unaff_EBP + -0x28);
  FUN_0044b200(this,8,0x2030);
  (**(code **)(*this + 0x3c))();
  *(undefined1 *)(unaff_EBP + -4) = 7;
  FUN_007dd9e0(*(LPVOID *)(unaff_EBP + -0x18));
  *(undefined1 *)(unaff_EBP + -4) = 6;
  FUN_007dd9e0(*(LPVOID *)(unaff_EBP + -0x44));
  return FUN_0044b02a;
}



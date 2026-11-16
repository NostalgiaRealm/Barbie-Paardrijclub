
/* ==== Catch@0044868b @ 0044868b ==== 
 * signature: undefined4 __stdcall Catch@0044868b(void)
 * body: 0044868b-004487e5
 */

undefined4 Catch_0044868b(void)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int unaff_EBP;
  char *pcVar7;
  char *pcVar8;
  
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined2 *)(unaff_EBP + -0x18) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_00405ff0((void *)(unaff_EBP + -0x1c),s_OMT_Exception__00801f28);
  pcVar3 = FUN_0046fcd0(*(int *)(unaff_EBP + -0x30));
  FUN_00413610((void *)(unaff_EBP + -0x1c),pcVar3);
  FUN_00413610((void *)(unaff_EBP + -0x1c),&DAT_00801f24);
  FUN_0045f0f0((undefined4 *)(unaff_EBP + -0x1c));
  FUN_00413610((void *)(unaff_EBP + -0x1c),&DAT_00801f20);
  FUN_00413610((void *)(unaff_EBP + -0x1c),s_File__00801f18);
  FUN_004135b0((void *)(unaff_EBP + -0x1c),(undefined4 *)(unaff_EBP + -0x28));
  FUN_00413610((void *)(unaff_EBP + -0x1c),&DAT_00801f14);
  FUN_00413610((void *)(unaff_EBP + -0x1c),s_Line__00801f0c);
  FUN_0045f0f0((undefined4 *)(unaff_EBP + -0x1c));
  iVar4 = -1;
  pcVar3 = &DAT_00801f08;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  sVar2 = (~(ushort)iVar4 - 1) + (short)*(undefined4 *)(unaff_EBP + -0x18);
  FUN_0045f020((void *)(unaff_EBP + -0x1c),sVar2 + 1);
  uVar5 = 0xffffffff;
  pcVar3 = &DAT_00801f08;
  do {
    pcVar8 = pcVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar8 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar8;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar4 = -1;
  pcVar3 = *(char **)(unaff_EBP + -0x1c);
  do {
    pcVar7 = pcVar3;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar7 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar7;
  } while (cVar1 != '\0');
  pcVar3 = pcVar8 + -uVar5;
  pcVar8 = pcVar7 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar8 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar8 = pcVar8 + 1;
  }
  *(short *)(unaff_EBP + -0x18) = sVar2;
  FUN_00419730(4,s_D__Projects_Omt_HCFramework_HCNo_00806ba0,0x3e6,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_Exception_caught_in_HCNode__draw_00806c64);
  iVar4 = *(int *)(unaff_EBP + -0x14);
  FUN_0044b200(*(void **)(iVar4 + 0x90),8,0x2030);
  (**(code **)(**(int **)(iVar4 + 0x90) + 0x3c))();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_007dd9e0(*(LPVOID *)(unaff_EBP + -0x1c));
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_007dd9e0(*(LPVOID *)(unaff_EBP + -0x28));
  return 0x4487e6;
}



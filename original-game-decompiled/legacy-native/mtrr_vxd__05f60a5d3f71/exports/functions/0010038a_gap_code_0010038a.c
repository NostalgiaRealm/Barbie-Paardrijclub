
/* ==== gap_code_0010038a @ 0010038a ==== 
 * signature: undefined gap_code_0010038a(void)
 * body: 0010038a-0010038e
 * thunk to: FUN_001003b7
 */

void gap_code_0010038a(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int unaff_EBP;
  int iStack_4;
  
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  *(undefined4 *)(unaff_EBP + -0x38) = 0;
  if (*(char *)(unaff_EBP + -0x40) != '\0') {
    iStack_4 = unaff_EBP + -0x38;
    register0x00000010 = (BADSPACEBASE *)&iStack_4;
    sub_00100a72();
  }
  if (-1 < *(int *)(unaff_EBP + -0x38)) {
    *(undefined4 *)((int)register0x00000010 + -4) = 7;
    *(undefined4 *)((int)register0x00000010 + -8) = 1;
    *(int *)((int)register0x00000010 + -0xc) = unaff_EBP + -8;
    *(undefined4 *)((int)register0x00000010 + -0x10) = 0x1003f8;
    relocation_candidate_00100490();
    puVar2 = (undefined1 *)register0x00000010;
    if (*(char *)(unaff_EBP + -0x20) != '\0') {
      *(int *)((int)register0x00000010 + -4) = unaff_EBP + -8;
      uVar1 = *(undefined4 *)(unaff_EBP + -0x28);
      *(undefined4 *)((int)register0x00000010 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)((int)register0x00000010 + -0xc) = uVar1;
      uVar1 = *(undefined4 *)(unaff_EBP + -0x30);
      *(undefined4 *)((int)register0x00000010 + -0x10) = *(undefined4 *)(unaff_EBP + -0x2c);
      *(undefined4 *)((int)register0x00000010 + -0x14) = uVar1;
      puVar2 = (undefined1 *)((int)register0x00000010 + -0x18);
      *(int *)((int)register0x00000010 + -0x18) = unaff_EBP + -0x38;
      *(undefined4 *)((int)register0x00000010 + -0x1c) = 0x100429;
      relocation_candidate_00100720();
    }
    puVar3 = puVar2;
    if (*(char *)(unaff_EBP + -0x3c) != '\0') {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
      uVar1 = *(undefined4 *)(unaff_EBP + -0x28);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar2 + -0xc) = uVar1;
      uVar1 = *(undefined4 *)(unaff_EBP + -0x30);
      *(undefined4 *)(puVar2 + -0x10) = *(undefined4 *)(unaff_EBP + -0x2c);
      *(undefined4 *)(puVar2 + -0x14) = uVar1;
      puVar3 = puVar2 + -0x18;
      *(int *)(puVar2 + -0x18) = unaff_EBP + -0x38;
      *(undefined4 *)(puVar2 + -0x1c) = 0x100457;
      relocation_candidate_00100954();
    }
    if (*(char *)(unaff_EBP + -0x40) != '\0') {
      *(int *)(puVar3 + -4) = unaff_EBP + -0x38;
      *(undefined4 *)(puVar3 + -8) = 0x10046d;
      sub_00100b34();
    }
  }
  FUN_00100482();
  return;
}



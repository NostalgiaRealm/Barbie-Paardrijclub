
/* ==== FUN_5222c534 @ 5222c534 ==== 
 * signature: undefined __stdcall FUN_5222c534(void)
 * body: 5222c534-5222c5a1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_5222c534(void)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  puVar5 = *(undefined1 **)(unaff_EBP + -0x18);
  while( true ) {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(puVar5 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
    pcVar3 = RLDDIFree;
    puVar6 = puVar5 + -8;
    *(undefined4 *)(puVar5 + -8) = 0x5222c548;
    (*pcVar3)();
    if (**(int **)(unaff_EBP + -0x28) == 0) break;
    iVar1 = **(int **)(unaff_EBP + -0x28);
    *(int *)(unaff_EBP + -0x20) = iVar1;
    if (*(undefined4 **)(iVar1 + 4) != (undefined4 *)0x0) {
      **(undefined4 **)(iVar1 + 4) = **(undefined4 **)(unaff_EBP + -0x20);
    }
    puVar2 = *(undefined4 **)(unaff_EBP + -0x20);
    *(undefined4 *)*puVar2 = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 4) = 0;
    *puVar2 = 0;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    piVar4 = (int *)puVar2[2];
    *(int **)(puVar6 + -4) = piVar4;
    pcVar3 = *(code **)(*piVar4 + 8);
    puVar5 = puVar6 + -8;
    *(undefined4 *)(puVar6 + -8) = 0x5222c52c;
    (*pcVar3)();
  }
  piVar4 = (int *)(*(int *)(unaff_EBP + 8) + 0x84);
  *(int **)(unaff_EBP + -0x24) = piVar4;
  iVar1 = *piVar4;
  while (iVar1 != 0) {
    iVar1 = **(int **)(unaff_EBP + -0x24);
    *(int *)(unaff_EBP + -0x1c) = iVar1;
    if (*(undefined4 **)(iVar1 + 4) != (undefined4 *)0x0) {
      **(undefined4 **)(iVar1 + 4) = **(undefined4 **)(unaff_EBP + -0x1c);
    }
    puVar2 = *(undefined4 **)(unaff_EBP + -0x1c);
    *(undefined4 *)*puVar2 = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 4) = 0;
    *puVar2 = 0;
    *(undefined4 *)(unaff_EBP + -4) = 1;
    piVar4 = (int *)puVar2[2];
    *(int **)(puVar6 + -4) = piVar4;
    pcVar3 = *(code **)(*piVar4 + 8);
    puVar7 = puVar6 + -8;
    *(undefined4 *)(puVar6 + -8) = 0x5222c5a0;
    (*pcVar3)();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(puVar7 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    pcVar3 = RLDDIFree;
    puVar6 = puVar7 + -8;
    *(undefined4 *)(puVar7 + -8) = 0x5222c5bc;
    (*pcVar3)();
    iVar1 = **(int **)(unaff_EBP + -0x24);
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + 8) + 0xb0);
  if (iVar1 != 0) {
    *(int *)(puVar6 + -4) = iVar1;
    pcVar3 = RLDDIFree;
    puVar8 = (undefined4 *)(puVar6 + -8);
    puVar6 = puVar6 + -8;
    *puVar8 = 0x5222c5d8;
    (*pcVar3)();
  }
  *(undefined4 *)(puVar6 + -4) = *(undefined4 *)(unaff_EBP + 8);
  pcVar3 = RLDDIFree;
  *(undefined4 *)(puVar6 + -8) = 0x5222c5e2;
  (*pcVar3)();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



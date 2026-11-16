
/* ==== FUN_5222c5a8 @ 5222c5a8 ==== 
 * signature: undefined __stdcall FUN_5222c5a8(void)
 * body: 5222c5a8-5222c5f1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_5222c5a8(void)

{
  undefined4 *puVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  puVar5 = *(undefined1 **)(unaff_EBP + -0x18);
  while( true ) {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(puVar5 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    pcVar3 = RLDDIFree;
    puVar6 = puVar5 + -8;
    *(undefined4 *)(puVar5 + -8) = 0x5222c5bc;
    (*pcVar3)();
    if (**(int **)(unaff_EBP + -0x24) == 0) break;
    iVar4 = **(int **)(unaff_EBP + -0x24);
    *(int *)(unaff_EBP + -0x1c) = iVar4;
    if (*(undefined4 **)(iVar4 + 4) != (undefined4 *)0x0) {
      **(undefined4 **)(iVar4 + 4) = **(undefined4 **)(unaff_EBP + -0x1c);
    }
    puVar1 = *(undefined4 **)(unaff_EBP + -0x1c);
    *(undefined4 *)*puVar1 = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar4 + 4) = 0;
    *puVar1 = 0;
    *(undefined4 *)(unaff_EBP + -4) = 1;
    piVar2 = (int *)puVar1[2];
    *(int **)(puVar6 + -4) = piVar2;
    pcVar3 = *(code **)(*piVar2 + 8);
    puVar5 = puVar6 + -8;
    *(undefined4 *)(puVar6 + -8) = 0x5222c5a0;
    (*pcVar3)();
  }
  iVar4 = *(int *)(*(int *)(unaff_EBP + 8) + 0xb0);
  if (iVar4 != 0) {
    *(int *)(puVar6 + -4) = iVar4;
    pcVar3 = RLDDIFree;
    puVar7 = (undefined4 *)(puVar6 + -8);
    puVar6 = puVar6 + -8;
    *puVar7 = 0x5222c5d8;
    (*pcVar3)();
  }
  *(undefined4 *)(puVar6 + -4) = *(undefined4 *)(unaff_EBP + 8);
  pcVar3 = RLDDIFree;
  *(undefined4 *)(puVar6 + -8) = 0x5222c5e2;
  (*pcVar3)();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



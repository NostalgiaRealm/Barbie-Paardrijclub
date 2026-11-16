
/* ==== FUN_5222d9d0 @ 5222d9d0 ==== 
 * signature: undefined4 __stdcall FUN_5222d9d0(void)
 * body: 5222d9d0-5222da1c
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5222d9d0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  puVar2 = *(undefined4 **)(*(int *)(unaff_EBP + -0x1c) + 4);
  puVar5 = (undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = **(undefined4 **)(unaff_EBP + -0x1c);
  }
  uVar3 = *puVar5;
  puVar2 = *(undefined4 **)(unaff_EBP + -0x1c);
  *(undefined4 **)(iVar1 + -4) = puVar2;
  *(undefined4 *)*puVar2 = uVar3;
  *puVar5 = 0;
  *puVar2 = 0;
  pcVar4 = RLDDIFree;
  *(undefined4 *)(iVar1 + -8) = 0x5222da0a;
  (*pcVar4)();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



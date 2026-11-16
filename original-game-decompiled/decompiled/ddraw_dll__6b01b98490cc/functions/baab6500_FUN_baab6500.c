
/* ==== FUN_baab6500 @ baab6500 ==== 
 * signature: undefined4 __stdcall FUN_baab6500(void)
 * body: baab6500-baab65ab
 */

undefined4 FUN_baab6500(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  uint unaff_retaddr;
  
  InternalUnlock(*(int **)(unaff_EBP + -0x1c),0,unaff_retaddr);
  FUN_baabb780(*(int **)(unaff_EBP + -0x1c));
  uVar1 = *(undefined4 *)(unaff_EBP + -0x70);
  *(uint *)(**(int **)(unaff_EBP + -0x5c) + 4) =
       *(uint *)(**(int **)(unaff_EBP + -0x5c) + 4) & 0xfffffffe;
  puVar2 = *(undefined4 **)(unaff_EBP + -0x38);
  **(undefined4 **)(unaff_EBP + -0x34) = uVar1;
  puVar3 = *(undefined4 **)(unaff_EBP + -0x24);
  puVar4 = *(undefined4 **)(unaff_EBP + -0x30);
  *puVar2 = 0;
  puVar2 = *(undefined4 **)(unaff_EBP + -0x2c);
  *puVar3 = unaff_EBX;
  puVar3 = *(undefined4 **)(unaff_EBP + -0x20);
  uVar1 = *(undefined4 *)(unaff_EBP + -0x6c);
  *puVar4 = unaff_ESI;
  puVar4 = *(undefined4 **)(unaff_EBP + -0x28);
  *puVar2 = unaff_EDI;
  uVar5 = *(undefined4 *)(unaff_EBP + -0x68);
  *puVar3 = uVar1;
  *puVar4 = uVar5;
  if (*(int *)(unaff_EBP + 0x10) == 0) {
    InternalLock(*(int **)(unaff_EBP + -0x1c),(uint *)(unaff_EBP + -0x58),(RECT *)0x0,0);
    InternalUnlock(*(int **)(unaff_EBP + -0x1c),0,0);
  }
  else {
    FUN_baabeaf0(*(int *)(unaff_EBP + 8),(RECT *)0x0,(int *)(unaff_EBP + -0x100),0);
    FUN_baabecf0(*(undefined4 **)(unaff_EBP + 8),0);
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



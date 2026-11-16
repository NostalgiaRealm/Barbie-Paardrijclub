
/* ==== DelphiExceptionHandler_0040cab4 @ 0040cab4 ==== 
 * signature: undefined4 __register DelphiExceptionHandler_0040cab4(void)
 * body: 0040cab4-0040cab8
 * thunk to: FUN_00402cb0
 * note: Name source: Referenced handler jumps to bounded class dispatcher00402cb0
 */

/* Name source: Referenced handler jumps to bounded class dispatcher00402cb0 */

undefined4 DelphiExceptionHandler_0040cab4(void)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *in_FS_OFFSET;
  bool bVar11;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  int *piStack_24;
  PVOID pvStack_20;
  ULONG_PTR UStack_1c;
  undefined4 uStack_14;
  
  if ((in_stack_00000004->ExceptionFlags & 6) != 0) {
    return 1;
  }
  if (in_stack_00000004->ExceptionCode == 0xeedface) {
    iVar3 = *(int *)in_stack_00000004->ExceptionInformation[1];
  }
  else {
    FUN_0040285c();
    if (DAT_0040f008 == (code *)0x0) {
      return 1;
    }
    iVar3 = (*DAT_0040f008)();
    if (iVar3 == 0) {
      uVar4 = FUN_00402dd8();
      return uVar4;
    }
  }
  iVar8 = *(int *)(*(int *)((int)in_stack_00000008 + 4) + 5);
  piVar9 = (int *)(*(int *)((int)in_stack_00000008 + 4) + 9);
  while (iVar5 = *piVar9, iVar10 = iVar3, iVar5 != 0) {
    do {
      if (iVar5 == iVar10) goto LAB_00402d42;
      if (*(int *)(iVar5 + -0x18) == *(int *)(iVar10 + -0x18)) {
        bVar2 = **(byte **)(iVar5 + -0x1c);
        if (bVar2 == **(byte **)(iVar10 + -0x1c)) {
          pbVar7 = *(byte **)(iVar10 + -0x1c) + 1;
          bVar11 = pbVar7 == (byte *)0x0;
          uStack_14 = 0x402d28;
          FUN_0040270c((int *)(*(byte **)(iVar5 + -0x1c) + 1),(int *)pbVar7,(uint)bVar2);
          if (bVar11) goto LAB_00402d42;
        }
      }
      piVar1 = (int *)(iVar10 + -0x14);
      iVar5 = *piVar9;
      iVar10 = *piVar1;
    } while (*piVar1 != 0);
    piVar9 = piVar9 + 2;
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) {
      uVar4 = FUN_00402dd8();
      return uVar4;
    }
  }
LAB_00402d42:
  UStack_1c = in_stack_00000004->ExceptionInformation[1];
  pvStack_20 = (PVOID)in_stack_00000004->ExceptionInformation[0];
  if (in_stack_00000004->ExceptionCode != 0xeedface) {
    uStack_14 = 0x402d5a;
    uVar4 = (*DAT_0040f00c)();
    uStack_14 = 0x402d63;
    UStack_1c = FUN_00402b0c(uVar4,in_stack_0000000c);
    pvStack_20 = in_stack_00000004->ExceptionAddress;
  }
  uStack_14 = *in_FS_OFFSET;
  in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
  piStack_24 = piVar9;
  ImportThunk_004011cc(in_stack_00000008,(PVOID)0x402d8c,in_stack_00000004,(PVOID)0x0);
  piVar9 = piStack_24;
  piStack_24 = (int *)0x402d96;
  puVar6 = FUN_00403138();
  piStack_24 = (int *)*puVar6;
  *puVar6 = &piStack_24;
  *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_00402de0;
  FUN_00402b40();
                    /* WARNING: Could not recover jumptable at 0x00402db5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)piVar9[1])();
  return uVar4;
}



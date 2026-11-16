
/* ==== DelphiExceptionHandler_0040a8bf @ 0040a8bf ==== 
 * signature: undefined4 __register DelphiExceptionHandler_0040a8bf(void)
 * body: 0040a8bf-0040a8c3
 * thunk to: FUN_00402cac
 * note: Name source: Referenced handler jumps to bounded class dispatcher00402cac
 */

/* Name source: Referenced handler jumps to bounded class dispatcher00402cac */

undefined4 DelphiExceptionHandler_0040a8bf(void)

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
    FUN_0040283c();
    if (DAT_0040e008 == (code *)0x0) {
      return 1;
    }
    iVar3 = (*DAT_0040e008)();
    if (iVar3 == 0) {
      uVar4 = FUN_00402dd4();
      return uVar4;
    }
  }
  iVar8 = *(int *)(*(int *)((int)in_stack_00000008 + 4) + 5);
  piVar9 = (int *)(*(int *)((int)in_stack_00000008 + 4) + 9);
  while (iVar5 = *piVar9, iVar10 = iVar3, iVar5 != 0) {
    do {
      if (iVar5 == iVar10) goto LAB_00402d3e;
      if (*(int *)(iVar5 + -0x18) == *(int *)(iVar10 + -0x18)) {
        bVar2 = **(byte **)(iVar5 + -0x1c);
        if (bVar2 == **(byte **)(iVar10 + -0x1c)) {
          pbVar7 = *(byte **)(iVar10 + -0x1c) + 1;
          bVar11 = pbVar7 == (byte *)0x0;
          uStack_14 = 0x402d24;
          FUN_004026d4((int *)(*(byte **)(iVar5 + -0x1c) + 1),(int *)pbVar7,(uint)bVar2);
          if (bVar11) goto LAB_00402d3e;
        }
      }
      piVar1 = (int *)(iVar10 + -0x14);
      iVar5 = *piVar9;
      iVar10 = *piVar1;
    } while (*piVar1 != 0);
    piVar9 = piVar9 + 2;
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) {
      uVar4 = FUN_00402dd4();
      return uVar4;
    }
  }
LAB_00402d3e:
  UStack_1c = in_stack_00000004->ExceptionInformation[1];
  pvStack_20 = (PVOID)in_stack_00000004->ExceptionInformation[0];
  if (in_stack_00000004->ExceptionCode != 0xeedface) {
    uStack_14 = 0x402d56;
    uVar4 = (*DAT_0040e00c)();
    uStack_14 = 0x402d5f;
    UStack_1c = FUN_00402b08(uVar4,in_stack_0000000c);
    pvStack_20 = in_stack_00000004->ExceptionAddress;
  }
  uStack_14 = *in_FS_OFFSET;
  in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
  piStack_24 = piVar9;
  ImportThunk_004011c4(in_stack_00000008,(PVOID)0x402d88,in_stack_00000004,(PVOID)0x0);
  piVar9 = piStack_24;
  piStack_24 = (int *)0x402d92;
  puVar6 = FUN_00403134();
  piStack_24 = (int *)*puVar6;
  *puVar6 = &piStack_24;
  *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_00402ddc;
  FUN_00402b3c();
                    /* WARNING: Could not recover jumptable at 0x00402db1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)piVar9[1])();
  return uVar4;
}



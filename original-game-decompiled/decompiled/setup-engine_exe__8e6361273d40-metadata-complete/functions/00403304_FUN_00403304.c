
/* ==== FUN_00403304 @ 00403304 ==== 
 * signature: undefined4 __register FUN_00403304(void)
 * body: 00403304-0040337e
 */

undefined4 FUN_00403304(void)

{
  UINT UVar1;
  PEXCEPTION_RECORD ExceptionRecord;
  int iVar2;
  undefined4 uVar3;
  ULONG_PTR UVar4;
  int *in_stack_00000004;
  PVOID in_stack_00000008;
  
  if ((in_stack_00000004[1] & 6U) != 0) {
    return 0;
  }
  ExceptionRecord = (PEXCEPTION_RECORD)FUN_00402b14();
  RtlUnwind(in_stack_00000008,(PVOID)0x403328,ExceptionRecord,(PVOID)0x0);
  UVar4 = in_stack_00000004[5];
  iVar2 = in_stack_00000004[6];
  if (*in_stack_00000004 == 0xeedface) {
LAB_00403357:
    FUN_00402ed4(iVar2,UVar4);
    if (DAT_0047e000 != (code *)0x0) {
      (*DAT_0047e000)();
    }
    uVar3 = FUN_00405055(0xd9);
    return uVar3;
  }
  if ((DAT_0047e00c != (code *)0x0) && (iVar2 = (*DAT_0047e00c)(in_stack_00000004), iVar2 != 0)) {
    UVar4 = in_stack_00000004[3];
    goto LAB_00403357;
  }
  iVar2 = *in_stack_00000004;
  if (iVar2 < -0x3fffff6d) {
    if (iVar2 == -0x3fffff6e) {
LAB_004032d1:
      UVar1 = 0xcf;
      goto LAB_004032f3;
    }
    if (iVar2 < -0x3fffff71) {
      if (iVar2 == -0x3fffff72) {
        UVar1 = 200;
        goto LAB_004032f3;
      }
      if (iVar2 == -0x3ffffffb) {
        UVar1 = 0xd8;
        goto LAB_004032f3;
      }
      if (iVar2 == -0x3fffff74) {
        UVar1 = 0xc9;
        goto LAB_004032f3;
      }
      if (iVar2 == -0x3fffff73) goto LAB_004032dd;
    }
    else {
      if (iVar2 + 0x3fffff71U < 2) goto LAB_004032d1;
      if (iVar2 + 0x3fffff71U == 2) {
        UVar1 = 0xcd;
        goto LAB_004032f3;
      }
    }
  }
  else if (iVar2 < -0x3fffff69) {
    if (iVar2 == -0x3fffff6a) {
      UVar1 = 0xda;
      goto LAB_004032f3;
    }
    if (iVar2 == -0x3fffff6d) {
LAB_004032dd:
      UVar1 = 0xce;
      goto LAB_004032f3;
    }
    if (iVar2 == -0x3fffff6c) {
      UVar1 = 200;
      goto LAB_004032f3;
    }
    if (iVar2 == -0x3fffff6b) {
      UVar1 = 0xd7;
      goto LAB_004032f3;
    }
  }
  else {
    if (iVar2 == -0x3fffff03) {
      UVar1 = 0xca;
      goto LAB_004032f3;
    }
    if (iVar2 == -0x3ffffec6) {
      UVar1 = 0xd9;
      goto LAB_004032f3;
    }
  }
  UVar1 = 0xd9;
LAB_004032f3:
  uVar3 = FUN_00403258(UVar1);
  return uVar3;
}



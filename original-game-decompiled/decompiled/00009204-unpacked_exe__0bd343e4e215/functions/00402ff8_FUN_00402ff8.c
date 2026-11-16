
/* ==== FUN_00402ff8 @ 00402ff8 ==== 
 * signature: undefined4 __register FUN_00402ff8(void)
 * body: 00402ff8-00403072
 */

undefined4 FUN_00402ff8(void)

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
  ExceptionRecord = (PEXCEPTION_RECORD)FUN_0040283c();
  ImportThunk_004011c4(in_stack_00000008,(PVOID)0x40301c,ExceptionRecord,(PVOID)0x0);
  UVar4 = in_stack_00000004[5];
  iVar2 = in_stack_00000004[6];
  if (*in_stack_00000004 == 0xeedface) {
LAB_0040304b:
    FUN_00402bc8(iVar2,UVar4);
    if (DAT_0040e000 != (code *)0x0) {
      (*DAT_0040e000)();
    }
    uVar3 = FUN_004041c9(0xd9);
    return uVar3;
  }
  if ((DAT_0040e00c != (code *)0x0) && (iVar2 = (*DAT_0040e00c)(in_stack_00000004), iVar2 != 0)) {
    UVar4 = in_stack_00000004[3];
    goto LAB_0040304b;
  }
  iVar2 = *in_stack_00000004;
  if (iVar2 < -0x3fffff6d) {
    if (iVar2 == -0x3fffff6e) {
LAB_00402fc5:
      UVar1 = 0xcf;
      goto LAB_00402fe7;
    }
    if (iVar2 < -0x3fffff71) {
      if (iVar2 == -0x3fffff72) {
        UVar1 = 200;
        goto LAB_00402fe7;
      }
      if (iVar2 == -0x3ffffffb) {
        UVar1 = 0xd8;
        goto LAB_00402fe7;
      }
      if (iVar2 == -0x3fffff74) {
        UVar1 = 0xc9;
        goto LAB_00402fe7;
      }
      if (iVar2 == -0x3fffff73) goto LAB_00402fd1;
    }
    else {
      if (iVar2 + 0x3fffff71U < 2) goto LAB_00402fc5;
      if (iVar2 + 0x3fffff71U == 2) {
        UVar1 = 0xcd;
        goto LAB_00402fe7;
      }
    }
  }
  else if (iVar2 < -0x3fffff69) {
    if (iVar2 == -0x3fffff6a) {
      UVar1 = 0xda;
      goto LAB_00402fe7;
    }
    if (iVar2 == -0x3fffff6d) {
LAB_00402fd1:
      UVar1 = 0xce;
      goto LAB_00402fe7;
    }
    if (iVar2 == -0x3fffff6c) {
      UVar1 = 200;
      goto LAB_00402fe7;
    }
    if (iVar2 == -0x3fffff6b) {
      UVar1 = 0xd7;
      goto LAB_00402fe7;
    }
  }
  else {
    if (iVar2 == -0x3fffff03) {
      UVar1 = 0xca;
      goto LAB_00402fe7;
    }
    if (iVar2 == -0x3ffffec6) {
      UVar1 = 0xd9;
      goto LAB_00402fe7;
    }
  }
  UVar1 = 0xd9;
LAB_00402fe7:
  uVar3 = FUN_00402f4c(UVar1);
  return uVar3;
}




/* ==== FUN_00402be8 @ 00402be8 ==== 
 * signature: undefined4 __register FUN_00402be8(void)
 * body: 00402be8-00402c84;00402ca5-00402caa
 */

undefined4 FUN_00402be8(void)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  
  if ((in_stack_00000004->ExceptionFlags & 6) == 0) {
    if (in_stack_00000004->ExceptionCode == 0xeedface) {
LAB_00402c36:
      in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
      ImportThunk_004011c4(in_stack_00000008,(PVOID)0x402c59,in_stack_00000004,(PVOID)0x0);
      pvVar2 = FUN_00403134();
      *(undefined1 **)pvVar2 = &stack0xffffffdc;
      iVar1 = *(int *)((int)in_stack_00000008 + 4);
      *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_00402ddc;
      FUN_00402b50();
                    /* WARNING: Could not recover jumptable at 0x00402c83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*(code *)(iVar1 + 5))();
      return uVar3;
    }
    FUN_0040283c();
    if (DAT_0040e00c != (code *)0x0) {
      iVar1 = (*DAT_0040e00c)();
      if (iVar1 != 0) {
        FUN_00402b08(iVar1,in_stack_0000000c);
        goto LAB_00402c36;
      }
    }
  }
  return 1;
}



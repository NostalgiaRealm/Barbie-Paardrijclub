
/* ==== FUN_00402bec @ 00402bec ==== 
 * signature: undefined4 __register FUN_00402bec(void)
 * body: 00402bec-00402c88;00402ca9-00402cae
 */

undefined4 FUN_00402bec(void)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  
  if ((in_stack_00000004->ExceptionFlags & 6) == 0) {
    if (in_stack_00000004->ExceptionCode == 0xeedface) {
LAB_00402c3a:
      in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
      ImportThunk_004011cc(in_stack_00000008,(PVOID)0x402c5d,in_stack_00000004,(PVOID)0x0);
      pvVar2 = FUN_00403138();
      *(undefined1 **)pvVar2 = &stack0xffffffdc;
      iVar1 = *(int *)((int)in_stack_00000008 + 4);
      *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_00402de0;
      FUN_00402b54();
                    /* WARNING: Could not recover jumptable at 0x00402c87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*(code *)(iVar1 + 5))();
      return uVar3;
    }
    FUN_0040285c();
    if (DAT_0040f00c != (code *)0x0) {
      iVar1 = (*DAT_0040f00c)();
      if (iVar1 != 0) {
        FUN_00402b0c(iVar1,in_stack_0000000c);
        goto LAB_00402c3a;
      }
    }
  }
  return 1;
}




/* ==== FUN_00402ef4 @ 00402ef4 ==== 
 * signature: undefined4 __register FUN_00402ef4(void)
 * body: 00402ef4-00402f90;00402fb1-00402fb6
 */

undefined4 FUN_00402ef4(void)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  
  if ((in_stack_00000004->ExceptionFlags & 6) == 0) {
    if (in_stack_00000004->ExceptionCode == 0xeedface) {
LAB_00402f42:
      in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
      RtlUnwind(in_stack_00000008,(PVOID)0x402f65,in_stack_00000004,(PVOID)0x0);
      pvVar2 = FUN_00403440();
      *(undefined1 **)pvVar2 = &stack0xffffffdc;
      iVar1 = *(int *)((int)in_stack_00000008 + 4);
      *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_004030e8;
      FUN_00402e5c();
                    /* WARNING: Could not recover jumptable at 0x00402f8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*(code *)(iVar1 + 5))();
      return uVar3;
    }
    FUN_00402b14();
    if (DAT_0047e00c != (code *)0x0) {
      iVar1 = (*DAT_0047e00c)();
      if (iVar1 != 0) {
        FUN_00402e14(iVar1,in_stack_0000000c);
        goto LAB_00402f42;
      }
    }
  }
  return 1;
}




/* ==== FUN_00402e48 @ 00402e48 ==== 
 * signature: PVOID __register FUN_00402e48(void)
 * body: 00402e48-00402e94
 */

PVOID FUN_00402e48(void)

{
  PVOID pvVar1;
  undefined4 *in_FS_OFFSET;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  
  FUN_0040285c();
  if ((in_stack_00000004->ExceptionFlags & 6) == 0) {
    in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
    ImportThunk_004011cc(in_stack_00000008,(PVOID)0x402e70,in_stack_00000004,(PVOID)0x0);
    if (in_stack_00000004->ExceptionCode == 0xeedface) {
      pvVar1 = (PVOID)in_stack_00000004->ExceptionInformation[0];
    }
    else {
      pvVar1 = in_stack_00000004->ExceptionAddress;
    }
    *in_FS_OFFSET = *(undefined4 *)*in_FS_OFFSET;
    return pvVar1;
  }
  return (PVOID)0x1;
}




/* ==== FUN_00403150 @ 00403150 ==== 
 * signature: PVOID __register FUN_00403150(void)
 * body: 00403150-0040319c
 */

PVOID FUN_00403150(void)

{
  PVOID pvVar1;
  undefined4 *in_FS_OFFSET;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  
  FUN_00402b14();
  if ((in_stack_00000004->ExceptionFlags & 6) == 0) {
    in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
    RtlUnwind(in_stack_00000008,(PVOID)0x403178,in_stack_00000004,(PVOID)0x0);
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



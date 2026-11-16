
/* ==== FUN_00479f6c @ 00479f6c ==== 
 * signature: undefined FUN_00479f6c(void)
 * body: 00479f6c-00479f7f
 */

void FUN_00479f6c(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  
  FUN_00403210();
  FUN_00405044(1);
  FUN_00403210();
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = register0x00000010;
  FUN_00424a08(DAT_0047e624);
  *in_FS_OFFSET = uVar1;
  FUN_00479fd2();
  return;
}



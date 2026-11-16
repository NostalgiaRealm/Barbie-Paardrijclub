
/* ==== DelphiExceptionBody_00479f30 @ 00479f30 ==== 
 * signature: undefined __register DelphiExceptionBody_00479f30(int * param_1)
 * body: 00479f30-00479f66
 * note: Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table following referenced handler00479f1f; bounded native reader00402fb8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table
   following referenced handler00479f1f; bounded native reader00402fb8 */

void DelphiExceptionBody_00479f30(int *param_1)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  code *pcStack00000004;
  undefined4 uStack_c;
  code *pcStack_8;
  
  uVar1 = FUN_00402c24(param_1,0x406760);
  if ((char)uVar1 == '\0') {
    FUN_00479dd0(param_1[1]);
  }
  pcStack_8 = thunk_FUN_00402ef4;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  FUN_0046afa4();
  *in_FS_OFFSET = uStack_c;
  FUN_00405044(1);
  FUN_00403210();
  pcStack00000004 = thunk_FUN_00402fb8;
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = register0x00000010;
  FUN_00424a08(DAT_0047e624);
  *in_FS_OFFSET = uVar1;
  FUN_00479fd2();
  return;
}



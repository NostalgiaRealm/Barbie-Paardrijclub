
/* ==== recovered_verified_entry_00479fb3 @ 00479fb3 ==== 
 * signature: undefined recovered_verified_entry_00479fb3(void)
 * body: 00479fb3-00479fb4
 * note: Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table following referenced handler00479fa2; bounded native reader00402fb8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table
   following referenced handler00479fa2; bounded native reader00402fb8 */

void recovered_verified_entry_00479fb3(int *param_1)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  
  uVar1 = FUN_00402c24(param_1,0x406760);
  if ((char)uVar1 == '\0') {
    FUN_00479dd0(param_1[1]);
  }
  FUN_00403210();
  pcStack_8 = thunk_FUN_00402fb8;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  FUN_0046afa4();
  *in_FS_OFFSET = uStack_c;
  FUN_0047a01f();
  return;
}



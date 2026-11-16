
/* ==== DelphiExceptionBody_00479f30 @ 00479f30 ==== 
 * signature: undefined __register DelphiExceptionBody_00479f30(int * param_1)
 * body: 00479f30-00479f66
 * note: Name source: Original SEH class-dispatch table following referenced handler00479f1f; bounded native reader00402fb8
 */

/* Name source: Original SEH class-dispatch table following referenced handler00479f1f; bounded
   native reader00402fb8 */

void DelphiExceptionBody_00479f30(int *param_1)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  code *pcStack00000008;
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
                    /* WARNING: Subroutine does not return */
  pcStack00000008 = FUN_00479f80;
  FUN_00403210();
}



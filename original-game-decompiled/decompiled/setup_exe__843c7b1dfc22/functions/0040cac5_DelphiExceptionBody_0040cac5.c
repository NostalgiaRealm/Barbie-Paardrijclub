
/* ==== DelphiExceptionBody_0040cac5 @ 0040cac5 ==== 
 * signature: undefined DelphiExceptionBody_0040cac5(void)
 * body: 0040cac5-0040cb3d
 * note: Name source: Native SEH table at0040cab9; dispatcher00402cb0
 */

/* Name source: Native SEH table at0040cab9; dispatcher00402cb0 */

void DelphiExceptionBody_0040cac5(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  FUN_0040c404(param_1,param_2);
  FUN_00402f08();
  pbVar1 = DAT_004100ac;
  FUN_00407374((int)DAT_004100ac,DAT_00410050,'\0');
  uVar2 = FUN_0040735c(pbVar1,DAT_00410050);
  if (uVar2 != DAT_00410054) {
    FUN_0040c404(uVar2,extraout_EDX);
  }
  FUN_00403d34((undefined4 *)&DAT_0040fee0,pbVar1,DAT_00410050,(uint *)0x0);
  FUN_00402654();
  *in_FS_OFFSET = in_stack_00000000;
  FUN_004025ac((int)DAT_004100ac);
  FUN_00403d98(&DAT_0040fee0);
  FUN_00402654();
  return;
}




/* ==== DelphiExceptionBody_0040c922 @ 0040c922 ==== 
 * signature: undefined DelphiExceptionBody_0040c922(void)
 * body: 0040c922-0040c92b
 * note: Name source: Native SEH table at0040c916; dispatcher00402cb0
 */

/* Name source: Native SEH table at0040c916; dispatcher00402cb0 */

void DelphiExceptionBody_0040c922(undefined4 param_1,undefined4 param_2)

{
  LPCSTR pCVar1;
  LPCSTR pCVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined4 uStack_18;
  code *pcStack_14;
  UINT UVar7;
  
  FUN_0040c404(param_1,param_2);
  FUN_00402f08();
  FUN_0040c174();
  if (DAT_0040d07c == 0) {
    UVar7 = 0x10;
    pCVar1 = FUN_0040341c(DAT_0040fa7c);
    FUN_0040bb2c(99,0x40cda4,(int *)(unaff_EBP + -0x10));
    pCVar2 = FUN_0040341c(*(undefined **)(unaff_EBP + -0x10));
    pcStack_14 = (code *)0x40c966;
    ImportThunk_004047ac((HWND)0x0,pCVar2,pCVar1,UVar7);
    FUN_00405ac4();
  }
  if (((DAT_0040fd7f & 1) == 0) && (s_0123456789ABCDEFGHIJKLMNOPQRSTUV_0040e7c8[0x20] == '\0')) {
    UVar7 = 0x24;
    pCVar1 = FUN_0040341c(DAT_0040fba4);
    FUN_0040bb2c(0x8d,DAT_0040fc8c,(int *)(unaff_EBP + -0x10));
    pCVar2 = FUN_0040341c(*(undefined **)(unaff_EBP + -0x10));
    pcStack_14 = (code *)0x40c9aa;
    iVar3 = ImportThunk_004047ac((HWND)0x0,pCVar2,pCVar1,UVar7);
    if (iVar3 != 6) {
      DAT_0040e7f0 = 2;
      FUN_00405ac4();
    }
  }
  FUN_004026d0();
  FUN_0040c48c((int *)&DAT_00410064);
  FUN_0040bd34(DAT_00410064,0x40cdb4,(int *)(unaff_EBP + -0x10));
  FUN_004031cc((int *)&DAT_00410068,*(undefined4 **)(unaff_EBP + -0x10));
  FUN_00404128((undefined4 *)&DAT_0040fd94,DAT_00410048);
  FUN_00402654();
  FUN_00403c2d((undefined4 *)&DAT_0040fee0,DAT_00410068);
  *in_FS_OFFSET = &stack0xfffffff4;
  DAT_004100ac = (byte *)0x0;
  DAT_0040f033 = 0x11;
  FUN_00404108((undefined4 *)&DAT_0040fee0,1);
  FUN_00402654();
  pcStack_14 = thunk_FUN_00402de0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pbVar4 = (byte *)FUN_00402594(DAT_00410050);
  DAT_004100ac = pbVar4;
  FUN_0040277c((undefined4 *)pbVar4,DAT_00410050,0);
  pcStack_20 = DelphiExceptionHandler_0040cab4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uVar5 = FUN_00406de4(&DAT_0040fd94,DAT_0041004c,1,(uint *)&DAT_004100b0,0,DAT_00410050,pbVar4);
  if ((char)uVar5 == '\0') {
    FUN_0040c404(uVar5,extraout_EDX);
  }
  *in_FS_OFFSET = uStack_24;
  pbVar4 = DAT_004100ac;
  FUN_00407374((int)DAT_004100ac,DAT_00410050,'\0');
  uVar6 = FUN_0040735c(pbVar4,DAT_00410050);
  if (uVar6 != DAT_00410054) {
    FUN_0040c404(uVar6,extraout_EDX_00);
  }
  pcStack_20 = (code *)0x40cb12;
  FUN_00403d34((undefined4 *)&DAT_0040fee0,pbVar4,DAT_00410050,(uint *)0x0);
  FUN_00402654();
  *in_FS_OFFSET = uStack_18;
  pcStack_14 = (code *)0x40cb2e;
  FUN_004025ac((int)DAT_004100ac);
  pcStack_14 = (code *)0x40cb38;
  FUN_00403d98(&DAT_0040fee0);
  pcStack_14 = (code *)0x40cb3d;
  FUN_00402654();
  return;
}



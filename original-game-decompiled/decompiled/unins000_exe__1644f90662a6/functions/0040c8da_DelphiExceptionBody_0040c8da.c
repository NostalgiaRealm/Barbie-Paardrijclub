
/* ==== DelphiExceptionBody_0040c8da @ 0040c8da ==== 
 * signature: undefined DelphiExceptionBody_0040c8da(void)
 * body: 0040c8da-0040c8ff
 * note: Name source: Native SEH table at0040c8ce; dispatcher00402cac
 */

/* Name source: Native SEH table at0040c8ce; dispatcher00402cac */

void DelphiExceptionBody_0040c8da(int param_1)

{
  char cVar1;
  LPCSTR lpCaption;
  LPCSTR lpText;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int unaff_EBP;
  UINT *in_FS_OFFSET;
  UINT in_stack_00000000;
  UINT UVar5;
  
  ImportThunk_00404be4(*(DWORD *)(param_1 + 0xc));
  FUN_00407fa8(0xa7,DAT_0040ecc8,(int *)(unaff_EBP + -0x10));
  FUN_0040be08(*(undefined4 *)(unaff_EBP + -0x10));
  FUN_00402f04();
  DAT_0040d250 = '\x01';
  DAT_0040d254 = (int *)FUN_00409d18(0x40bc5c,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                                     extraout_ECX);
  FUN_0040ac88((int)DAT_0040d254,(undefined4 *)&DAT_0040ecd0,DAT_0040ecc8);
  FUN_00407fa8(0x9f,DAT_0040d254[5],(int *)(unaff_EBP + -0x10));
  FUN_004031c8((int *)&DAT_0040ee1c,*(undefined4 **)(unaff_EBP + -0x10));
  if ((*(byte *)((int)DAT_0040d254 + 0x19) & 1) != 0) {
    cVar1 = FUN_00407c94();
    if (cVar1 == '\0') {
      UVar5 = 0x30;
      lpCaption = FUN_004034b0(DAT_0040ee1c);
      lpText = FUN_004034b0(DAT_0040eb18);
      ImportThunk_00404d54((HWND)0x0,lpText,lpCaption,UVar5);
      FUN_004061a0();
    }
  }
  if (DAT_0040ee21 == '\0') {
    UVar5 = 0x124;
    pcVar2 = FUN_004034b0(DAT_0040ee1c);
    FUN_004032a4((int *)(unaff_EBP + -0x10),pcVar2);
    iVar3 = FUN_0040bd98(0x1e,DAT_0040d254[5],*(undefined **)(unaff_EBP + -0x10),UVar5);
    if (iVar3 != 6) {
      FUN_004061a0();
    }
  }
  while( true ) {
    cVar1 = FUN_00409eec((int)DAT_0040d254);
    if (cVar1 == '\0') break;
    in_stack_00000000 = 0x31;
    pcVar2 = FUN_004034b0(DAT_0040ee1c);
    FUN_004032a4((int *)(unaff_EBP + -0x10),pcVar2);
    iVar3 = FUN_0040bd98(0xa5,DAT_0040d254[5],*(undefined **)(unaff_EBP + -0x10),in_stack_00000000);
    if (iVar3 != 1) {
      FUN_004061a0();
    }
  }
  uVar4 = FUN_0040a178(DAT_0040d254,'\x01',FUN_0040c204);
  if (DAT_0040ecb4 != (HWND)0x0) {
    ImportThunk_00404dac(DAT_0040ecb4);
    while (DAT_0040ecb9 == '\0') {
      ImportThunk_00404df4();
      FUN_0040c150();
    }
    ImportThunk_00404cac(DAT_0040ecb4);
    DAT_0040ecb4 = (HWND)0x0;
  }
  if (((char)DAT_0040d254[6] == '\0') && ((*(byte *)((int)DAT_0040d254 + 0x19) & 8) == 0)) {
    if (DAT_0040ee21 == '\0') {
      FUN_0040bd98((&DAT_0040d248)[uVar4 & 0xff],DAT_0040d254[5],DAT_0040ee1c,0x10040);
    }
  }
  else if (DAT_0040ee22 == '\0') {
    iVar3 = FUN_0040bd98(0xa3,DAT_0040d254[5],DAT_0040ee1c,0x10044);
    if (iVar3 == 6) {
      DAT_0040d258 = 1;
    }
  }
  *in_FS_OFFSET = in_stack_00000000;
  TObject_Free(DAT_0040d254);
  if (DAT_0040d250 != '\0') {
    FUN_00403f98(&DAT_0040ecd0);
    FUN_0040264c();
  }
  ImportThunk_00404cac(DAT_0040ee28);
  return;
}



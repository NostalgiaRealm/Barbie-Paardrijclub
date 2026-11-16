
/* ==== FUN_0041bd08 @ 0041bd08 ==== 
 * signature: undefined4 __register FUN_0041bd08(int param_1)
 * body: 0041bd08-0041bdc2;0041bdca-0041bdd3
 */

undefined4 FUN_0041bd08(int param_1)

{
  int iVar1;
  uint uVar2;
  LOGPALETTE *plpal;
  BYTE *pBVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  
  puStack_24 = (undefined1 *)0x41bd25;
  iVar1 = FUN_0041b980(*(short *)(param_1 + 10));
  if (iVar1 != 0) {
    uVar2 = (iVar1 + -1) * 4 + 8;
    puStack_24 = (undefined1 *)0x41bd43;
    plpal = (LOGPALETTE *)FUN_00406cec(uVar2);
    puStack_24 = (undefined1 *)0x41bd55;
    FUN_0040297c((undefined4 *)plpal,uVar2,0);
    pcStack_28 = thunk_FUN_004030e8;
    uStack_2c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_2c;
    plpal->palNumEntries = (WORD)iVar1;
    plpal->palVersion = 0x300;
    if (-1 < iVar1 + -1) {
      iVar5 = 0;
      pBVar3 = (BYTE *)(param_1 + 0xe);
      do {
        plpal->palPalEntry[iVar5].peRed = *pBVar3;
        plpal->palPalEntry[iVar5].peGreen = pBVar3[-1];
        plpal->palPalEntry[iVar5].peBlue = pBVar3[-2];
        plpal->palPalEntry[iVar5].peFlags = '\0';
        iVar5 = iVar5 + 1;
        pBVar3 = pBVar3 + 3;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    puStack_24 = &stack0xfffffffc;
    CreatePalette(plpal);
    *in_FS_OFFSET = uStack_2c;
    puStack_24 = (undefined1 *)0x41bdca;
    pcStack_28 = (code *)0x41bdc2;
    uVar4 = FUN_00402668((int)plpal);
    return uVar4;
  }
  return 0;
}



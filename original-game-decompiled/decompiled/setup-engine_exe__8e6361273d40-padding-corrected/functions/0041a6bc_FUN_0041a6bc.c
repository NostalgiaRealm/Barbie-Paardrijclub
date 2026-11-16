
/* ==== FUN_0041a6bc @ 0041a6bc ==== 
 * signature: undefined __register FUN_0041a6bc(int param_1)
 * body: 0041a6bc-0041a79b
 */

void FUN_0041a6bc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  HFONT pHVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_5c;
  code *pcStack_58;
  code *pcStack_54;
  undefined *local_44;
  LOGFONTA local_40;
  
  pcStack_54 = (code *)&stack0xfffffffc;
  local_44 = (undefined *)0x0;
  pcStack_58 = thunk_FUN_004030e8;
  uStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5c;
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar1 + 8) == 0) {
    local_40.lfHeight = *(LONG *)(iVar1 + 0x14);
    local_40.lfWidth = 0;
    local_40.lfEscapement = 0;
    local_40.lfOrientation = 0;
    if ((*(byte *)(iVar1 + 0x19) & 1) == 0) {
      local_40.lfWeight = 400;
    }
    else {
      local_40.lfWeight = 700;
    }
    local_40.lfItalic = (*(byte *)(iVar1 + 0x19) & 2) != 0;
    local_40.lfUnderline = (*(byte *)(iVar1 + 0x19) & 4) != 0;
    local_40.lfStrikeOut = (*(byte *)(iVar1 + 0x19) & 8) != 0;
    local_40.lfCharSet = '\x01';
    FUN_004035a4((int *)&local_44,(byte *)(iVar1 + 0x1a));
    FUN_00407a5c(local_40.lfFaceName,local_44);
    local_40.lfQuality = '\0';
    local_40.lfOutPrecision = '\0';
    local_40.lfClipPrecision = '\0';
    uVar2 = TFont_get_Pitch(param_1);
    if ((char)uVar2 == '\x01') {
      local_40.lfPitchAndFamily = '\x02';
    }
    else if ((char)uVar2 == '\x02') {
      local_40.lfPitchAndFamily = '\x01';
    }
    else {
      local_40.lfPitchAndFamily = '\0';
    }
    pHVar3 = CreateFontIndirectA(&local_40);
    *(HFONT *)(iVar1 + 8) = pHVar3;
  }
  *in_FS_OFFSET = uStack_5c;
  pcStack_54 = FUN_0041a7a3;
  pcStack_58 = (code *)0x41a79b;
  FUN_00403484((int *)&local_44);
  return;
}



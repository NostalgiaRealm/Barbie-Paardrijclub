
/* ==== FUN_0041f4e8 @ 0041f4e8 ==== 
 * signature: undefined __register FUN_0041f4e8(void)
 * body: 0041f4e8-0041f64f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041f4e8(void)

{
  DWORD DVar1;
  uint uVar2;
  UINT UVar3;
  int iVar4;
  
  if (DAT_0047b590 == (HMODULE)0x0) {
    DVar1 = GetVersion();
    if ((byte)DVar1 < 4) {
      uVar2 = FUN_004065f4(DVar1);
      if ((byte)uVar2 < 0x59) {
        UVar3 = SetErrorMode(0x8000);
        DAT_0047b590 = LoadLibraryA("CTL3D32.DLL");
        SetErrorMode(UVar3 & 0xffff);
      }
    }
    if ((int)DAT_0047b590 < 0x20) {
      DAT_0047b590 = (HMODULE)0x1;
    }
    if (0x1f < (int)DAT_0047b590) {
      DAT_0047e62c = GetProcAddress(DAT_0047b590,"Ctl3dRegister");
      iVar4 = (*DAT_0047e62c)();
      if (iVar4 == 0) {
        FreeLibrary(DAT_0047b590);
        DAT_0047b590 = (HMODULE)0x1;
      }
      else {
        DAT_0047e630 = GetProcAddress(DAT_0047b590,"Ctl3dUnregister");
        DAT_0047e634 = GetProcAddress(DAT_0047b590,"Ctl3dSubclassCtl");
        _DAT_0047e638 = GetProcAddress(DAT_0047b590,"Ctl3dSubclassDlgEx");
        DAT_0047b56c = GetProcAddress(DAT_0047b590,"Ctl3dDlgFramePaint");
        _DAT_0047b570 = GetProcAddress(DAT_0047b590,"Ctl3dCtlColorEx");
        _DAT_0047e63c = GetProcAddress(DAT_0047b590,"Ctl3dAutoSubclass");
        _DAT_0047e640 = GetProcAddress(DAT_0047b590,"Ctl3dUnAutoSubclass");
        DAT_0047e644 = GetProcAddress(DAT_0047b590,"Ctl3DColorChange");
        _DAT_0047b568 = GetProcAddress(DAT_0047b590,"BtnWndProc3d");
      }
    }
  }
  return;
}



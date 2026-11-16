
/* ==== FUN_00448690 @ 00448690 ==== 
 * signature: bool __register FUN_00448690(void)
 * body: 00448690-00448a0f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00448690(void)

{
  DAT_0047e754 = DAT_0047e754 + 1;
  if (DAT_0047e750 == (HMODULE)0x0) {
    DAT_0047e750 = LoadLibraryA((LPCSTR)DelphiKnownData_00448a10);
    if (DAT_0047e750 != (HMODULE)0x0) {
      DAT_0047e694 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0xc));
      DAT_0047e698 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448a2c);
      DAT_0047e69c = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448a3c);
      _DAT_0047e6a0 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a3c + 0x14));
      _DAT_0047e6a4 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448a60);
      _DAT_0047e6a8 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448a60);
      _DAT_0047e6ac = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448a80);
      _DAT_0047e6b0 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448a94);
      _DAT_0047e6b4 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448aa8);
      _DAT_0047e6b8 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448aa8 + 0x14));
      _DAT_0047e6bc = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448ad8);
      _DAT_0047e6c0 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448af0);
      _DAT_0047e6c4 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448b00);
      _DAT_0047e6c8 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448b10);
      _DAT_0047e6cc = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448b24);
      _DAT_0047e6d0 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448b4c);
      _DAT_0047e6d4 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448b5c);
      _DAT_0047e6d8 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448b6c);
      _DAT_0047e6dc = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448b7c);
      _DAT_0047e6e0 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448b8c);
      _DAT_0047e6e4 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448b8c + 0xc));
      _DAT_0047e6e8 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448bac);
      _DAT_0047e6ec = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448bc0);
      _DAT_0047e6f0 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448bd0);
      _DAT_0047e6f4 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448be0);
      _DAT_0047e6f8 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448be0 + 0x10));
      _DAT_0047e6fc = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448be0 + 0x20));
      _DAT_0047e700 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448c18);
      _DAT_0047e704 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448c28);
      _DAT_0047e708 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448c3c);
      _DAT_0047e70c = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448c50);
      _DAT_0047e710 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448c68);
      _DAT_0047e714 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448c68 + 0x10));
      _DAT_0047e718 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448c68 + 0x20));
      _DAT_0047e71c = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448c68 + 0x30));
      _DAT_0047e720 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448cac);
      DAT_0047e724 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448cbc);
      DAT_0047e728 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448ccc);
      _DAT_0047e72c = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448ccc + 0xc));
      _DAT_0047e730 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448ce8);
      _DAT_0047e734 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448d04);
      _DAT_0047e738 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448d04 + 0x1c));
      _DAT_0047e73c = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448d38);
      _DAT_0047e740 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448d50);
      _DAT_0047e744 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448d50 + 0x14));
      _DAT_0047e748 = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448d84);
      _DAT_0047e74c = GetProcAddress(DAT_0047e750,(LPCSTR)DelphiKnownData_00448da0);
    }
  }
  return DAT_0047e750 != (HMODULE)0x0;
}



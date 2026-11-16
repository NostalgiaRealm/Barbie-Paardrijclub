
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
      DAT_0047e698 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x1c));
      DAT_0047e69c = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x2c));
      _DAT_0047e6a0 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x40));
      _DAT_0047e6a4 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x50));
      _DAT_0047e6a8 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x50));
      _DAT_0047e6ac = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x70));
      _DAT_0047e6b0 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x84));
      _DAT_0047e6b4 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x98));
      _DAT_0047e6b8 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0xac));
      _DAT_0047e6bc = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 200));
      _DAT_0047e6c0 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0xe0));
      _DAT_0047e6c4 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0xf0));
      _DAT_0047e6c8 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x100));
      _DAT_0047e6cc = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x114));
      _DAT_0047e6d0 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x13c));
      _DAT_0047e6d4 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x14c));
      _DAT_0047e6d8 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x15c));
      _DAT_0047e6dc = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x16c));
      _DAT_0047e6e0 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x17c));
      _DAT_0047e6e4 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x188));
      _DAT_0047e6e8 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x19c));
      _DAT_0047e6ec = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x1b0));
      _DAT_0047e6f0 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x1c0));
      _DAT_0047e6f4 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x1d0));
      _DAT_0047e6f8 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x1e0));
      _DAT_0047e6fc = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x1f0));
      _DAT_0047e700 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x208));
      _DAT_0047e704 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x218));
      _DAT_0047e708 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x22c));
      _DAT_0047e70c = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x240));
      _DAT_0047e710 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 600));
      _DAT_0047e714 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x268));
      _DAT_0047e718 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x278));
      _DAT_0047e71c = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x288));
      _DAT_0047e720 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x29c));
      DAT_0047e724 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x2ac));
      DAT_0047e728 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 700));
      _DAT_0047e72c = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x2c8));
      _DAT_0047e730 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x2d8));
      _DAT_0047e734 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x2f4));
      _DAT_0047e738 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x310));
      _DAT_0047e73c = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x328));
      _DAT_0047e740 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x340));
      _DAT_0047e744 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x354));
      _DAT_0047e748 = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x374));
      _DAT_0047e74c = GetProcAddress(DAT_0047e750,(LPCSTR)(DelphiKnownData_00448a10 + 0x390));
    }
  }
  return DAT_0047e750 != (HMODULE)0x0;
}



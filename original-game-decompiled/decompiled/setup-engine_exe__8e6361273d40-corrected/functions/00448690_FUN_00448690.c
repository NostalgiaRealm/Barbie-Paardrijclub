
/* ==== FUN_00448690 @ 00448690 ==== 
 * signature: bool __register FUN_00448690(void)
 * body: 00448690-00448a0f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00448690(void)

{
  DAT_0047e754 = DAT_0047e754 + 1;
  if (DAT_0047e750 == (HMODULE)0x0) {
    DAT_0047e750 = LoadLibraryA("uxtheme.dll");
    if (DAT_0047e750 != (HMODULE)0x0) {
      DAT_0047e694 = GetProcAddress(DAT_0047e750,"OpenThemeData");
      DAT_0047e698 = GetProcAddress(DAT_0047e750,"CloseThemeData");
      DAT_0047e69c = GetProcAddress(DAT_0047e750,"DrawThemeBackground");
      _DAT_0047e6a0 = GetProcAddress(DAT_0047e750,"DrawThemeText");
      _DAT_0047e6a4 = GetProcAddress(DAT_0047e750,"GetThemeBackgroundContentRect");
      _DAT_0047e6a8 = GetProcAddress(DAT_0047e750,"GetThemeBackgroundContentRect");
      _DAT_0047e6ac = GetProcAddress(DAT_0047e750,"GetThemePartSize");
      _DAT_0047e6b0 = GetProcAddress(DAT_0047e750,"GetThemeTextExtent");
      _DAT_0047e6b4 = GetProcAddress(DAT_0047e750,"GetThemeTextMetrics");
      _DAT_0047e6b8 = GetProcAddress(DAT_0047e750,"GetThemeBackgroundRegion");
      _DAT_0047e6bc = GetProcAddress(DAT_0047e750,"HitTestThemeBackground");
      _DAT_0047e6c0 = GetProcAddress(DAT_0047e750,"DrawThemeEdge");
      _DAT_0047e6c4 = GetProcAddress(DAT_0047e750,"DrawThemeIcon");
      _DAT_0047e6c8 = GetProcAddress(DAT_0047e750,"IsThemePartDefined");
      _DAT_0047e6cc = GetProcAddress(DAT_0047e750,"IsThemeBackgroundPartiallyTransparent");
      _DAT_0047e6d0 = GetProcAddress(DAT_0047e750,"GetThemeColor");
      _DAT_0047e6d4 = GetProcAddress(DAT_0047e750,"GetThemeMetric");
      _DAT_0047e6d8 = GetProcAddress(DAT_0047e750,"GetThemeString");
      _DAT_0047e6dc = GetProcAddress(DAT_0047e750,"GetThemeBool");
      _DAT_0047e6e0 = GetProcAddress(DAT_0047e750,"GetThemeInt");
      _DAT_0047e6e4 = GetProcAddress(DAT_0047e750,"GetThemeEnumValue");
      _DAT_0047e6e8 = GetProcAddress(DAT_0047e750,"GetThemePosition");
      _DAT_0047e6ec = GetProcAddress(DAT_0047e750,"GetThemeFont");
      _DAT_0047e6f0 = GetProcAddress(DAT_0047e750,"GetThemeRect");
      _DAT_0047e6f4 = GetProcAddress(DAT_0047e750,"GetThemeMargins");
      _DAT_0047e6f8 = GetProcAddress(DAT_0047e750,"GetThemeIntList");
      _DAT_0047e6fc = GetProcAddress(DAT_0047e750,"GetThemePropertyOrigin");
      _DAT_0047e700 = GetProcAddress(DAT_0047e750,"SetWindowTheme");
      _DAT_0047e704 = GetProcAddress(DAT_0047e750,"GetThemeFilename");
      _DAT_0047e708 = GetProcAddress(DAT_0047e750,"GetThemeSysColor");
      _DAT_0047e70c = GetProcAddress(DAT_0047e750,"GetThemeSysColorBrush");
      _DAT_0047e710 = GetProcAddress(DAT_0047e750,"GetThemeSysBool");
      _DAT_0047e714 = GetProcAddress(DAT_0047e750,"GetThemeSysSize");
      _DAT_0047e718 = GetProcAddress(DAT_0047e750,"GetThemeSysFont");
      _DAT_0047e71c = GetProcAddress(DAT_0047e750,"GetThemeSysString");
      _DAT_0047e720 = GetProcAddress(DAT_0047e750,"GetThemeSysInt");
      DAT_0047e724 = GetProcAddress(DAT_0047e750,"IsThemeActive");
      DAT_0047e728 = GetProcAddress(DAT_0047e750,"IsAppThemed");
      _DAT_0047e72c = GetProcAddress(DAT_0047e750,"GetWindowTheme");
      _DAT_0047e730 = GetProcAddress(DAT_0047e750,"EnableThemeDialogTexture");
      _DAT_0047e734 = GetProcAddress(DAT_0047e750,"IsThemeDialogTextureEnabled");
      _DAT_0047e738 = GetProcAddress(DAT_0047e750,"GetThemeAppProperties");
      _DAT_0047e73c = GetProcAddress(DAT_0047e750,"SetThemeAppProperties");
      _DAT_0047e740 = GetProcAddress(DAT_0047e750,"GetCurrentThemeName");
      _DAT_0047e744 = GetProcAddress(DAT_0047e750,"GetThemeDocumentationProperty");
      _DAT_0047e748 = GetProcAddress(DAT_0047e750,"DrawThemeParentBackground");
      _DAT_0047e74c = GetProcAddress(DAT_0047e750,"EnableTheming");
    }
  }
  return DAT_0047e750 != (HMODULE)0x0;
}



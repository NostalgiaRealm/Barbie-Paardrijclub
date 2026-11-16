
/* ==== CMiniFrameWnd::Initialize @ 0042a703 ==== 
 * signature: void __cdecl Initialize(void)
 * body: 0042a703-0042a871
 * note: Library Function - Single Match  public: static void __cdecl CMiniFrameWnd::Initialize(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static void __cdecl CMiniFrameWnd::Initialize(void)
   
   Library: Visual Studio 1998 Release */

void __cdecl CMiniFrameWnd::Initialize(void)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  BOOL BVar3;
  int unaff_EBP;
  HGDIOBJ h;
  undefined4 *unaff_FS_OFFSET;
  char *lpString2;
  
  FUN_0040a0bc();
  if (DAT_0044010c == 0) {
    AfxLockGlobals(10);
    if (DAT_00440344 == (HBITMAP)0x0) {
      pAVar1 = AfxGetModuleState();
      DAT_00440344 = LoadBitmapA(*(HINSTANCE *)(pAVar1 + 0xc),(LPCSTR)0x7912);
      iVar2 = GetObjectA(DAT_00440344,0x18,(LPVOID)(unaff_EBP + -0x24));
      if (iVar2 != 0) {
        DAT_00440350 = *(undefined4 *)(unaff_EBP + -0x20);
        DAT_00440354 = *(int *)(unaff_EBP + -0x1c);
      }
    }
    if (DAT_00440340 == (HFONT)0x0) {
      _memset((void *)(unaff_EBP + -0x48),0,0x3c);
      *(int *)(unaff_EBP + -0x48) = 1 - DAT_00440354;
      *(undefined1 *)(unaff_EBP + -0x31) = 1;
      *(undefined4 *)(unaff_EBP + -0x38) = 400;
      iVar2 = GetSystemMetrics(0x2a);
      if (iVar2 == 0) {
        lpString2 = "Small Fonts";
      }
      else {
        lpString2 = "Terminal";
      }
      lstrcpyA((LPSTR)(unaff_EBP + -0x2c),lpString2);
      iVar2 = AfxCustomLogFont(0xf233,(tagLOGFONTA *)(unaff_EBP + -0x48));
      if (iVar2 == 0) {
        *(undefined1 *)(unaff_EBP + -0x2d) = 0x20;
      }
      DAT_00440340 = CreateFontIndirectA((LOGFONTA *)(unaff_EBP + -0x48));
    }
    if (DAT_00440340 != (HFONT)0x0) {
      CClientDC::CClientDC((CClientDC *)(unaff_EBP + -0x20),(CWnd *)0x0);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      h = (HGDIOBJ)0x0;
      if (DAT_00440340 != (HFONT)0x0) {
        h = SelectObject(*(HDC *)(unaff_EBP + -0x1c),DAT_00440340);
      }
      BVar3 = GetTextMetricsA(*(HDC *)(unaff_EBP + -0x18),(LPTEXTMETRICA)(unaff_EBP + -0x80));
      if (h != (HGDIOBJ)0x0) {
        SelectObject(*(HDC *)(unaff_EBP + -0x1c),h);
      }
      if ((BVar3 == 0) || (DAT_00440354 < *(int *)(unaff_EBP + -0x80) - *(int *)(unaff_EBP + -0x74))
         ) {
        AfxDeleteObject(&DAT_00440340);
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_0042a87c();
    }
    AfxUnlockGlobals(10);
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



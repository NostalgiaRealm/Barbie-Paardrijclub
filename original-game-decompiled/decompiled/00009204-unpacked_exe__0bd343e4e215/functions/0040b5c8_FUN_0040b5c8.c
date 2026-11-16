
/* ==== FUN_0040b5c8 @ 0040b5c8 ==== 
 * signature: undefined __register FUN_0040b5c8(void)
 * body: 0040b5c8-0040bacb
 */

void FUN_0040b5c8(void)

{
  LPCSTR pCVar1;
  HANDLE h;
  HFONT wParam;
  HMENU hMenu;
  HWND pHVar2;
  HDC hDC;
  HGDIOBJ pvVar3;
  DWORD DVar4;
  HICON hIcon;
  undefined4 *in_FS_OFFSET;
  HWND in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  undefined4 *in_stack_00000010;
  UINT uPosition;
  int iVar5;
  UINT uFlags;
  tagRECT *ptVar6;
  undefined4 uStack_1b4;
  code *pcStack_1b0;
  code *pcStack_1ac;
  undefined4 local_19c;
  undefined *local_198;
  CHAR local_191 [257];
  LOGFONTA local_90;
  tagRECT local_54;
  tagPAINTSTRUCT local_44;
  
  pcStack_1ac = (code *)&stack0xfffffffc;
  local_198 = (undefined *)0x0;
  pcStack_1b0 = thunk_FUN_00402ddc;
  uStack_1b4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1b4;
  if (in_stack_00000008 < 0x12) {
    if (in_stack_00000008 == 0x11) {
      pcStack_1ac = (code *)&stack0xfffffffc;
      ImportThunk_00404dc4(in_stack_00000004,0,0);
    }
    else if (in_stack_00000008 == 2) {
      pcStack_1ac = (code *)&stack0xfffffffc;
      pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3eb);
      if (pHVar2 != (HWND)0x0) {
        pvVar3 = (HGDIOBJ)ImportThunk_00404d8c(in_stack_00000004,0x3eb,0x31,0,0);
        ImportThunk_00404c24(pvVar3);
      }
    }
    else if ((in_stack_00000008 == 0xf) &&
            (pcStack_1ac = (code *)&stack0xfffffffc,
            pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3eb), pHVar2 != (HWND)0x0)) {
      hDC = ImportThunk_00404c74(in_stack_00000004,&local_44);
      ptVar6 = &local_54;
      pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3ea);
      ImportThunk_00404d2c(pHVar2,ptVar6);
      ImportThunk_00404d4c((HWND)0x0,in_stack_00000004,(LPPOINT)&local_54,2);
      ImportThunk_00404cec(hDC,&local_54,(HBRUSH)0x6);
      ptVar6 = &local_54;
      pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3eb);
      ImportThunk_00404d2c(pHVar2,ptVar6);
      ImportThunk_00404d4c((HWND)0x0,in_stack_00000004,(LPPOINT)&local_54,2);
      ImportThunk_00404d04(in_stack_00000004,0x3eb,local_191,0x101);
      pvVar3 = (HGDIOBJ)ImportThunk_00404d8c(in_stack_00000004,0x3eb,0x31,0,0);
      pvVar3 = ImportThunk_00404c5c(hDC,pvVar3);
      DVar4 = ImportThunk_00404d14(8);
      ImportThunk_00404c6c(hDC,DVar4);
      DVar4 = ImportThunk_00404d14(5);
      ImportThunk_00404c64(hDC,DVar4);
      ImportThunk_00404ccc(hDC,local_191,-1,&local_54,0x810);
      ImportThunk_00404c5c(hDC,pvVar3);
      ptVar6 = &local_54;
      pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3ec);
      ImportThunk_00404d2c(pHVar2,ptVar6);
      ImportThunk_00404d4c((HWND)0x0,in_stack_00000004,(LPPOINT)&local_54,2);
      ImportThunk_00404d04(in_stack_00000004,0x3ec,local_191,0x101);
      pvVar3 = (HGDIOBJ)ImportThunk_00404d8c(in_stack_00000004,0x3ec,0x31,0,0);
      pvVar3 = ImportThunk_00404c5c(hDC,pvVar3);
      DVar4 = ImportThunk_00404d14(8);
      ImportThunk_00404c6c(hDC,DVar4);
      DVar4 = ImportThunk_00404d14(5);
      ImportThunk_00404c64(hDC,DVar4);
      ImportThunk_00404ccc(hDC,local_191,-1,&local_54,0x810);
      ImportThunk_00404c5c(hDC,pvVar3);
      ptVar6 = &local_54;
      pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3ed);
      ImportThunk_00404d2c(pHVar2,ptVar6);
      ImportThunk_00404d4c((HWND)0x0,in_stack_00000004,(LPPOINT)&local_54,2);
      hIcon = (HICON)ImportThunk_00404d8c(in_stack_00000004,0x3ed,0x171,0,0);
      ImportThunk_00404cc4(hDC,local_54.left,local_54.top,hIcon);
      ImportThunk_00404cdc(in_stack_00000004,&local_44);
    }
  }
  else if (in_stack_00000008 == 0x110) {
    DVar4 = ImportThunk_00404b64();
    if (((ushort)DVar4 & 0xff) < 4) {
      FUN_0040aeac(in_stack_00000004);
    }
    pCVar1 = FUN_004034b0((undefined *)*in_stack_00000010);
    ImportThunk_00404dd4(in_stack_00000004,pCVar1);
    pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3eb);
    if (pHVar2 == (HWND)0x0) {
      local_19c = in_stack_00000010[1];
      FUN_00407f78(0xa8,(int)&local_19c,0,(int *)&local_198);
      pCVar1 = FUN_004034b0(local_198);
      ImportThunk_00404da4(in_stack_00000004,1000,pCVar1);
    }
    else {
      h = (HANDLE)ImportThunk_00404d8c(in_stack_00000004,0x3eb,0x31,0,0);
      ImportThunk_00404c3c(h,0x3c,&local_90);
      local_90.lfWeight = 700;
      wParam = ImportThunk_00404c1c(&local_90);
      ImportThunk_00404d8c(in_stack_00000004,0x3eb,0x30,(WPARAM)wParam,0);
      pCVar1 = FUN_004034b0(DAT_0040ec7c);
      ImportThunk_00404da4(in_stack_00000004,0x3eb,pCVar1);
      local_19c = in_stack_00000010[1];
      FUN_00407f78(0xa8,(int)&local_19c,0,(int *)&local_198);
      pCVar1 = FUN_004034b0(local_198);
      ImportThunk_00404da4(in_stack_00000004,0x3ec,pCVar1);
      local_19c = in_stack_00000010[1];
      FUN_00407f78(0x9d,(int)&local_19c,0,(int *)&local_198);
      pCVar1 = FUN_004034b0(local_198);
      ImportThunk_00404da4(in_stack_00000004,1000,pCVar1);
      pCVar1 = FUN_004034b0(DAT_0040e9a8);
      ImportThunk_00404da4(in_stack_00000004,0x3ef,pCVar1);
      if (DAT_0040e99c == (undefined4 *)0x0) {
        iVar5 = 0;
        pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3ee);
        ImportThunk_00404ddc(pHVar2,iVar5);
      }
      else {
        FUN_0040320c((int *)&local_198,0x40bae8);
        FUN_004032f4((int *)&local_198,DAT_0040e99c);
        pCVar1 = FUN_004034b0(local_198);
        ImportThunk_00404da4(in_stack_00000004,0x3ee,pCVar1);
        pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3ee);
        FUN_0040320c((int *)&local_198,0x40bae8);
        FUN_004032f4((int *)&local_198,DAT_0040e99c);
        FUN_0040b50c(pHVar2,local_198);
      }
      iVar5 = 0;
      pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3eb);
      ImportThunk_00404ddc(pHVar2,iVar5);
      iVar5 = 0;
      pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3ec);
      ImportThunk_00404ddc(pHVar2,iVar5);
      iVar5 = 0;
      pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3ea);
      ImportThunk_00404ddc(pHVar2,iVar5);
      iVar5 = 0;
      pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3ed);
      ImportThunk_00404ddc(pHVar2,iVar5);
    }
    uFlags = 0;
    uPosition = 0xf060;
    hMenu = ImportThunk_00404d1c(in_stack_00000004,0);
    ImportThunk_00404ca4(hMenu,uPosition,uFlags);
    ImportThunk_00404dbc(in_stack_00000004,0x62,0x7d,(TIMERPROC)0x0);
    ImportThunk_00404dbc(in_stack_00000004,99,1000,(TIMERPROC)0x0);
  }
  else if (in_stack_00000008 == 0x113) {
    if (in_stack_0000000c == 0x62) {
      DAT_0040ecb8 = 1;
    }
    else if (in_stack_0000000c == 99) {
      pcStack_1ac = (code *)&stack0xfffffffc;
      ImportThunk_00404d3c(in_stack_00000004,99);
      DAT_0040ecb9 = 1;
    }
  }
  *in_FS_OFFSET = uStack_1b4;
  pcStack_1ac = FUN_0040bad3;
  pcStack_1b0 = (code *)0x40bacb;
  FUN_00403178((int *)&local_198);
  return;
}



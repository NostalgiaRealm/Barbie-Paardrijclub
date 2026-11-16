
/* ==== FUN_00401a90 @ 00401a90 ==== 
 * signature: undefined4 __stdcall FUN_00401a90(LPCSTR param_1)
 * body: 00401a90-00401acf
 */

undefined4 FUN_00401a90(LPCSTR param_1)

{
  DWORD DVar1;
  uint uVar2;
  int *this;
  HWND hWnd;
  int iVar3;
  undefined4 uVar4;
  int *extraout_ECX;
  DWORD dwLanguageId;
  LPCSTR *lpBuffer;
  DWORD nSize;
  int *piVar5;
  va_list *Arguments;
  LPCSTR local_4;
  
  lpBuffer = &local_4;
  Arguments = (va_list *)0x0;
  nSize = 0;
  dwLanguageId = 0x400;
  DVar1 = GetLastError();
  FormatMessageA(0x1300,(LPCVOID)0x0,DVar1,dwLanguageId,(LPSTR)lpBuffer,nSize,Arguments);
  MessageBoxA((HWND)0x0,local_4,param_1,0x40);
  FUN_00405e8b(0xffffff9e);
  piVar5 = extraout_ECX;
  uVar2 = FUN_004059d0(s_title_txt_0040f180);
  if (uVar2 != 0) {
    FUN_00405980(s_title_txt_0040f180,s_Desktop_Horse_0040f074,uVar2);
    s_Desktop_Horse_0040f074[uVar2] = '\0';
  }
  this = operator_new(0xc34);
  if (this == (int *)0x0) {
    this = (int *)0x0;
  }
  else {
    FUN_004057e0(this,s_Desktop_Horse_0040f074,0,0,400,200,1);
    FUN_00403fd0(this + 0x2a,s_subtle1_bmp_0040f174,0xd4,0xa4,0x15,8,0xff00ff);
    FUN_00403fd0(this + 0x55,s_apple_0040f16c,0x15,0x17,1,8,0xff00ff);
    FUN_00403fd0(this + 0x80,s_brushTack_0040f160,0x1c,0xe,1,8,0xff00ff);
    FUN_00403fd0(this + 0xab,s_brushUp_0040f158,0x1c,0x1a,1,8,0xff00ff);
    FUN_00403fd0(this + 0xd6,s_brushBubble_0040f14c,0x1c,0x1a,3,8,0xff00ff);
    FUN_00403fd0(this + 0x101,s_carrot_0040f144,0x20,0x15,1,8,0xff00ff);
    FUN_00403fd0(this + 300,s_combTack_0040f138,0x16,0x28,1,8,0xff00ff);
    FUN_00403fd0(this + 0x157,s_combUp_0040f130,0x16,0x1c,1,8,0xff00ff);
    FUN_00403fd0(this + 0x182,s_tail_bmp_0040f124,0x16,0x1c,3,8,0xff00ff);
    FUN_00403fd0(this + 0x1ad,s_main_bmp_0040f118,0x16,0x1c,3,8,0xff00ff);
    FUN_00403fd0(this + 0x1d8,&DAT_0040f110,0x14,0x16,1,8,0xff00ff);
    FUN_00403fd0(this + 0x203,s_strawberry_0040f104,0xf,0x12,1,8,0xff00ff);
    FUN_00403fd0(this + 0x22e,s_sugar_0040f0fc,0xd,0xc,1,8,0xff00ff);
    FUN_00403fd0(this + 0x259,s_tack_bmp_0040f0f0,0xa6,0xfa,1,8,0xff00ff);
    FUN_00403fd0(this + 0x284,s_wash_bmp_0040f0e4,0xd4,0xa4,1,8,0xff00ff);
    FUN_00403fd0(this + 0x2af,s_dark_bmp_0040f0d8,0xd4,0xa4,1,8,0xff00ff);
    FUN_00403fd0(this + 0x2da,s_wash_bmp_0040f0e4,0xd4,0xa4,1,8,0xff00ff);
    FUN_004011a0(this + 0x307);
    this[1] = (int)(this + 0x259);
    *this = (int)&PTR_FUN_0040d1d8;
    this[2] = (int)(this + 0x2a);
    this[3] = (int)(this + 0x1d8);
    this[4] = (int)(this + 0x80);
    this[5] = (int)(this + 300);
    FUN_00403870(this);
    this[0x305] = 0;
    this[0x306] = 0;
    *(undefined1 *)(this + 0x30a) = 0;
    DVar1 = GetTickCount();
    FUN_00405f60(DVar1);
    FUN_00401e50((int)this);
    this[0x29] = 0;
  }
  DAT_0040fcb4 = this;
  hWnd = FindWindowA(s_Desktop_Horse_0040f074,s_Desktop_Horse_0040f074);
  if (hWnd != (HWND)0x0) {
    SendMessageA(hWnd,0x7e9,0,0);
    SendMessageA(hWnd,0x112,0xf060,0);
  }
  iVar3 = DirectDrawCreate(0,&stack0xfffffff4,0);
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  uVar4 = FUN_004041c0(DAT_0040fcb4,piVar5,(int)local_4,FUN_00401600);
  if ((char)uVar4 == '\0') {
    return 0xffffffff;
  }
  FUN_004045d0(DAT_0040fcb4);
  if (DAT_0040fcb4 != (int *)0x0) {
    (**(code **)(*DAT_0040fcb4 + 0x20))(1);
  }
  return 0;
}



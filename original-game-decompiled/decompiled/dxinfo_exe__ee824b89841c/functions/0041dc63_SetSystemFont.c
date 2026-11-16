
/* ==== CDialogTemplate::SetSystemFont @ 0041dc63 ==== 
 * signature: int __thiscall SetSystemFont(CDialogTemplate * this, ushort param_1)
 * body: 0041dc63-0041dcfb
 * note: Library Function - Single Match  public: int __thiscall CDialogTemplate::SetSystemFont(unsigned short)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CDialogTemplate::SetSystemFont(unsigned short)
   
   Library: Visual Studio 1998 Release */

int __thiscall CDialogTemplate::SetSystemFont(CDialogTemplate *this,ushort param_1)

{
  HANDLE h;
  int iVar1;
  HDC hdc;
  char *pcVar2;
  ushort uVar3;
  int local_44 [7];
  CHAR local_28 [32];
  CDialogTemplate *local_8;
  
  uVar3 = 10;
  pcVar2 = "System";
  local_8 = this;
  h = GetStockObject(0x11);
  if (h == (HGDIOBJ)0x0) {
    h = GetStockObject(0xd);
    if (h == (HGDIOBJ)0x0) goto LAB_0041dcdd;
  }
  iVar1 = GetObjectA(h,0x3c,local_44);
  if (iVar1 != 0) {
    pcVar2 = local_28;
    hdc = GetDC((HWND)0x0);
    if (local_44[0] < 0) {
      local_44[0] = -local_44[0];
    }
    iVar1 = GetDeviceCaps(hdc,0x5a);
    iVar1 = MulDiv(local_44[0],0x48,iVar1);
    ReleaseDC((HWND)0x0,hdc);
    uVar3 = (ushort)iVar1;
  }
LAB_0041dcdd:
  if (param_1 == 0) {
    param_1 = uVar3;
  }
  iVar1 = FUN_0041db1f(local_8,pcVar2,param_1);
  return iVar1;
}



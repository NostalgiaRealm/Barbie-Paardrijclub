
/* ==== CDockContext::StartResize @ 0042626b ==== 
 * signature: void __thiscall StartResize(CDockContext * this, int param_1, CPoint param_2)
 * body: 0042626b-004263a3
 * note: Library Function - Single Match  public: virtual void __thiscall CDockContext::StartResize(int,class CPoint)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CDockContext::StartResize(int,class CPoint)
   
   Library: Visual Studio 1998 Release */

void __thiscall
CDockContext::StartResize
          (CDockContext *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  int local_2c;
  int local_28;
  tagRECT local_24;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  *(undefined4 *)(this + 0x88) = 0;
  InitLoop(this);
  GetWindowRect(*(HWND *)(*(int *)(this + 0x68) + 0x1c),&local_24);
  *(undefined4 *)(this + 0x8c) = param_1;
  *(undefined4 *)(this + 4) = param_3;
  *(undefined4 *)(this + 8) = param_4;
  (**(code **)(**(int **)(this + 0x68) + 0xc4))(&local_2c,0,6);
  local_c = local_2c + local_24.left;
  local_8 = local_28 + local_24.top;
  *(LONG *)(this + 0x28) = local_24.left;
  *(LONG *)(this + 0x2c) = local_24.top;
  *(int *)(this + 0x30) = local_c;
  *(int *)(this + 0x34) = local_8;
  *(LONG *)(this + 0x38) = local_24.left;
  *(LONG *)(this + 0x3c) = local_24.top;
  *(int *)(this + 0x40) = local_c;
  *(int *)(this + 0x44) = local_8;
  local_14 = local_24.left;
  local_10 = local_24.top;
  *(LONG *)(this + 0x48) = local_24.left;
  *(LONG *)(this + 0x4c) = local_24.top;
  *(int *)(this + 0x50) = local_c;
  *(int *)(this + 0x54) = local_8;
  CMiniFrameWnd::CalcBorders((tagRECT *)(this + 0x48),0xc40000,0);
  InflateRect((LPRECT)(this + 0x48),-DAT_004400b8,-DAT_004400bc);
  local_c = (*(int *)(this + 0x38) - *(int *)(this + 0x40)) +
            (*(int *)(this + 0x50) - *(int *)(this + 0x48));
  local_14 = 0;
  local_8 = ((*(int *)(this + 0x54) - *(int *)(this + 0x4c)) - *(int *)(this + 0x44)) +
            *(int *)(this + 0x3c);
  local_10 = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(int *)(this + 0x60) = local_c;
  *(int *)(this + 100) = local_8;
  *(undefined4 *)(this + 0x74) = 0;
  Stretch(this,param_3,param_4);
  Track(this);
  return;
}



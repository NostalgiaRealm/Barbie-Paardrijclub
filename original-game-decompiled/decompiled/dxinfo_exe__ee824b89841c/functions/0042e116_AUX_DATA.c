
/* ==== AUX_DATA::AUX_DATA @ 0042e116 ==== 
 * signature: undefined __thiscall AUX_DATA(AUX_DATA * this)
 * body: 0042e116-0042e1b7
 * note: Library Function - Single Match  public: __thiscall AUX_DATA::AUX_DATA(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall AUX_DATA::AUX_DATA(void)
   
   Library: Visual Studio 1998 Release */

AUX_DATA * __thiscall AUX_DATA::AUX_DATA(AUX_DATA *this)

{
  uint uVar1;
  DWORD DVar2;
  HCURSOR pHVar3;
  int iVar4;
  
  DVar2 = GetVersion();
  *(uint *)(this + 0x54) = (uint)CONCAT11((byte)DVar2,(char)(DVar2 >> 8));
  *(DWORD *)(this + 0x58) = DVar2 >> 0x1f;
  uVar1 = (uint)(3 < (byte)DVar2);
  *(uint *)(this + 0x5c) = uVar1;
  *(uint *)(this + 0x60) = 1 - uVar1;
  *(uint *)(this + 100) = uVar1;
  *(undefined4 *)(this + 0x68) = 0;
  if (uVar1 != 0) {
    DVar2 = GetProcessVersion(0);
    *(uint *)(this + 0x68) = (uint)(0x3ffff < DVar2);
  }
  FUN_0041e017((int)this);
  *(undefined4 *)(this + 0x24) = 0;
  FUN_0041dfd1((int)this);
  pHVar3 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
  *(HCURSOR *)(this + 0x3c) = pHVar3;
  pHVar3 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  *(HCURSOR *)(this + 0x40) = pHVar3;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  iVar4 = 2 - (uint)(*(int *)(this + 0x5c) == 0);
  *(int *)(this + 0x10) = iVar4;
  *(int *)(this + 0x14) = iVar4;
  return this;
}



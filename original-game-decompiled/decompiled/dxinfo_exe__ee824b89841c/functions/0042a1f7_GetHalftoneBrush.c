
/* ==== CDC::GetHalftoneBrush @ 0042a1f7 ==== 
 * signature: CBrush * __stdcall GetHalftoneBrush(void)
 * body: 0042a1f7-0042a266
 * note: Library Function - Single Match  public: static class CBrush * __stdcall CDC::GetHalftoneBrush(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CBrush * __stdcall CDC::GetHalftoneBrush(void)
   
   Library: Visual Studio 1998 Release */

CBrush * CDC::GetHalftoneBrush(void)

{
  int iVar1;
  HBITMAP hbm;
  CGdiObject *pCVar2;
  byte bVar3;
  short local_10 [8];
  
  AfxLockGlobals(8);
  if (DAT_0044031c == (HBRUSH)0x0) {
    iVar1 = 0;
    do {
      bVar3 = (byte)iVar1;
      iVar1 = iVar1 + 1;
      *(short *)(&stack0xffffffee + iVar1 * 2) = 0x5555 << (bVar3 & 1);
    } while (iVar1 < 8);
    hbm = CreateBitmap(8,8,1,1,local_10);
    if (hbm != (HBITMAP)0x0) {
      DAT_0044031c = CreatePatternBrush(hbm);
      DeleteObject(hbm);
    }
  }
  AfxUnlockGlobals(8);
  pCVar2 = CGdiObject::FromHandle(DAT_0044031c);
  return (CBrush *)pCVar2;
}



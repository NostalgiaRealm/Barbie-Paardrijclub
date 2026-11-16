
/* ==== FUN_004081ad @ 004081ad ==== 
 * signature: int __stdcall FUN_004081ad(void)
 * body: 004081ad-004081ef
 */

int FUN_004081ad(void)

{
  DWORD DVar1;
  uint uVar2;
  void *this;
  int iVar3;
  byte local_108;
  char local_107;
  
  iVar3 = 0;
  DVar1 = GetCurrentDirectoryA(0x104,(LPSTR)&local_108);
  if ((DVar1 != 0) && (local_107 == ':')) {
    uVar2 = FUN_0040a572(this,(uint)local_108);
    iVar3 = uVar2 - 0x40;
  }
  return iVar3;
}



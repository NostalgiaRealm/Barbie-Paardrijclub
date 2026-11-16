
/* ==== FUN_522279f0 @ 522279f0 ==== 
 * signature: int __stdcall FUN_522279f0(void)
 * body: 522279f0-52227a8f
 */

int FUN_522279f0(void)

{
  float fVar1;
  int unaff_EDI;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 local_8 [4];
  undefined4 uStack_4;
  
  (*RLDDIMalloc)(local_8,0x110);
  if (unaff_EDI != 0) {
    iVar2 = 0;
    *(undefined4 *)(unaff_EDI + 8) = uStack_4;
    lVar3 = __ftol();
    do {
      fVar1 = (float)iVar2;
      iVar2 = iVar2 + 1;
      FUN_52227a90(fVar1 * 0.003921569,(uint)lVar3);
      lVar4 = __ftol();
      *(char *)(unaff_EDI + 0xb + iVar2) = (char)lVar4;
    } while (iVar2 < 0x100);
    while (iVar2 < 0x104) {
      iVar2 = iVar2 + 1;
      *(undefined1 *)(unaff_EDI + 0xb + iVar2) = 0xff;
    }
    return unaff_EDI;
  }
  return 0;
}



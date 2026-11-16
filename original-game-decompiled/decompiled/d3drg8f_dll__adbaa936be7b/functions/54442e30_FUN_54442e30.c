
/* ==== FUN_54442e30 @ 54442e30 ==== 
 * signature: int __stdcall FUN_54442e30(void)
 * body: 54442e30-54442ed0
 */

int FUN_54442e30(void)

{
  float fVar1;
  int iVar2;
  int unaff_ESI;
  longlong lVar3;
  longlong lVar4;
  undefined1 local_8 [4];
  undefined4 uStack_4;
  
  iVar2 = (**(code **)RLDDIMalloc_exref)(local_8,0x110);
  if (iVar2 == 0) {
    iVar2 = 0;
    *(undefined4 *)(unaff_ESI + 8) = uStack_4;
    lVar3 = __ftol();
    do {
      fVar1 = (float)iVar2;
      iVar2 = iVar2 + 1;
      FUN_54442ee0(fVar1 * 0.003921569,(uint)lVar3);
      lVar4 = __ftol();
      *(char *)(unaff_ESI + 0xb + iVar2) = (char)lVar4;
    } while (iVar2 < 0x100);
    while (iVar2 < 0x104) {
      iVar2 = iVar2 + 1;
      *(undefined1 *)(unaff_ESI + 0xb + iVar2) = 0xff;
    }
    return unaff_ESI;
  }
  return 0;
}




/* ==== FUN_54446c40 @ 54446c40 ==== 
 * signature: int __stdcall FUN_54446c40(void)
 * body: 54446c40-54446ce3
 */

int FUN_54446c40(void)

{
  float fVar1;
  int iVar2;
  int unaff_ESI;
  float10 fVar3;
  longlong lVar4;
  undefined1 local_8 [4];
  undefined4 uStack_4;
  
  iVar2 = (**(code **)RLDDIMalloc_exref)(local_8,0x41c);
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = 0;
  *(undefined4 *)(unaff_ESI + 8) = uStack_4;
  lVar4 = __ftol();
  while( true ) {
    fVar1 = (float)iVar2;
    iVar2 = iVar2 + 1;
    fVar3 = FUN_54446cf0(fVar1 * 0.003921569,(uint)lVar4);
    if (0xff < iVar2) break;
    *(float *)(unaff_ESI + 8 + iVar2 * 4) = (float)fVar3;
  }
  *(float *)(unaff_ESI + 8 + iVar2 * 4) = (float)fVar3;
  if (iVar2 < 0x104) {
    iVar2 = iVar2 * 4;
    do {
      iVar2 = iVar2 + 4;
      *(undefined4 *)(unaff_ESI + 8 + iVar2) = 0x3f800000;
    } while (iVar2 < 0x410);
  }
  return unaff_ESI;
}




/* ==== FUN_0040570a @ 0040570a ==== 
 * signature: int __register FUN_0040570a(void)
 * body: 0040570a-0040574f
 */

int FUN_0040570a(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  unkbyte10 in_ST0;
  int local_10;
  int iStack_c;
  short sStack_8;
  
  iVar3 = 0;
  while (((sStack_8 = (short)((unkuint10)in_ST0 >> 0x40), sStack_8 != 0 ||
          (iStack_c = (int)((unkuint10)in_ST0 >> 0x20), iStack_c != 0)) ||
         (local_10 = (int)in_ST0, local_10 != 0))) {
    iVar1 = (int)(short)((uint)((short)(sStack_8 + -0x3fff) * 0x4d10) >> 0x10);
    iVar2 = -iVar1;
    if (iVar2 == 0) {
      return iVar3;
    }
    iVar3 = iVar3 + iVar1;
    FUN_00405858(iVar2);
  }
  return iVar3;
}



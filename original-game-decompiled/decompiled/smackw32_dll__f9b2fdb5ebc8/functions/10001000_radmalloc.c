
/* ==== radmalloc @ 10001000 ==== 
 * signature: int __stdcall radmalloc(int param_1)
 * body: 10001000-1000103b
 * note: __stdcall radmalloc,4
 */

/* __stdcall radmalloc,4 */

int radmalloc(int param_1)

{
  int iVar1;
  byte bVar2;
  
                    /* 0x1000  61  _radmalloc@4 */
  if ((param_1 != 0) && (param_1 != -1)) {
    iVar1 = FUN_1000ba20(param_1 + 0x10);
    if (iVar1 == 0) {
      return 0;
    }
    bVar2 = 0x10 - ((byte)iVar1 & 0xf);
    iVar1 = iVar1 + (uint)bVar2;
    *(byte *)(iVar1 + -1) = bVar2;
    return iVar1;
  }
  return 0;
}



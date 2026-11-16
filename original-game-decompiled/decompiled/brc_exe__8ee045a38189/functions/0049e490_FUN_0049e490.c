
/* ==== FUN_0049e490 @ 0049e490 ==== 
 * signature: short __thiscall FUN_0049e490(void * this, float param_1, float param_2)
 * body: 0049e490-0049e53a
 */

short __thiscall FUN_0049e490(void *this,float param_1,float param_2)

{
  short sVar1;
  longlong lVar2;
  
  if ((param_1 == 0.0) && (param_2 == 0.0)) {
    return 0;
  }
  lVar2 = __ftol();
  sVar1 = *(short *)((int)this + (int)lVar2 * 2 + 0x20008);
  if (0.0 <= param_2) {
    if (param_1 < 0.0) {
      return 0x4000 - sVar1;
    }
    return sVar1;
  }
  if (param_1 < 0.0) {
    return sVar1 + 0x2000;
  }
  return 0x2000 - sVar1;
}



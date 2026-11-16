
/* ==== FUN_0049e8e0 @ 0049e8e0 ==== 
 * signature: longlong __thiscall FUN_0049e8e0(void * this, short * param_1, short * param_2, short * param_3)
 * body: 0049e8e0-0049e995
 */

longlong __thiscall FUN_0049e8e0(void *this,short *param_1,short *param_2,short *param_3)

{
  short sVar1;
  undefined4 in_EAX;
  undefined2 uVar2;
  undefined4 in_EDX;
  uint uVar3;
  longlong lVar4;
  
  uVar2 = (undefined2)((uint)in_EAX >> 0x10);
  if (*(short *)((int)this + 0x18) == 0) {
    return (ulonglong)CONCAT42(in_EDX,uVar2) << 0x10;
  }
  if (*(short *)((int)this + 0x1a) == 0) {
    *param_1 = *(short *)((int)this + 4);
    sVar1 = *(short *)((int)this + 6);
    *param_2 = sVar1;
    lVar4 = CONCAT44(CONCAT22((short)((uint)in_EDX >> 0x10),sVar1),
                     CONCAT22(uVar2,*(undefined2 *)((int)this + 8)));
  }
  else {
    lVar4 = __ftol();
    *param_1 = (short)lVar4;
    lVar4 = __ftol();
    *param_2 = (short)lVar4;
    lVar4 = __ftol();
  }
  uVar3 = (uint)((ulonglong)lVar4 >> 0x20);
  *param_3 = (short)lVar4;
  if (((*param_1 == 0) && (*param_2 == 0)) && ((short)lVar4 == 0)) {
    return (ulonglong)uVar3 << 0x20;
  }
  return CONCAT44(uVar3,1);
}



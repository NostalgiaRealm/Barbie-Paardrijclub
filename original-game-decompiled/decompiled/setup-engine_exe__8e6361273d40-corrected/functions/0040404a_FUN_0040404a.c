
/* ==== FUN_0040404a @ 0040404a ==== 
 * signature: uint __register FUN_0040404a(VARIANTARG * param_1)
 * body: 0040404a-0040404b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0040404a(VARIANTARG *param_1)

{
  float fVar1;
  VARTYPE VVar2;
  _union_2683 _Stack_10;
  
  VVar2 = (param_1->n1).n2.vt;
  if (VVar2 == 3) {
    return *(uint *)((int)&param_1->n1 + 8);
  }
  if (VVar2 != 2) {
    if (VVar2 == 0x11) {
      return (uint)*(byte *)((int)&param_1->n1 + 8);
    }
    if (VVar2 == 5) {
      fVar1 = (float)*(double *)((int)&param_1->n1 + 8);
    }
    else if (VVar2 == 4) {
      fVar1 = *(float *)((int)&param_1->n1 + 8);
    }
    else {
      if (VVar2 != 6) {
        _Stack_10.n2.vt = 0;
        FUN_00403f5c((VARIANT *)&_Stack_10.n2,param_1,3);
        return _Stack_10._8_4_;
      }
      fVar1 = (float)*(longlong *)((int)&param_1->n1 + 8) / _DAT_0047b070;
    }
    return (int)ROUND(fVar1);
  }
  return (int)*(short *)((int)&param_1->n1 + 8);
}



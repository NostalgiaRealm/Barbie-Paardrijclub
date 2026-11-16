
/* ==== FUN_004040b6 @ 004040b6 ==== 
 * signature: bool __register FUN_004040b6(VARIANTARG * param_1)
 * body: 004040b6-004040b7
 */

bool FUN_004040b6(VARIANTARG *param_1)

{
  _union_2683 _Stack_10;
  
  if ((param_1->n1).n2.vt == 0xb) {
    _Stack_10._8_2_ = *(short *)((int)&param_1->n1 + 8);
  }
  else {
    _Stack_10.n2.vt = 0;
    FUN_00403f5c((VARIANT *)&_Stack_10.n2,param_1,0xb);
  }
  return _Stack_10._8_2_ != 0;
}



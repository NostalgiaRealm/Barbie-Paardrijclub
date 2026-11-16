
/* ==== FUN_004040b8 @ 004040b8 ==== 
 * signature: bool __register FUN_004040b8(VARIANTARG * param_1)
 * body: 004040b8-004040ea
 */

bool FUN_004040b8(VARIANTARG *param_1)

{
  _union_2683 local_10;
  
  if ((param_1->n1).n2.vt == 0xb) {
    local_10._8_2_ = *(short *)((int)&param_1->n1 + 8);
  }
  else {
    local_10.n2.vt = 0;
    FUN_00403f5c((VARIANT *)&local_10.n2,param_1,0xb);
  }
  return local_10._8_2_ != 0;
}



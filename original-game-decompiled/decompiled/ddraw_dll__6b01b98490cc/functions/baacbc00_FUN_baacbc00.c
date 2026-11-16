
/* ==== FUN_baacbc00 @ baacbc00 ==== 
 * signature: undefined4 __stdcall FUN_baacbc00(void)
 * body: baacbc00-baacbc5d
 */

undefined4 FUN_baacbc00(void)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  
  if (DAT_baad97e0 != 0) {
    FUN_baacbbb0();
  }
  uVar1 = FUN_baac88bd();
  DAT_baad97e4 = CONCAT22(extraout_var,uVar1);
  if (DAT_baad97e4 == 0) {
    return 0;
  }
  FUN_baac7f60(uVar1,&DAT_baad97e0);
  if (DAT_baad97e0 == 0) {
    FUN_baacbbb0();
    return 0;
  }
  if (((*(uint *)(DAT_baad97e0 + 4) & 0x4f) == 0) && ((*(uint *)(DAT_baad97e0 + 4) & 0x10) != 0)) {
    return 1;
  }
  FUN_baacbbb0();
  return 0;
}




/* ==== FUN_00402c8e @ 00402c8e ==== 
 * signature: undefined __register FUN_00402c8e(void)
 * body: 00402c8e-00402ca8
 */

void FUN_00402c8e(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_00403138();
  piVar1 = (int *)*piVar2;
  *piVar2 = *piVar1;
  TObject_Free((int *)piVar1[2]);
  return;
}



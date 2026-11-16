
/* ==== FUN_00402c8a @ 00402c8a ==== 
 * signature: undefined __register FUN_00402c8a(void)
 * body: 00402c8a-00402ca4
 */

void FUN_00402c8a(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_00403134();
  piVar1 = (int *)*piVar2;
  *piVar2 = *piVar1;
  TObject_Free((int *)piVar1[2]);
  return;
}



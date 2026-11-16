
/* ==== FUN_00402f96 @ 00402f96 ==== 
 * signature: undefined __register FUN_00402f96(void)
 * body: 00402f96-00402fb0
 */

void FUN_00402f96(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_00403440();
  piVar1 = (int *)*piVar2;
  *piVar2 = *piVar1;
  TObject_Free((int *)piVar1[2]);
  return;
}



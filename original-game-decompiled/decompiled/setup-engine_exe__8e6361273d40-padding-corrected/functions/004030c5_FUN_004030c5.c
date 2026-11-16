
/* ==== FUN_004030c5 @ 004030c5 ==== 
 * signature: undefined __register FUN_004030c5(void)
 * body: 004030c5-004030df
 */

void FUN_004030c5(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_00403440();
  piVar1 = (int *)*piVar2;
  *piVar2 = *piVar1;
  TObject_Free((int *)piVar1[2]);
  return;
}



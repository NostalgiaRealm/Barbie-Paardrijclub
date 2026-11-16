
/* ==== FUN_00402dbd @ 00402dbd ==== 
 * signature: undefined __register FUN_00402dbd(void)
 * body: 00402dbd-00402dd7
 */

void FUN_00402dbd(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_00403138();
  piVar1 = (int *)*piVar2;
  *piVar2 = *piVar1;
  TObject_Free((int *)piVar1[2]);
  return;
}



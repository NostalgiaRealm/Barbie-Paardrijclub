
/* ==== FUN_00402db9 @ 00402db9 ==== 
 * signature: undefined __register FUN_00402db9(void)
 * body: 00402db9-00402dd3
 */

void FUN_00402db9(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_00403134();
  piVar1 = (int *)*piVar2;
  *piVar2 = *piVar1;
  FUN_00402904((int *)piVar1[2]);
  return;
}



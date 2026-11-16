
/* ==== FUN_0041fa44 @ 0041fa44 ==== 
 * signature: int * __register FUN_0041fa44(int * param_1)
 * body: 0041fa44-0041fa6b
 */

int * FUN_0041fa44(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  
  do {
    piVar2 = param_1;
    param_1 = (int *)piVar2[8];
  } while ((int *)piVar2[8] != (int *)0x0);
  uVar1 = FUN_00402c24(piVar2,0x41e83c);
  piVar3 = (int *)0x0;
  if ((char)uVar1 != '\0') {
    piVar3 = piVar2;
  }
  return piVar3;
}



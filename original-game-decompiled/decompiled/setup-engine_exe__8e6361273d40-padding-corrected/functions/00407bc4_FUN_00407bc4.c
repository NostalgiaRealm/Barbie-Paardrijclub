
/* ==== FUN_00407bc4 @ 00407bc4 ==== 
 * signature: undefined4 __register FUN_00407bc4(char * param_1)
 * body: 00407bc4-00407bed
 */

undefined4 FUN_00407bc4(char *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  iVar1 = FUN_0040796c(param_1);
  piVar2 = FUN_00407ba4(iVar1 + 1U);
  uVar3 = FUN_00407998(piVar2,(undefined4 *)param_1,iVar1 + 1U);
  return uVar3;
}



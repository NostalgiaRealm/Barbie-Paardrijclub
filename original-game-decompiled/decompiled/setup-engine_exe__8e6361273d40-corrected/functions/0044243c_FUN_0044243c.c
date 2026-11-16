
/* ==== FUN_0044243c @ 0044243c ==== 
 * signature: undefined4 __register FUN_0044243c(undefined4 * param_1)
 * body: 0044243c-00442468
 */

undefined4 FUN_0044243c(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (((code *)*param_1 == FUN_00444014) && (param_1[1] != 0)) {
    uVar1 = *(undefined4 *)(param_1[1] + 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



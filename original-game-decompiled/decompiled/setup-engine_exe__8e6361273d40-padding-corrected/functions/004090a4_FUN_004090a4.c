
/* ==== FUN_004090a4 @ 004090a4 ==== 
 * signature: undefined4 __register FUN_004090a4(void)
 * body: 004090a4-004090c3
 */

undefined4 FUN_004090a4(void)

{
  int *piVar1;
  
  piVar1 = FUN_00403440();
  if (*piVar1 != 0) {
    piVar1 = FUN_00403440();
    return *(undefined4 *)(*piVar1 + 4);
  }
  return 0;
}



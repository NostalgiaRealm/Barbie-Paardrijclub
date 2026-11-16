
/* ==== FUN_00409084 @ 00409084 ==== 
 * signature: undefined4 __register FUN_00409084(void)
 * body: 00409084-004090a3
 */

undefined4 FUN_00409084(void)

{
  int *piVar1;
  
  piVar1 = FUN_00403440();
  if (*piVar1 != 0) {
    piVar1 = FUN_00403440();
    return *(undefined4 *)(*piVar1 + 8);
  }
  return 0;
}



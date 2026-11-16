
/* ==== FUN_00402650 @ 00402650 ==== 
 * signature: undefined __register FUN_00402650(int param_1)
 * body: 00402650-00402665
 */

void FUN_00402650(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_0047b008)();
    if (iVar1 == 0) {
      FUN_004026d0(1);
      return;
    }
  }
  return;
}



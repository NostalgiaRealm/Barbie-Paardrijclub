
/* ==== FUN_00402592 @ 00402592 ==== 
 * signature: undefined __register FUN_00402592(int param_1)
 * body: 00402592-00402593
 */

void FUN_00402592(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_0040d004)();
    if (iVar1 == 0) {
      FUN_00402614(1);
      return;
    }
  }
  return;
}



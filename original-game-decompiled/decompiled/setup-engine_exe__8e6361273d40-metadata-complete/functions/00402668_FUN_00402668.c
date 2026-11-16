
/* ==== FUN_00402668 @ 00402668 ==== 
 * signature: undefined __register FUN_00402668(int param_1)
 * body: 00402668-0040267d
 */

void FUN_00402668(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_0047b00c)();
    if (iVar1 != 0) {
      FUN_004026d0(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
  }
  return;
}



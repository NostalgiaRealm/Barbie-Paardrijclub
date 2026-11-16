
/* ==== FUN_004124d1 @ 004124d1 ==== 
 * signature: int __register FUN_004124d1(int param_1)
 * body: 004124d1-004124d3
 */

int FUN_004124d1(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x84) != 0)) {
    return *(int *)(iVar1 + 0x84);
  }
  return iVar1;
}



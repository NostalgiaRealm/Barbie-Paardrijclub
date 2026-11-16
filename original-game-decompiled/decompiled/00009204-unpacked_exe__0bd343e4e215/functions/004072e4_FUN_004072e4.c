
/* ==== FUN_004072e4 @ 004072e4 ==== 
 * signature: undefined4 __register FUN_004072e4(LPCSTR param_1)
 * body: 004072e4-004072f3
 */

undefined4 FUN_004072e4(LPCSTR param_1)

{
  int iVar1;
  
  iVar1 = FUN_00407224(param_1);
  return CONCAT31((int3)((uint)(iVar1 + 1) >> 8),iVar1 + 1 != 0);
}



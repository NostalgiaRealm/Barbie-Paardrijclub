
/* ==== FUN_0040496c @ 0040496c ==== 
 * signature: undefined4 __register FUN_0040496c(int param_1)
 * body: 0040496c-0040498d
 */

undefined4 FUN_0040496c(int param_1)

{
  if ((*(byte *)(param_1 + 1) & 0x20) == 0) {
    FUN_004026d0(CONCAT31((int3)((uint)param_1 >> 8),0x13));
  }
  if ((*(byte *)(param_1 + 1) & 0x40) != 0) {
    return **(undefined4 **)(param_1 + 8);
  }
  return *(undefined4 *)(param_1 + 8);
}




/* ==== FUN_0043117c @ 0043117c ==== 
 * signature: undefined __register FUN_0043117c(int param_1)
 * body: 0043117c-00431196
 */

void FUN_0043117c(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    if (0x200 < *(int *)(param_1 + 0x10)) {
      FUN_004310d4(param_1);
    }
  }
  return;
}



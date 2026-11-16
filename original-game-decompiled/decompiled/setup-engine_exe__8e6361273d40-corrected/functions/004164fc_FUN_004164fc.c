
/* ==== FUN_004164fc @ 004164fc ==== 
 * signature: undefined __register FUN_004164fc(int param_1)
 * body: 004164fc-00416518
 */

void FUN_004164fc(int param_1)

{
  *(short *)(param_1 + 0xcc) = *(short *)(param_1 + 0xcc) + -1;
  if ((*(short *)(param_1 + 0xcc) == 0) && ((*(byte *)(param_1 + 0x36) & 0x10) != 0)) {
    FUN_0041651c(param_1);
  }
  return;
}



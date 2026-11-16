
/* ==== FUN_0045e25c @ 0045e25c ==== 
 * signature: undefined __register FUN_0045e25c(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0045e25c-0045e2a0
 */

void FUN_0045e25c(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(char *)(param_1 + 0x2e8) == '\b') {
    if (*(char *)(param_1 + 0x2a4) != '\0') {
      FUN_0045d758(param_1,param_2,param_3);
      *(undefined1 *)(param_1 + 0x2a4) = 0;
      return;
    }
  }
  else if (*(char *)(param_1 + 0x2e8) == '\t') {
    FUN_0045dbb0();
  }
  return;
}



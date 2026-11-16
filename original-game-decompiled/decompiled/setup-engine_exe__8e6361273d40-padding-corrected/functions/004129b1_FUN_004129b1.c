
/* ==== FUN_004129b1 @ 004129b1 ==== 
 * signature: undefined __register FUN_004129b1(int param_1, char param_2)
 * body: 004129b1-004129b3
 */

void FUN_004129b1(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x34)) {
    *(char *)(param_1 + 0x34) = param_2;
    if (*(HWND *)(param_1 + 0x24) != (HWND)0x0) {
      SendMessageA(*(HWND *)(param_1 + 0x24),0xb015,0,0);
    }
  }
  return;
}



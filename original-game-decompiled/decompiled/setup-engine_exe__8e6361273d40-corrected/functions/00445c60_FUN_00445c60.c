
/* ==== FUN_00445c60 @ 00445c60 ==== 
 * signature: undefined __register FUN_00445c60(int param_1)
 * body: 00445c60-00445cb6
 */

void FUN_00445c60(int param_1)

{
  if (*(char *)(param_1 + 0xa0) == '\x01') {
    if (*(int *)(param_1 + 0x58) <= *(int *)(param_1 + 0xa4)) {
      *(undefined1 *)(param_1 + 0xa0) = 3;
    }
  }
  else if (*(char *)(param_1 + 0xa0) == '\x02') {
    *(undefined1 *)(param_1 + 0xa0) = 3;
  }
  if (*(int *)(param_1 + 0xac) != 0) {
    (**(code **)(param_1 + 0xac))
              (param_1,*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0x90),
               *(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x94));
  }
  return;
}



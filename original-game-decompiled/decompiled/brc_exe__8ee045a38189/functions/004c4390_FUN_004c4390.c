
/* ==== FUN_004c4390 @ 004c4390 ==== 
 * signature: byte __cdecl FUN_004c4390(int param_1)
 * body: 004c4390-004c43e8
 */

byte __cdecl FUN_004c4390(int param_1)

{
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 1:
  case 2:
  case 4:
  case 8:
    return 1;
  case 0x10:
    if (*(int *)(param_1 + 0x14) == 0x7e0) {
      return 4;
    }
    if (*(int *)(param_1 + 0x14) == 0x3e0) {
      return (byte)*(undefined4 *)(param_1 + 4) & 1 | 2;
    }
    break;
  case 0x20:
    return ((*(uint *)(param_1 + 4) & 1) != 0) + 5;
  }
  return 0;
}



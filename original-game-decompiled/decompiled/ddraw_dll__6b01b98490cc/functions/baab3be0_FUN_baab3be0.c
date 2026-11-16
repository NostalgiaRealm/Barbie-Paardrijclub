
/* ==== FUN_baab3be0 @ baab3be0 ==== 
 * signature: undefined4 __cdecl FUN_baab3be0(int param_1)
 * body: baab3be0-baab3c73
 */

undefined4 __cdecl FUN_baab3be0(int param_1)

{
  *(undefined2 *)(param_1 + 0x10) = 0;
  if (*(int *)(param_1 + 0xc) == 8) {
    *(undefined2 *)(param_1 + 0x10) = 1;
  }
  switch(*(int *)(param_1 + 0xc)) {
  case 8:
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return 1;
  default:
    return 0;
  case 0x10:
    *(undefined4 *)(param_1 + 0x14) = 0xf800;
    *(undefined4 *)(param_1 + 0x18) = 0x7e0;
    *(undefined4 *)(param_1 + 0x1c) = 0x1f;
    return 1;
  case 0x18:
    *(undefined4 *)(param_1 + 0x14) = 0xff0000;
    *(undefined4 *)(param_1 + 0x18) = 0xff00;
    *(undefined4 *)(param_1 + 0x1c) = 0xff;
    return 1;
  case 0x20:
    *(undefined4 *)(param_1 + 0x14) = 0xff0000;
    *(undefined4 *)(param_1 + 0x18) = 0xff00;
    *(undefined4 *)(param_1 + 0x1c) = 0xff;
    return 1;
  }
}



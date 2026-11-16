
/* ==== FUN_50034c30 @ 50034c30 ==== 
 * signature: uint __cdecl FUN_50034c30(undefined4 param_1, int param_2, int param_3)
 * body: 50034c30-50034cd5
 */

uint __cdecl FUN_50034c30(undefined4 param_1,int param_2,int param_3)

{
  if (*(uint *)(param_2 + 8) < *(uint *)(param_3 + 8)) {
    return 0xffffffff;
  }
  if (*(uint *)(param_3 + 8) < *(uint *)(param_2 + 8)) {
    return 1;
  }
  if (*(uint *)(param_2 + 0xc) < *(uint *)(param_3 + 0xc)) {
    return 0xffffffff;
  }
  if (*(uint *)(param_3 + 0xc) < *(uint *)(param_2 + 0xc)) {
    return 1;
  }
  if (*(uint *)(param_2 + 0x10) < *(uint *)(param_3 + 0x10)) {
    return 0xffffffff;
  }
  if (*(uint *)(param_3 + 0x10) < *(uint *)(param_2 + 0x10)) {
    return 1;
  }
  if (*(uint *)(param_2 + 0x14) < *(uint *)(param_3 + 0x14)) {
    return 0xffffffff;
  }
  if (*(uint *)(param_3 + 0x14) < *(uint *)(param_2 + 0x14)) {
    return 1;
  }
  if (*(uint *)(param_2 + 0x18) < *(uint *)(param_3 + 0x18)) {
    return 0xffffffff;
  }
  if (*(uint *)(param_3 + 0x18) < *(uint *)(param_2 + 0x18)) {
    return 1;
  }
  if (*(int *)(param_2 + 0x1c) < *(int *)(param_3 + 0x1c)) {
    return 0xffffffff;
  }
  return (uint)(*(int *)(param_3 + 0x1c) < *(int *)(param_2 + 0x1c));
}



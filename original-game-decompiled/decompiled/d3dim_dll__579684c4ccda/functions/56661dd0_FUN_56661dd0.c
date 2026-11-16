
/* ==== FUN_56661dd0 @ 56661dd0 ==== 
 * signature: undefined4 __cdecl FUN_56661dd0(uint param_1, int param_2, int param_3)
 * body: 56661dd0-56661edb
 */

undefined4 __cdecl FUN_56661dd0(uint param_1,int param_2,int param_3)

{
  if (((param_1 & 0x20) != 0) &&
     ((*(uint *)(param_3 + 4) & *(uint *)(param_2 + 4)) != *(uint *)(param_2 + 4))) {
    return 0;
  }
  if (((param_1 & 0x40) != 0) &&
     ((*(uint *)(param_3 + 8) & *(uint *)(param_2 + 8)) != *(uint *)(param_2 + 8))) {
    return 0;
  }
  if (((param_1 & 0x80) != 0) &&
     ((*(uint *)(param_3 + 0xc) & *(uint *)(param_2 + 0xc)) != *(uint *)(param_2 + 0xc))) {
    return 0;
  }
  if (((param_1 & 0x100) != 0) &&
     ((*(uint *)(param_3 + 0x18) & *(uint *)(param_2 + 0x18)) != *(uint *)(param_2 + 0x18))) {
    return 0;
  }
  if (((param_1 & 0x200) != 0) &&
     ((*(uint *)(param_3 + 0x10) & *(uint *)(param_2 + 0x10)) != *(uint *)(param_2 + 0x10))) {
    return 0;
  }
  if (((param_1 & 0x400) != 0) &&
     ((*(uint *)(param_3 + 0x14) & *(uint *)(param_2 + 0x14)) != *(uint *)(param_2 + 0x14))) {
    return 0;
  }
  if (((param_1 & 0x800) != 0) &&
     ((*(uint *)(param_3 + 0x1c) & *(uint *)(param_2 + 0x1c)) != *(uint *)(param_2 + 0x1c))) {
    return 0;
  }
  if (((param_1 & 0x1000) != 0) &&
     ((*(uint *)(param_3 + 0x20) & *(uint *)(param_2 + 0x20)) != *(uint *)(param_2 + 0x20))) {
    return 0;
  }
  if (((param_1 & 0x2000) != 0) &&
     ((*(uint *)(param_3 + 0x24) & *(uint *)(param_2 + 0x24)) != *(uint *)(param_2 + 0x24))) {
    return 0;
  }
  if (((param_1 & 0x4000) != 0) &&
     ((*(uint *)(param_3 + 0x28) & *(uint *)(param_2 + 0x28)) != *(uint *)(param_2 + 0x28))) {
    return 0;
  }
  if (((param_1 & 0x8000) != 0) &&
     ((*(uint *)(param_3 + 0x2c) & *(uint *)(param_2 + 0x2c)) != *(uint *)(param_2 + 0x2c))) {
    return 0;
  }
  return 1;
}


